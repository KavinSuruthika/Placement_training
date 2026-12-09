#include<stdio.h>
int main(){
    float sal,exp,sal1;
    scanf("%f",&sal);
    scanf("%f",&exp);
    if(exp>10){
        sal1=sal+(sal*0.20);
    }
    else if(exp>=6 && exp<=10){
        sal1=sal+(sal*0.10);
    }
    else if(exp>=1 && exp<=5){
        sal1=sal+(sal*0.05);
    }
    printf("----Employee Salary Details----\n");
    printf("Basic Salary: %f\n", sal);
    printf("Bonus Amount: %f\n",sal1-sal);
    printf("Total Salary: %f\n", sal1);
    return 0;
}