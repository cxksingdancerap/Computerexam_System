#pragma once
#include<iostream>
using namespace std;
#include"Question.h"
#include"Select_Question.h"
#include"Filling_Question.h"
#include"Shortanswer_Question.h"
#include<vector>
class ComputerExam_System {
public:
	vector<Question*> m_Questions;
	void init();
	~ComputerExam_System();
};
