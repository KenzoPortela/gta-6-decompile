#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144033cc0.h"
#include "unsorted/140005030.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003b530.h"
#include "unsorted/140180fe0.h"
#include "unsorted/144033d60.h"
#include "unsorted/144d9edb0.h"

void sub_144033cc0(struct s_14003b530_0 *a1, uint32_t a2, struct s_144033cc0_2 *a3)
{
    uint32_t v1, v2, v3;
    uint32_t local_18;
    uint32_t local_14;

    sub_144033d20(a1, &local_14, a2);
    v1 = local_14;
    if ((~v1 & 0x3fffff) != 0) {
        sub_144d9edb0(*(uint32_u *)&g_14ab42e90, &local_18, v1);
        v2 = a3->f0x4_32;
        if (v2 != a3->f0x0_32) {
            v3 = local_18;
            a3->f0x4_32 = v2 + 1;
            *(uint32_u *)((void *)a3 + ((uint64_t)v2 << 2) + 8) = v3;
        }
    }
    return;
}

void sub_144033d20(struct s_14003b530_0 *a1, void *a2, uint32_t a3)
{
    struct s_144033d20_32 *v1;

    *(uint32_u *)a2 = 0x3fffff;
    v1 = (struct s_144033d20_32 *)sub_14003b530(a1, a3);
    if (v1 != NULL) {
        if (v1->f0x0_64 == 0) {
            sub_144033d60(a2, v1->f0x118_64); return;
        }
        *(uint32_u *)a2 = v1->f0x10_32;
    }
    return;
}
