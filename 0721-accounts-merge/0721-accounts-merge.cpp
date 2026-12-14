class Solution {
public:
    vector<int>parent;
    vector<int>size;
    int find(int x ){
        if(parent[x]==x)return x;
        return parent[x]=find(parent[x]);
    }
    void unite(int x ,int y){
        x = find(x);
        y = find(y);
        if(x == y)return;
        if(size[x]<size[y])swap(x,y);
        parent[y]=x;
        size[x]+=size[y];
    }
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        int n = accounts.size();
        parent.resize(n);
        size.assign(n,1);
        for(int i =0;i<n;i++)parent[i]=i;
        unordered_map<string,int>mp;
        for(int i =0;i<n;i++){
            for(int j=1;j<accounts[i].size();j++){
                auto &email =accounts[i][j];
                if(mp.find(email)==mp.end()){
                    mp[email]=i;
                }else{
                    unite(mp[email],i);
                }
            }
        }
        vector<vector<string>>emailByOwners(n);
        for(auto it:mp){
            int x= find(it.second);
            emailByOwners[x].push_back(it.first);
        }
        vector<vector<string>>answer;
        for(int i =0;i<emailByOwners.size();i++){
            if(emailByOwners[i].empty())continue;
            vector<string>ans;
            ans.push_back(accounts[i][0]);
            sort(emailByOwners[i].begin(),emailByOwners[i].end());
            ans.insert(ans.end(),emailByOwners[i].begin(),emailByOwners[i].end());
            answer.push_back(ans);
        }
        return answer;

    }
};