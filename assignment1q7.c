#include<stdio.h>

int main (){
    int value;
    printf("Enter a value in the range of 1 to 7\n");
    scanf("%d",&value);
    if (value == 1)
    {
       printf("You entered Monday");
    }else if (value == 2)
    {
        printf("You entered Tuesday");
    }else if (value == 3)
    {
        printf("You entered Wednesday");
    }else if (value == 4)
    {
      printf("You entered Thursday");
    }else if (value == 5)
    {
        printf("You entered Friday");
    }else if (value == 6)
    {
       printf("You entered Saturday");
    }else if (value == 7)
    {
        printf("You entered Sunday");
    }else
    {
        printf("Value out of range, not a day in week");
    }
    
    
    
    
    return 0;
    
    
}