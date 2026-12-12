#include <iostream>
#include <vector>


using namespace std;
class Solution {
public:
    // ./images/image-20261213-004256.jpg
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        // the idea is to return a valid arrangement of the
        // array such that no prefix value is = k

        // t1: if total sum = k then return {}
        int sum=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            sum+=nums[i];
        }
        if(sum==k){
            return {};
        }
        if(sum<k){
            return nums;
        }
        // here sum is > k
        int psum=0;
        for(int i=0;i<n;i++){
            psum+=nums[i];
            if(psum==k){
                psum-=nums[i];
                int j=i+1;
                while(j<n && nums[j]==nums[i]){
                    j++;
                }
                if(j!=n){
                    swap(nums[i],nums[j]);
                    psum+=nums[j];
                }
            }
        }
        return nums;
    }
};


int main(){

}
