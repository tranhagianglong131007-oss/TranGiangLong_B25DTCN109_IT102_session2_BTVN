#include<stdio.h>
int main() {
    int chieuRong = 4 , chieuDai = 3;
  
    //chu vi dien tich hinh chu nhat
    int chuVi =  (chieuDai + chieuRong)*2;
    
    int dienTich = chieuDai * chieuRong;
    
    printf("Chieu dai = %d\n", chieuDai);
    
    printf("Chieu rong = %d\n", chieuRong);
    
    printf("Chu vi hinh chu nhat = %d\n", chuVi);
    
    printf("Dien tich hinh chu nhat = %d\n", dienTich);
    
    return 0;
}
