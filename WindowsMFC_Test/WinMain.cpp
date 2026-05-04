#include <Windows.h>
#include "CWinMain.h"

LRESULT CALLBACK MyWindowProc(HWND hwnd, UINT uMsg, WPARAM wParam, LPARAM lParam);



int WinMain(HINSTANCE _hInstance, HINSTANCE _hPrevInstance, LPSTR _lpCmdLine, int _nShowCmd)
{
	CWinMain myWin;
	return myWin.InitWindows(_hInstance, _hPrevInstance, _lpCmdLine, _nShowCmd);
}



LRESULT CALLBACK MyWindowProc(HWND hwnd, UINT uMsg, WPARAM wParam, LPARAM lParam) {
	switch (uMsg) {
	case WM_CREATE: {
		CreateWindow(
			L"EDIT", L"일인자 화장실 가다!~",
			WS_CHILD | WS_VISIBLE | WS_BORDER | ES_MULTILINE,
			50, 50, 400, 400,
			hwnd, (HMENU)1, NULL, NULL);
		break;
	}
	case WM_DESTROY:
		PostQuitMessage(0);
		return 0;
	case WM_PAINT: {
		PAINTSTRUCT ps;
		HDC hdc = BeginPaint(hwnd, &ps);
		FillRect(hdc, &ps.rcPaint, (HBRUSH)(COLOR_WINDOW + 1));
		EndPaint(hwnd, &ps);
		return 0;
	}
	}
	return DefWindowProc(hwnd, uMsg, wParam, lParam);
}