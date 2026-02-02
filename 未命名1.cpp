#include<stdio.h>
int main ()
{
    int t;
    scanf("%d",&t);
    for(int j = 0; j < t; j++)
    {
             char str[100001];
        scanf("%s",str);
        int num = 0;
        for(int i = 0;i <100001;i ++)
        {
            if(str[i] != '\0')
            {
                num += 1;
            }
        }
        printf("%d",num); 
       
    }
   
    return 0;
}
