#include <stdio.h>

int main(){
    int age;
    char written_test,driving_test,eyesight_test,medical_certificate;
     printf("Enter your age\n");
     scanf("%d", &age);
     if (age >= 18)
     {
        printf("Have you passed eyesight test? (enter P for pass and F for fail)\n");
        scanf(" %c", &eyesight_test);
        if (eyesight_test == 'P')
        {
            printf("Have you passed written test? (P for pass and F for fail)\n");
            scanf(" %c", &written_test);
            if (written_test == 'P')
            {
               printf("Have you passed driving test? (P for pass and F for fail)\n");
               scanf(" %c", &driving_test);
               if (driving_test=='P')
               { 
                if (age<=60)
                {
                    printf("You are eligible");
                }else
                {
                    printf("Do you have medical certificate? (enter Y for yes and N for no)\n");
                    scanf(" %c", &medical_certificate);
                    if (medical_certificate == 'Y')
                    {
                       printf("You are eligible");
                    }else
                    {
                        printf("You are ineligible");
                    }
                    
                    
                }
                
                
               }else
               {
                printf("You are ineligible");
               }
               
               
               
               
               
            } else
            {
                printf("You will need to retake the written test");
            }
            
            
        }else
        {
            printf("You will need a prescription for glasses");
        }
     
    }else
    {
        printf("You are ineligible");
    }
    
        
     
     
     
    return 0;
    }