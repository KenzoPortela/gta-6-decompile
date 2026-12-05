#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142112260.h"
#include "unsorted/140006c10.h"
#include "unsorted/1401ff730.h"
#include "unsorted/140300830.h"
#include "unsorted/140468ae0.h"
#include "unsorted/1406edf20.h"
#include "unsorted/145250ed0.h"

void sub_142112260(struct s_140468ae0_0 *a1, struct s_142112260_1 *a2)
{
    struct s_142112260_32 *v1;
    float v2;

    v1 = (struct s_142112260_32 *)sub_140468ae0(a1, 0xf8de5687);
    v2 = *(float_u *)sub_145250ed0(*(uint64_u *)&g_149e482f0, a1, a2);
    if (v2 > 0.0f) {
        a2->f0xc_32 = v1->f0x4_32;
        sub_1406edf20(a2, v2, 1);
    }
    v1->f0x10_32 = 1;
    return;
}
