#include <iostream>

// 1. C++ 引用传递（你已经理解的）：num 是 score 的“外号”
void doubleByRef(int &num) {
    num = num * 2; 
}

// 2. C 语言指针传递：pScore 存的是 score 的“内存地址”
void doubleByPointer(int *pScore) {
    // *pScore 代表“顺着地址找到那个房间，并修改里面的值”
    *pScore = (*pScore) * 2; 
}

int main() {
    // --- 方案 1：C++ 引用传递 ---
    int score1 = 50;
    doubleByRef(score1); // 直接传变量名
    std::cout << "引用修改后 score1: " << score1 << std::endl;

    // --- 方案 2：C 语言指针传递 ---
    int score2 = 50;
    // &score2 代表“获取 score2 的内存地址”，把它传过去
    doubleByPointer(&score2); 
    std::cout << "指针修改后 score2: " << score2 << std::endl;

    return 0;
}
