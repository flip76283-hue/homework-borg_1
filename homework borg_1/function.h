#ifndef FUNCTION_H
#define FUNCTION_H

#include <iostream>

using namespace std;

void FillInt(int arr[], int size);
void ShowInt(int arr[], int size);
int MinInt(int arr[], int size);
int MaxInt(int arr[], int size);
void SortInt(int arr[], int size);
void EditInt(int arr[], int size);

void FillDouble(double arr[], int size);
void ShowDouble(double arr[], int size);
double MinDouble(double arr[], int size);
double MaxDouble(double arr[], int size);
void SortDouble(double arr[], int size);
void EditDouble(double arr[], int size);

void FillChar(char arr[], int size);
void ShowChar(char arr[], int size);
char MinChar(char arr[], int size);
char MaxChar(char arr[], int size);
void SortChar(char arr[], int size);
void EditChar(char arr[], int size);


#ifdef INTEGER

#define TYPE int
#define fill FillInt
#define show ShowInt
#define minElem MinInt
#define maxElem MaxInt
#define sortArr SortInt
#define edit EditInt

#endif

#ifdef DOUBLE

#define TYPE double
#define fill FillDouble
#define show ShowDouble
#define minElem MinDouble
#define maxElem MaxDouble
#define sortArr SortDouble
#define edit EditDouble

#endif

#ifdef CHAR

#define TYPE char
#define fill FillChar
#define show ShowChar
#define minElem MinChar
#define maxElem MaxChar
#define sortArr SortChar
#define edit EditChar

#endif

#endif