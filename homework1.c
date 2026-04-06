#include "book.h"

Status InitList_Sq(SqList* L) {
	L->elem = (Book*)malloc(sizeof(Book) * MAXSIZE);
	if (!L->elem)
		exit(OVERFLOW);
	L->length = 0;
	return OK;
}

Status GetElem(SqList L, int i, Book* e) {
	if (i < 1 || i > L.length)
		return ERROR;
	*e = L.elem[i - 1];
	return OK;
}

int LocateElem_Sq(SqList L, int e) {
	int i;
	for (i = 0; i < L.length; i++)
		if (L.elem[i].price == e)
			return i + 1;
	return 0;
}

Status ListInsert_Sq(SqList* L, int i, Book e) {
	int j;
	if ((i < 1) || (i > L->length + 1))
		return ERROR;
	if (L->length == MAXSIZE)
		return ERROR;

	for (j = L->length - 1; j >= i - 1; j--)
		L->elem[j + 1] = L->elem[j];
	L->elem[i - 1] = e;
	++L->length;
	return OK;
}

Status ListDelete_Sq(SqList* L, int i) {
	int j;
	if ((i < 1) || (i > L->length))
		return ERROR;

	for (j = i; j <= L->length; j++)
		L->elem[j - 1] = L->elem[j];
	--L->length;
	return OK;
}