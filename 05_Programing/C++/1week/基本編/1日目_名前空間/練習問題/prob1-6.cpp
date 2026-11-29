#include <iostream>

using namespace std;

string a;
string b;

string s = "姓を入力：";
string t = "名を入力：";

int main()
{
    cout << s;
    cin >> a;
    cout << t;
    cin >> b;
    string r = a + b;
    string i = "名前は「" + r + "」です。";
    cout << i << endl;
    return 0;
}
