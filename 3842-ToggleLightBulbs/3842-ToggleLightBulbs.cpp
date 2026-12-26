// Last updated: 12/26/2026, 6:24:28 PM
1class Solution {
2public:
3    vector<int> toggleLightBulbs(vector<int>& bulbs) {
4        int size = bulbs.size();
5        if(size == 1){
6            return {bulbs[0]};
7        }
8        sort(bulbs.begin(),bulbs.end());
9        int cnt = 1;
10        vector<int> res;
11        for(int i=0;i<size-1;i++){
12            if(bulbs[i] == bulbs[i+1]){
13                cnt++;
14            }
15            else{
16                if(cnt%2 == 1){
17                    res.push_back(bulbs[i]);
18                }
19                cnt = 1;
20            }
21        }
22        if(cnt%2 == 1){
23           res.push_back(bulbs[size-1]);
24        }
25        
26        return res;
27    }
28};