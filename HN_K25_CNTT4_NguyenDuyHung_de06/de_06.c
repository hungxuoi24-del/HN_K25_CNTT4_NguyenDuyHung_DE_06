#include <stdio.h>

#define MAX 100

int main() {
    int arr[MAX];
    int n = 0, choice, i, j, temp, value, pos;

    do {
        printf("**********MENU**********");
		printf("\n1. Nhap so luong phan tu va gia tri tung phan tu cho mang: ");
		printf("\n2. In ra gia tri cac phan tu trong mang. ");
		printf("\n3. In ra cac phan tu co chi so chan trong mang. ");
		printf("\n4. In ra gia tri lon nhat cua cac phan tu trong mang.");
		printf("\n5. Them moi mot phan tu vao vi tri. ");
		printf("\n6. Xoa phan tu tai 1 vi tri.");
		printf("\n7. Sap xep mang theo thu tu giam dan. ");
		printf("\n8. Kiem tra su ton tai cua phan tu trong mang.");
		printf("\n9. In ra cac phan tu xuat hien dung 1 lan trong mang. ");
		printf("\n10. Tim va in cac cap phan tu trong mang co tong bang k (k do nguoi dung nhap vao). ");
		printf("\nLua chon cua ban: ");
		scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Nhap so luong phan tu: ");
                scanf("%d", &n);
                if (n > MAX) n = MAX;
                for (i = 0; i < n; i++) {
                    printf("Nhap phan tu thu %d: ", i);
                    scanf("%d", &arr[i]);
                }
                break;

            case 2:
                if (n == 0) {
                    printf("Mang rong!\n");
                    break;
                }
                printf("Cac phan tu trong mang: ");
                for (i = 0; i < n; i++)
                    printf("%d ", arr[i]);
                printf("\n");
                break;

            case 3:
                if (n == 0) {
                    printf("Mang rong!\n");
                    break;
                }
                printf("Cac phan tu o chi so chan: ");
                for (i = 0; i < n; i += 2)
                    printf("%d ", arr[i]);
                printf("\n");
                break;

            case 4:
                if (n == 0) {
                    printf("Mang rong!\n");
                    break;
                }
                temp = arr[0];
                for (i = 1; i < n; i++) {
                    if (arr[i] > temp)
                        temp = arr[i];
                }
                printf("Gia tri lon nhat trong mang la: %d\n", temp);
                break;

            case 5:
                if (n >= MAX) {
                    printf("Mang da day!\n");
                    break;
                }
                printf("Nhap vi tri can chen (0 -> %d): ", n);
                scanf("%d", &pos);
                if (pos < 0 || pos > n) {
                    printf("Vi tri khong hop le!\n");
                    break;
                }
                printf("Nhap gia tri can chen: ");
                scanf("%d", &value);

                for (i = n; i > pos; i--) {
                    arr[i] = arr[i - 1];
                }
                arr[pos] = value;
                n++;
                printf("Da chen thanh cong!\n");
                break;
                
            case 6:
            	printf("Nhap vi tri can xoa: "); scanf("%d", &pos);
                for(i=pos;i<n-1;i++) arr[i]=arr[i+1];
                n--;
                break;

            case 0:
                printf("Thoat chuong trinh.\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 0);

    return 0;
}
