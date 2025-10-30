#include<stdio.h>

int main (){
    int N , i , sum = 0 ;
    printf("Nhap N : ");
    scanf("%d",&N);

    if (N <= 0){
    printf("vui long nhap so nguyen duong./n");
        return 1;
    }
    for ( i = 0 ; i <= N ; i++){
        sum += i ;
    }
    printf("tong :%d",sum);
    return 0;

}