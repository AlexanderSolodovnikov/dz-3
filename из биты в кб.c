# include <stdio.h>
#include <locale.h>
#include <math.h>  
#define D 0.000122
#define _USE_MATH_DEFINES 

void main()
{
	setlocale(LC_CTYPE, "RUS");
	int bit;
	float result;
	scanf("%d", &bit);
	result = D * bit;
	printf(" %d бит Ц это %.6f килобайт ", bit, result);

}