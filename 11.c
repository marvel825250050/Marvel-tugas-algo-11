#include <stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    if(n>=85) printf("A");
    else if(n>=70) printf("B");
    else if(n>=60) printf("C");
    else printf("D");
}