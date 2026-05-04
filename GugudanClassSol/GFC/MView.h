#pragma once
#ifndef _MVIEW_H
#define _MVIEW_H

class MView : MObject
{
public :
	MDoc* m_pDoc;
public :
	MView();
	MView(MDoc* m_pDoc);
public :

	int PrintGugudan();
};

#endif