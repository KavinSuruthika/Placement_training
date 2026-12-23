#include<stdio.h>
int main(){
    FILE *ptr;
    ptr=fopen("C:\\Users\\student\\Desktop\\KAVIN (2).txt","a");
    if(ptr==NULL){
        printf("Error in opening file");
        return 0;
    }
    fprintf(ptr,"\nHello World Welcome to C Programming");
    fclose(ptr);
    printf("Confirmed!");
}