#include <iostream>
#include <vector>

using namespace std;

// given m*n binary matrix find the largest square containing only one's


class Solution {
public:

        int maximalSquare(vector<vector<char>>& matrix) {
        // start from the smaller problem
        // inititally only one i,j has 1

        int m=matrix.size();
        int n=matrix[0].size();

        int dp[m][n];
        int largest=0;

        for(int i=0;i<m;i++){
            if (matrix[i][0]=='1') {
                dp[i][0]=1;
                largest=1;
            }else{
                dp[i][0]=0;
            }
        }

        for(int i=0;i<n;i++){
            if (matrix[0][i]=='1') {
                dp[0][i]=1;
                largest=1;
            }else{
                dp[0][i]=0;
            }
        }


        for(int i=1;i<m;i++){
            for(int j=1;j<n;j++){
                if (matrix[i][j]=='1') {
                    if (matrix[i-1][j-1]=='1' && matrix[i-1][j]=='1' && matrix[i][j-1]=='1'){
                        dp[i][j]=min(dp[i-1][j],min(dp[i][j-1],dp[i-1][j-1]))+1;
                    }else{
                        dp[i][j]=1;
                    }
                }else {
                    dp[i][j]=0;
                }
                largest=max(largest,dp[i][j]);
            }

        }

        return largest*largest;


    }

};


int main(int argc, char *argv[])
{
    cout << "hello world" << "\n";

    return 0;
}
