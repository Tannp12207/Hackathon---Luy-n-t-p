#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main() {
    int arr[100];
    int n = 0;
    int luaChon;

    do {
        printf("\n========== MENU CHUC NANG ==========\n");
        printf("1. Nhap so luong va gia tri cac phan tu cua mang\n");
        printf("2. In ra gia tri cac phan tu trong mang\n");
        printf("3. In cac so chinh phuong co trong mang\n");
        printf("4. Tinh va in gia tri trung binh cua cac phan tu trong mang\n");
        printf("5. Them moi mot hoac nhieu phan tu vao cuoi mang\n");
        printf("6. Xoa phan tu tai vi tri cu the\n");
        printf("7. Sap xep mang theo thu tu giam dan (Bubble Sort)\n");
        printf("8. Tim kiem va hien thi vi tri cua mot phan tu (Linear Search)\n");
        printf("9. In ra cac phan tu chi xuat hien 1 lan trong mang\n");
        printf("10. Sap xep mang theo thu tu nguoc lai\n");
        printf("0. Thoat chuong trinh\n");
        printf("===========================\n");
        printf("Nhap lua chon cua ban: ");
        scanf("%d", &luaChon);

        switch (luaChon) {
            case 1: {
                printf("Nhap so luong phan tu (toi da 100): ");
                scanf("%d", &n);
                if (n <= 0 || n > 100) {
                    printf("So luong khong hop le!\n");
                    break;
                }
                for (int i = 0; i < n; i++) {
                    printf("Nhap phan tu thu %d: ", i);
                    scanf("%d", &arr[i]);
                }
                printf("Da nhap xong mang.\n");
                break;
            }

            case 2: {
                if (n == 0) {
                    printf("Mang rong.\n");
                    break;
                }
                printf("Cac phan tu trong mang: ");
                for (int i = 0; i < n; i++) {
                    printf("%d ", arr[i]);
                }
                printf("\n");
                break;
            }

            case 3: {
                if (n == 0) {
                    printf("Mang rong.\n");
                    break;
                }
                int co = 0;
                printf("Cac so chinh phuong trong mang: ");
                for (int i = 0; i < n; i++) {
                    int can = sqrt(arr[i]);
                    if (can * can == arr[i]) {
                        printf("%d ", arr[i]);
                        co = 1;
                    }
                }
                if (!co) printf("Khong co so chinh phuong nao.");
                printf("\n");
                break;
            }

            case 4: {
                if (n == 0) {
                    printf("Mang rong.\n");
                    break;
                }
                float tong = 0;
                for (int i = 0; i < n; i++) tong += arr[i];
                printf("Gia tri trung binh cua mang = %.2f\n", tong / n);
                break;
            }

            case 5: {
                if (n >= 100) {
                    printf("Mang da day, khong the them.\n");
                    break;
                }
                int soLuongThem;
                printf("Nhap so luong phan tu muon them: ");
                scanf("%d", &soLuongThem);
                if (soLuongThem <= 0 || n + soLuongThem > 100) {
                    printf("So luong khong hop le!\n");
                    break;
                }
                for (int i = 0; i < soLuongThem; i++) {
                    printf("Nhap gia tri phan tu thu %d: ", n);
                    scanf("%d", &arr[n]);
                    n++;
                }
                printf("Da them %d phan tu vao cuoi mang.\n", soLuongThem);
                break;
            }

            case 6: {
                if (n == 0) {
                    printf("Mang rong.\n");
                    break;
                }
                int viTri;
                printf("Nhap vi tri muon xoa (0 <= viTri < %d): ", n);
                scanf("%d", &viTri);
                if (viTri < 0 || viTri >= n) {
                    printf("Vi tri khong hop le.\n");
                    break;
                }
                for (int i = viTri; i < n - 1; i++) {
                    arr[i] = arr[i + 1];
                }
                n--;
                printf("Da xoa phan tu tai vi tri %d.\n", viTri);
                break;
            }

            case 7: {
                if (n == 0) {
                    printf("Mang rong.\n");
                    break;
                }
                for (int i = 0; i < n - 1; i++) {
                    for (int j = 0; j < n - i - 1; j++) {
                        if (arr[j] < arr[j + 1]) {
                            int temp = arr[j];
                            arr[j] = arr[j + 1];
                            arr[j + 1] = temp;
                        }
                    }
                }
                printf("Mang da duoc sap xep giam dan.\n");
                break;
            }

            case 8: {
                if (n == 0) {
                    printf("Mang rong.\n");
                    break;
                }
                int x, timThay = 0;
                printf("Nhap gia tri can tim: ");
                scanf("%d", &x);
                printf("Vi tri cua phan tu %d trong mang: ", x);
                for (int i = 0; i < n; i++) {
                    if (arr[i] == x) {
                        printf("%d ", i);
                        timThay = 1;
                    }
                }
                if (!timThay) printf("Khong co trong mang.");
                printf("\n");
                break;
            }
            
            case 9: {
                if (n == 0) {
                    printf("Mang rong.\n");
                    break;
                }
                int dem;
                printf("Cac phan tu chi xuat hien 1 lan: ");
                for (int i = 0; i < n; i++) {
                    dem = 0;
                    for (int j = 0; j < n; j++) {
                        if (arr[i] == arr[j]) dem++;
                    }
                    if (dem == 1) printf("%d ", arr[i]);
                }
                printf("\n");
                break;
            }

            case 10: {
                if (n == 0) {
                    printf("Mang rong.\n");
                    break;
                }
                for (int i = 0; i < n / 2; i++) {
                    int temp = arr[i];
                    arr[i] = arr[n - i - 1];
                    arr[n - i - 1] = temp;
                }
                printf("Mang da duoc sap xep nguoc lai.\n");
                break;
            }
            
            case 0:
                printf("Thoat chuong trinh.\n");
                break;

            default:
                printf("Lua chon khong hop le, vui long thu lai.\n");
        }
    } while (luaChon != 0);

    return 0;
}
