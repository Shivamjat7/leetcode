class TopVotedCandidate {
public:
    map<int,int>votes,lead;

    TopVotedCandidate(vector<int>& persons, vector<int>& times) {
        int n =persons.size();
        int mx=-1;
        int p=-1;
      for(int i =0;i<n;i++)  {
        votes[persons[i]]++;
        if(votes[persons[i]]>=mx){
            mx=votes[persons[i]];
            p=persons[i];
        }
        lead[times[i]]=p;
      }
    }
    
    int q(int t) {
        auto it=lead.upper_bound(t);
        it--;
        return it->second;
    }
};

/**
 * Your TopVotedCandidate object will be instantiated and called as such:
 * TopVotedCandidate* obj = new TopVotedCandidate(persons, times);
 * int param_1 = obj->q(t);
 */