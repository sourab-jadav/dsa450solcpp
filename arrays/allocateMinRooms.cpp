#include <algorithm>
#include <iostream>
#include <utility>
#include <vector>


using namespace std;


// the problem in the above solution is rightmax tracks the latest end time instead of checking whether
// any =active= room has finished
// int minRooms(vector<pair<int, int>>intervals){
//     int n=intervals.size();
//     if (n==0) {
//         return 0;
//     }
//     if(n==1){
//         return 1;
//     }
//     // we first sort the intervals in the increasing order of their start time
//     sort(intervals.begin(),intervals.end(),[](pair<int, int> p1,pair<int, int> p2){
//         return p1.first<p2.first;});

//     int rooms=1;
//     // [[10,45],[35,75],[85,105]]
//     // it is same as merge the overlapping intervals
//     // if the current can merge with the next interval then it will create a clash hence you need a seperate room here
//     int rightMaxPtr=0;
//     for(int i=1;i<n;i++){


//         // the main bug is checking this only tests whether meeting i starts before the logest meeting running ends or not
//         // it doesn't check if other meetings have finished in this interval
//         if(intervals[i].first<intervals[rightMaxPtr].second){
//             // it will clash with the previous interval
//             // we need another room
//             rooms++;

//             // update the rightMaxPtr
//             rightMaxPtr=(intervals[rightMaxPtr].second>intervals[i].second?rightMaxPtr:i);

//         }else{
//             // the current interval at i is not overlapping with the previous range
//             rightMaxPtr=i;
//         }
//     }
//     return rooms;
// }


// the idea is this
// 1 2 6
// 10 5 9
//
// sort according to the end time
// ask yourself can the answer be found even after the sorting st and et independently

// 1 2 6
// 5 9 10
//
// control at 2 ask can we utlize the existing room look at end value 5 . ans we can't
// control at 6 ask, can we utlize the existing room look at end value 5 < 6(current) . ans yes we can hence we inc the endlookupcntr forward
// my approach
class Solution {
  public:
    int minMeetingRooms(vector<int> &start, vector<int> &end) {
        int n=start.size();
        if(n==0 || n==1){
            return n;
        }
        int rooms=1;
        sort(start.begin(),start.end());
        sort(end.begin(),end.end());
        int eptr=0;

        for(int i=1;i<n;i++){
            if(start[i]<end[eptr]){ // means current interval start is overlapping with existing
                // hence we go into a new room for current start
                rooms++;
            }else{
                // if we are here means the meeting at end[eptr] and we can utlize that room
                // hence we don't add new rooms in this case we just increment the eptr
                eptr++;
            }
        }
        return rooms;

    }
};


int main(int argc, char *argv[])
{
    vector<int> start{1,2,6};
    vector<int>end{10,5,9};

    Solution s;
    int result= s.minMeetingRooms(start, end);

    cout << result << "\n";




    return 0;
}
