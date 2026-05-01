#include<stdio.h>
#include<stdlib.h>
#include "polynomial.h"	

int main() {
	polynomial* p1;
	p1 = createArrayList(100);

	polynomial* p2;
	p2 = createArrayList(100);
	
	polynomial* p3;

	addItemPolynomial(p1, (elementType) { 2, 1 });
	addItemPolynomial(p1, (elementType) { 2, 0 });

	addItemPolynomial(p2, (elementType) { 2, 1 });
	addItemPolynomial(p2, (elementType) { 2, 0 });
	p3 = multyPolynomial(p1, p2);

	
	printPolynomial(p3);
	return 0;
}