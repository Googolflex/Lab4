#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>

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

long long sort(int* Arr, int n, int M)
{
	long long comparisons = 0;
	int i, j, temp;

	int ArrMin = Arr[0], ArrMax = Arr[0];
	for(i = 0; i < n; i++)
	{
		comparisons += 2;
		if(Arr[i] > ArrMax)
		{
			ArrMax = Arr[i];
		}
		if(Arr[i] < ArrMin)
		{
			ArrMin = Arr[i];
		}
	}

	if(ArrMax == ArrMin)
	{
		return comparisons;
	}

	for(int k = 0; k < M; k++)
	{
		for(i = 0; i < n; i++)
		{
			j = (int)((long long)(Arr[i] - ArrMin) * n / (ArrMax - ArrMin));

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
				comparisons++;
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
			comparisons++;
			if(Arr[i] > Arr[i + 1])
			{
				temp = Arr[i];
				Arr[i] = Arr[i + 1];
				Arr[i + 1] = temp;
				found = 1;
			}
		}
	} while(found);

	return comparisons;
}

int main(void)
{
	srand(time(NULL));
	int M;

	printf("Enter num of iterations: \n");
	scanf_s("%d", &M);
	int sizes[] = {1000, 5000, 10000};

	for(int i = 0; i < 3; i++)
	{
		int n = sizes[i];
		int Arr[n];
		for(int j = 0; j < n; j++)
		{
			Arr[j] = rand() % 10001;
		}

		printf("Unsorted: ");
		printArr(Arr);

		long long res = sort(Arr, n, M);
		
		printf("Sorted: ");
		printArr(Arr);

		printf("Comparsions: %lld \t Target: %lld \n", res, (long long)pow(n, 2) / 2);
	}

	return 0;

}
