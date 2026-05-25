#include <iostream>
#include<string>
using namespace std;

class Contact {
private:
	string address;
	string phoneNumber;
	string gender;
	string name;
public:
	void setAddress(const string newAddress) {
		address = newAddress;
	}
	string getAddress() {
		return address;
	}
	void setPhone(const string newPhone) {
		phoneNumber = newPhone;
	}
	string getPhone() {
		return phoneNumber;
	}
	void setGender(const string newGender) {
		gender = newGender;
	}
	string getGender() {
		return gender;
	}
	void setName(const string newName) {
		name = newName;
	}
	string getName() {
		return name;
	}
};


void showMenus() {
	cout << "\n=====通讯录=====" << endl;
	cout << "1.我的名片" << endl;
	cout << "2.增加联系人" << endl;
	cout << "3.删除联系人" << endl;
	cout << "4.查找联系人" << endl;
	cout << "5.修改联系人" << endl;
	cout << "6.显示联系人" << endl;
	cout << "7.清空所有联系人" << endl;
	cout << "0.退出通讯录" << endl;
}

void addContact(Contact& c) {
	string name, phoneNumber, gender, address;
	cout << "请输入名字:" << endl;
	getline(cin, name);
	c.setName(name);
	cout << "请输入电话:" << endl;
	getline(cin, phoneNumber);
	c.setPhone(phoneNumber);
	cout << "请输入性别:"<<endl;
	getline(cin, gender);
	c.setGender(gender);
	cout << "请输入地址:" << endl;
	getline(cin, address);
	c.setAddress(address);
	cout << "联系人添加成功！" << endl;
}

void deleteContact(Contact& c) {
	string name;
	cout << "请输入要删除联系人的姓名：" << endl;
	cin >> name;
	cin.ignore();
	bool found = false;
	if (c.getName() == name) {
		found = true;
		cout << "该联系人存在！是否删除（1-y，0-n）" << endl;
	}
}

int main() {
	Contact contact;
	int choice = 0;
	do {
		showMenus();
		cin >> choice;
		cin.ignore(); 
		switch (choice) {
		case 1:

			break;
		case 2:
			addContact(contact);
			break;
		case 3:

			break;
		case 4:

			break;
		case 5:

			break;
		case 6:

			break;
		case 7:

			break;
		case 0:

			break;
		default:
			cout << "请输入0到7中间的数字" << endl;
			break;
		}
	} while (choice != 0);



	return 0;
}
