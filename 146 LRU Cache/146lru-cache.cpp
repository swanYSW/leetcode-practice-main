// Combine map and list for search and order which trade space for time
typedef pair<int, int> Pair;
class LRUCache {
public:
	list<Pair> li;
	map<int, list<Pair>::iterator> hash;
	int maxLen;
	LRUCache(int capacity) {
		maxLen = capacity;
	}

	// remove iter element and append to last with new value (same key) element
	void touch(int key, int newVal)
	{
		list<Pair>::iterator iter = hash[key];
        li.erase(iter);
        li.push_back(Pair(key, newVal));
        hash[key] = --li.end();
	}

	int get(int key) {
		if (!hash.count(key))
		{
			return -1;
		}

        list<Pair>::iterator iter = hash[key];
        int val = iter->second;
        touch(key, val);
        return val;
	}

	void put(int key, int value) {
		if (hash.count(key))
		{
			touch(key, value);
            return ;
		}
        
        if(li.size() == maxLen)
        {
            Pair top = li.front();
            li.pop_front();
            int key = top.first;
            hash.erase(key);
        }
        
        li.push_back(Pair(key, value));
        hash[key] = --li.end();
	}
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache obj = new LRUCache(capacity);
 * int param_1 = obj.get(key);
 * obj.put(key,value);
 */