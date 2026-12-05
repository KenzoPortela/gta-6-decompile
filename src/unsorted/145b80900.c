#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b80900.h"
#include "unsorted/1402e3f20.h"
#include "unsorted/1406c4600.h"
#include "unsorted/141cfb6b0.h"
#include "unsorted/1421b6620.h"
#include "unsorted/1421b67d0.h"
#include "unsorted/1422749d0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145b809c0.h"

int32_t sub_145b80900(void)
{
    *(uint128_u *)&g_14abcd860 = 0;
    *(uint64_u *)&g_14abcd870 = 0;
    *(ptr_u *)&g_14abcd858 = (void *)&g_14abcd858;
    *(ptr_u *)&g_14abcd890 = (void *)&g_14abcd858;
    *(uint8_t *)&g_14abcd898 = 0;
    *(uint128_u *)&g_14abcd878 = 0;
    *(uint32_u *)&g_14abcd888 = 0;
    *(uint64_u *)&g_14abcd8b0 = 127;
    *(uint64_u *)&g_14abcd8a8 = 0xffffffff00000000;
    *(uint32_u *)&g_14abcd8b8 = 0;
    *(uint32_u *)&g_14abcd8c4 = 1000;
    *(uint64_u *)&g_14abcd8c8 = 0;
    *(uint32_u *)&g_14abcd8d0 = 0;
    *(uint64_u *)&g_14abcd8e0 = 127;
    *(uint64_u *)&g_14abcd8d8 = 0xffffffff00000000;
    *(uint32_u *)&g_14abcd8e8 = 0;
    *(uint32_u *)&g_14abcd8f4 = 1000;
    return 0;
}

void sub_145b809a0(void)
{
    sub_145b809c0();
    atexit(sub_1421b6620); return;
}
