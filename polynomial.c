#include <stdio.h>
#include "polynomial.h"

polynomial* createPolynomial(int capacity) {
	polynomial* po = createArrayList(capacity);
	return po;
}
polynomial* addItemPolynomial(polynomial* po, elementType item) {
	int i;
	for (i = 0; i<sizeArrayList(po); i++) {
		if (po->data[i].expo <= item.expo) {
			break;
		}
	}
	if (i == sizeArrayList(po)) {
		insertArrayList(po, i, item);
	}
	else if (po->data[i].expo == item.expo) {
		po->data[i].expo += item.expo;
	}
	else {
		insertArrayList(po, i, item);
	}
}
polynomial* addPolynomial(polynomial* p1, polynomial* p2) {
	polynomial* r = createArrayList(100);
	int i = 0;
	int j = 0;
	while (sizeArrayList(p1) > i && sizeArrayList(p2) > j) {
		if (p1->data[i].expo > p2->data[j].expo) {
			addItemPolynomial(r, (elementType) { p1->data[i].coef, p1->data[i].expo });
			i++;
		}
		else if (p1->data[i].expo < p2->data[j].expo) {
			addItemPolynomial(r, (elementType) { p2->data[j].coef, p2->data[j].expo });
			j++;
		}
		else {
			addItemPolynomial(r, (elementType) { p1->data[i].coef + p2->data[j].coef, p1->data[i].expo });
			i++;
			j++;
		}
	}
	while (i < sizeArrayList(p1)) {
		addItemPolynomial(r, p1->data[i]);
	}
	while (j < sizeArrayList(p2)) {
		addItemPolynomial(r, p2->data[j]);
	}
	return r;
}
polynomial* multyPolynomial(polynomial* p1, polynomial* p2) {
	polynomial* r = createArrayList(100);

	for (int i = 0; i < sizeArrayList(p1); i++) {
		for (int j = 0; j < sizeArrayList(p2); j++) {
			addItemPolynomial(r, (elementType) {
				p1->data[i].coef* p2->data[j].coef, p1->data[i].expo
					+ p2->data[j].expo
			});
		}
	}
	return r;
}
void printPolynomial(polynomial* po) {
	printf("multiply: ");
	printArrayList(po);
}