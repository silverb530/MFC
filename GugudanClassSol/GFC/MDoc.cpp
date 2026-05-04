#include "MObject.h"
#include "MDataObject.h"
#include "MDoc.h"


MDoc::MDoc()
{
	m_count = 0;
	for (int i = 0; i < MAX_GUGU_ARRAY; i++)
	{
		m_GuGuArray[i] = 0;
	}
}

int MDoc::add(int _value)
{
	int cnt = 0;

	if (m_count < 0 || m_count >= MAX_GUGU_ARRAY) {
		cnt = m_count;
		return cnt;

	}
	m_GuGuArray[m_count] = _value;
	m_count += 1;

	printf("m_GuGuArray[m_count]>> %d \n  m_count >> %d", m_GuGuArray[m_count-1], m_count);

	cnt = m_count;
	return cnt;
}
int MDoc::add(char* _strValueEle)
{
	int cnt = 0;
	return cnt;
}

int MDoc::ArrayCount()
{
	return m_count;
}


//int MDoc::GetArrValByIdx(int _index) {
//	if(_index < 0 || _index >= )
//}
//int MDoc::add(char* _strAll)
//{
//	int cnt = 0;
//	return cnt;
//}
