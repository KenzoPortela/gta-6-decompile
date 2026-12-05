#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144289940.h"
#include "unsorted/1407d8de0.h"
#include "unsorted/1442898d0.h"
#include "unsorted/1453d8400.h"

void sub_144289940(uint64_t a1, struct class_1465c3760 *a2)
{
    if (a2 != NULL) {
        sub_1453d8400((void *)a2 + 16);
        a2->f0x60_32 = 0;
        *(uint128_u *)((void *)a2 + 104) = 0;
        a2->f0x78_32 = 1;
        a2->vt = (void *)&g_1465c3760;
        a2->f0x94_32 = 0;
        a2->f0x90_16 = 0;
        *(uint128_t *)((void *)a2 + 128) = 0;
    }
    return;
}
