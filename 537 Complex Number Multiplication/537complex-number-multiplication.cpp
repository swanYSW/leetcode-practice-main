class Solution {
public:
// "1+-1i"
//string convert(int num)
//{
//	stringstream ss;
//	ss << num;
//	return ss.str();
//}
//int convert2(string str)
//{
//	int ret;
//	stringstream ss(str);
//	ss >> ret;
//	return ret;
//}
//bool isDigit(char ch)
//{
//	return ch >= '0' && ch <= '9';
//}
//void getNum(const string& str, int& num1, int& num2)
//{
//	int n = str.size();
//	int i = 0;
//	string num1Str = "";
//	while (str[i] != '+')
//	{
//		num1Str += str[i];
//		i++;
//	}
//	num1 = convert2(num1Str);
//	i++;
//	string num2Str = "";
//	while (str[i] != 'i')
//	{
//		num2Str += str[i];
//		i++;
//	}
//	num2 = convert2(num2Str);
//}
    void getNum(const string& str, int& num1, int& num2)
    {
        stringstream ss(str);
        char ch;
        ss >> num1 >> ch >> num2 >> ch;
    }
    string complexNumberMultiply(string a, string b) {
        int e, f;
        getNum(a, e, f);
        int c, d;
        getNum(b, c, d);
        int num1 = e * c - f * d;
        int num2 = f * c + e * d;
        string num1Str = to_string(num1);
        string num2Str = to_string(num2);
        return num1Str + "+" + num2Str + "i";
    }
};