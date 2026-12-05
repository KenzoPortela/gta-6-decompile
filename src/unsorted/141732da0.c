#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141732da0.h"
#include "unsorted/140007210.h"
#include "unsorted/1401175d0.h"
#include "unsorted/140450a80.h"
#include "unsorted/141732e90.h"
#include "unsorted/1419cf1b0.h"
#include "unsorted/143dfbeb0.h"
#include "unsorted/144fc2180.h"

void sub_141732da0(struct s_141732da0_0 *a1)
{
    struct s_141732da0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    struct s_141732da0_33 *v6;
    void *v7;
    uint64_t local_10;

    v1 = (struct s_141732da0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_141732da0_32 *)a1->f0x0_64;
            v3 = local_10;
        }
    }
    v6 = (struct s_141732da0_33 *)v1->f0x8_64;
    if (v6 == NULL) {
        v7 = NULL;
    } else if ((v6->f0x14_8 & 4) != 0) {
        v7 = (void *)v6->f0x28_64;
    } else {
        v7 = (void *)v6 + 40;
    }
    v8 = sub_141732e50(v3 + 8, v7);
    *(uint64_u *)a1->f0x8_64 = v8;
    return;
}

uint64_t sub_141732e50(struct s_143dfbeb0_0 *a1, void *a2)
{
    return sub_141732e60(a1, a2, 28);
}

uint64_t sub_141732e60(struct s_143dfbeb0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(20, a2,   &v1);
    return sub_141732e90(a1, (uint32_t)v1, a3, 0);
}
