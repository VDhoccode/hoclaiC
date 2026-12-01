#include<stdio.h>

int main(void){
    char a[100];
    printf("what's your name? ");
    scanf("%99s",a);
    printf("hello,%s\n",a);
}