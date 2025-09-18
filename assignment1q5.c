#include <stdio.h>

int main(){
     int num;
     int a=0,b=0,c=0,d=0,e=0,f=0,g=0,h=0,i=0,j=0;
     do
     {
        printf("Enter a number ranging 0 to 9; the game will end if you entered any thing other than 0-9\n");
     scanf("%d", &num);

     if (num==0) a++;
    else if (num==1) b++;
    else if (num==2) c++;
    else if (num==3) d++;
    else if (num==4) e++;
    else if (num==5) f++;
    else if (num==6) g++;
    else if (num==7) h++;
    else if (num==8) i++;
    else if (num==9) j++;


    


     } while (num>=0 && num<=9);
     
        printf("Number      Number of occurances\n");
        printf("  0               %d\n", a);
        printf("  1               %d\n", b);
        printf("  2               %d\n", c);
        printf("  3               %d\n", d);    
        printf("  4               %d\n", e); 
        printf("  5               %d\n", f);   
        printf("  6               %d\n", g);
        printf("  7               %d\n", h);
        printf("  8               %d\n", i);
        printf("  9               %d\n", j);

    printf("Thankyou for playing the game");
     

    
    
       
        
        
     
     
    return 0;
}