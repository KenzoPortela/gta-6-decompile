#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14574ab20.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140071ee0.h"
#include "unsorted/141667c00.h"
#include "unsorted/144d9a260.h"

void sub_14574ab20(struct s_14574ab20_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t local_18;

    local_18 = (uint64_t)a2;
    v1 = a1->f0xc_32 + 1;
    if (a1->f0x8_32 < v1) {
        sub_14574ab80((void *)a1 + 8, v1);
    }
    sub_14574abe0((void *)a1 + 8, &local_18);
    a1->f0x18_32 = *(uint32_u *)&g_14abbef40;
    *(v256_u *)((void *)a1 + 28) = *(v256_u *)&g_14ab5cdc0;
    return;
}

void sub_14574ab80(struct s_14574ab80_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(4, (uint64_t)a2 << 2);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, a1->f0x8_64, (uint64_t)v2 << 2);
    }
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_14574abe0(struct s_14574abe0_0 *a1, void *a2)
{
    uint32_t v1, v6, v8;
    uint64_t v2, v4;
    void *v3, *v5;
    struct s_14574abe0_32 *v7;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        sub_14574ab80(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint64_u *)a2;
    v5 = v3 + ((uint64_t)(uint32_t)v2 << 2);
    *(uint32_u *)v5 = 0x1ffff;
    if (v4 == 0) {
        v6 = 0x1ffff;
    } else {
        v7 = *(ptr_u *)&g_14abbe8c8;
        v8 = (uint32_t)((v4 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    }
    *(uint32_u *)v5 = v6;
    return;
}
