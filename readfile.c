#include<stdio.h>

int main(){
    FILE *fp;
    int ascii;

    fp = fopen("abc.txt", "r");
    if(fp == NULL){
        printf("File not found!!");
        getch();
        exit(0);
    }
    printf("File successfully opened...\n");
    ascii = fgetc(fp);
    while(ascii != EOF){
        printf("%c", ascii);
        Sleep(10);
        ascii = fgetc(fp);
    }

    fclose(fp);
    return 0;
}
