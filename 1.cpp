#include<stdio.h>
int main()
{
	int x;
	scanf("%d",&x);
	int t = x;
	int mask = 1;
	int n = 1;
	while(t > 9)
	{
		t /= 10;
		mask *= 10;
		n ++;
	}
	for (int i = 0; i < n; i ++)
	{
		printf("%d",x / mask);
		if(mask > 9)
		{
			printf(" ");
		}
		x = x % mask;
		mask /= 10;
	}
	printf("\n");
		
	return 0;
}
