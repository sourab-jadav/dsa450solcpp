#include <iostream>


using namespace std;


// Input: s = "az#2 bcd#27"

// Output: "yx abc"

// Explanation:

//     The token "az#2" has a key of 2, so its letters are shifted backward by two positions, becoming "yx".
//     The token "bcd#27" has a key of 27, which is equivalent to shifting backward by one position. Its letters become "abc".
//     Thus, the decrypted message is "yx abc".


class Solution {
public:
    string decryptMessage(string s) {

        int n = s.length();
        // instead of traversing from the end
        // finding the key first
        // doing key%26
        // and shifting the char
        // this adds the overhead of reversing

        // instead we traverse from the beginning
        // we will get the value and key in the right format
        string cs = "";
        string cn = "";
        string finalstr = "";
        for (int i = 0; i < n; i++) {
            string str = "";
            // if s[i] is >= 'a' and <='z'
            if (s[i] <= 'z' && s[i] >= 'a') {
                cs += s[i];
            } else if (s[i] >= '0' && s[i] <= '9') {
                cn += s[i];
            }
            if (s[i] == ' ' || i == n - 1) {
                // means you have the cn and cs
                int shift = stoi(cn);
                shift = shift % 26;
                str = "";
                for (auto x : cs) {
                    char c;
                    // if (x == 'a') { // this is a bug what if shift=0
                    if(shift==0){
                        c=x;
                    }else if(x=='a'){
                        c = ('z' - (shift - 1));
                    } else if (x - shift >= 'a') {
                        c = (x - shift);
                    } else {
                        int val = x - 'a';
                        c = ('z' - (shift - val - 1));
                    }
                    str += c;
                }
                // cs="";
                // cn="";
                // if (i == n - 1) {
                //     finalstr += str;
                // } else {
                //     // finalstr = finalstr + str + " ";
                //     // the above line is leading to time limit exceeded because the above line creates a brand new temporary string and copies all of finalstr from scratch using += only appends
                // }
                finalstr+=str;
                if(s[i]==' '){
                    finalstr+=" ";
                }
                cs.clear();
                cn.clear();
            }
        }

        return finalstr;
    }
};


int main(int argc, char *argv[])
{


    return 0;
}
