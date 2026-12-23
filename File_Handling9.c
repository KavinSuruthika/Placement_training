#include<stdio.h>
int main(){
    int result=rename("C:\\Users\\student\\Desktop\\data.txt","C:\\Users\\student\\Desktop\\ABCD.txt");
    if(result==0){
        printf("File Renamed Successfully");
    }
    else{
        printf("File Renaming Failed");
    }
}