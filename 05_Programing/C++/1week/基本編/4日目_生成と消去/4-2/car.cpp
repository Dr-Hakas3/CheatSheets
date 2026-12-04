#include "car.h"
#include <iostream>

using namespace std;

// コンストラクタ
CCar::CCar() : m_fuel(0), m_migration(0)
{
    cout << "CCarオブジェクト生成" << endl;
}
// デストラクタ
CCar::~CCar()
{
    cout << "CCarオブジェクト破棄" << endl;
}
void CCar::move()
{
    //
    if (m_fuel >= 0)
    {
        m_migration++; // 移動距離
        m_fuel--;      // 燃料消費
    }
    cout << "移動距離" << m_migration << endl;
    cout << "燃料" << m_fuel << endl;
}
// 燃料補給メソッド
void CCar::supply(int fuel)
{
    if (fuel > 0)
    {
        m_fuel += fuel; // 燃料補給
    }
    cout << "" << m_fuel << endl;
}