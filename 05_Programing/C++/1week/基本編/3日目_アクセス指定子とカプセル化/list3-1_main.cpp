#include "Sample.h"
#include <iostream>

using namespace std;

int main()
{
    Sample s;
    s.a = 1;
    // s.b=2; コメントアウトを外すと、private変数にアクセスするため、ビルドエラーになる
    s.func1();
    // s.func2();　コメントアウトを外すと、private関数にアクセスするため、ビルドエラーになる
}