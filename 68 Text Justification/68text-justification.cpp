class Solution {
public:
    string generateSpace(int n)
    {
        if(n <= 0)
        {
            return "";
        }

        return string(n, ' ');
    }

    int countWordLength(vector<string>& words, int start, int end)
    {
        int total = 0;
        for(int i = start; i <= end; i++)
        {
            total += (int)words[i].size();
        }

        return total;
    }
    string justify(vector<string>& words, int maxWidth, int start, int end)
    {
        if(start == end)
        {
            return words[start] + generateSpace(maxWidth - (int)words[start].size());
        }

        bool isLastLine = end == (int)words.size() - 1;
        string result = "";
        int numSpace = end - start;
        int totalSpace = maxWidth - countWordLength(words, start, end);
        string gapSpace = isLastLine ? " " : generateSpace(totalSpace / numSpace);
        int remain = isLastLine ? 0 : totalSpace % numSpace;
        for(int i = start; i < end; i++)
        {
            string remainSpace = remain-- > 0 ? " " : "";
            result += words[i] + gapSpace + remainSpace;
        }

        result += words[end];
        result += generateSpace(maxWidth - (int)result.size());
        return result;
    }

    int findEndIndex(vector<string>& words, int maxWidth, int start)
    {
        int len = words.size();
        int totalCharCount = words[start].size();
        int end = start + 1;
        while(end < len && totalCharCount + (int)words[end].size() + 1 <= maxWidth)
        {
            totalCharCount += words[end].size() + 1;
            end++;
        }

        return end - 1;
    }

    vector<string> fullJustify(vector<string>& words, int maxWidth)
    {
        vector<string> result;
        int start = 0;
        int len = words.size();
        while(start < len)
        {
            int end = findEndIndex(words, maxWidth, start);
            // word length is bigger than max allowed
            if(start == end && (int)words[start].size() > maxWidth)
            {
                string leftHalf = words[start].substr(0, maxWidth) + "-";
                result.push_back(leftHalf);
                string rightHalf = words[start].substr(maxWidth);
                words[start] = rightHalf;
            }
            else
            {
                result.push_back(justify(words, maxWidth, start, end));
                start = end + 1;
            }

        }

        return result;
    }
};