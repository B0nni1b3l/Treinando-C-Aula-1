#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main() {
	int n, par=0, imp=0, i;
	for (i=1;i<=10;i++) {
		printf ("Informe: ");
		scanf ("%d", &n);
		(n% 2 == 0) ? (par++): (imp++);
	}
	printf("Quantidade de numeros pares: %d", par);
	printf("\nQuantidade de numeros impares: %d", imp);
	return 0;
}
