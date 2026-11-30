#include <iostream>
#include <string>
#include <vector>


using namespace std;

vector<int> search(const string &pat, const string &txt)
{
    // rabin karp uses rolling hash for pattern matching
    //
    // things needed for the rolling hash
    //
    // m = size of the pattern
    // q = prime number usually 101 to avoid collisions
    // d = number of characters in the input alphabet
    // n = length of the text
    //
    // hash value of s[i-1 .. j-1 ] = (s[i-1]*d^m-1 + s[i]* d^m-2 + s[i+1]*d^m-3 ...+s[j-1]d^0)mod(q)
    // hash value of s[i..j] = (s[i]*d^m-1+s[i+1]*d^m-2+ .. s[j]*d^0)mod(q)
    //
    // to get s[i..j] from s[i-1 .. j-1]
    // s[i..j]=(s[i-1..j-1]*d-s[i-1]*d^m-1+s[j]*d)


    int d=256;
    int q=101;
    int n=txt.length();
    int m=pat.length();

    int p=0;
    int t=0;

    int h=1;

    // h= d^m-1 % q
    for(int i=0;i<m-1;i++){
        h=(h*d)%q;
    }

    // compute the hash for the first window
    for(int i=0;i<m;i++){
        p=(d*p+pat[i])%q;       // a + ar + ar^2 + ar^3
        t=(d*t+txt[i])%q;
    }

    for(int i=0;i<=n-m;i++){

        if (p==t) {
            // if hash value match check characters one by one
            // if all chars match then we return true
        }

        if (i<n-m) {
            t=(d*t-txt[i]*h+txt[i+m])%q;

            // ensure hash value is non negative
            if(t<0){
                t+=q;
            }
        }
    }


}



int main(int argc, char *argv[])
{
  string txt = "geeksforgeeks";
    string pat = "geeks";
    vector<int> res = search(pat, txt);
    for (auto it : res)
    {
        cout << it << " ";
    }
    cout << "\n";

    return 0;
}
