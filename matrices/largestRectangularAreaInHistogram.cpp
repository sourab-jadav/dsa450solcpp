#include <algorithm>
#include <cmath>
#include <iostream>
#include <stack>


using namespace std;

// [[id:d50c6056-3b74-403a-8dc9-e654fa548bb7]]
int main(int argc, char *argv[])
{




    int arr[]={60, 20, 50, 40, 10, 50, 60};
    // int arr[]={ 17,8,20,15,7};
    int n=sizeof(arr)/sizeof(arr[0]);

    int arrea=arr[0];
    int min_height=arr[0];

    int left_smaller[n];
    int right_smaller[n];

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
                    right_smaller[i]=n-1;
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
                    left_smaller[i]=0;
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





    return 0;
}
