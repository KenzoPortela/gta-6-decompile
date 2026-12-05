#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f10640.h"
#include "unsorted/1409382a0.h"
#include "unsorted/1457a8eb0.h"

void sub_145f10640(uint64_t a1, struct class_146614630 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146614630;
        *(uint128_u *)((void *)a2 + 24) = 0;
    }
    return;
}
