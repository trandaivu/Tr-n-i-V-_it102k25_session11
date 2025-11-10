#include <stdio.h>

int main() {
    int a[100], n = 0, x, pos, i, j, temp, choice;

    do {
        printf("\n------ MENU ------\n");
        printf("1. Them phan tu\n");
        printf("2. Xoa phan tu\n");
        printf("3. Cap nhat phan tu\n");
        printf("4. Tim kiem phan tu\n");
        printf("5. Hien thi mang\n");
        printf("6. Sap xep Bubble Sort\n");
        printf("7. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: 
                printf("Nhap gia tri: "); scanf("%d", &x);
                printf("Nhap vi tri (0 -> %d): ", n); scanf("%d", &pos);
                if(pos >= 0 && pos <= n) {
                    for(i = n; i > pos; i--) a[i] = a[i-1];
                    a[pos] = x;
                    n++;
                }
                break;

            case 2:
                printf("Nhap vi tri xoa (0 -> %d): ", n-1); scanf("%d", &pos);
                if(pos >= 0 && pos < n) {
                    for(i = pos; i < n-1; i++) a[i] = a[i+1];
                    n--;
                }
                break;

            case 3: 
                printf("Nhap vi tri cap nhat (0 -> %d): ", n-1); scanf("%d", &pos);
                if(pos >= 0 && pos < n) {
                    printf("Nhap gia tri moi: "); scanf("%d", &a[pos]);
                }
                break;

            case 4: 
                printf("Nhap gia tri tim: "); scanf("%d", &x);
                for(i = 0; i < n; i++)
                    if(a[i] == x) printf("Tim thay tai vi tri %d\n", i);
                break;

            case 5: // Hi?n th?
                for(i = 0; i < n; i++) printf("%d ", a[i]);
                printf("\n");
                break;

            case 6: // Bubble Sort
                for(i = 0; i < n-1; i++)
                    for(j = 0; j < n-i-1; j++)
                        if(a[j] > a[j+1]) {
                            temp = a[j]; a[j] = a[j+1]; a[j+1] = temp;
                        }
                printf("Da sap xep!\n");
                break;
        }
    } while (choice != 7);
}

