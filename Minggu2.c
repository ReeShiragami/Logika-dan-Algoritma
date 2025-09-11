#include <stdio.h>

int main () {
    float bil1,bil2,bil3 ; 
    printf ("Kalkulator sederhana untuk menghitung rata-rata dari tiga bilangan\n") ; 
    printf ("Masukkan bilangan pertama : ") ; 
    scanf("%f", &bil1) ; 
    printf ("Masukkan bilangan kedua : ") ; 
    scanf("%f", &bil2) ; 
    printf ("Masukkan bilangan ketiga : ") ; 
    scanf("%f", &bil3) ; 

    printf ("Rata rata dari ketiga bilanga tersebut adalah %.2f", (bil1+bil2+bil3)/3 ) ;
    return 0 ; 
}