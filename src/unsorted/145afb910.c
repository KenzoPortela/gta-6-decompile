#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145afb910.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140040870.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1402ad250.h"
#include "unsorted/14112e880.h"
#include "unsorted/14139b230.h"
#include "unsorted/141a0b200.h"
#include "unsorted/1457e3fe0.h"

void sub_145afb910(void *a1)
{
    struct s_145afb910_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_10;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = local_10;
        }
    }
    local_8 = v1->f0x8_64;
    sub_145afb9a0(v3 + 8, &local_8);
    return;
}

void sub_145afb9a0(struct s_145afb9a0_0 *a1, void *a2)
{
    uint32_t v1, v3;
    int32_t v2;
    uint64_t v4;
    int64_t v5;
    void *v6;
    uint64_t local_38;

    v1 = a1->f0xc_32;
    v2 = v1 - 1;
    if (v2 < 0) {
        v3 = v1;
        if (v3 != 0) {
            return;
        }
        sub_1457e3fe0(a1); return;
    }
    v4 = ((uint64_t)(uint32_t)v2 << 2) + ((uint64_t)(uint32_t)v2 << 3);
    v5 = (uint64_t)(uint32_t)v2 + 1;
    for (;;) {
        v6 = (void *)(a1->f0x10_64 + v4);
        local_38 = *(uint64_u *)a2;
        if ((uint8_t)sub_14112e880(v6, &local_38) != 0) {
            sub_145afba40((void *)a1 + 8, a1->f0x10_64 + v4);
        }
        if (v5 > 1) {
            v4 = v4 - 12;
            v5 = v5 - 1;
        } else {
            break;
        }
    }
    v3 = a1->f0xc_32;
    if (v3 != 0) {
        return;
    }
    sub_1457e3fe0(a1); return;
}

struct s_141a0c9a0_0 *sub_145afba40(struct s_145afba40_0 *a1, struct s_141a0c9a0_0 *a2)
{
    uint64_t v1;
    void *v2, *v3;
    struct s_141a0c9a0_0 *v4, *v5;
    uint32_t v6;

    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v2 + v1 * 12;
    if ((uint64_t)a2 + 12 != (uint64_t)v3) {
        v4 = a2;
        for (;;) {
            v5 = (void *)v4 + 12;
            sub_141a0c9a0(v4, v5);
            if ((uint64_t)v4 + 24 != (uint64_t)v3) {
                v4 = v5;
            } else {
                break;
            }
        }
        v1 = a1->f0x4_32;
        v2 = (void *)a1->f0x8_64;
    }
    v6 = (uint32_t)v1 - 1;
    a1->f0x4_32 = v6;
    sub_14139b230(v2 + (uint64_t)v6 * 12);
    return a2;
}
