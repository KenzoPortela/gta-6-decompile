#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141758dc0.h"
#include "unsorted/140086830.h"
#include "unsorted/1401175d0.h"
#include "unsorted/145162950.h"

void sub_141758dc0(void *a1)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_8;

    v1 = *(uint64_u *)*(uint64_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    local_8 = v1;
    if (v2 <= v1 && v2 + 0x1fffff >= v1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_8;
        }
    }
    sub_141758e30(v1 + 8);
    return;
}

void sub_141758e30(struct s_141758e30_0 *a1)
{
    struct s_141758e30_32 *v1, *v2;
    int32_t v3, v4;
    void *v5;
    struct s_141758e30_33 *v6;

    v1 = (struct s_141758e30_32 *)a1->f0x8_64;
    VCALL(v1, 1)(v1);
    v2 = (struct s_141758e30_32 *)a1->f0x8_64;
    v3 = v2->f0x10_32;
    v4 = v3 + 1;
    v2->f0x10_32 = v4;
    if (v4 < (int32_t)v2->f0x14_32) {
        v5 = (void *)v2->f0x38_64;
        v6 = (struct s_141758e30_33 *)sub_145165400();
        v2->f0x40_64 = *(uint16_u *)(v5 + ((int64_t)v3 << 1) + 114) * v6->f0x14_32 + v6->f0x8_64;
    }
    return;
}
