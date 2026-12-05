#include "fd_prelude.h"

__declspec(dllimport) void SetEvent(void);
__declspec(dllimport) void GetThreadPriority(void);
__declspec(dllimport) void GetLocalTime(void);
__declspec(dllimport) void atan2f(void);
__declspec(dllimport) void Sleep(void);
__declspec(dllimport) void _stricmp(void);
__declspec(dllimport) void GetCurrentThreadId(void);
__declspec(dllimport) void CloseHandle(void);
__declspec(dllimport) void GetTickCount64(void);
__declspec(dllimport) void SetThreadPriority(void);
__declspec(dllimport) void select(void);
__declspec(dllimport) void strtok_s(void);
__declspec(dllimport) void GetCurrentProcessId(void);
__declspec(dllimport) void _mkgmtime64(void);
__declspec(dllimport) void ResumeThread(void);
__declspec(dllimport) void SuspendThread(void);
__declspec(dllimport) void DefWindowProcA(void);
__declspec(dllimport) void GetSystemTime(void);
__declspec(dllimport) void WSAGetLastError(void);
__declspec(dllimport) void wcslen(void);
__declspec(dllimport) void malloc(void);
__declspec(dllimport) void free(void);
__declspec(dllimport) void LocalFree(void);

void sub_140005930(void)
{
    SetEvent();
}

void sub_14044aad0(void)
{
    GetThreadPriority();
}

void sub_140787830(void)
{
    GetLocalTime();
}

void sub_1408fd3c0(void)
{
    atan2f();
}

void sub_14092eca0(void)
{
    Sleep();
}

void sub_140b83820(void)
{
    _stricmp();
}

void sub_1410d65a0(void)
{
    GetCurrentThreadId();
}

void sub_141534710(void)
{
    CloseHandle();
}

void sub_141726330(void)
{
    GetTickCount64();
}

void sub_1418be670(void)
{
    SetThreadPriority();
}

void sub_141919bc0(void)
{
    select();
}

void sub_1419f59e0(void)
{
    strtok_s();
}

void sub_142214030(void)
{
    GetCurrentProcessId();
}

void sub_1422162f0(void)
{
    _mkgmtime64();
}

void sub_142218780(void)
{
    ResumeThread();
}

void sub_1422187a0(void)
{
    SuspendThread();
}

void sub_14247a660(void)
{
    DefWindowProcA();
}

void sub_1428cb0c0(void)
{
    GetSystemTime();
}

void sub_1441de530(void)
{
    WSAGetLastError();
}

void sub_1445d8980(void)
{
    wcslen();
}

void sub_145613690(void)
{
    malloc();
}

void sub_1456136a0(void)
{
    free();
}

void sub_1456346b4(void)
{
    LocalFree();
}

void sub_145647640(void)
{
    _stricmp();
}
