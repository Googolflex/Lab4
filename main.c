#include <stdio.h>
#define MAX 300

int A[MAX];
int B[MAX];

void sort(int start, int end)
{
	for(int i = start; i < end - 1; i++)
	{
		for(int j = start; j < end - 1 - ( i - start); j++)
				{
					if(A[j] > A[j + 1])
					{
						int temp = A[j];
						A[j] = A[j + 1];
						A[j + 1] = temp;
					}
				}
	}
}

void mergeSort(int len, int n)
{
	int idx[n];

	for(int i = 0; i < n; i++)
	{
		int start = i * len / n;
		int end = (i + 1) * len / n;
		sort(start, end);
	}

	for(int i = 0; i < n; i++)
	{
		idx[i] = i * len / n;
	}

	for(int i = 0; i < len; i++)
	{
		int best = -1;
		for(int j = 0; j < n; j++)
		{
			int end = (j + 1) * len / n;
			if(idx[j] == end)
			{
				continue;
			}
			if(best == -1 || A[idx[j]] < A[idx[best]])
			{
				best = j;
			}
		}
		B[i] = A[idx[best]];
		idx[best]++;
	}
}

int main()
{
	int n, temp, len = 0;

	printf("Enter an array: \n");

	while(scanf("%d", &temp) == 1 && temp != -1)
	{
		A[len++] = temp;
	}

	printf("Enter count of parts: \n");
	scanf("%d", &n);

	mergeSort(len, n);

	printf("Res: ");
	for(int i = 0; i < len; i++)
	{
		if(i != len - 1)
		{
			printf("%d, ", B[i]);
		}
		else
		{
			printf("%d. \n", B[i]);
		}
	}
}
