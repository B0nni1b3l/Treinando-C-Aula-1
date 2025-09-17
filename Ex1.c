#include <stdio.h>
#include <stdlib.h>
#include <math.h>
 
int main() {
	int n1=1, i;
	while (n1<= 9) {
		printf ("Atabuada do %d\n", n1);
		i = 0;
		while (i <= 10) {
			printf("%d x %d = %d\n", n1, i, i * n1);
			i++;
			}
		n1++;
	}
	return 0;
}
