#include <stdio.h>
int main() {
    int x ,y;
    FILE *fp = fopen("text.txt" , "a");
    if (fp == NULL){
        printf("open file error!\n");
        return -1;
    }
    printf("Enter 2 numbers : \n");
    scanf("%d %d" , &x,&y);
    fprintf(fp , "%d %d" , x,y);// نوشتن روی فایل
    fclose(fp);
    printf("x = %d , y = %d \n" , x , y);
    return 0;
}