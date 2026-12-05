#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a47fb0.h"
#include "unsorted/140622fe0.h"
#include "unsorted/141fbd980.h"

void sub_142a47fb0(uint64_t a1, struct class_14631a150 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14631a150;
        a2->f0x8_32 = 0x3f800000;
        a2->f0x1c_32 = 0;
        *(uint128_u *)((void *)a2 + 12) = 0;
    }
    return;
}
