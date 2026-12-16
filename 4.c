// command line argument

int main(int argc , char *argv[]){
    printf("program name is %s" ,argv[0]);
    if (argc > 2 ){
        printf("the list of argument is as follows:\n");
        for (int i =1 ; i<argc ; i++){
            printf("Argument[%d] = %s\n" , i , argv[i]);
        }
    }
    return 0;
}