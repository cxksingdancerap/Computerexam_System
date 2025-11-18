#include "Filling_Question.h"
Filling_Question::Filling_Question(int ID, string title, string answer)
{
	this->m_ID = ID;
	this->m_title = title;
	this->m_answer = answer;
}
void Filling_Question::show()
{
	cout << this->m_title << endl;
}
bool Filling_Question::answer() { // 这里包括用户作答和答案判断
	cout << "请输入您的答案：";
	string userAnswer;
	cin >> userAnswer;
	if(userAnswer == this->m_answer) {
		return true;
	} else {
		return false;
	}
}