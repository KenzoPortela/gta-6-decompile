#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419eec30.h"
#include "unsorted/140001000.h"
#include "unsorted/1412d8ae0.h"
#include "unsorted/1419eecd0.h"
#include "unsorted/145802b40.h"

void sub_1419eec30(struct s_1419eec30_0 *a1, uint64_t a2)
{
    uint16_t v1;
    void *v2;
    uint32_t v3, v5;
    struct s_1419eec30_32 *v4;
    uint64_t v6;

    v1 = a1->f0x18_16;
    v2 = (void *)a1->f0x10_64;
    if ((uint32_t)sub_1419eecd0(v2, v1, a2) != -1) {
        return;
    }
    if (a2 == 0) {
        v3 = 0x1ffff;
    } else {
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = (uint32_t)((a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    if (v1 == a1->f0x1a_16) {
        sub_145802b40((void *)a1 + 16, (uint64_t)v1 + 16, v1);
        v6 = a1->f0x18_16;
        v2 = (void *)a1->f0x10_64;
    } else {
        v6 = v1;
    }
    a1->f0x18_16 = v6 + 1;
    *(uint32_u *)(v2 + ((uint64_t)(uint16_t)v6 << 2)) = v3;
    return;
}
