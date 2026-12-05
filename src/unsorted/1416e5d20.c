#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416e5d20.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140d5fa20.h"
#include "unsorted/141127fb0.h"
#include "unsorted/1416e5e30.h"
#include "unsorted/141a1b690.h"
#include "unsorted/144d1a080.h"
#include "unsorted/145282af0.h"

void sub_1416e5d20(struct s_1416e5d20_0 *a1)
{
    struct s_1416e5d20_32 *v1, *v3;
    uint8_t v2;
    uint64_t v4;
    uint32_t v5;
    void *v6, *v7;
    uint8_t local_21;

    v1 = (struct s_1416e5d20_32 *)a1->f0x58_64;
    sub_1416e5e30(v1, &local_21);
    v2 = local_21;
    v3 = (struct s_1416e5d20_32 *)a1->f0x58_64;
    v4 = *(uint32_u *)(v2 != 0 ? (uint64_t)v1 + 16 : (uint64_t)&g_149e31304);
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) > 9) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(v3);
        } else {
            sub_145282af0(v3);
        }
    }
    a1->f0x58_64 = a1->f0x58_64 - 32;
    if (v2 == 0) {
        return;
    }
    v6 = (void *)v3 - 32;
    v7 = *(ptr_u *)((void *)v3 - 16);
    if ((*(uint32_u *)v6 & 0x1f) == 11) {
        sub_144d1a7f0(v7, v6, v4); return;
    }
    VCALL(v7, 22)(v7, v6, v4); return;
}
