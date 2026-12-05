#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bfe070.h"
#include "unsorted/140001000.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1411e2ba0.h"
#include "unsorted/141fff5d0.h"
#include "unsorted/144da3550.h"
#include "unsorted/144f61f00.h"

void sub_144bfe070(uint64_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    uint32_t local_3c;
    uint8_t local_38[16];

    ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_38))->ctor(a1);
    v1 = sub_144da3550(*(uint64_u *)&local_38[8]);
    if (((uint8_t)a2 | (uint8_t)a3 | (uint8_t)a4) == 1 && (uint8_t)v1 != 0) {
        sub_144f61f00(&local_3c);
        sub_141fff5d0(((struct class_1463cdd30 *)(local_38)), a2, a3, a4, local_3c);
    }
    return;
}

void sub_144bfe0e0(void *a1)
{
    struct s_144bfe0e0_32 *v1;
    uint64_t v2, v4, v7, v8, v9;
    struct s_144bfe0e0_33 *v3;
    uint8_t v5, v6, v10;
    uint64_t local_8;

    v1 = ((struct s_144bfe0e0_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144bfe0e0_33 *)v1->f0x0_64;
    v4 = v2 + 0x1fffff;
    local_8 = (uint64_t)v3;
    v5 = v2 <= (uint64_t)v3;
    v6 = (v4 >= (uint64_t)v3) & v5;
    if (v6 != 1) {
        v7 = (v4 & 0xffffffffffffff00) | v6;
        v8 = (v2 & 0xffffffffffffff00) | v5;
    } else {
        v9 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_8 - v9;
        v10 = (uint64_t)&local_8 < v9;
        v7 = (v4 & 0xffffffffffffff00) | v10;
        if (((v8 > 0xffffff) | v10) == 0) {
            v8 = v8 >> 9;
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v8) = 1;
            v1 = ((struct s_144bfe0e0_32 *)(*(ptr_u *)a1));
            v3 = (struct s_144bfe0e0_33 *)local_8;
        }
    }
    sub_144bfe070(v3->f0x10_64, ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1->f0x8_32 != 0), (v8 & 0xffffffffffffff00) | (uint8_t)(v1->f0x10_32 != 0), (v7 & 0xffffffffffffff00) | (uint8_t)(v1->f0x18_32 != 0));
    return;
}
