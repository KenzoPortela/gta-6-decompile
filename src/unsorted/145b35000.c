#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b35000.h"
#include "unsorted/140004380.h"
#include "unsorted/1406991c0.h"
#include "unsorted/140dc0ec0.h"
#include "unsorted/141902860.h"
#include "unsorted/1433a3a90.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145b35120.h"
#include "unsorted/145d54a80.h"

uint64_t sub_145b35000(void)
{
    uint64_t v1;

    sub_145b35120();
    atexit(sub_1433a3a90);
    *(uint64_u *)&g_148759d50 = 127;
    *(uint64_u *)&g_148759d48 = 0xffffffff00000000;
    *(uint32_u *)&g_148759d58 = 0;
    *(uint32_u *)&g_148759d64 = 1000;
    atexit(sub_140004380);
    atexit(sub_140004380);
    sub_145b35140();
    atexit(sub_1433a3aa0);
    sub_145b35160();
    atexit(sub_1433a3ab0);
    *(uint64_u *)&g_148759f50 = 0;
    *(v256_u *)&g_148759f30 = v256(0, 0, 0, 0);
    atexit(sub_1433a3ac0);
    *(uint32_u *)&g_148759fa0 = 0;
    *(uint32_u *)&g_148759fb8 = 0;
    *(v256_u *)&g_148759f70 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_148759fd0 = 127;
    *(uint64_u *)&g_148759fc8 = 0xffffffff00000000;
    *(uint32_u *)&g_148759fd8 = 0;
    *(uint32_u *)&g_148759fe4 = 1000;
    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_148759fe8 = (void *)sub_145d54a80;
    *(ptr_u *)&g_14abce390 = (void *)&g_148759fe8;
    *(uint64_u *)&g_148759ff0 = v1;
    return (uint64_t)&g_148759fe8;
}
