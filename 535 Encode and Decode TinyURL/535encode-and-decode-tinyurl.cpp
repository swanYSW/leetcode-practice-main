class Solution {
public:
    map<string,string> hash; // full, short
    map<string,string> reverse; // short, full
    string str = "abcdefghijklmnopqrstuvwxyaABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789";
    string getNewShortUrl()
    {
        string tem = "";
        int n = str.size();
        do{
            tem = "";
            for(int i = 0; i < 6; i++)
            {
                int idx = rand() % n;
                tem += str[idx];
            }
        }while(reverse.count("http://tinyurl.com/" + tem));
        return "http://tinyurl.com/" + tem;
    }
    
    // Encodes a URL to a shortened URL.
    string encode(string longUrl) {
        if(hash.count(longUrl))
        {
            return hash[longUrl];
        }
        
        string shortUrl = getNewShortUrl();
        hash.insert(make_pair(longUrl, shortUrl));
        reverse.insert(make_pair(shortUrl, longUrl));
        return shortUrl;
    }

    // Decodes a shortened URL to its original URL.
    string decode(string shortUrl) {
        if(!reverse.count(shortUrl))
        {
            return "";
        }
        
        return reverse[shortUrl];
    }
};

// Your Solution object will be instantiated and called as such:
// Solution solution;
// solution.decode(solution.encode(url));