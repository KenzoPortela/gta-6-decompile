#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142112820.h"
#include "unsorted/140006c10.h"
#include "unsorted/1401ff730.h"
#include "unsorted/140468ae0.h"
#include "unsorted/1406edf20.h"
#include "unsorted/141e84da0.h"
#include "unsorted/145250ed0.h"

void sub_142112820(struct s_140468ae0_0 *a1, struct s_142112820_1 *a2)
{
    float v1;

    v1 = *(float_u *)sub_145250ed0(*(uint64_u *)&g_149e483f0, a1, a2);
    if (v1 > 0.0f) {
        a2->f0xc_32 = *(uint32_u *)(sub_140468ae0(a1, 0x7570e9f7) + 4);
        sub_1406edf20(a2, v1, 0); return;
    }
    return;
}
