#pragma once
#include "Question.h"
class Select_Question : public Question
{
public:
	Select_Question(int ID, string title, string answer);
	void show();
	bool answer();
};

