#include <stdio.h>

int main(){
     int x,y;
     printf("Enter x and y respectively\n");
     scanf("%d %d", &x, &y);
     if (x>0 && y>0)
     {
        printf("The point (%d,%d) lies in Quadrant 1", x,y);
     }else if (x<0 && y>0)
     {
       printf("The point (%d,%d) lies in Quadrant 2", x,y);
     }else if (x<0 && y<0)
     {
        printf("The point (%d,%d) lies in Quadrant 3", x,y);
     }else if (x>0 && y<0)
     {
        printf("The point (%d,%d) lies in Quadrant 4", x,y);
     }else if (x!=0 && y==0)
     {
        printf("The point (%d,%d) lies on x-axis", x,y);
     }else if (x==0 && y!=0)
     {
        printf("The point (%d,%d) lies on y-axis", x,y);
     }else
     {
       printf("The point (%d,%d) lies on origin", x,y);
     }
     
     
     
     
     
     
    return 0;
     }