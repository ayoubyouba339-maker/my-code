
#include <stdio.h>
#include <conio.h>
int main()
{
    int secret=0,guess;
    char v;
    printf("enter secret:\n");
    while (1)
    {
       v=getch();
       if (v=='\r') break;
      if (v>='0'&&v<='9')
      {
    printf("*");
    secret=secret*10+(v-'0');
      }
      
       
    }
    printf("\n secret saved\n");
    int i=1;
    do
    {
         printf("enter guess:\n");
    scanf("%d",&guess);
    i++;
        if (secret<guess)
        {
           printf("larg\n");
        }
        else if (guess<secret)
        {
             printf("small\n");
        }
        else{
            printf("correct \n",i);
            break;
        }
      
          if (i==10)
        {
        printf("you failed the secret number is : %d",secret);
        break;
        }
        
       
        
    } while (1);
    

    return 0;
}