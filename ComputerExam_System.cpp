#include"ComputerExam_System.h"

void ComputerExam_System::init() {
    this->score = 0;
    ifstream ifs;
    ifs.open(FILENAME, ios::in);
    if (!ifs.is_open()) {
        cout << "文件打开失败，请检查" << FILENAME << "是否存在" << endl;
        return;
    }
    string line;
    while (std::getline(ifs, line)) {
        if (line.empty()) continue; // 跳过空行

        // 1. 解析ID（第一个空格前的内容）
        size_t firstSpace = line.find(' ');
        if (firstSpace == string::npos) continue;

        int ID = stoi(line.substr(0, firstSpace));

        // 2. 找到答案（最后一个空格后的内容）
        size_t lastSpace = line.rfind(' ');
        if (lastSpace == firstSpace) continue; // 没有答案

        string title = line.substr(firstSpace + 1, lastSpace - firstSpace - 1);
        // 在得到title后
        size_t pos = 0;
        while ((pos = title.find("\\n", pos)) != string::npos) {
            title.replace(pos, 2, "\n");
            pos++;
        }
        string answer = line.substr(lastSpace + 1);

        // 3. 创建题目对象
        Question* q = NULL;
        if (ID == 1) q = new Select_Question(ID, title, answer);
        else if (ID == 2) q = new Filling_Question(ID, title, answer);
        else if (ID == 3) q = new Shortanswer_Question(ID, title, answer);
        else {
            cout << "警告：无效的题型ID " << ID << endl;
            continue;
        }

        this->m_Questions.push_back(q);
    }

    ifs.close();
    cout << "成功加载 " << m_Questions.size() << " 道题目" << endl;
}
void ComputerExam_System::startExam() {
	for(vector<Question*>::iterator it = this->m_Questions.begin(); it != this->m_Questions.end(); it++) {
		(*it)->show();
		bool ret = (*it)->answer();
		if(ret) {
			this->score += 10;
		} 
	}
}
ComputerExam_System::~ComputerExam_System() {
	for (vector<Question*>::iterator it = this->m_Questions.begin(); it != this->m_Questions.end(); it++) {
		if (*it) {
			delete (*it);
			*it = NULL;
		}
	}
	this->m_Questions.clear();
}