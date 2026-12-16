//example:
//تغییر حروف کوچک به حروف بزرگ یک فایل متنی و نوشتن ان روی یک فایل دیگر 

#include <stdio.h>
char Upper(char c){
    if(c>='a' && c<= 'z'){
        return (c-32);
    };
    return c;
}
int main() {
    char c;
    FILE *fp1 = fopen("test1.txt", "r");
    FILE *fp2 = fopen("test2.txt", "w");
    while (!feof(fp1))
    {
        fscanf(fp1, "%c" , &c);
        fprintf(fp2,"%c" , Upper(c));
    }
    


    fclose(fp1);
    fclose(fp2);
    return 0;
}