class Solution {
public:
    // need abs when taking gcd
    int gcd(int a, int b)
    {
        if(b == 0)
        {
            return a;
        }
        
        return gcd(b, a % b);
    }
    string fractionAddition(string expression) {
        stringstream ss(expression);
        char placeholder;
        int a = 0;
        int b = 1;
        int c;
        int d;
        while(!ss.eof())
        {
            ss >> c >> placeholder >> d;
            a = a * d + b * c;
            b = b * d;
            int divisor = gcd(abs(a),abs(b));
            a /= divisor;
            b /= divisor;
        }
        
        return to_string(a) + '/' + to_string(b);
    }
};