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

    int solve(vector<int>&nums,int n){

        if(n<=2)return 1;
        vector<int>dp(n,1);
        int result=1;
        dp[0]=1;
        dp[1]=1;
        for(int i=2;i<n;i++){
            for(int j=i-1;j>=0;j--){
                if(isPrime(i-j)){
                    dp[i]=max(dp[i],dp[j]+1);
                    result=max(result,dp[i]);
                }
            }
        }
        return result;
    }
    int longestGoodSubsequence(vector<int>& nums) {
        // good when diff b/w adj element is prime
        // if you are if index 0 is selected we cannot select index 1
        // if index 1 is selected you cannot select index 2

        // is index zero is alway included
        // yes
        // 0 2
        // or 0 3

        // thinking recursively
        // if the array size is 3
        // miin is 0 2
        return solve(nums,nums.size());
    }
};
int main(int argc, char *argv[])
{


    return 0;
}
