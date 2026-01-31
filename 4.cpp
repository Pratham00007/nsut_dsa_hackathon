/*

Codeforces
In English По-русски
Pratham10600 | Logout

HomeTopCatalogContestsGymProblemsetGroupsRatingEduAPICalendarHelp


RISK AND RUN R3
Contest is running
00:27:46
Contestant
Add to favourites
→ Submit?
Language:	
GNU G++23 14.2 (64 bit, msys2)
Choose file:	No file chosen

ProblemsSubmit CodeMy SubmissionsStatusStandingsCustom Invocation
A. Ashmal
time limit per test1 second
memory limit per test256 megabytes

You have an array a
 of n
 strings a1,a2,…,an
, each consisting of lowercase English letters, and an empty string s
.

In the i
-th (1≤i≤n
) step, you should do one of the following:

add ai
 to the beginning of s
, or
add ai
 to the end of s
.
For example, if before the i
-th step s=aba
 and ai=bba
, after the i
-th step, s
 will be equal to ababba
 or bbaaba
.

What's the lexicographically smallest string s
 you can reach after n
 steps?

A string a
 is lexicographically smaller than a string b
 of the same length, if and only if the following holds:

in the first position where a
 and b
 differ, the string a
 has a letter that appears earlier in the alphabet than the corresponding letter in b
.
Input
Each test contains multiple test cases. The first line contains the number of test cases t
 (1≤t≤500
). The description of the test cases follows.

The first line of each test case contains a single integer n
 (1≤n≤1000
) — size of array a
. The next line contains n
 strings a1,a2,…,an
 (1≤|ai|≤4000
), each consisting of lowercase English letters.

It is guaranteed that the sum of n
 over all test cases does not exceed 1000
, and the total length of all strings in the input (over all test cases) does not exceed 4000
.

Output
For each test case, print the lexicographically minimum string s
 you can reach after n
 steps.

Example
InputCopy
3
4
amir rima amin nima
1
codeforces
3
a ab abc
OutputCopy
aminamirrimanima
codeforces
aababc
Note
In the first test case, one possible way to construct the lexicographically minimum string s
 is as follows:

After the first step, s=amir
 regardless of whether we add it to the beginning or the end, since s
 was initially empty.
In the second step, we add a2=rima
 to the end of s
. Now s=amirrima
.
In the third step, we add a3=amin
 to the beginning of s
. Now s=aminamirrima
.
In the last step, we add a4=nima
 to the end of s
. Therefore, the final value of s
 is aminamirrimanima
.
It can be proven that this resulting string is indeed the lexicographically smallest string obtainable after all steps.



Codeforces (c) Copyright 2010-2026 Mike Mirzayanov
The only programming contests Web 2.0 platform
Server time: Jan/31/2026 15:55:04UTC+5.5 (j1).
Desktop version, switch to mobile version.
Privacy Policy | Terms and Conditions
Supported by
TON
 
ITMO University
*/

#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<string> a(n);
        for(int i = 0; i < n; i++){
            cin >> a[i];
        }
        
        deque<string> dq;
        
        for(int i = 0; i < n; i++){
            if(i == 0){
                dq.push_back(a[i]);
            } else {
                // Try adding to front
                string front_option = a[i];
                for(auto& s : dq) front_option += s;
                
                // Try adding to back
                string back_option = "";
                for(auto& s : dq) back_option += s;
                back_option += a[i];
                
                // Choose lexicographically smaller option
                if(front_option <= back_option){
                    dq.push_front(a[i]);
                } else {
                    dq.push_back(a[i]);
                }
            }
        }
        
        string result = "";
        for(auto& s : dq) result += s;
        cout << result << "\n";
    }
    
    return 0;
}


