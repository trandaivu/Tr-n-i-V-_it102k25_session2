#include <stdio.h>

int main () {
	int a = 10;
	int b = 20;
	float c = 5.5;
	
	float tongthuc ;
	int tongnguyen  ;
	
	tongthuc = a+b+c;
	tongnguyen =(int)a + (int)b + (int)c;
	
	printf ("a= %d\n ", a);
	printf ("b= %d\n ", b);
	printf ("c= %.2f\n ", c);
	
	printf ("tong cua 3 so(float): %.2f\n", tongthuc);
	printf ("tong phan nguyen cua 3 so (int): %d\n", tongnguyen);
	
	return 0;
	
}
