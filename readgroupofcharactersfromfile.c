#include<stdio.h>

int main(){
    FILE *fp;
    char ch[100];
    fp = fopen("abc.txt", "r");
    if(fp == NULL){
        printf("File does not exists!!");
        getch();
        exit(0);
    }
    printf("File opened successfully...\n");
    while(fgets(ch, 10, fp) != NULL){
        printf("%s", ch);
        Sleep(100);
    }
    return 0;
}
