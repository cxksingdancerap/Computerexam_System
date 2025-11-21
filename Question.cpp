#include "Question.h"
bool Question::operator<(const Question& q)const {
	return this->m_ID < q.m_ID;
}