#include <stdio.h>

int main() {
    int chieu_dai = 15;
    int chieu_rong = 8;
    
    int chu_vi;
    int dien_tich;
    
    chu_vi = 2 * (chieu_dai + chieu_rong);
    dien_tich = chieu_dai * chieu_rong;
    
    printf("Chieu dai: %d\n", chieu_dai);
    printf("Chieu rong: %d\n", chieu_rong);
    printf("Chu vi hinh chu nhat: %d\n", chu_vi);
    printf("Dien tich hinh chu nhat: %d\n", dien_tich);
    
    return 0;
}
