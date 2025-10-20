#include <stdio.h>

int main() {
    int so_nguyen_1 = 10;
    int so_nguyen_2 = 7;
    float so_thuc_1 = 5.75f;
    
    float tong_chung;
    int tong_phan_nguyen;
    
    tong_chung = so_nguyen_1 + so_nguyen_2 + so_thuc_1;
    
    tong_phan_nguyen = so_nguyen_1 + so_nguyen_2 + (int)so_thuc_1;
    
    printf("So nguyen 1: %d\n", so_nguyen_1);
    printf("So nguyen 2: %d\n", so_nguyen_2);
    printf("So thuc 1: %.2f\n", so_thuc_1);
    printf("Tong chung (float): %.2f\n", tong_chung);
    printf("Tong phan nguyen (int): %d\n", tong_phan_nguyen);
    
    return 0;
}
