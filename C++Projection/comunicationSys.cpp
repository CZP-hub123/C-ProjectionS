#include <iostream>
#include "sysTool.h"

int main()
{
	People head;
	head.age = -999;
	head.name = "";
	head.next = NULL;
	while (true)
	{
		system("cls");
		printMenu();
		int excuteNum;
		cin >> excuteNum;
		switch (excuteNum)
		{
		case 1:addPeople(&head);
			break;
		case 2:showPe(&head);
			break;
		default:
			break;
		}

	}
	system("pause");
	return 0;
}