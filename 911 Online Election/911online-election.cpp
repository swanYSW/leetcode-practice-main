class TopVotedCandidate {
public:
    map<int,int> personCnt;
    map<int,int> timeTop;
    TopVotedCandidate(vector<int> persons, vector<int> times) {
        int n = persons.size();
        int leadPerson = 0;
        for(int i = 0; i < n; i++)
        {
            int person = persons[i];
            personCnt[person]++;
            if(personCnt[person] >= personCnt[leadPerson])
            {
                leadPerson = person;
            }
            timeTop.insert(make_pair(times[i], leadPerson));
        }
    }
    
    int q(int t) {
        map<int,int>::iterator iter = timeTop.upper_bound(t);
        if(iter == timeTop.begin())
        {
            return -1;
        }
        iter--;
        return iter->second;
    }
};

/**
 * Your TopVotedCandidate object will be instantiated and called as such:
 * TopVotedCandidate obj = new TopVotedCandidate(persons, times);
 * int param_1 = obj.q(t);
 */