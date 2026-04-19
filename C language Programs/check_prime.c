#include <stdio.h>
int main()
{
	int n;
	int prime = 1;
	printf("Enter the Number\n");
	scanf("%d", &n);
	for (int i = 2; i < n; i++)
	{
		if (n % i == 0)
		{
			prime = 2;
			break;
		}
	}
	if (prime == 2)
	{
		printf("The Number is Not Prime\n");
	}
	else
	{
		printf("The Number is Prime\n");
	}
	return 0;
}