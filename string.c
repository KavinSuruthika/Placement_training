#include <stdio.h>
#include<string.h>
int main(){
    //strings decl
    char name[20]="Kavin";
    char name1[]="Praveen";
    char name2[]={'G','o','k','u','l','\0'};
    printf("%s\n",name);
    //user input 
    char name3[20];
    scanf("%s",&name3);
    printf("%s\n",name3);
    getchar();
    char greet[30];
    fgets(greet,sizeof(greet),stdin);
    printf("%s",greet);
    //string functions
    char prog[30]="Java Programming";
    printf("%d\n",strlen(prog));
    char a[20]="Node.js";
    char b[20];
    strcpy(b,a);
    printf("%s\n",b);
    char c[20]="Hello ";
    char d[]="World";
    strcat(c,d);
    printf("%s\n",c);
    char e[20]="Hello";
    char f[20]="World";
    printf("%d",strcmp(e,f));
    char g[20]="Java Script";
    strrev(g);
    printf("%s\n",g);
    //ASCII
    char ch;
    scanf("%s",&ch);
    printf("%d\n",ch);
    int ch1;
    scanf("%d",&ch1);
    printf("%c\n",ch1);
    char ch2='A';
    ch2=ch2+32;
    printf("%c",ch2);
    return 0;
}