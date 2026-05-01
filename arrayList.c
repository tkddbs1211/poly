#include <stdio.h>
#include "arraylist.h"

arrayList* createArrayList(int size) {
	arrayList* al;
	al = (arrayList*)malloc(sizeof(arrayList));
	al->data = (elementArrayList*)malloc(sizeof(elementArrayList) * size);
	al->size = 0;
	al->capacity = size;

	return al;
}
void destroyArrayList(arrayList* al) {
	free(al->data);
	free(al);
}
int isEmptyArrayList(arrayList* al) {
	if (al->size == 0) {
		return 1;
	}
	else {
		return 0;
	}
}
int isFullArrayList(arrayList* al) {
	if (al->size == al->capacity) {
		return 1;
	}
	else {
		return 0;
	}
}
int sizeArrayList(arrayList* al) {
	return al->size;
}
int insertArrayList(arrayList* al, int pos, elementArrayList item) {
	if (pos > al->size || pos < 0) {
		return 0;
	}
	if (al->size == al->capacity) {
		int newCapacity = al->capacity * 2;
		elementArrayList* newData = (elementArrayList*)realloc(al->data, sizeof(elementArrayList) * newCapacity);
		if (newData != NULL) {
			al->data = newData;
			al->capacity = newCapacity;
		}
	}
	for (int i = al->size - 1; i >= pos; i--) {
		al->data[i + 1] = al->data[i];
	}

	al->data[pos] = item;
	return 1;
}
elementArrayList deleteArrayList(arrayList* al, int pos) {
	if (pos > al->size || pos < 0) {
		printf("error");
	}
	elementArrayList item = al->data[pos];
	for (int i = pos; i < al->size; i++) {
		al->data[i] = al->data[i + 1];
	}
	return item;
}
int initArrayList(arrayList* al) {
	al->size = 0;
	return 1;
}
elementArrayList getArrayList(arrayList* al, int pos) {
	return al->data[pos];
}
int replaceArrayList(arrayList* al, int pos, elementArrayList item) {
	al->data[pos] = item;
	return 1;
}
void printArrayList(arrayList* al) {
	for (int i = 0; i < al->size; i++) {
		printf("(%d %d)", al->data[i].coef, al->data[i].expo);
	}
}
