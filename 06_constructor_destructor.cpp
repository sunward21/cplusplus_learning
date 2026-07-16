#include <iostream>
#include <string>

class Joint {
public:
    std::string name;
    double angle;
    int id;

    // 1. 构造函数 (Constructor)
    // - 名字必须和类名完全相同！
    // - 没有返回值类型（连 void 都不能写）
    // - 在创建对象时“自动被调用”
    Joint(std::string name_in, double angle_in, int id_in) {
        name = name_in;
        angle = angle_in;
        id = id_in;
        std::cout << "[构造函数] 关节 " << name << " 已被创建，初始角度: " << angle <<" id为 "<<id<< std::endl;
    }

    // 2. 析构函数 (Destructor)
    // - 名字是 ~类名
    // - 同样没有返回值
    // - 在对象“死亡”（生命周期结束、被销毁）时“自动被调用”
    ~Joint() {
        std::cout << "[析构函数] 关节 " << name <<"编号为"<< id << " 被销毁了！" << std::endl;
    }

    void rotate(double delta) {
        angle += delta;
        std::cout << "关节 " << name << " 旋转了 " << delta << "，当前角度: " << angle << std::endl;
    }
};

int main() {
    std::cout << "--- 1. main 函数开始运行 ---" << std::endl;

    // 使用局部代码块 {} 来限制对象的“生命周期”
    {
        std::cout << "\n--- 进入局部代码块，创建对象 ---" << std::endl;
        
        // 调用构造函数创建对象 j1
        Joint j1("joint_A", 0.0, 101);
        j1.rotate(0.5);

        std::cout << "--- 离开局部代码块前 ---" << std::endl;
    } // 👈 出了这只右大括号，j1 就会被销毁，自动调用析构函数

    std::cout << "\n--- 2. main 函数准备结束 ---" << std::endl;
    return 0;
}

// ==========================================
// 💡 你的练习任务：在类中增加一个新属性 ID
// ==========================================
// 任务步骤：
// 1. 在 Joint 类中增加一个成员变量：`int id;`
// 2. 修改构造函数 `Joint(...)`，让它能接收第 3 个参数来给 `id` 赋值。
// 3. 修改构造函数的打印输出，把 ID 也打印出来。
// 4. 在 `main` 函数里创建 `j1` 时，多传入一个 ID 参数（比如 101），然后编译运行。
