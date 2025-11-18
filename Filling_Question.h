#pragma once
#include "Question.h"
class Filling_Question : public Question
{
public:
	Filling_Question(int ID, string title, string answer);
	void show();
	bool answer();
};

