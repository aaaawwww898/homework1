#ifndef BOOK_H
#define BOOK_H

#include <stdio.h>
#include <stdlib.h>
#include <errno.h>

#define OK 1
#define ERROR 0
#define OVERFLOW -2
typedef int Status;
typedef int ElemType;

#define MAXSIZE 100

typedef struct Book {
	char id[14];//ISBN
	char name[30];//书名
	int price;//定价
}Book;

typedef struct SqList {
	Book* elem; //存储空间的基地址
	int length; //当前长度
} SqList;

Status InitList_Sq(SqList* L);
Status GetElem(SqList L, int i, Book* e);
int LocateElem_Sq(SqList L, int e);
Status ListInsert_Sq(SqList* L, int i, Book e);
Status ListDelete_Sq(SqList* L, int i);

#endif