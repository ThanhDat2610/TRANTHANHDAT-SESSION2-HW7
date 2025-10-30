#include <math.h>
#include <stdio.h>

int main(void) {
    // //bai9
    // long a;
    // long b;
    // long n ;
    // printf("Nhap n:");
    // scanf("%d", &n);
    // for (a = 0; a*a*a <=n; a++) {
    //     for (b = 0; b*b*b <=n; b++) {
    //         if (a*a*a + b*b*b==n) {
    //             printf("(%d, %d) \n", a, b);
    //         }
    //     }
    // }

    // //Bai8
    // int n;
    // int x;
    // int count=0;
    // printf("Nhap n: ");
    // scanf("%d", &n);
    // printf("Nhap x: ");
    // scanf("%d", &x);
    //
    // while(n!=0) {
    //     if(n % 10 ==x) {
    //         count+=1;
    //
    //     }
    //     n=n/10;
    // }
    // printf("%d", count);

    // //BAI7
    // int a;
    // int b;
    // int i;
    // int j;
    // printf("Please enter a number: ");
    // scanf("%d", &a);
    // printf("Please enter b number: ");
    // scanf("%d", &b);
    // for ( i = a; i <= b; i++) {
    //     int isPrime=1;
    //     for ( j = 2; j <i; j++) {
    //         if(i%j==0) {
    //             isPrime=0;
    //             break;
    //         }
    //
    //     }
    //     if(isPrime==1) {
    //         printf("%d \n", i);
    //     }
    // }

    // //BAI6
    // int n;
    // int i;
    // int total = 0;
    // printf("Please enter a number: ");
    // scanf("%d", &n);
    // while (n!=0) {
    //     i=n%10;
    //     n=n/10;
    //     total = total * 10 + i;
    // }
    // printf("The total number is: %d", total);

    // //bai5
    // int n;
    // int i;
    // int total = 0;
    // int original;
    // printf("Please enter a number: ");
    // scanf("%d", &n);
    // original = n;
    // while (n!=0) {
    //     i=n%10;
    //     n=n/10;
    //     total = pow(i, 3)+total;
    // }
    // printf("The total number is: %d \n", total);
    // if (total == original) {
    //     printf("Day la so amstrong \n");
    // }else {
    //     printf("day ko phai la so amstrong \n");
    // }

    //bai 4
    // int m, n;
    // printf("Nhap chieu dai m: ");
    // scanf("%d", &m);
    // printf("Nhap chieu rong n: ");
    // scanf("%d", &n);
    //
    // for (int i = 0; i < m; i++) {
    //     for (int j = 0; j < n; j++) {
    //         printf("*");
    //     }
    //     printf("\n");
    // }
    // //bai3
    //     int n, temp, reversed = 0, digit;
    //
    //     printf("Nhap so nguyen duong n: ");
    //     scanf("%d", &n);
    //
    //     temp = n; // Lưu lại giá trị ban đầu của n
    //
    //     while (temp > 0) {
    //         digit = temp % 10;            // Lấy chữ số cuối
    //         reversed = reversed * 10 + digit; // Đảo số
    //         temp /= 10;                   // Bỏ chữ số cuối
    //     }
    //
    //     if (reversed == n)
    //         printf("%d la so doi xung.\n", n);
    //     else
    //         printf("%d khong phai la so doi xung.\n", n);


    return 0;
}