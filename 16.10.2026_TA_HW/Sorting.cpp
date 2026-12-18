#include "Sorting.h"

Sorting::Sorting()
{
	n = 0;
	arr = nullptr;
}

Sorting::Sorting(size_t _n, int* _arr)
{
	n = _n;
	arr = _arr;
	/*arr = new int[n];
	for (size_t i = 0;i < n;++i) {
		arr[i] = _arr[i];
	}*/ //якщо передавати масив а не понітер на масив
}

void Sorting::init(size_t _n, int* _arr)
{
	n = _n;
	arr = _arr;
}

void Sorting::printArr()
{
	for (size_t i = 0;i < n;i++) {
		cout << arr[i] << ' ';
	}
	cout << endl;
}

void Sorting::fillArr()
{
	for (size_t i = 0;i < n;i++) {
		cout << "KEEP ENTERING NUMBERS\n";
		cin >> arr[i];
	}
	cout << endl;
}

void Sorting::fillArrRand(int min, int max)
{
	if (arr == nullptr || n < 1) {
		return;
	}
	for (int i = 0; i < n; i++) {
		arr[i] = rand() % (max - min) + min;
	}
}

void Sorting::stupidSortAsc()
{
	if (arr == nullptr || n <= 1) {
		return;
	}
	int count = 0;
	for (size_t i = 0;i < n - 1;i++) {
		if (arr[i] > arr[i + 1]) {
			swap(arr[i], arr[i + 1]);
			i = -1; // щоб ми опинились на індексі 0 після i++
		}
		count++;
	}
	cout << "- iteration count: " << count << endl;
}

void Sorting::stupidSortDesc()
{
	if (arr == nullptr || n <= 1) {
		return;
	}
	int count = 0;
	for (size_t i = 0;i < n - 1;i++) {
		if (arr[i] < arr[i + 1]) {
			swap(arr[i], arr[i + 1]);
			i = -1; // щоб ми опинились на індексі 0 після i++
		}
		count++;
	}
	cout << "- iteration count: " << count << endl;
}

void Sorting::gnomeSortAsc()
{
	if (arr == nullptr || n <= 1) {
		return;
	}
	int count = 0;
	size_t i = 0;
	while (i < n - 1) {
		if (arr[i] > arr[i + 1]) {
			swap(arr[i], arr[i + 1]);
			if (i == 0) {
				++i;
			}
			else {
				--i;
			}
		}
		else {
			++i;
		}
		count++;
	}
	cout << "- iteration count: " << count << endl;
}

void Sorting::gnomeSortDesc()
{
	if (arr == nullptr || n <= 1) {
		return;
	}
	int count = 0;
	size_t i = 0;
	while (i < n - 1) {
		if (arr[i] < arr[i + 1]) {
			swap(arr[i], arr[i + 1]);
			if (i != 0) {
				--i;
			}
		}
		else {
			++i;
		}
		count++;
	}
	cout << "- iteration count: " << count << endl;
}

void Sorting::bubbleSortAsc()
{
	if (arr == nullptr || n <= 1) {
		return;
	}
	int count = 0;
	bool isSorted = true;
	for (size_t i = 0;i < n - 1;i++) {
		isSorted = true;
		for (size_t j = 0;j < n - i - 1;j++) {
			if (arr[j] > arr[j + 1]) {
				swap(arr[j], arr[j + 1]);
				isSorted = false;
			}
			count++;
		}
		if (isSorted) { break; }
	}
	cout << "- iteration count: " << count << endl;
}

void Sorting::bubbleSortDesc()
{
	if (arr == nullptr || n <= 1) {
		return;
	}
	int count = 0;
	bool isSorted = true;
	for (size_t i = 0;i < n - 1;i++) {
		isSorted = true;
		for (size_t j = 0;j < n - i - 1;j++) {
			if (arr[j] < arr[j + 1]) {
				swap(arr[j], arr[j + 1]);
				isSorted = false;
			}
			count++;
		}
		if (isSorted) { break; }
	}
	cout << "- iteration count: " << count << endl;
}

void Sorting::insertionSortAsc()
{
	if (arr == nullptr || n <= 1) {
		return;
	}
	int count = 0;
	for (size_t i = 1;i < n;++i) {
		int el = arr[i];
		int j = i - 1;
		while (j >= 0 && arr[j] > el) {
			arr[j + 1] = arr[j];
			j--;
			count++;
		}
		arr[j + 1] = el;
	}
	cout << "- iteration count: " << count << endl;
}

void Sorting::insertionSortDesc()
{
	if (arr == nullptr || n <= 1) {
		return;
	}
	int count = 0;
	for (size_t i = 1; i < n; ++i) {
		int el = arr[i];
		int j = i - 1;
		while (j >= 0 && arr[j] < el) {
			arr[j + 1] = arr[j];
			j--;
			count++;
		}
		arr[j + 1] = el;
	}
	cout << "- iteration count: " << count << endl;
}

void Sorting::selectionSortAsc()
{
	if (arr == nullptr || n <= 1) {
		return;
	}
	int count = 0;
	for (size_t i = 0;i < n - 1;i++) {
		bool isSorted = true;
		int minId = i;
		for (size_t j = i + 1;j < n;j++) {
			if (arr[j] < arr[minId]) {
				minId = j;
			}
			if (arr[j - 1] > arr[j]) {
				isSorted = false;
			}
			count++;
		}
		if (isSorted) { break; }
		if (i != minId) {
			swap(arr[i], arr[minId]);
		}
	}
	cout << "- iteration count: " << count << endl;
}

