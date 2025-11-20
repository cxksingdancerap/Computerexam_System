#include<iostream>
using namespace std;
#include"ComputerExam_System.h"
int main() {
	cout << "您好，请开始答卷" << endl;
	ComputerExam_System ces;
	ces.init();
	ces.startExam();
	cout << "考试结束，您的得分为：" << ces.score << "分" << endl;
	system("pause");
	return 0;
}