#include<stdio.h>

int main(){
    FILE *fp;
    char ch[100];
    fp = fopen("a.txt", "w");
    if(fp == NULL){
        printf("File cannot be created!!");
        getch();
        exit(0);
    }
    printf("File created successfully...");
    printf("Enter any string: ");
    gets(ch);

    for(int i=0; ch[i] != NULL; i++){
        fputc(ch[i], fp);
    }
    printf("File successfully written.");
    return 0;
}
