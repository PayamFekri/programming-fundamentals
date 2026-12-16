// command line arg 2 
#include <stdio.h>
#include <stdlib.h>
char Upper(char c){
    if (c>= 'a' && c<='z'){
        return (c-32);
    }
    return(c);
}
char Lower(char c){
    if (c>= 'A' && c<='Z'){
        return (c+32);
    }
    return(c);
}

char * UpperString(char *s){
    int i;
    for (i=0;i<strlen(s);i++){
        s[i] = Upper(s[i]);
    }
    return(s);
}

char * LowerString(char *s){
    int i;
    for (i=0;i<strlen(s);i++){
        s[i] = Lower(s[i]);
    }
    return(s);
}
//نحوه استفاده از کد در زیر:
//cla -U "YE Chizi" -> "YE CHIZI"
//cla -L "YE Chizi" -> "ye chizi"
int main(int argc , char *argv[]){
    if (argc != 3){
        printf("usage : cla option \n");
        return 0;
    }
    if(argv[1][1] =='U' || argv[1][1] =='u' ){
        printf('Upper\n');
    }
    if(argv[1][1] =='L' || argv[1][1] =='l' ){
        printf('Lower\n');
    }
    return 0;
}