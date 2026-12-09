#include <algorithm>
#include <iostream>
#include <utility>
#include <vector>


using namespace std;


// the problem in the above solution is rightmax tracks the latest end time instead of checking whether
// any =active= room has finished
int minRooms(vector<pair<int, int>>intervals){
    int n=intervals.size();
    if (n==0) {
        return 0;
    }
    if(n==1){
        return 1;
    }
    // we first sort the intervals in the increasing order of their start time
    sort(intervals.begin(),intervals.end(),[](pair<int, int> p1,pair<int, int> p2){
        return p1.first<p2.first;});

    int rooms=1;
    // [[10,45],[35,75],[85,105]]
    // it is same as merge the overlapping intervals
    // if the current can merge with the next interval then it will create a clash hence you need a seperate room here
    int rightMaxPtr=0;
    for(int i=1;i<n;i++){


        // the main bug is checking this only tests whether meeting i starts before the logest meeting running ends or not
        // it doesn't check if other meetings have finished in this interval
        if(intervals[i].first<intervals[rightMaxPtr].second){
            // it will clash with the previous interval
            // we need another room
            rooms++;

            // update the rightMaxPtr
            rightMaxPtr=(intervals[rightMaxPtr].second>intervals[i].second?rightMaxPtr:i);

        }else{
            // the current interval at i is not overlapping with the previous range
            rightMaxPtr=i;
        }
    }
    return rooms;
}

int main(int argc, char *argv[])
{


    return 0;
}
