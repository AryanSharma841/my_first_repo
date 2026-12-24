#include<bits/stdc++.h>
using namespace std;
// The Partition function splits the array and finds the exact pivot position
int partition(vector<int>& arr, int low, int high) {
    int pivot = arr[high]; // Choose the last element as the pivot
    int i = low - 1;       // Pointer for the smaller element
    
    for (int j = low; j < high; j++) {
        // If the current element is smaller than the pivot, move it to the left
        if (arr[j] < pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    
    // Lock the pivot into its final, correct position
    swap(arr[i + 1], arr[high]);
    
    return i + 1; // Return the new pivot index
}

// The main Quick Sort recursive function
void quickSort(vector<int>& arr, int low, int high) {
    if (low < high) {
        // Find the pivot index where the array is divided
        int pivot_index = partition(arr, low, high);
        
        // Recursively sort the left and right halves
        quickSort(arr, low, pivot_index - 1);
        quickSort(arr, pivot_index + 1, high);
    }
}

int main() {
    // The messy array from our example
    vector<int> data = {5, 2, 9, 1, 4};
    int n = data.size();
    
    cout << "Original array: ";
    for (int num : data) {
        cout << num << " ";
    }
    cout << "\n";
    
    // Call Quick Sort on the entire array (from index 0 to n-1)
    quickSort(data, 0, n - 1);
    
    cout << "Sorted array:   ";
    for (int num : data) {
        cout << num << " ";
    }
    cout << "\n";
    
    return 0;
}