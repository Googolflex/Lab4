#include <stdio.h>
#include <stdlib.h>

void sort(int in[], int out[], int n) {
	    int i, j, max;
	        if (n <= 0) return;

		    max = in[0];
		        for (i = 1; i < n; i++)
				        if (in[i] > max) max = in[i];

			    int *cnt = (int *)malloc((max + 1) * sizeof(int));
			        if (cnt == NULL) return;

				    for (i = 0; i <= max; i++) cnt[i] = 0;
				        for (i = 0; i < n; i++) cnt[in[i]]++;

					    j = 0;
					        for (i = 0; i <= max; i++)
							        while (cnt[i]-- != 0)
									            out[j++] = i;

						    free(cnt);
}

int main(void) {
	    int in[] = {5, 1, 4, 2, 3, 2, 0};
	        int n = sizeof(in) / sizeof(in[0]);
		    int out[7];
		        int i;

			    sort(in, out, n);

			        for (i = 0; i < n; i++)
					        printf("%d ", out[i]);
				    printf("\n");

				        return 0;
}
