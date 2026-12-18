#include <stdio.h>
#include<string.h>
int main() {
    int n;
    scanf("%d",&n);
    char s[n];
    for(int i=0;i<n;i++){
        scanf(" %c ",&s[i]);
    }
    for(int i=0;i<n/2;i++){
        char temp=s[i];
        s[i]=s[n-i-1];
        s[n-i-1]=temp;
    }
    for(int i=0;i<n;i++){
        printf("%c ",s[i]);
    }
    }

   