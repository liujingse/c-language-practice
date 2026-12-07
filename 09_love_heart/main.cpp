#include <stdio.h>
int main() {
	int a,b,c,d,i,g,h;
	for (a = 1;a <= 3;a++)
	{
		for (b = 1;b <= 4-a;b++)
			printf(" ");
		for (c = 1;c<=4*a+1 ;c++)
			printf("*");
		for (d = 1;d<= 13-4*a;d++)
			printf(" ");
		for (c = 1;c<=4*a+1 ;c++)
			printf("*");
		printf("\n");


	}
	for (a = 4;a <= 6;a++) {
		for (i = 1;i <= 30;i++)
			printf("*");
		printf("\n");
	}
	for (a=7;a<=7;a++) 
	{
		for (g = 1;g<=a-6;g++)

			printf(" ");
		for (h=1;h<=49-3*a;h++)
			printf("*");
		printf("\n");
	}for (a = 8;a <= 20;a += 2) {
		for (g = 1;g <= a - 6;g++)
			printf(" ");
		for (h = 1;h <= 41 - 2 * a;h++)
			printf("*");
		printf("\n");
	}
	

	return 0;
}