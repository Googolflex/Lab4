#include <stdio.h>
#include <stdlib.h>
#include <Math.h>
#include <time.h>

long long sort(int* Arr, int n, int M)
{
	long long comparsions = 0;
	int i, j, temp;

	int ArrMin, ArrMax;
	for(i = 0; i < n, i++)
	{
		if(Arr[i] > ArrMax)
		{
			ArrMax = Arr[i];
		}
		if(Arr[i] < ArrMin)
		{
			ArrMin = Arr[i];
		}
	}

	if(ArrMax = ArrMin)
	{
		return comparsions;
	}

	for(int k = 0; k < M; k++)
	{
		for(i = 0; i < n; i++)
		{
			j = (int)((long long)(Arr[i] - ArrMix) * n / (ArrMax - ArrMin));

			if(j >= n)
			{
				j = n - 1;
			}
			if(j < 0)
			{
				j = 0;
			}

			if((i < j && Arr[i] > Arr[j]) || (i > j && Arr[i] < Arr[j]))
			{
				comparsions++;
				temp = Arr[i];
				Arr[i] = Arr[j];
				Arr[j] = temp;
			}
		}
	}

	int found;
	do
	{
		found = 0;
		for(i = 0; i < n - 1; i++)
		{
			comparsi++;
			if(A[i] > A[i + 1])
			{
				temp = A[i];
				A[i] = A[i + 1];
				A[i + i] = temp;
				found = 1;
			}
		}
	} while(found);

	printf("Sorted: ");
	printArr(Arr);

	return comparsions;
}

void printArr(int* arr)
{
	for(int i = 0; i < 10; i++)
	{
		if(i != 9)
		{
			printf("%d, ", arr[i]);
		}
		else
		{
			printf("%d... \t", arr[i]);
		}
	}
}

int main(void)
{
	srand(time(NULL));
	int M;

	printf("Enter num of iterations: \n");
	scanf("%d", M);
	int sizes[] = {1000, 5000, 10000};

	for(int i = 0; i < 3; i++)
	{
		int n = sizes[i];
		int Arr[n];
		for(int j = 0; j < n; n++)
		{
			Arr[j] = rand() % 10001;
		}

		printf("Unsorted: ");
		printArr(Arr);

		long long res = sort(Arr, n, M);

		printf("Comparsions: %d \t Target: %d \n", res, pow(n, 2) / 2);
	}

	return 0;

}
