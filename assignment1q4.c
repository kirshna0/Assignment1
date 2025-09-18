#include <stdio.h>

int main(){
     int a,b,c,d,e;
     printf("Enter 5 integers ranging from 1 to 13\n");
     scanf("%d %d %d %d %d", &a, &b, &c, &d, &e);
     if (a==b && b==c && d==e ||
         a==c && c==d && b==e || 
         a==d && d==e && b==c || 
         a==e && e==b && c==d || 
         a==b && b==d && c==e || 
         a==b && b==e && d==c ||
         a==c && c==e && d==b ||
         b==c && c==d && a==e || 
         b==c && c==e && a==d ||
         b==d && d==e && a==c || 
         c==d && d==e && a==b)
     {
        printf("House full");
     }else 
     {printf("House not full");}
     
    return 0;
}