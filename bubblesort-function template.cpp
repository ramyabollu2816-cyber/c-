//bubble sort-function templates
#include<iostream>
using namespace std;
template<typename T>
void bubblesort(T arr[],int n)
{
	for(int i = 0;i<n - 1;i++)
	{
		for(int j = 0;j<n-i-1;j++)
		{
			if(arr[j]>arr[j+1])
			{
				T temp = arr[j];
				arr[j] = arr[j+1];
				arr[j+1]=temp;
			}
		}
	}
}
template <typename T>
void printArray(T arr[], int n) {
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
}

int main() {
    int arr1[] = {64, 34, 25, 12, 22, 11, 90};
    int n1 = sizeof(arr1) / sizeof(arr1[0]);

    cout << "Original int array: ";
    printArray(arr1, n1);

    bubblesort(arr1, n1);

    cout << "Sorted int array:   ";
    printArray(arr1, n1);

    // Sorting float array
    float arr2[] = {4.5, 2.3, 5.1, 1.2, 3.9};
    int n2 = sizeof(arr2) / sizeof(arr2[0]);

    cout << "\nOriginal float array: ";
    printArray(arr2, n2);

    bubblesort(arr2, n2);

    cout << "Sorted float array:   ";
    printArray(arr2, n2);
}
