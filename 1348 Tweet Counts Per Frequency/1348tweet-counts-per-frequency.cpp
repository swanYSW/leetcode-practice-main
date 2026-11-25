class TweetCounts {
public:
    map<string, map<int, int>> hash; // event -> time,count
    TweetCounts() {
        
    }
    
    int convert(int time, string freq)
    {
        if(freq == "minute")
        {
            return time / 60;
        }
        else if(freq == "hour")
        {
            return time / 60 / 60;
        }
        else if(freq == "day")
        {
            return time / 60 / 60 / 24;
        }
        
        return -1;
    }
    
    void recordTweet(string tweetName, int time) {
        hash[tweetName][time]++;
    }
    
    vector<int> getTweetCountsPerFrequency(string freq, string tweetName, int startTime, int endTime) {
        vector<int> result = vector<int>(convert(endTime - startTime, freq) + 1, 0);
        if(!hash.count(tweetName))
        {
            return result;
        }
        
        map<int,int> counters = hash[tweetName];
        auto startIter = counters.lower_bound(startTime);
        auto endIter = counters.upper_bound(endTime);
        
        for(map<int,int>::iterator iter = startIter; iter != endIter; iter++)
        {
            int time = iter->first;
            int count = iter->second;
            int idx = convert(time - startTime, freq);
            result[idx] += count;
        }
        
        return result;
    }
};

/**
 * Your TweetCounts object will be instantiated and called as such:
 * TweetCounts* obj = new TweetCounts();
 * obj->recordTweet(tweetName,time);
 * vector<int> param_2 = obj->getTweetCountsPerFrequency(freq,tweetName,startTime,endTime);
 */