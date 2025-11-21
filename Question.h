#pragma once
#include<iostream>
#include<string>

using namespace std;
class Question
{
public:
	int m_ID;
	string m_title;
	string m_answer;
	bool operator<(const Question& q) const;
	virtual void show() = 0;
	virtual bool answer() = 0;
};

