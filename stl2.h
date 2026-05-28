#pragma once
#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <map>
#include <set>

using namespace std;

class Debtor {
public:
	string fullname;
	string birthday;
	string phone;
	string email;
	string address;
	int debt;

	Debtor(string fullname, string birthday, string phone, string email, string address, int debt) {
		this->fullname = fullname;
		this->birthday = birthday;
		this->phone = phone;
		this->email = email;
		this->address = address;
		this->debt = debt;
	}
	friend ostream& operator<<(ostream& os, const Debtor& d) {
		os << d.fullname << " | " << d.birthday << " | " << d.phone << " | " << d.email << " | Debt: " << d.debt;
		return os;
	}
};

class Helper {
public:
	static int GetYear(string birthday) {
		return stoi(birthday.substr(birthday.size() - 4));
	}

	static string GetMonth(string birthday) {
		return birthday.substr(0, birthday.find(' '));
	}

	static string GetSurname(string fullname) {
		size_t lastSpace = fullname.find_last_of(' ');
		if (lastSpace != string::npos) {
			return fullname.substr(lastSpace + 1);
		}
		return fullname;
	}

	static int GetMonthNumber(string birthday) {
		string m = GetMonth(birthday);
		if (m.find("Jan") != string::npos) return 1;
		if (m.find("Feb") != string::npos) return 2;
		if (m.find("Mar") != string::npos) return 3;
		if (m.find("Apr") != string::npos) return 4;
		if (m.find("May") != string::npos) return 5;
		if (m.find("Jun") != string::npos) return 6;
		if (m.find("Jul") != string::npos) return 7;
		if (m.find("Aug") != string::npos) return 8;
		if (m.find("Sep") != string::npos) return 9;
		if (m.find("Oct") != string::npos) return 10;
		if (m.find("Nov") != string::npos) return 11;
		if (m.find("Dec") != string::npos) return 12;
		return 1;
	}
};