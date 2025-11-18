#pragma once
#include "Question.h"
class Shortanswer_Question :public Question
{
public:
	Shortanswer_Question(int ID, string title, string answer);
	void show();
	bool answer();
};

