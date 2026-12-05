#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a5f380.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140007b80.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140350170.h"
#include "unsorted/1414e6290.h"
#include "unsorted/141795430.h"
#include "unsorted/141a5f530.h"
#include "unsorted/141a5f680.h"
#include "unsorted/1452247f0.h"

void sub_141a5f380(void *a1, struct s_141a5f380_1 *a2, uint32_t a3, uint128_t a4)
{
    uint64_t v1, v2;
    struct s_145224ba0_1 *v3;
    struct s_141a5f680_1 *v4;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_145224ba0_1 *)sub_140350170(((struct s_1404372d0_0 *)(local_48)));
        if (v3 != NULL) {
            v4 = (struct s_141a5f680_1 *)sub_141a5f420(v3, a3, a4);
            local_38 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_38)), v4, 188, 0.0, 0, 0, 0, 0, 0);
        }
    }
    return;
}

struct class_1466d9f80 *sub_141a5f420(struct s_145224ba0_1 *a1, int32_t a2, uint128_t a3)
{
    uint128_t xmm0;
    uint128_t v1;
    struct s_141a5f420_32 *v2;
    uint64_t v3, v4, v5, v7;
    bool v6;
    void *v8;
    struct class_1466d9f80 *v9;

    if (a2 > -1) {
        if (a2 == 0) {
            v1 = 0;
        } else {
            v1 = insert128(xmm0, as_u32((float)a2 * 0.001f), 0, 32);
        }
    } else {
        v1 = 0xbf800000;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = v2->f0x20_64;
        v6 = v3 == v5;
        v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
        if (v3 == v5) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v7 = v2->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
            v8 = (void *)v2->f0x0_64;
            if (v8 == NULL) break;
            v9 = ((struct class_1466d9f80 *)(((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v9);
            }
            ((struct class_1466d9f80 *)(v9))->ctor_2(a1, v1, 0, 0);
            *(uint32_u *)(((char *)((void *)v9)) + 388) = 0xbf800000;
            if (as_f32((uint32_t)a3) > 0.0f) {
                sub_141799710(v9, a3);
            }
            return v9;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}
