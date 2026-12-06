#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142112820.h"
#include "unsorted/140006c10.h"
#include "unsorted/1401ff730.h"
#include "unsorted/140468ae0.h"
#include "unsorted/1406edf20.h"
#include "unsorted/141e84da0.h"
#include "unsorted/145250ed0.h"

void *sub_142112820(struct s_140468ae0_0 *a1, struct s_142112820_1 *a2)
{
    void *v1;
    float v2;

    v1 = (void *)sub_145250ed0(*(uint64_u *)&g_149e483f0, a1, a2);
    v2 = *(float_u *)v1;
    if (v2 > 0.0f) {
        a2->f0xc_32 = *(uint32_u *)(sub_140468ae0(a1, 0x7570e9f7) + 4);
        return sub_1406edf20(a2, v2, 0);
    }
    return v1;
}
