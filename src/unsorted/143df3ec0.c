#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143df3ec0.h"
#include "unsorted/140040870.h"
#include "unsorted/1401175d0.h"

uint64_t sub_143df3ec0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v5, v6;
    uint8_t v3, v7;

    v1 = *(uint64_u *)a2;
    *(uint64_u *)a2 = a3;
    v2 = *(uint64_u *)&g_14abce178;
    *(uint64_u *)a1 = v1;
    v3 = v2 <= v1;
    if (((v2 + 0x1fffff >= v1) & v3) != 1) {
        v4 = (v2 & 0xffffffffffffff00) | v3;
    } else {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)a1 - v5;
        v7 = (uint64_t)a1 < v5;
        if (((v6 > 0xffffff) | v7) != 0) {
            v4 = (v2 & 0xffffffffffffff00) | v7;
        } else {
            v4 = *(uint64_u *)&g_14abce1f8;
            *(uint8_t *)(v4 + (v6 >> 9)) = 1;
        }
    }
    return v4;
}

void sub_143df3f10(struct s_143df3f10_0 *a1)
{
    struct s_143df3f10_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_143df3f10_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x8_64;
    local_20 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143df3f10_32 *)a1->f0x0_64;
            v3 = local_20;
        }
    }
    sub_143df3ec0(&local_18, v1->f0x0_64, v3);
    *(uint64_u *)a1->f0x8_64 = local_18;
    return;
}
