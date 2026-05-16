#include <stdio.h>
#include <string.h>

int main(void) {
    // 1. Chương Trình Tính Tiền Cước Taxi

    // float S;
    // float tong_tien=0;
    // printf("Nhap vao khoang cach di chuyen(km): ");
    // scanf("%f", &S);
    //
    //     if (S<=0) {
    //         printf("Khoang Cach Khong Hop Le\n");
    //         return 1;
    //     }
    //     if (S>=1) {
    //         tong_tien= 15000;
    //     }
    //     if (S >= 2) {
    //     } if (S <= 10) {
    //         tong_tien += (S - 1) * 13500;
    //     } else {
    //         tong_tien += 9 * 13500;
    //     }
    //     if (S > 10) {
    //       tong_tien += (S - 10) * 11000;
    // }
    //     if (S>20) {
    //         tong_tien = tong_tien*0.9;
    //     }
    //
    //      int ket_qua = (int)(tong_tien + 0.5);
    //
    // printf("Tong tien khach phai tra: %d VND\n", ket_qua ) ;


    // 2. Chương Trình Xử Lý Số Liệu Thống Kê Từ Mảng Số Nguyên

    // int n;
    // int arr[100];
    //
    // printf("Nhap so luong phan tu (0 < n <=100 ):");
    // scanf("%d", &n);
    //
    // if (n<=0 || n>100) {
    //     printf("So luong khong hop le! Vui long nhap lai\n");
    // }
    //
    // printf("Nhap %d so nguyen:\n",n);
    //     for (int i=0; i<n; i++) {
    //         printf("arr[%d] = ", i);
    //         scanf("%d", &arr[i]);
    //     }
    //
    // printf("\nCac so chan trong mang: ");
    // int so_chan=0;
    // for (int i=0; i<n; i++) {
    //     if (arr[i] % 2==0) {
    //         printf("%d",arr[i]);
    //         so_chan=1;
    //     }
    // }
    // if (so_chan==0) {
    //     printf("Khong co so chan");
    // }
    // printf("\n");
    //
    // int tong_duong = 0;
    // int dem_duong = 0;
    //
    // for (int i = 0; i < n; i++) {
    //     if (arr[i] > 0) {
    //         tong_duong += arr[i];
    //         dem_duong++;
    //     }
    // }
    //
    // if (dem_duong == 0) {
    //     printf("Khong co so duong trong mang\n");
    // } else {
    //     float tbc = (float)tong_duong / dem_duong;
    //     printf("Trung binh cong cac so duong: %.2f\n", tbc);
    // }


    // 3.Chương Trình Phân Loại Ký Tự Trong 1 Chuỗi

        // char str[256];
        // int so_chu_cai = 0;
        // int so_chu_so = 0;
        //
        // printf("Nhap vao mot chuoi ky tu bat ky: ");
        // fgets(str, sizeof(str), stdin);
        //
        // size_t len = strlen(str);
        // if (len > 0 && str[len - 1] == '\n') {
        //     str[len - 1] = '\0';
        // }
        //
        // for (int i = 0; str[i] != '\0'; i++) {
        //     if ((str[i] >= 'A' && str[i] <= 'Z') || (str[i] >= 'a' && str[i] <= 'z')) {
        //         so_chu_cai++;
        //     } else if (str[i] >= '0' && str[i] <= '9') {
        //         so_chu_so++;
        //     }
        // }
        //
        // printf("So luong chu cai: %d\n", so_chu_cai);
        // printf("So luong chu so: %d\n", so_chu_so);


    // 4.Vận dụng kỹ thuật truyền tham chiếu bằng con trỏ để tìm hai giá trị cùng lúc trong một mảng.
    void findExtremes(int arr[], int n, int *max, int *min);

        int data[] = {4, -2, 8, 1, 9, 5};
        int n = sizeof(data) / sizeof(data[0]);

        int max_value, min_value;


        findExtremes(data, n, &max_value, &min_value);


        printf("Mang da cho: ");
        for (int i = 0; i < n; i++) {
            printf("%d ", data[i]);
        }
        printf("\n");
        printf("Gia tri lon nhat: %d\n", max_value);
        printf("Gia tri nho nhat: %d\n", min_value);

        return 0;
    }


    void findExtremes(int arr[], int n, int *max, int *min) {
        *max = arr[0];
        *min = arr[0];


        for (int i = 1; i < n; i++) {
            if (arr[i] > *max) {
                *max = arr[i];
            }
            if (arr[i] < *min) {
                *min = arr[i];
            }
        }
    }