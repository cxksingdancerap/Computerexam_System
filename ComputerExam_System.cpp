#include"ComputerExam_System.h"
void ComputerExam_System::init() {
	Question* q1 = new Select_Question(1, "下列关于类和对象的描述，正确的是：\nA. 对象是类的实例 B.类是对象的实例 C.一个类只能创建一个对象 D.类和对象没有关系", 'A');
	Question* q2 = new Select_Question(1, "在C++中，用于在类外部访问类的私有（private）成员的关键字是：\nA. public B. protected C. friend D.无法访问", "D");
	Question* q3 = new Select_Question(1, "构造函数的作用是：\nA. 删除对象 B.初始化对象的数据成员 C.执行一般的计算任务 D.返回类的类型", "B");
	Question * q4 = new Filling_Question(2, "C++的三大基本特性是封装、__________和多态。", "继承");
	Question* q5 = new Filling_Question(2, "在C++中，使用__________关键字来定义类。", "class");
	Question* q6 = new Filling_Question(2, "如果一个类的成员被声明为 __________，那么它只能被该类的成员函数访问。", "private");
	Question* q7 = new Shortanswer_Question(3, "请简述什么是“封装”，并说明它的一个好处。", "封装 是将数据（属性）和操作数据的方法（函数）捆绑在一起的过程，同时对外隐藏对象的内部实现细节。好处：提高了代码的安全性和可维护性。使用者只需要知道如何使用类提供的接口，而无需关心内部如何实现，避免了外部代码对内部数据的意外修改。");
	Question* q8 = new Shortanswer_Question(3, "构造函数和析构函数在什么时候被自动调用？", "构造函数在创建对象时被自动调用，用于初始化对象的成员变量。析构函数在对象生命周期结束时被自动调用，用于释放对象占用的资源，如内存或文件句柄。");
	Question* q9 = new Shortanswer_Question(3, "public、protected 和 private 这三种访问权限有什么区别？", "public（公有）：类内、类外（通过对象）都可以访问。protected（保护）：类内和派生类（子类）中可以访问，类外不能访问。private（私有）：只能在类内部访问，类外和派生类中都不能访问。");
	Question* q10 = new Shortanswer_Question(3, "请解释什么是多态，并举一个简单的例子。", "多态是指同一操作作用于不同的对象时，可以产生不同的行为。通常通过基类指针或引用调用派生类的重写方法来实现。例子：基类Animal有一个虚函数speak()，派生类Dog和Cat分别重写了speak()方法。当通过Animal指针调用speak()时，根据实际对象类型（Dog或Cat）调用相应的方法，表现出不同的行为。");
}