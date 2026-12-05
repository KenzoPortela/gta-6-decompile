#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141794cb0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140100770.h"
#include "unsorted/1401ea7d0.h"
#include "unsorted/141794d60.h"
#include "unsorted/141bed210.h"
#include "unsorted/144fc2ca0.h"

uint64_t sub_141794cb0(struct s_141794cb0_0 *a1, void *a2, struct s_141794d60_2 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v3, v5;
    struct class_146393b60 *v2;
    uint64_t v4, v6;
    uint32_t local_44;
    uint8_t local_40[16];

    v1 = a5;
    v2 = (struct class_146393b60 *)a1->f0x8_64;
    sub_141794d60(a1, a2, a3, (uint32_t)v2->vt->vf1__purecall(v2), v1 != 0 ? v1 : 0x7f13eb4a);
    v3 = *(uint32_u *)a2;
    v4 = sub_144fc2ca0(v3);
    if ((uint8_t)v4 == 0 && ((uint8_t)a4 & 1) != 0) {
        local_44 = v3;
        sub_141bed210((void *)a1 + 32, local_40, &local_44);
        v5 = *(uint32_u *)&local_40[12];
        v6 = v5 & 0xf;
        *(uint32_u *)((uint64_t)(v5 >> 4) * 336 + *(uint64_u *)local_40 + v6 * 20 + 24) = (uint32_t)(a4 >> 32);
        v4 = v6 * 5;
    }
    return v4;
}
