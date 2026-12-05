#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144975570.h"
#include "unsorted/140006000.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1401ce7c0.h"

void sub_144975570(struct s_144975570_0 *a1, uint32_t a2, uint32_t a3)
{
    uint128_t xmm0;
    struct s_144975570_32 *v1;
    void *v2, *v4, *v5;
    uint64_t v3, v6;
    uint8_t v7;

    v1 = (struct s_144975570_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x0_64;
    v3 = sub_1401cfe60(v2, v1->f0x30_32, a2, a3);
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a1->f0x0_64;
    v5 = v2 + (uint64_t)((uint32_t)((v3 - (uint64_t)v2) >> 2) * 0xaaaaaaab) * 12;
    v6 = *(uint16_u *)(v5 + 10);
    v7 = *(uint8_t *)(v5 + 8);
    if (v7 == 3) {
        *(uint64_u *)(v4 + (v6 << 2)) = 0xffffffffffffffff;
    } else if (v7 != 4) {
        *(uint128_t *)(v4 + (v6 << 2)) = v_eq32x4(xmm0, xmm0);
    } else {
        *(uint32_u *)(v4 + (v6 << 2)) = 0xffffffff;
    }
    return;
}

void sub_1449755f0(void *a1)
{
    struct s_1449755f0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_1449755f0_33 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1449755f0_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_1449755f0_33 *)local_8;
        }
    }
    sub_144975570(v3->f0x10_64, v1->f0x8_32, v1->f0x10_32);
    return;
}
