#include <iostream>
#include <string>

int main() {
    // 1. 定义一个 C++ 字符串变量
    std::string userName;
    int age;
    // 2. 在屏幕上输出提示信息
    std::cout << "请输入你的名字: ";
    // 3. 从键盘读取输入并保存到 userName 中
    std::cin >> userName;
    std::cout << "请输入你的年龄 :" ;
    std::cin >> age;

    // 4. 输出问候语
    std::cout << "你好，" << userName << "！你今年" << age <<"岁了，欢迎来到 C++ 的世界！" << std::endl;

    return 0;
}
