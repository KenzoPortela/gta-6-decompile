#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458e92d0.h"
#include "unsorted/140004b40.h"
#include "unsorted/141653800.h"
#include "unsorted/141653980.h"
#include "unsorted/1419ecd00.h"
#include "unsorted/141ad0ef0.h"
#include "unsorted/141d68640.h"
#include "unsorted/1420b7010.h"
#include "unsorted/1421591b3.h"
#include "unsorted/1441e5710.h"
#include "unsorted/144d9dab0.h"

void sub_1458e92d0(void)
{
    sub_1458e92f0();
    sub_1458e9300();
    *(uint8_t *)&g_149a62010 = 1;
    return;
}

int32_t sub_1458e92f0(void)
{
    *(ptr_u *)&g_146f11560 = (void *)sub_1420b7010;
    return 0;
}

void sub_1458e9300(void)
{
    sub_140004b40(&g_149a61fa0);
    if (*(uint64_u *)&g_146cb4900 == -1) {
        *(uint64_u *)&g_149a62038 = sub_1419ecd00();
        *(uint8_t *)&g_149a62040 = 0;
        *(uint64_u *)&g_146cb4900 = sub_141ad0ef0(sub_1441ec190, 0, 0xa000, 0, 0xffffffff, 0xc2236321, 0);
    }
    sub_144d9dab0(&g_149a61fa0); return;
}
