typedef struct ElementType{
	int coef;
	int expo;
}elementType;

typedef elementType elementArrayList;

typedef struct ArrayListType {
	elementType *data;
	int size;
	int capacity;
}arrayList;

extern arrayList* createArrayList(int size);
extern void destroyArrayList(arrayList* al);
extern int isEmptyArrayList(arrayList* al);
extern int isFullArrayList(arrayList* al);
extern int sizeArrayList(arrayList* al);
extern int insertArrayList(arrayList* al, int pos, elementArrayList item);
extern elementArrayList deleteArrayList(arrayList* al, int pos);
extern int initArrayList(arrayList* al);
extern elementArrayList getArrayList(arrayList* al, int pos, elementArrayList item);
extern int replaceArrayList(arrayList* al, int pos, elementArrayList item);
extern void printArrayList(arrayList* al);
