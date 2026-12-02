#include<stdio.h>
void check()
{
    int a;
    printf("enter the number");
    scanf("%d",&a);
    if(a%2==0){
        printf("even");}
        else {
            printf("odd");
        }
    }

int main()
{check();
    return 0;
}