#include <iostream>
#include <stack>
#include <vector>



using namespace std;


// https://leetcode.com/contest/weekly-contest-532/problems/longest-subsequence-with-prime-differences-i/
class Solution {
public:
   bool isPrime(int n) {
    if (n <= 1) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}
    int longestGoodSubsequence(vector<int>& nums) {
        // good when diff b/w adj element is prime
        // if you are if index 0 is selected we cannot select index 1
        // if index 1 is selected you cannot select index 2

        // is index zero is alway included
        // yes
        // 0 2
        // or 0 3
        int n=nums.size();
        if(n==0){
            return 0;
        }
        stack<int> stk;

        int result=1;
        for(int i=n-1;i>0;i--){
           if(stk.empty() && isPrime(i)){
               result++;
               stk.push(i);
           }else if(!stk.empty() && isPrime(stk.top()-i)){
               stk.push(i);
               result++;
           }
        }
        return result;
    }
};
int main(int argc, char *argv[])
{


    return 0;
}
