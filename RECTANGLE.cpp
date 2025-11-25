#include<stdio.h>
int main()
{
	// declare variables
	float len,wid,area;
	// take inputs
	printf("Enter lenght & width of rectangle (in cm): ");
	scanf("%f %f",&len,&wid);
	// calculate area
	area = len * wid;
	// display result
	printf("Area of Rectangle = %.3f cm\n",area);
	return 0;
}
