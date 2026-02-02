#include<stdio.h>
#include<string.h>
int main ()
{
    int n;
    scanf("%d",&n);
    for(int i = 0; i < n; i++)
    {
        char num[3005];
        scanf("%s",num);
        int len = strlen(num);
        long long int sum;
        for(int j = 0; j < len; j++)
        {
            sum = sum + (num[j] - '0');
        }
        if(sum % 9 == 0)
        {
            printf("YES\n");
        }
        else
        {
            printf("NO\n");
        }
    }
    return 0;
}
