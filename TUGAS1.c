#include <stdio.h>

int main()
{
    float panjang, lebar, luas ;
    printf("masukan panjang persegi panjang:");
    scanf("%f", &panjang);
    
    printf("masukan lebar persegi panjang:");
    scanf("%f", &lebar);
    
    luas= panjang*lebar ;
    printf("luas persegi panjang= %.2f/n", luas);

    return 0;
}
