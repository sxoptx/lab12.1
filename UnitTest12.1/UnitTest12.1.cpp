#include "pch.h"
#include "CppUnitTest.h"
#include "../lab12.1/lab12.1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest12_1
{
	TEST_CLASS(UnitTest12_1)
	{
	public:

		
		TEST_METHOD(TestProcessBIN1)
		{
			char fname[] = "test_f.bin";
			char gname[] = "test_g.bin";

			ofstream fout(fname, ios::binary);
			double a = -1.5, b = 2.5;
			fout.write((char*)&a, sizeof(a));
			fout.write((char*)&b, sizeof(b));
			fout.close();

			ProcessBIN1(fname, gname);

			ifstream fin(gname, ios::binary);
			double x = 0;
			fin.read((char*)&x, sizeof(x));
			Assert::AreEqual(2.5, x);
			Assert::IsFalse(fin.read((char*)&x, sizeof(x)).good());
			fin.close();

			remove(fname);
			remove(gname);
		}
		TEST_METHOD(TestProcessBIN1Empty)
		{
			char fname[] = "test_f2.bin";
			char gname[] = "test_g2.bin";

			ofstream fout(fname, ios::binary);
			double a = -3, b = 0;
			fout.write((char*)&a, sizeof(a));
			fout.write((char*)&b, sizeof(b));
			fout.close();

			ProcessBIN1(fname, gname);

			ifstream fin(gname, ios::binary);
			double x = 0;
			Assert::IsFalse(fin.read((char*)&x, sizeof(x)).good());
			fin.close();

			remove(fname);
			remove(gname);
		}
	};
}