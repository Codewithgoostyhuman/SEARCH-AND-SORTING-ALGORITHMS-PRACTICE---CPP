#include <iostream>
using namespace std;

int main()
{

	//Insertion in an array
	/*int arr[6] = { 1,2,3,4,5 };
	for (int i = 5; i > 3; i--) {
		arr[i] = arr[i - 1];
	}
	arr[3] = 6;
	for (int i = 0; i < 6; i++) {
		cout << arr[i] << " ";
	}*/

	//Deletion in an array
	/*int arr[6] = { 1,2,3,4,5 };
	for (int i = 2; i < 6; i++) {
		arr[i] = arr[i + 1];
	}
	for (int i = 0; i < 4; i++) {
		cout << arr[i] << " ";
	}*/

	//Linear Search - Check one by one till you find the desired number
	/*int arr[10] = { 100,34,32,89,48,67,86,58,49,97 };
	int num = 34;
	for (int i = 0; i < 10; i++) {
		if (num == arr[i]) {
			cout << "Number found at index: " << i << endl;
			break;
		}
	}*/

	//Binary Search - Searching by dividing the sorted array in half and then checking the elements
	/*int arr[10] = { 20,30,40,50,60,70,80,90,100 };
	int num = 320;
	int len = 10;
	int left = 0, right = len - 1;
	bool found = false;
	while (left <= right) {
		int mid = (left + right)/2;
		if (arr[mid]==num) {
			found = true;
			break;

		}
		else if (num < arr[mid]) {
			right = mid - 1;
		}
		else if (num > arr[mid]) {
			left = mid + 1;
		}

	}
	if (found) {
		cout << "Number found\n";
	}
	else {
		cout << "Number not found\n";
	}*/

	//Bubble sort
	/*int arr[5] = { 23,54,12,2,0 };
	for (int i = 0; i < 5; i++) {
		for (int j = 0; j < 5 - i - 1;j++) {
			if (arr[j] > arr[j + 1]) {
				int temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
			}
		}
	}
	for (int i = 0; i < 5; i++) {
		cout << arr[i] << " ";
	}*/

	//Selection Sort
	/*int arr[10] = { 23,54,12,23,50,45,67,23,78,21 };
	int min = arr[0];
	for (int i = 0; i < 9; i++) {
		int minIndex = i;
		for (int j = i+1; j < 10; j++) {
			if (arr[j] > arr[minIndex]) {
				minIndex = j;
			}
			
		}
		int temp = arr[i];
		arr[i] = arr[minIndex];
		arr[minIndex] = temp;
	}
	for (int i = 0; i < 10; i++) {
		cout << arr[i] << " ";
	}*/


	//Insertion Sort
	/*for (int i = 1; i < 10; i++) {
		int key = arr[i];
		int j = i - 1;
		while (j >= 0 && arr[j] > key) {
			arr[j + 1] = arr[j];
			j--;
		}
		arr[j + 1] = key;
	}
	for (int i = 0; i < 10; i++) {
		cout << arr[i] << " ";
	}*/
}

