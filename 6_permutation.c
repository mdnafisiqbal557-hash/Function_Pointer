#include<stdio.h>
int factorial(int num){
    int fact=1;
    for(int i=2;i<=num;i++){
        fact=fact*i;
    }
    return fact;
}
int main(){
    int n,r;
    printf("Enter the value of n: ");
    scanf("%d",&n);
    printf("Enter the value of r: ");
    scanf("%d",&r);
    int nPr = factorial(n) / factorial(n-r);
    printf("The value of nPr is: %d", nPr);
    return 0;
}