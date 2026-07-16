#include <iostream>
#include <string>

// 1. 父类（基类）：传感器 Sensor
class Sensor {
public:
    std::string name;

    // 父类构造函数
    Sensor(std::string name_in) {
        name = name_in;
        std::cout << "[父类构造] 传感器 " << name << " 已初始化" << std::endl;
    }

    void printName() {
        std::cout << "传感器名称: " << name << std::endl;
    }
};

// 2. 子类（派生类）：温度传感器 TempSensor
// - `: public Sensor` 表示公有继承自 Sensor
class TempSensor : public Sensor {
public:
    double temperature;

    // 子类构造函数
    // - 核心点：必须在初始化列表中调用父类的构造函数 `Sensor(name_in)`
    TempSensor(std::string name_in, double temp_in) : Sensor(name_in) {
        temperature = temp_in;
        std::cout << "[子类构造] 温度传感器已初始化，初始温度: " << temperature << " ℃" << std::endl;
    }

    void printTemp() {
        std::cout << "当前读取的温度: " << temperature << " ℃" << std::endl;
    }
};

class PressureSensor : public Sensor {
public:
    double pressure;

    PressureSensor(std::string name_in, double press_in) : Sensor(name_in){
        pressure = press_in;
        std::cout << "[子类构造] 压力传感器已初始化，初始压力: " << pressure << " N" << std::endl;
    }

    void printPressure() {
        std::cout << "当前读取的压力: "  << pressure << " N" << std::endl;
    }


};

int main() {
    std::cout << "--- 开始测试继承 ---" << std::endl;

    // 创建子类对象
    TempSensor t_sensor("T_001", 25.6);

    // 子类对象可以直接调用父类的方法
    t_sensor.printName(); 

    // 子类对象也可以调用自己独有的方法
    t_sensor.printTemp();

    PressureSensor p_sensor("P_001", 50);
    p_sensor.printName();
    p_sensor.printPressure();

    return 0;
}

// ==========================================
// 💡 你的练习任务：实现另一个子类：压力传感器
// ==========================================
// 任务步骤：
// 1. 定义一个新类 `PressureSensor`，让它继承自 `Sensor`。
// 2. 在子类中添加一个公有的成员变量：`double pressure;`（压力值）。
// 3. 编写构造函数，同时接收名字 `name_in` 和压力 `press_in`，并正确调用父类构造函数。
// 4. 编写一个成员函数 `printPressure()`，打印当前压力值。
// 5. 在 `main` 函数中，创建一个压力传感器对象（例如名字为 "P_001"，压力为 101.3），并调用它的 `printName()` 和 `printPressure()`。
