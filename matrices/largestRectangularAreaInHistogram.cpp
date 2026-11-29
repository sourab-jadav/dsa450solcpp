

#include <algorithm>
#include <iostream>
#include<stack>
#include<vector>
using namespace std;

// https://www.geeksforgeeks.org/dsa/largest-rectangular-area-in-a-histogram-using-stack/
//
// go through the slides in the above page to understand to implement using one stack
//
// [[id:18b0b1ac-17df-4931-bd00-83906412ba85]]

int getMaxArea(vector<int>arr){

    stack<int> stk;
    int n=arr.size();
    int area={};
    for(int i=0;i<n;i++){

        while (!stk.empty() && arr[i]<arr[stk.top()]) {

            // if we are here means
            // i is the right_smaller index for arr[stk.top()]
            int tp=stk.top();
            stk.pop();

            int width=stk.empty()?i:(i-stk.top()-1);
            area=max(area,arr[tp]*width);
        }


        stk.push(i);            // pushing the current index into the stack
    }
    // it is possible that the stk will not be empty here
    // and we can also conclude the for left elements in the stack
    // there is no right smaller so we keep n as the right smaller
    while (!stk.empty()) {
        int tp=stk.top();
        stk.pop();
        int width=stk.empty()?n:(n-stk.top()-1);
        area=max(area,arr[tp]*width);
    }

    cout << "max area is "<<area << " "<<endl;
    return area;

}







// Function to calculate the maximum rectangular
// area in the Histogram

int main() {
    vector<int> arr = {60, 20, 50, 40, 10, 50, 60};
    cout << getMaxArea(arr) << endl;
    return 0;
}
