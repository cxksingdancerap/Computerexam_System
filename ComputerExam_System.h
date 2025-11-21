#pragma once
#include<iostream>
using namespace std;
#include"Question.h"
#include"Select_Question.h"
#include"Filling_Question.h"
#include"Shortanswer_Question.h"
#include<vector>
#define FILENAME "Exam_Questions.txt"
#include<string>
#include<fstream>
#include<algorithm>
class ComputerExam_System {
public:
	vector<Question*> m_Questions;
	int score;
	void init();
	void startExam();
	~ComputerExam_System();
};
