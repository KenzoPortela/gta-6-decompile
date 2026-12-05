#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144efd5a0.h"
#include "unsorted/140006000.h"
#include "unsorted/1400f9df0.h"
#include "unsorted/1401175d0.h"

void sub_144efd5a0(void *a1)
{
    struct s_144efd5a0_32 *v1;
    uint64_t v2, v4, v6, v7;
    struct s_144efd5a0_33 *v3;
    uint8_t v5;
    struct s_144efd5a0_34 *v8;
    struct s_144efd5a0_35 *v9;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144efd5a0_33 *)v1->f0x0_64;
    v4 = v2 + 0x1fffff;
    local_8 = (uint64_t)v3;
    if (v2 <= (uint64_t)v3) {
        v5 = v4 >= (uint64_t)v3;
    } else {
        v5 = 0;
    }
    if (v5 != 0) {
        v6 = *(uint64_u *)&g_14abce1e8;
        v7 = (uint64_t)&local_8 - v6;
        if (((v7 > 0xffffff) | ((uint64_t)&local_8 < v6)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
            v3 = (struct s_144efd5a0_33 *)local_8;
            v1 = *(ptr_u *)a1;
        }
    }
    v8 = (struct s_144efd5a0_34 *)v3->f0x50_64;
    v9 = (struct s_144efd5a0_35 *)v8->f0x8_64;
    sub_144efd640(v8->f0x0_64, v9->f0x0_64, v9->f0x30_32, v1->f0x8_64, v1->f0x10_32);
    return;
}

void sub_144efd640(void *a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    sub_1400f9df0(a1, a2, a3, (uint32_t)(a4 >> 32), (uint32_t)a4, a5);
    return;
}
