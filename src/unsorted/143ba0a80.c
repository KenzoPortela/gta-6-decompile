#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ba0a80.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/14207e9e0.h"
#include "unsorted/14207ea50.h"

void sub_143ba0a80(uint64_t a1, struct class_146531850 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1465317f0;
        a2->f0x64_8 = 0;
        *(uint128_u *)((void *)a2 + 8) = 0;
        sub_1401bd1f0((void *)a2 + 104, 0, 0);
        a2->f0x78_64 = 0;
        a2->f0x88_64 = 0;
        a2->f0x90_32 = 0;
        a2->vt = (void *)&g_146531850;
    }
    return;
}
