#include<stdio.h> 
#include <string.h>

struct book{
    char title[20];
    double price ;
    int pages;
};
int main(){
    struct book book1 = ("Programming in C",672.50,325);
    printf("Title : %c\n",book1.title);
    printf("Price : %c\n",book1.price);
    printf("Title : %c\n",book1.pages);
        
     return 0;
}