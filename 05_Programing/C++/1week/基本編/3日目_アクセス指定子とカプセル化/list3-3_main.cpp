#include <iostream>
#include <string>

using namespace std;

int main()
{
    string s;
    s = "This is a";
    s.append(" pen.");
    cout << s << endl;
    cout << "文字列の長さ：" << s.length() << endl;
    // printfで表示
    printf("char*:%s\n", s.c_str()); // このメソッドを利用すれば、stringの文字列をchar型の配列に変換することが可能
    return 0;
}