/* 
اجرا کردن کد : 
1. gcc name.c -o name.exe
2. name.exe
*/
#include <stdio.h>
int main() {
    int x, y;
    FILE *fp = fopen("text.txt" , "r");
    if (fp == NULL){
        printf("open file error!\n");
        return -1;
    }
    fscanf(fp , "%d%d" , &x,&y);// خواندن از فایل
    fclose(fp);
    printf("x = %d , y = %d" , x , y);
    return 0;
}