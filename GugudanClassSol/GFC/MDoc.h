#pragma once

#ifndef _MDOC_H
#define _MDOC_H

#define MAX_GUGU_ARRAY 10

class MDoc : MDataObject
{
private:
	int m_GuGuArray[MAX_GUGU_ARRAY];
	int m_count;

public:
	MDoc();

public:

	int add(int _value);
	int add(char* _strValueEle);
	int ArrayCount();
	//int add(char* _strAll);
};


#endif