#include "Shortanswer_Question.h"
Shortanswer_Question::Shortanswer_Question(int ID, string title, string answer)
{
	this->m_ID = ID;
	this->m_title = title;
	this->m_answer = answer;
}
void Shortanswer_Question::show()
{
	cout << this->m_title << endl;
}
bool Shortanswer_Question::answer() { // 这里包括用户作答和答案判断
	cout << "请输入您的答案：";
	string userAnswer;
	cin >> userAnswer;
	if(userAnswer == this->m_answer) {
		return true;
	} else {
		return false;
	}
}