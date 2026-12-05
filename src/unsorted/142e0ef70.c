#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e0ef70.h"
#include "unsorted/140049600.h"

void sub_142e0ef70(struct s_142e0ef70_0 *a1)
{
    uint32_t v1, v5;
    void *v2, *v4, *v7;
    uint64_t v3;
    bool v6;

    if (a1->f0x24_8 != 1) {
        a1->f0x24_8 = 0;
        return;
    }
    v1 = a1->f0x14_32;
    if (v1 == 0) {
        a1->f0x24_8 = 0;
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = 0;
    v4 = *(ptr_u *)&g_14ab83ec0;
    do {
        v5 = *(uint32_u *)(v2 + v3);
        v6 = v5 == 0;
        v7 = (void *)(v6 ? (uint64_t)v5 : (uint64_t)v4 + v5);
        if (*(uint8_t *)(v7 + 26) == 1) {
            VCALL(v7, 4)(v7, 0);
            v4 = *(ptr_u *)&g_14ab83ec0;
            *(uint8_t *)((v6 ? (uint64_t)v5 : (uint64_t)v4 + v5) + 26) = 0;
        }
        v3 = v3 + 4;
    } while ((uint64_t)v1 << 2 != v3);
    a1->f0x24_8 = 0;
    return;
}
