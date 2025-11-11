#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

#define MAX_SIZE 100

void print_array(int arr[], int n);
void add_element(int arr[], int *n, int val, int pos);
void update_element(int arr[], int n, int val, int pos);
void delete_element(int arr[], int *n, int pos);
void bubble_sort(int arr[], int n, int ascending);
void linear_search(int arr[], int n, int key);
int binary_search(int arr[], int n, int key);

void print_array(int arr[], int n) {
    if (n == 0) {
        printf("Mang rong.\n");
        return;
    }
    printf("Mang hien tai: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void add_element(int arr[], int *n, int val, int pos) {
    if (*n >= MAX_SIZE) {
        printf("Loi: Mang da day.\n");
        return;
    }
    if (pos < 0 || pos > *n) {
        printf("Loi: Vi tri khong hop le.\n");
        return;
    }

    for (int i = *n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = val;
    (*n)++;
    printf("Da them %d vao vi tri %d.\n", val, pos);
}

void update_element(int arr[], int n, int val, int pos) {
    if (pos < 0 || pos >= n) {
        printf("Loi: Vi tri khong hop le.\n");
        return;
    }
    arr[pos] = val;
    printf("Da cap nhat vi tri %d thanh %d.\n", pos, val);
}

void delete_element(int arr[], int *n, int pos) {
    if (*n <= 0) {
        printf("Loi: Mang rong.\n");
        return;
    }
    if (pos < 0 || pos >= *n) {
        printf("Loi: Vi tri khong hop le.\n");
        return;
    }

    int deleted_val = arr[pos];
    for (int i = pos; i < *n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (*n)--;
    printf("Da xoa phan tu %d tai vi tri %d.\n", deleted_val, pos);
}

void bubble_sort(int arr[], int n, int ascending) {
    int swapped;
    for (int i = 0; i < n - 1; i++) {
        swapped = 0;
        for (int j = 0; j < n - 1 - i; j++) {
            int condition = ascending ? (arr[j] > arr[j + 1]) : (arr[j] < arr[j + 1]);
            if (condition) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = 1;
            }
        }
        if (swapped == 0) break;
    }
}

void linear_search(int arr[], int n, int key) {
    int found = 0;
    printf("Ket qua tim kiem tuyen tinh cho %d: ", key);
    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            printf("Tim thay tai chi so %d. ", i);
            found = 1;
        }
    }
    if (!found) {
        printf("Khong tim thay.");
    }
    printf("\n");
}

int binary_search(int arr[], int n, int key) {
    int left = 0;
    int right = n - 1;
    
    while (left <= right) {
        int mid = left + (right - left) / 2; 
        
        if (arr[mid] == key) {
            return mid; 
        }
        
        if (arr[mid] < key) {
            left = mid + 1; 
        } else {
            right = mid - 1;
        }
    }
    return -1;
}

int main() {
    int arr[MAX_SIZE];
    int n = 0; 
    int choice;
    int sub_choice;
    int val, pos, key, result_bs;

    do {
        printf("\n==================== MENU ====================\n");
        printf("1. Nhap so phan tu can nhap va gia tri cac phan tu\n");
        printf("2. In ra gia tri cac phan tu dang quan ly\n");
        printf("3. Them mot phan tu vao vi tri chi dinh\n");
        printf("4. Sua mot phan tu o vi tri chi dinh\n");
        printf("5. Xoa mot phan tu o vi tri chi dinh\n");
        printf("6. Sap xep cac phan tu\n");
        printf("7. Tim kiem phan tu nhap vao\n");
        printf("8. Thoat\n");
        printf("Nhap lua chon: ");
        
        if (scanf("%d", &choice) != 1) {
            printf("Loi nhap lieu!\n");
            while (getchar() != '\n'); 
            continue;
        }

        switch (choice) {
            case 1:
                printf("Nhap so phan tu muon nhap (<=%d): ", MAX_SIZE);
                if (scanf("%d", &n) != 1 || n < 0 || n > MAX_SIZE) {
                    printf("So luong khong hop le.\n");
                    n = 0;
                    break;
                }
                printf("Nhap %d phan tu:\n", n);
                for (int i = 0; i < n; i++) {
                    printf("arr[%d]: ", i);
                    if (scanf("%d", &arr[i]) != 1) {
                        printf("Loi nhap lieu!\n");
                        return 1;
                    }
                }
                break;
            case 2:
                print_array(arr, n);
                break;
            case 3:
                printf("Nhap gia tri can them: ");
                scanf("%d", &val);
                printf("Nhap vi tri muon them (0 den %d): ", n);
                scanf("%d", &pos);
                add_element(arr, &n, val, pos);
                break;
            case 4:
                printf("Nhap vi tri muon sua (0 den %d): ", n - 1);
                scanf("%d", &pos);
                printf("Nhap gia tri moi: ");
                scanf("%d", &val);
                update_element(arr, n, val, pos);
                break;
            case 5:
                printf("Nhap vi tri muon xoa (0 den %d): ", n - 1);
                scanf("%d", &pos);
                delete_element(arr, &n, pos);
                break;
            case 6:
                printf("  a. Giam dan\n");
                printf("  b. Tang dan\n");
                printf("Nhap lua chon sap xep (1=Giam/2=Tang): ");
                scanf("%d", &sub_choice);
                if (sub_choice == 1) {
                    bubble_sort(arr, n, 0);
                    printf("Mang da sap xep giam dan.\n");
                } else if (sub_choice == 2) {
                    bubble_sort(arr, n, 1);
                    printf("Mang da sap xep tang dan.\n");
                } else {
                    printf("Lua chon khong hop le.\n");
                }
                break;
            case 7:
                printf("  a. Tim kiem tuyen tinh\n");
                printf("  b. Tim kiem nhi phan\n");
                printf("Nhap lua chon tim kiem (1=Tuyen tinh/2=Nhi phan): ");
                scanf("%d", &sub_choice);
                printf("Nhap phan tu can tim: ");
                scanf("%d", &key);
                if (sub_choice == 1) {
                    linear_search(arr, n, key);
                } else if (sub_choice == 2) {
                    printf("Luu y: Tim kiem nhi phan yeu cau mang phai duoc sap xep.\n");
                    result_bs = binary_search(arr, n, key);
                    if (result_bs != -1) {
                        printf("Tim kiem nhi phan: Tim thay %d tai chi so %d.\n", key, result_bs);
                    } else {
                        printf("Khong tim thay %d.\n", key);
                    }
                } else {
                    printf("Lua chon khong hop le.\n");
                }
                break;
            case 8:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le. Vui long chon lai.\n");
                break;
        }
    } while (choice != 8);

    return 0;
}
