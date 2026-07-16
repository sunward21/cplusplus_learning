#include <iostream>

// 这是一个使用“引用”来交换两个整数的函数
void swap(int &x, int &y) {
    int temp = x;
    x = y;
    y = temp;
}

void doubleValue(int &num) {
    num = num*2;
}

int main() {
    int a = 5;
    int b = 10;
    int score = 50;
    std::cout << "交换前: a = " << a << ", b = " << b << std::endl;
    std::cout << "交换前: score "<< score << std::endl;
    // 调用 swap 函数
    swap(a, b);
    doubleValue(score);
    std::cout << "交换后: a = " << a << ", b = " << b << std::endl;
    std::cout << "翻倍后: score = " << score  << std::endl;
    return 0;
}
