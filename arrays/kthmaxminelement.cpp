#include <climits> // for INT_MAX
#include <iostream>
#include <utility>              // for swap
#include <vector>
using namespace std;
int lomuto(vector<int> &arr,int low,int high){ // & is important else it will be pass by value and changes
                                                // will not get reflected
    int x=arr[high];
    int i=low;
    for(int j=low;j<=high-1;j++){
        if (arr[j]<x) { // < prints the first occurence and <= gives the last occurence
            swap(arr[i],arr[j]);
            i++;
        }
    }
    swap(arr[i],arr[high]);
    return i;
}
int kthSmallest(vector<int> &arr, int k) {

    // the idea is to use lomuto partition with the count
    // i.e subproblem returning the count of elements < arr[high]

    int low = 0;
    int n = arr.size();
    int high = n - 1;

    while (low <= high && k > 0 && k <= (high - low + 1)) {
        int ind = lomuto(arr, low, high);
        if (ind - low == k - 1) {
            return arr[ind];
        } else if (ind - low + 1 > k) { // if the length is greater than k
            high = ind - 1;
        } else {
            // if the length is < k
            k = (k - ((ind - low) + 1));
            low = ind + 1;
        }
    }
    return INT_MAX;
}
int main()
{
     vector<int>vec { 12, 3, 5, 7, 4, 19, 26 };
    // int arr[]={4,5,6,3,3,1,1,2,2,3};
     int K=3;
    cout << "K'th smallest element is "
         << kthSmallest(vec, K);
    return 0;
}
