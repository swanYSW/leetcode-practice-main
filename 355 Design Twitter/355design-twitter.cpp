typedef pair<int,int> Pair;
struct cmp {
    bool operator()(const Pair& left, const Pair& right)
    {
        return left.second > right.second;
    }
};
// take care case follower same as followee when unfollow
class Twitter {
    // key follow item
    map<int, set<int>> hash; 
    // user map to tweet {id, timestamp}
    map<int, vector<Pair>> tweets;
    int counter;
    
public:
    /** Initialize your data structure here. */
    Twitter() {
        counter = 0;
    }
    
    /** Compose a new tweet. */
    void postTweet(int userId, int tweetId) {
        tweets[userId].push_back(make_pair(tweetId, ++counter));
    }
    
    /** Retrieve the 10 most recent tweet ids in the user's news feed. Each item in the news feed must be posted by users who the user followed or by the user herself. Tweets must be ordered from most recent to least recent. */
    vector<int> getNewsFeed(int userId) {
         follow(userId, userId);
        set<int> users = hash[userId];
        vector<Pair> all;
        for(int user : users)
        {
            vector<Pair> userTweets = tweets[user];
            all.insert(all.end(), userTweets.begin(), userTweets.end());
        }
        
        return getTop10(all);
    }
    
    /** Follower follows a followee. If the operation is invalid, it should be a no-op. */
    void follow(int followerId, int followeeId) {
        hash[followerId].insert(followeeId);
    }
    
    /** Follower unfollows a followee. If the operation is invalid, it should be a no-op. */
    void unfollow(int followerId, int followeeId) {
        if(followerId == followeeId)
        {
            return ;
        }
        if(hash[followerId].count(followeeId))
        {
            hash[followerId].erase(followeeId);
        }
    }
    
    vector<int> getTop10(vector<Pair>& vec)
    {
        int n = vec.size();
        priority_queue<Pair, vector<Pair>, cmp> minHeap;
        for(int i = 0; i < min(10, n); i++)
        {
            minHeap.push(vec[i]);
        }
        
        for(int i = 10; i < n; i++)
        {
            if(!minHeap.empty() && minHeap.top().second < vec[i].second)
            {
                minHeap.pop();
                minHeap.push(vec[i]);
            }
        }
        
        vector<int> ret;
        while(!minHeap.empty())
        {
            ret.insert(ret.begin(), minHeap.top().first);
            minHeap.pop();
        }
        
        return ret;
    }
};

/**
 * Your Twitter object will be instantiated and called as such:
 * Twitter obj = new Twitter();
 * obj.postTweet(userId,tweetId);
 * vector<int> param_2 = obj.getNewsFeed(userId);
 * obj.follow(followerId,followeeId);
 * obj.unfollow(followerId,followeeId);
 */ 