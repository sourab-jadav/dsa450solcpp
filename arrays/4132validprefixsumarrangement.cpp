#include <algorithm>
#include <iostream>
#include <vector>


using namespace std;
class Solution {
public:
        vector<int> rearrangeArray(vector<int>& nums, long long k) {

                                // the idea is to find the min and max element
                                // if you find a point where prefix is getting equal to k
                                // then swap the current element with the max element
                                //    given arr[i] is < arr[n-1]
                                //    else swap arr[0] with arr[n-1]

            int n=nums.size();
            iter_swap(nums.begin(), min_element(nums.begin(),nums.end()));
            iter_swap(nums.end()-1, max_element(nums.begin(),nums.end()));

            for(int i=0;i<nums.size();i++){
                k-=nums[i];
                if(k==0){
                    if(i==n-1 || nums[0] == nums[n-1] )
                        return {};
                    swap(nums[nums[i]<nums[n-1]?i:0],nums[n-1]);
                    break;
                }
            }
            return nums;
        }
};


int main(){

}
