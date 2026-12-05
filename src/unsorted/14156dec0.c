#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14156dec0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1417ebe90.h"
#include "unsorted/141bf2130.h"

void sub_14156dec0(struct s_14156dec0_0 *a1)
{
    uint32_t v1, v4;
    void *v2, *v5;
    uint64_t v3;
    struct s_141bf2130_0 *v6;
    uint32_t local_3c;

    v1 = a1->f0x29f4_32;
    if (v1 == 0) {
        a1->f0x29f4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x29f8_64;
    v3 = 0;
    v4 = *(uint32_u *)&g_14a9516a8;
    v5 = *(ptr_u *)&g_14a9516b0;
    for (;;) {
        v6 = (struct s_141bf2130_0 *)sub_1417ebf80(v4, v5, *(uint32_u *)(v2 + v3));
        if (v6 != NULL) {
            local_3c = 0x78f8a670;
            sub_141bf2130(v6, &local_3c);
            v4 = *(uint32_u *)&g_14a9516a8;
            v5 = *(ptr_u *)&g_14a9516b0;
        }
        v3 = v3 + 16;
        if ((uint64_t)v1 << 4 == v3) break;
    }
    a1->f0x29f4_32 = 0;
    return;
}
