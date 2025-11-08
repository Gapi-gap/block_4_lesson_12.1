#include"array.h"

int main()
{
	setlocale(LC_ALL, "ru");
	ExtArray<int> v1({ 4, 2, 7, 3, -5, 0, -3, 1 });
	v1.checkSum();
}