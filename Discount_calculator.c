#include<stdio.h>
int main(){
    float amt,dis;
    int per;
    scanf("%f",&amt);
    if(amt<1000){
        per=0;
        dis=0;
    }else if(amt>=1000 && amt<=4999){
        per=5;
        dis=amt*0.05;
    }else if(amt>=5000 && amt<=9999){
        per=10;
        dis=amt*0.1;
    }else if(amt>=10000){
        per=20;
        dis=amt*0.2;
    }
    printf("Shopping Amount: %.2f\n",amt);
    printf("Discount Percentage: %d %%\n",per);
    printf("Discount Amount: %.2f\n",dis);
    printf("Total Amount: %.2f\n", amt-dis);
}