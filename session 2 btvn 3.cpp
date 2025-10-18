#include <stdio.h>

int main () {
	int a= 20;   //khai bao va khoi tao so nguyen a 
	int b= 5;    //khai bao va khoi tao so nguyen b
	
	int tong ;  //bien luu ket qua tong 
	int hieu  ; //bien luu ket qua hieu 
	int tich ;  //bien luu ket qua tich
	int thuong;  //bien luu ket qua thuong (chia nguyen )
	
	tong = a + b; //tinh tong 
	hieu = a - b; //tinh hieu 
	tich = a * b; //tinh tich
	thuong = a / b; //tinh thuong 
	printf ("trong %d\n ",tong );
	printf ("trong %d\n ", hieu );
	printf ("trong %d\n ",tich );
	printf ("trong %d\n ",thuong );
	
	return 0;
	
}
