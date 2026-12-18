#pragma once
#include <iostream>
using namespace std;

class Sorting{
	size_t n;
	int* arr;

	// FOR QUICK SORT
	void quickSortAscWithParameters(int left, int right, int& countRef);
	void quickSortDescWithParameters(int left, int right, int& countRef);
	int qsPartitionAsc(int arr[], int left, int right, int& countRef);
	int qsPartitionDesc(int arr[], int left, int right, int& countRef);
public:
	Sorting();
	Sorting(size_t _n, int* _arr);
	void init(size_t _n, int* _arr);
	void printArr();
	void fillArr();
	void fillArrRand(int min = -10, int max = 10);


	// SORTING METHODS
	void stupidSortAsc();
	void stupidSortDesc();

	void gnomeSortAsc();
	void gnomeSortDesc();

	void bubbleSortAsc();
	void bubbleSortDesc();

	void insertionSortAsc();
	void insertionSortDesc();

	void selectionSortAsc();
	void selectionSortDesc();

	void quickSortAsc();
	void quickSortDesc();


	// SEARCHING METHODS
	void binarySearchAsc(int searchedNum);
	void binarySearchDesc(int searchedNum);


	// GETTERS
	int getN();
	int* getArr();
	// SETTERS
	void setN(size_t _n);
	void setArr(int* _arr);

	~Sorting(); // destructor
};

