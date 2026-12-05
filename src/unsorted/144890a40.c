#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144890a40.h"
#include "unsorted/1400548c0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140e28840.h"
#include "unsorted/1411ae720.h"
#include "unsorted/1413c0e00.h"
#include "unsorted/1413ef620.h"
#include "unsorted/142085500.h"
#include "unsorted/14314a310.h"
#include "unsorted/143169800.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145220e00.h"

int32_t sub_144890a40(struct s_144890a40_0 *a1, struct s_144890a40_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v8, v9;
    struct s_144890a40_32 *v6;
    struct s_144890a40_34 *v7;
    uint64_t local_160;
    uint32_t local_154;
    uint8_t local_150[40];
    uint8_t local_128[248];

    if (!((a1->f0x258_64 != 0) ^ (a2->f0x8_64 != 0))) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = a1->f0x268_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)a1 + 535) & 0xfffffffffffffff0);
    }
    v3 = a2->f0x0_64;
    if (v3 == 0) {
        v4 = a2->f0x8_64;
        if (v4 == 0) {
            *(uint128_u *)&a1->f0x258_64 = 0;
            a1->f0x268_64 = 0;
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        *(uint64_u *)(((uint64_t)a1 + 535) & 0xfffffffffffffff0) = v4;
        a1->f0x258_64 = (uint64_t)sub_143169800;
        a1->f0x260_64 = (uint64_t)sub_145220e00;
        a1->f0x268_64 = 0;
    } else {
        ((fn_t)a2->f0x10_64)(((uint64_t)a1 + 535) & 0xfffffffffffffff0, v3);
        v5 = a2->f0x8_64;
        a1->f0x258_64 = v5;
        a1->f0x260_64 = a2->f0x10_64;
        a1->f0x268_64 = a2->f0x18_64;
        if (v5 == 0) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
    sub_14314a670(local_150, a1->f0x48_64, 0);
    sub_140e2e790(*(uint64_u *)local_150, *(uint64_u *)&local_150[8], &local_160);
    v1 = 0;
    while (local_160 != 0) {
        sub_140e2e790(*(uint64_u *)local_150, *(uint64_u *)&local_150[8], &local_160);
        v6 = (struct s_144890a40_32 *)local_160;
        sub_1403805c0((void *)v6 + 80, &local_154);
        if (local_154 != a1->f0x84_32) goto continue_b16;
        v7 = *(ptr_u *)(v6->f0x8_64 + 208);
        if (v7 == NULL) goto continue_b16;
        if (v7->f0x10_8 != 1 || v6->f0x1c0_64 == 0) goto continue_b16;
        v8 = sub_142085500((void *)v6 + 152);
        v1 = (v1 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v8 != 0) {
            sub_140241800(v6);
        }
    continue_b16:
        sub_1413c0e00(local_150);
        sub_140e2e790(*(uint64_u *)local_150, *(uint64_u *)&local_150[8], &local_160);
    }
    *(uint32_u *)&local_150[28] = 0;
    v9 = *(uint64_u *)&local_150[32];
    if ((uint64_t)local_128 == v9 || v9 == 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    sub_144d9c130(v9);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
