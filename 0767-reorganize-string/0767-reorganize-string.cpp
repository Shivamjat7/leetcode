class Solution {
public:
    string reorganizeString(string s) {
        string ans ="";
        unordered_map<char,int>freq;
        for(char ch:s)freq[ch]++;
        priority_queue<pair<int,char>>pq;
        for(auto it:freq){
            pq.push({it.second,it.first});
        }
        while(!pq.empty()){
            auto node = pq.top();
            pq.pop();
            if(node.first<1)continue;
            
            if(pq.empty()){
                if(node.first>1)return "";
                ans+=node.second;
                break;
            }
            auto next = pq.top();
            pq.pop();
            ans+=node.second;
            ans+=next.second;
           if(node.first>1) pq.push({node.first-1,node.second});
            if(next.first>1)pq.push({next.first-1,next.second});
            
        }
        return ans;
    }
};