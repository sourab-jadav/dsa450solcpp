#include <algorithm>
#include <cmath>
#include <iostream>
#include <stack>


using namespace std;


int main(int argc, char *argv[])
{
    // given an array of hights you have to find the max rectangle possible
    // bruteforce method:
    // for every a[i] consider it as the height of rect and find the width possible and calculate the area
    // do it for all a[i] and calculate the max area
    //
    // efficient approach
    // [60, 20, 50, 40, 10, 50, 60]
    //
    // using one stack:
    // another way to solve the problem is
    //
    // maintain two arrays
    // 1st array gives index the left smaller element nearest to arr[i]
    // 2nd array gives index of right smaller element nearest to arr[i]
    // to compute this in one traversal for both take the hint as we can use stack
    // ask yourself you will fill the stack from bottom to top as you traverse from right to left in asc or desc
    //
    // if you fill in asc top will have the max value and we can check if it is nearest smaller to arr[i] - this looks good
    //
    // but desc will not give you the nearest smallest
    // eg: 5 16 15 10
    // push(10)
    // push(15)
    // at index 1 it will see that top -> 15 is smaller hence it adds it's index
    //
    // rule of thumb
    // from right to left
    // if arr[i] is greater than top just push it
    // if arr[i] is less than top then keep popping the element until you find el which is stricktly less than arr[i]
    //
    // same logic applies for left to right traversal
    //
    //



    int arr[]={60, 20, 50, 40, 10, 50, 60};
    // int arr[]={ 17,8,20,15,7};
    int n=sizeof(arr)/sizeof(arr[0]);

    int arrea=arr[0];
    int min_height=arr[0];

    int left_smaller[n];
    int right_smaller[n];


    if (n>1) {
        right_smaller[n-1]=n-1;
        stack<int>stk;
        stk.push(n-1);
        for(int i=n-2;i>=0;i--){
            if (arr[i]>arr[stk.top()]) {
                right_smaller[i]=stk.top();
                stk.push(i);
            }else{
                while (!stk.empty() && arr[stk.top()] >= arr[i]) {
                    stk.pop();
                }
                if (!stk.empty()) {
                    right_smaller[i]=stk.top();
                    stk.push(i);
                }else {
                    right_smaller[i]=i;
                    stk.push(i);
                }
            }
        }
        while (!stk.empty()) {
            stk.pop();
        }
        left_smaller[0]=0;
        stk.push(0);
        for(int i=1;i<n;i++){
            if (arr[i]>arr[stk.top()]) {
                left_smaller[i]=stk.top();
                stk.push(i);
            }else{
                // stk top element is greater than arr[i]
                while (!stk.empty() && arr[stk.top()] >= arr[i]) {
                    stk.pop();
                }
                if(!stk.empty()){
                    left_smaller[i]=stk.top();
                    stk.push(i);
                }else{
                    left_smaller[i]=i;
                    stk.push(i);
                }
            }
        }

        for(int i=0;i<n;i++){
            cout << left_smaller[i] << " ";
        }
        cout<<endl;

        for(int i=0;i<n;i++){
            cout << right_smaller[i] << " ";
        }
        cout<<endl;
        // now finding the max area
        // how will you find the max area of the rectange


        for(int i=0;i<n;i++){

            int total=0;
            // calculate left max possible area
            if (right_smaller[i]==i) {
                int x=(n-1-i);
                total+=arr[i]*x;
            }


        }



    }





    return 0;
}
