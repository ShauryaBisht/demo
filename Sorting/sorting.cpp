#include <iostream>
#include <algorithm>
using namespace std;

//SELECTION SORT

int main(){
  int n;
  cin>>n;
  int arr[n];
  for(int i=0;i<n;i++){
      cout<<"Enter the element"<<endl;
      cin>>arr[i];
  }

  for(int i=0;i<n-1;i++){
    int mini=i;
    for(int j=i;j<=n-1;j++){
         if(arr[j]<arr[mini])
            mini=j;
    }
    swap(arr[mini],arr[i]); 
  }
  for(int i=0;i<n;i++){
      cout<<arr[i]<<" ";
  }
  return 0;
}

//BUBBLE SORT

#include <iostream>
#include <algorithm>
using namespace std;

int main(){
   int n;
  cin>>n;
  int arr[n];
  for(int i=0;i<n;i++){
      cout<<"Enter the element"<<endl;
      cin>>arr[i];
  }
  for(int i=n-1;i>=0;i--){
    int didSwap=0;
    for(int j=0;j<i;j++){
      if(arr[j]>arr[j+1]){
        swap(arr[j],arr[j+1]);
        didSwap++;}
    }
    if(didSwap==0) break;
  }
    for(int i=0;i<n;i++){
      cout<<arr[i]<<" ";
  }
  return 0;
}

//INSERTION SORT
#include <iostream>
using namespace std;

int main(){
  
   int n;
  cin>>n;
  int arr[n];
  for(int i=0;i<n;i++){
      cout<<"Enter the element"<<endl;
      cin>>arr[i];
  }

  for(int i=0;i<n;i++){
    int j=i;
    while(j>0 && arr[j-1]>arr[j]){
         swap(arr[j-1],arr[j]);
         j--;
    }
  }
      for(int i=0;i<n;i++){
      cout<<arr[i]<<" ";
  }
  return 0;
}

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // Function to merge two halves of the array
    void merge(vector<int>& arr, int low, int mid, int high) {
        // Create temp arrays
        vector<int> temp;
        int left = low, right = mid + 1;

        // Merge two sorted halves
        while (left <= mid && right <= high) {
            if (arr[left] <= arr[right])
                temp.push_back(arr[left++]);
            else
                temp.push_back(arr[right++]);
        }

        // Copy remaining elements from left half
        while (left <= mid)
            temp.push_back(arr[left++]);

        // Copy remaining elements from right half
        while (right <= high)
            temp.push_back(arr[right++]);

        // Copy sorted elements back to original array
        for (int i = low; i <= high; i++)
            arr[i] = temp[i - low];
    }

    // Recursive merge sort function
    void mergeSort(vector<int>& arr, int low, int high) {
        if (low >= high)
            return;

        // Find the middle index
        int mid = (low + high) / 2;

        // Recursively sort left half
        mergeSort(arr, low, mid);

        // Recursively sort right half
        mergeSort(arr, mid + 1, high);

        // Merge the two sorted halves
        merge(arr, low, mid, high);
    }
};

int main() {
    vector<int> arr = {5, 2, 8, 4, 1};
    Solution sol;
    sol.mergeSort(arr, 0, arr.size() - 1);
    for (int x : arr)
        cout << x << " ";
    cout << endl;
    return 0;
}


#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // Function to perform quicksort
    void quickSort(vector<int>& arr, int low, int high) {
        // Base case: if low is not less than high
        if (low < high) {
            // Find pivot index after partitioning
            int pivotIndex = partition(arr, low, high);

            // Recursively sort elements before pivot
            quickSort(arr, low, pivotIndex - 1);

            // Recursively sort elements after pivot
            quickSort(arr, pivotIndex + 1, high);
        }
    }

    // Function to partition the array
    int partition(vector<int>& arr, int low, int high) {
        // Choose the last element as pivot
        int pivot = arr[high];

        // Initialize i to place smaller elements
        int i = low - 1;

        // Traverse the array
        for (int j = low; j < high; j++) {
            // If element is smaller than or equal to pivot
            if (arr[j] <= pivot) {
                // Increment i and swap with j
                i++;
                swap(arr[i], arr[j]);
            }
        }

        // Place pivot in correct position
        swap(arr[i + 1], arr[high]);

        // Return pivot index
        return i + 1;
    }
};

int main() {
    // Sample array
    vector<int> arr = {10, 7, 8, 9, 1, 5};

    // Create solution object
    Solution sol;

    // Apply quicksort
    sol.quickSort(arr, 0, arr.size() - 1);

    // Print sorted array
    for (int num : arr)
        cout << num << " ";
    
    return 0;
}
