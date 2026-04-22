// KeyChecker.cpp
// Author: katahiromz
// License: MIT
#include <windows.h>
#include "winxx.h"
#define MSGDUMP_PRINTF printf
#include "msgdump.h"
#include "vk.h"

BOOL OnInitDialog(HWND hwnd, HWND hwndFocus, LPARAM lParam)
{
    return TRUE;
}

void OnCommand(HWND hwnd, int id, HWND hwndCtl, UINT codeNotify)
{
    switch (id)
    {
    case IDOK:
    case IDCANCEL:
        EndDialog(hwnd, id);
        break;
    }
}

void OnKey(HWND hwnd, UINT vk, BOOL fDown, int cRepeat, UINT flags)
{
    if (fDown)
        printf("WM_KEYDOWN vk: %s (0x%X)\n", get_vk_name(vk), vk);
}

void OnSysKey(HWND hwnd, UINT vk, BOOL fDown, int cRepeat, UINT flags)
{
    if (fDown)
        printf("WM_SYSKEYDOWN vk: %s (0x%X)\n", get_vk_name(vk), vk);
}

void OnChar(HWND hwnd, TCHAR ch, int cRepeat)
{
    if (cRepeat == 1)
        printf("WM_CHAR ch: %c (0x%X)\n", ch, ch);
}

INT_PTR CALLBACK
DialogProc(HWND hwnd, UINT uMsg, WPARAM wParam, LPARAM lParam)
{
    MD_msgresult(hwnd, uMsg, wParam, lParam, 0);
    switch (uMsg)
    {
        HANDLE_MSG(hwnd, WM_INITDIALOG, OnInitDialog);
        HANDLE_MSG(hwnd, WM_COMMAND, OnCommand);
        HANDLE_MSG(hwnd, WM_CHAR, OnChar);
        HANDLE_MSG(hwnd, WM_KEYDOWN, OnKey);
        HANDLE_MSG(hwnd, WM_KEYUP, OnKey);
        HANDLE_MSG(hwnd, WM_SYSKEYDOWN, OnSysKey);
        HANDLE_MSG(hwnd, WM_SYSKEYUP, OnSysKey);
    }
    return 0;
}

INT WINAPI
WinMain(HINSTANCE   hInstance,
        HINSTANCE   hPrevInstance,
        LPSTR       lpCmdLine,
        INT         nCmdShow)
{
    InitCommonControls();
    DialogBox(hInstance, MAKEINTRESOURCE(1), NULL, DialogProc);
    return 0;
}
