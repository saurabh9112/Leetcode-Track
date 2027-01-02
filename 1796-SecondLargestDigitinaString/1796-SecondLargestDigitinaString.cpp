// Last updated: 1/2/2027, 2:06:18 AM
1class Solution {
2public:
3    bool isDigit(char s){
4        if(s == '0' || s == '1' || s == '2' || s == '3' || s == '4' || s == '5' || s == '6' || s == '7' || s == '8' || s == '9'){
5            return true;
6        }
7        return false;
8    }
9    int secondHighest(string s) {
10        set<int,greater<int>> arr;
11        int size = s.size();
12        for(int i=0;i<size;i++){
13            if(isDigit(s[i])){
14                arr.insert(s[i] - '0');
15            }
16        }
17        if(arr.size() < 2) return -1;
18        arr.erase(arr.begin());
19        return *arr.begin();
20    }
21};