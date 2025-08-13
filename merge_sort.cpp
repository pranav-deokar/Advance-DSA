#include<iostream>
using namespace std;

class mergeSort {
    public:
    int *arr;
    int n;
    void accept();
    void merge(int arr[], int low, int mid, int high);
    void sort(int arr[], int low, int high);
    void display();
} obj;

void mergeSort::merge(int arr[], int low, int mid, int high) {
    int n1 = mid - low + 1;
    int n2 = high - mid;

    int *lhs = new int[n1];
    int *rhs = new int[n2];

    for (int i = 0; i < n1; i++)
        lhs[i] = arr[low + i];

    for (int j = 0; j < n2; j++)
        rhs[j] = arr[mid + 1 + j];

    int i = 0, j = 0, k = low;
    while (i < n1 && j < n2) {
        if (lhs[i] <= rhs[j]) {
            arr[k++] = lhs[i++];
        } else {
            arr[k++] = rhs[j++];
        }
    }

    while (i < n1) {
        arr[k++] = lhs[i++]; 
    }

    while (j < n2) {
        arr[k++] = rhs[j++];
    }

    
}

void mergeSort::sort(int arr[], int low, int high) {
    if (low < high) {
        int mid = low + (high - low) / 2;
        sort(arr, low, mid);
        sort(arr, mid + 1, high);
        merge(arr, low, mid, high);
    }
}

void mergeSort::accept() {
    cout << "Enter size of the array: ";
    cin >> n;
    arr = new int[n];  

    cout << "Enter elements:\n";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    sort(arr, 0, n - 1);
}

void mergeSort::display() {
    cout << "Sorted array: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
}

int main() {
    obj.accept();
    obj.display();
    return 0;
}