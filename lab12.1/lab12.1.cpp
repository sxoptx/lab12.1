#include <iostream>
#include <fstream>
#include <string>
using namespace std;


void CreateBIN(char* fname)
{
	ofstream fout(fname, ios::binary); // відкрили файл для запису
	char ch;
	double x;
	do
	{
		cout << "enter number: "; cin >> x;
		fout.write((char*)&x, sizeof(x));
		cout << "continue? (y/n): "; cin >> ch;
	} while (ch == 'y' || ch == 'Y');
	cout << endl;
}

void PrintBIN(char* fname)
{
	ifstream fin(fname, ios::binary);
	double x;
	while (fin.read((char*)&x, sizeof(x))) // поки можна прочитати числo
	{
		cout << x << endl;
	}
	cout << endl;
}

void ProcessBIN1(char* fname, char* gname)
{
	ifstream f(fname, ios::binary);
	ofstream g(gname, ios::binary);
	double x;
	while (f.read((char*)&x, sizeof(x))) // поки можна прочитати число
	{
		if (x > 0)
			g.write((char*)&x, sizeof(x));
	}
}

int main()
{
	char fname[100];
	cout << "enter file name 1: "; cin >> fname;
	CreateBIN(fname);
	PrintBIN(fname);
	char gname[100];
	cout << "enter file name 2: "; cin >> gname;
	ProcessBIN1(fname, gname);
	PrintBIN(gname);
	return 0;
}