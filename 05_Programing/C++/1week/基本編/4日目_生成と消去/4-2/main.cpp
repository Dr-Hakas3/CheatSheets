#include "car.h"
#include <iostream>

using namespace std;

int main()
{
    CCar *pC = 0;    // ポインタは0及びNULLで初期化する
    pC = new CCar(); // インスタンス生成
    pC->supply(10);  //
    pC->move();
    pC->move();
    delete pC;
    cout << "インスタンスの消去終了" << endl;
    return 0;
}