#include "functions.hpp"
 
int sumArray(const int arr[], int n) {
   int sum = 0;
   for (int i = 0; i < n; ++i) {
       sum += arr[i];
   }
   return sum;
}
 
int findMax(const int arr[], int n) {
   int max_val = arr[0];
   for (int i = 1; i < n; ++i) {
       if (arr[i] > max_val) {
           max_val = arr[i];
       }
   }
   return max_val;
}
 
void reverseArray(int arr[], int n) {
   int left = 0;
   int right = n - 1;
   while (left < right) {
       int temp = arr[left];
       arr[left] = arr[right];
       arr[right] = temp;
       left++;
       right--;
   }
}
 
bool isSorted(const int arr[], int n) {
 
   if (n <= 1) {
       return true;
   }
   for (int i = 0; i < n - 1; ++i) {
       if (arr[i] > arr[i + 1]) {
           return false;
       }
   }
   return true;
}
 
int countGreaterThanAverage(const int arr[], int n) {
   if (n == 0) return 0; 
   int sum = sumArray(arr, n);
   int count = 0;
   for (int i = 0; i < n; ++i) {
       if (arr[i] * n > sum) {
           count++;
       }
   }
   return count;
}