//void Sorting::selectionSortAscReversed()
//{
//	if (arr == nullptr || n <= 1) {
//		return;
//	}
//	int count = 0;
//	for (size_t i = 0;i < n;i++) {
//		bool isSorted = true;
//		int maxId = n - 1 - i;
//		for (size_t j = 0;j < n - i;j++) {
//			if (arr[j] > arr[maxId]) {
//				maxId = j;
//			}
//			if (arr[j - 1] < arr[j]) {
//				isSorted = false;
//			}
//			count++;
//		}
//		if (isSorted) { break; }
//		if (i != maxId) {
//			swap(arr[i], arr[maxId]);
//		}
//	}
//	cout << "- iteration count: " << count << endl;
//}

void Sorting::selectionSortDesc()
{
	if (arr == nullptr || n <= 1) {
		return;
	}
	int count = 0;
	for (size_t i = 0;i < n - 1;i++) {
		bool isSorted = true;
		int minId = i;
		for (size_t j = i + 1;j < n;j++) {
			if (arr[j] > arr[minId]) {
				minId = j;
			}
			if (arr[j - 1] < arr[j]) {
				isSorted = false;
			}
			count++;
		}
		if (isSorted) { break; }
		if (i != minId) {
			swap(arr[i], arr[minId]);
		}
	}
	cout << "- iteration count: " << count << endl;
}

void Sorting::quickSortAscWithParameters(int left, int right)
{
	if (left < right) {
		int partition = qsPartitionAsc(arr, left, right);
		quickSortAscWithParameters(left, partition - 1);
		quickSortAscWithParameters(partition + 1, right);
	}
}

void Sorting::quickSortDescWithParameters(int left, int right)
{
	if (left < right) {
		int partition = qsPartitionDesc(arr, left, right);
		quickSortDescWithParameters(left, partition - 1);
		quickSortDescWithParameters(partition + 1, right);
	}
}

int Sorting::qsPartitionAsc(int arr[], int left, int right)
{
	int pivot = arr[right], i = left - 1;
	for (int j = left; j <= right - 1; j++) {
		if (arr[j] < pivot) {
			i++;
			swap(arr[i], arr[j]);
		}
	}
	swap(arr[i + 1], arr[right]);
	return (i + 1);
}

void Sorting::quickSortAsc()
{
	if (arr == nullptr || n <= 1) {
		return;
	}
	int count = 0;
	quickSortAscWithParameters(0, n - 1);
}

int Sorting::qsPartitionDesc(int arr[], int left, int right)
{
	int pivot = arr[right], i = left - 1;
	for (int j = left; j <= right - 1; j++) {
		if (arr[j] > pivot) {
			i++;
			swap(arr[i], arr[j]);
		}
	}
	swap(arr[i + 1], arr[right]);
	return (i + 1);
}

void Sorting::quickSortDesc()
{
	if (arr == nullptr || n <= 1) {
		return;
	}
	int count = 0;
	quickSortDescWithParameters(0, n - 1);
}

void Sorting::binarySearchAsc(int searchedNum)
{
	if (arr == nullptr || n <= 1) {
		return;
	}
	if (searchedNum < arr[0] || searchedNum > arr[n-1]) {
		cout << "Element not found\n";
		return;
	}
	int left = 0;
	int right = n - 1;
	int midId;
	int id = -1;
	int count = 0;
	while (left <= right)
	{
		midId = (left + right) / 2;
		if (arr[midId] == searchedNum) {
			id = midId;
			break;
		}
		else if (arr[midId] > searchedNum) {
			right = midId - 1;
		}
		else {
			left = midId + 1;
		}
		count++;
	}
	cout << "- iteration count: " << count << endl;
	cout << "Element found at index: " << id << endl;
}

void Sorting::binarySearchDesc(int searchedNum)
{
	if (arr == nullptr || n <= 1) {
		return;
	}
	if (searchedNum > arr[0] || searchedNum < arr[n - 1]) {
		cout << "Element not found\n";
		return;
	}
	int left = 0;
	int right = n - 1;
	int midId;
	int id = -1;
	int count = 0;
	while (left <= right)
	{
		midId = (left + right) / 2;
		if (arr[midId] == searchedNum) {
			id = midId;
			break;
		}
		else if (arr[midId] < searchedNum) {
			right = midId - 1;
		}
		else {
			left = midId + 1;
		}
		count++;
	}
	cout << "- iteration count: " << count << endl;
	cout << "Element found at index: " << id << endl;
}

//void Sorting::selectionSortDescReversed()
//{
//}

int Sorting::getN()
{
	return n;
}

int* Sorting::getArr()
{
	return arr;
}

void Sorting::setN(size_t _n)
{
	n = _n;
}

void Sorting::setArr(int* _arr)
{
	arr = _arr;
}

Sorting::~Sorting()
{
	cout << "\n\n~Sorting DESTRUCTOR\n";
	if (arr != nullptr){
		delete[] arr;
	}
}
