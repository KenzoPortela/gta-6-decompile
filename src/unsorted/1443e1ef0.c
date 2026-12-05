#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443e1ef0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14010e990.h"
#include "unsorted/140372fb0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1408bd0c0.h"
#include "unsorted/140947d60.h"
#include "unsorted/140bbf880.h"
#include "unsorted/140f1c7d0.h"
#include "unsorted/141c74370.h"
#include "unsorted/142449ce0.h"
#include "unsorted/14244c0c0.h"

uint64_t sub_1443e1ef0(struct s_140947d60_1 *a1, uint64_t a2, void *a3, uint128_t a4)
{
    uint64_t rax;
    uint8_t v1;
    struct s_1443e1ef0_32 *v2;
    uint64_t v3, v4;
    struct s_1443e1ef0_34 *v5;
    struct s_1443e1ef0_36 *v6, *v8;
    uint16_t v7;

    v1 = a1 != NULL;
    if ((((uint32_t)a2 != 0) & v1) != 1) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = (struct s_1443e1ef0_32 *)sub_140f1c7d0(&g_14a98d8e0, 0);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    sub_140947d60(v2, a1, 1);
    *(uint128_t *)v2 = *(uint128_t *)a3;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(a2 >> 16)) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)v3;
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = *(ptr_u *)(v5->f0x8_64 + 32);
            if (v6 == NULL) {
                v4 = 0;
            } else if ((((uint16_t)(a2 >> 32) == 0xfffe) | (v6->f0x10_8 != 6)) != 0) {
                v4 = VCALL(v6, 9)(v6, 0);
            } else {
                v7 = (uint16_t)sub_1403dc2f0(v5, a2 >> 32);
                if (v7 == 0xffff) {
                    v4 = 0;
                } else if (v7 >= v6->f0x9a_16) {
                    v4 = 0;
                } else {
                    v8 = *(ptr_u *)(v6->f0x70_64 + ((uint64_t)v7 << 3));
                    if (v8 == NULL) {
                        v4 = 0;
                    } else {
                        v4 = VCALL(v8, 9)(v8, 0);
                    }
                }
            }
        }
    }
    sub_14244c0c0(v2, v4, 0);
    sub_141c74370(v2, a2);
    v2->f0x15c_32 = (v2->f0x15c_32 & 0xfffffffa) + 1;
    sub_142449ce0(v2, 3);
    ((float (*)(FD_ANYARGS))sub_140bbf880)(v2, a4, 0.0, 0.0, 0, 0x3f800000, 0,   &v2);
    return (uint64_t)v2;
}
