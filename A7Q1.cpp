#include <iostream>
using namespace std;

// a) SELECTION SORT 
void selectionSort(int arr[], int n) {
    for(int i = 0; i < n-1; i++){
        int minIndex = i;
        for(int j = i+1; j < n; j++){
            if(arr[j] < arr[minIndex]){
                minIndex = j;
            }
        }
        swap(arr[i], arr[minIndex]);
    }
}

// b) INSERTION SORT 
void insertionSort(int arr[], int n) {
    for(int i = 1; i < n; i++){
        int key = arr[i];
        int j = i - 1;

        while(j >= 0 && arr[j] > key){
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = key;
    }
}

// c) BUBBLE SORT 
void bubbleSort(int arr[], int n) {
    for(int i = 0; i < n-1; i++){
        for(int j = 0; j < n-i-1; j++){
            if(arr[j] > arr[j+1]){
                swap(arr[j], arr[j+1]);
            }
        }
    }
}

// d) MERGE FUNCTION 
void merge(int arr[], int l, int mid, int r){
    int n1 = mid - l + 1;
    int n2 = r - mid;

    int a[n1], b[n2];

    for(int i = 0; i < n1; i++) a[i] = arr[l + i];
    for(int j = 0; j < n2; j++) b[j] = arr[mid + 1 + j];

    int i = 0, j = 0, k = l;
    while(i < n1 && j < n2){
        if(a[i] < b[j]) arr[k++] = a[i++];
        else arr[k++] = b[j++];
    }

    while(i < n1) arr[k++] = a[i++];
    while(j < n2) arr[k++] = b[j++];
}

// e) MERGE SORT 
void mergeSort(int arr[], int l, int r){
    if(l < r){
        int mid = (l + r) / 2;
        mergeSort(arr, l, mid);
        mergeSort(arr, mid+1, r);
        merge(arr, l, mid, r);
    }
}

// f) QUICK SORT PARTITION 
int partition(int arr[], int l, int r){
    int pivot = arr[r];
    int i = l - 1;

    for(int j = l; j < r; j++){
        if(arr[j] < pivot){
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i+1], arr[r]);
    return (i+1);
}

// g) QUICK SORT 
void quickSort(int arr[], int l, int r){
    if(l < r){
        int p = partition(arr, l, r);
        quickSort(arr, l, p - 1);
        quickSort(arr, p + 1, r);
    }
}

void printArray(int arr[], int n){
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int arr[] = {64, 25, 12, 22, 11};
    int n = sizeof(arr)/sizeof(arr[0]);

    cout << "Original Array: ";
    printArray(arr, n);

    quickSort(arr, 0, n-1);

    cout << "Sorted Array:   ";
    printArray(arr, n);

    return 0;
}
