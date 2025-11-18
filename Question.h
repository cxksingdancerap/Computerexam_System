#pragma once
#include<iostream>
using namespace std;
class Question
{
public:
	int m_ID;
	string m_title;
	string m_answer;
	virtual void show() = 0;
	virtual bool answer() = 0;
};

