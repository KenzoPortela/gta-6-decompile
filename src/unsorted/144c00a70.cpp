#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c00a70.h"
#include "unsorted/140001000.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1411e2ba0.h"
#include "unsorted/14315e860.h"
#include "unsorted/144da3550.h"

int32_t sub_144c00a70(uint64_t a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint8_t local_28[16];

    ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_28))->ctor(a1);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_28[8]) == 0) {
        v1 = 0;
    } else {
        sub_14315e860(((struct s_140014c20_0 *)(local_28)), &local_2c, a2);
        v1 = local_2c;
    }
    return v1;
}

void sub_144c00ac0(struct s_144c00ac0_0 *a1)
{
    struct s_144c00ac0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_144c00ac0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_144c00ac0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144c00ac0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_144c00ac0_32 *)a1->f0x0_64;
            v3 = (struct s_144c00ac0_33 *)local_10;
        }
    }
    v6 = sub_144c00a70(v3->f0x10_64, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v6;
    return;
}
