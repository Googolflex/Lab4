#include <stdio.h>

void sort(int A[], int n) {
	    int i, j, h;

	        for (h = 1; h < n / 9; h = h * 3 + 1)
			        ;

		    for (; h > 0; h = h / 3) {
			            for (i = h; i < n; i++) {
					                for (j = i; j >= h && A[j] < A[j - h]; j -= h) {
								                int c = A[j];
										                A[j] = A[j - h];
												                A[j - h] = c;
														            }
							        }
				        }
}

int main(void) {
	    int A[] = {5, 4, 3, 2, 1, 0, 9, 8, 7, 6, 100, -5, 42};
	        int n = sizeof(A) / sizeof(A[0]);

		    sort(A, n);

		        for (int i = 0; i < n; i++)
				        printf("%d ", A[i]);
			    printf("\n");

			        return 0;
}
