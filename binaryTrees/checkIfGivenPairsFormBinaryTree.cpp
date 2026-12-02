// check if a given list of pairs form a binary tree
//
// given a list of child,parent pairs [(c1,p1),(c2,p2),(c3,p3)] check if the pairs form form a binary tree
//
// to make sure that pairs form a binary tree
// 1. no child has more one parent
//    i.e C -> P must be unique
//    ?? how to check this you will check c->pmap or p->cmap
//    if you are putting the (c,p) into the c->pmap and when again find that child then it means that the same child is pointing to two different parent
//
// 2. parent cannot have more than two childs
//    i.e P -> [C] cannot be greater than 2
// 3. there must be only one root
//    i.e traverse through all the nodes if a node is not present in c->p map then it is add it to the roots array
//    roots array size must be one
// 4. do bfs to make sure that graph detects disconnected component


#include <iostream>
#include <set>
#include <utility>
#include <vector>
#include <unordered_map>
#include <queue>
#include <unordered_set>


using namespace std;

bool solve(vector<pair<int, int>> pairs)
{
    if (pairs.empty()) {
        return false;
    }

    set<int>allelements;
    unordered_map<int, int>childToParentMap;
    unordered_map<int, vector<int>>parentToChildMap;

    for(auto p : pairs){
        int child = p.first;
        int parent = p.second;

        if (child==parent) {
            return false;
        }

        allelements.insert(child);
        allelements.insert(parent);

        // condition 1: child should not have more than one parent
        if (childToParentMap.find(child)!=childToParentMap.end()) {
            return false;
        }
        childToParentMap[child]=parent;

        // condition 2: parents should not have more than two childrens
        parentToChildMap[parent].push_back(child);
        int length = parentToChildMap[parent].size();
        if (length>2) {
            return false;
        }


    }
    vector<int>roots;
    for(auto elem: allelements){
        if (childToParentMap.find(elem)==childToParentMap.end()) {
            roots.push_back(elem);
        }
    }
    if (roots.size()!=1) {

        return false;
    }

    // condition4: bfs for loop to check connectivity and no cycles
    unordered_set<int>visited;
    queue<int>q;
    q.push(roots[0]);
    visited.insert(roots[0]);
    while (!q.empty()) {
        int el=q.front();
        q.pop();

        for(int child: parentToChildMap[el]){
            if(visited.count(child)){
                return false;
            }
            q.push(child);
            visited.insert(child);
        }
    }


    return visited.size() == allelements.size();
}

int main(int argc, char *argv[])
{
    vector<pair<int, int>> pairs{{1,2},{2,4},{5,7},{7,2},{9,5}};    // C->P
    cout<<solve(pairs)<<endl;
}
