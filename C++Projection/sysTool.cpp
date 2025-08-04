#include "sysTool.h"

void printMenu()
{
	cout << "***********************************" << endl;
	cout << "********1:显示所有联系人***********" << endl;
	cout << "********2：添加联系人**************" << endl;
	cout << "********3：删除联系人**************" << endl;
	cout << "********4：查找联系人**************" << endl;
	cout << "********5：清空联系人**************" << endl;
	cout << "********6：退出系统  **************" << endl;
	cout << "***********************************" << endl;
	cout << "***********************************" << endl;
}

void addPeople(People* p)
{
	People * next = new People();
	next->name = "czp";
	next->age = 18;
	next->phoneNummber = "15722464992";
	next->next = NULL;
	p->next = next;
	cout << "添加成功" << endl;
}

void showPe(const People* p)
{
	while(p->next !=NULL)
	{ 
		p = p->next;
		cout << p->name << p->age << p->phoneNummber<<endl;
	}
	system("pause");
	

}