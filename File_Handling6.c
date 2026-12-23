#include<stdio.h>
int main(){
    FILE *ptr;
    ptr=fopen("C:\\Users\\student\\Desktop\\KAVIN (2).txt","w");
    if(ptr==NULL){
        printf("Error in opening file");
        return 0;
    }
    fputs("Hello\n",ptr);
    fputs("Kavin\n",ptr);
    fputs("Suruthika!\n",ptr);
   
    printf("Confirmed!");
    fclose(ptr);
}