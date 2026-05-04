//#pragma once
//#include <stdio.h>
//class Gugudan
//{
//
//public:
//
//	int m_dan;
//
//public:
//
//	Gugudan();
//
//	Gugudan(int _dan);
//
//
//public:
//	void printDan();
//
//	void printDanReverse();
//
//
//};


#pragma once

#ifndef _GUGUDAN_H
#define _GUGUDAN_H

class Gugudan
{
private:
	int m_dan;
public:
	Gugudan();
	Gugudan(int _dan);


public:
	int GetDan();
	int SetDan(int _dan);

	int Print();

};

#endif