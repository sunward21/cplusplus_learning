#include <iostream>
#include <string>

class Sensor {
public:
    std::string name;
    Sensor(std::string name_in) : name(name_in) {}

    // 1. 父类中的虚函数 (Virtual Function)
    // 关键字 virtual 告诉编译器：“这个函数在子类中可能会有不同的实现”
    virtual void read() {
        std::cout << name << " 正在读取未知的传感器数据..." << std::endl;
    }
};

class TempSensor : public Sensor {
public:
    TempSensor(std::string name_in) : Sensor(name_in) {}

    // 2. 子类重写 (Override) 父类的虚函数
    // 关键字 override 用来让编译器检查：你是不是真的在重写父类的同名虚函数（防写错字母）
    void read() override {
        std::cout << name << " 读取温度: 25.5 ℃" << std::endl;
    }
};

class PressureSensor : public Sensor {
public:
    PressureSensor(std::string name_in) : Sensor(name_in) {}

    // 💡 你的练习任务：请在这里重写 read() 函数，打印读取的压力值（比如 101.3 kPa）

};

int main() {
    // 3. 多态的威力：用父类指针（或引用）指向子类对象
    // 在机器人和 ROS 中，我们经常需要用一个传感器列表来管理各种各样的传感器
    
    Sensor* s1 = new TempSensor("T_001");
    
    // 虽然 s1 的类型是 Sensor* (父类指针)，但因为它实际指向 TempSensor，
    // 加上我们用了 virtual 关键字，程序在运行时会自动调用 TempSensor 的 read()！
    s1->read(); 

    // 释放内存
    delete s1;

    return 0;
}
