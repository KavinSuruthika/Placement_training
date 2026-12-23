#include<stdio.h>
int main(){
    int result=remove("C:\\Users\\student\\Desktop\\KAVIN (2).txt");
    if(result==0){
        printf("File Deleted Successfully");
    }
    else{
        printf("Error");
    }
}