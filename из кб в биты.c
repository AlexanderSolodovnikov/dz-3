# include <stdio.h>
#include <locale.h>
#include <math.h>  
#define D 8192
#define _USE_MATH_DEFINES 

void main()
{
	setlocale(LC_CTYPE, "RUS");
	int kbit;
	float result;
	scanf("%d", &kbit);
	result = D * kbit;
	printf(" %d килобайт Ц это %.1f бит ", kbit, result);

}