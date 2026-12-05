#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14552d2c0.h"
#include "unsorted/140003340.h"
#include "unsorted/140049600.h"
#include "unsorted/140086fd0.h"
#include "unsorted/140096e60.h"
#include "unsorted/1401bcbd0.h"
#include "unsorted/1401bcc70.h"
#include "unsorted/141589d40.h"
#include "unsorted/14172a290.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144e98ba0.h"
#include "unsorted/144fe37f0.h"

uint64_t sub_14552d2c0(struct s_14552d2c0_0 *a1)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;
    struct s_14552d2c0_32 *v3;
    void *v4, *v12, *v16, *v23, *v25;
    uint32_t v5, v7, v8, v9, v10, v11, v14, v15, v18, v19, v20, v21, v22;
    struct s_14552d2c0_34 *v6;
    uint128_t v13, v17;
    struct s_14552d2c0_37 *v24;

    a1->f0x668_8 = a1->f0x668_8 & 0x3f;
    v1 = ~a1->f0x7e8_8;
    if ((v1 & 3) == 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    v3 = *(ptr_u *)(v2 + 56);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    if (v3->f0x10_32 == 0) {
        return (uint64_t)v3;
    }
    v4 = (void *)(v2 + 156);
    v3 = (struct s_14552d2c0_32 *)sub_144da0df0(*(uint32_u *)v4);
    if (v3 != NULL && (*(uint8_t *)((void *)v3 + 40) & 4) != 0) {
        return (uint64_t)v3;
    }
    a1->f0x900_32 = 0x4cbebc20;
    v5 = *(uint32_u *)v4;
    v6 = (struct s_14552d2c0_34 *)sub_144fe37f0(v5);
    v7 = v6->f0x30_32;
    if (v7 != 0) {
        v8 = *(uint32_u *)(*(uint64_u *)&g_146dc9e48 + 104);
        v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
        v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
        v11 = (v10 >> 16) ^ v10;
        v12 = (void *)v6->f0x38_64;
        v13 = (uint8_t)v11 & 0x7f;
        v14 = v11 >> 7;
        for (;;) {
            v15 = v14 & (v7 - 1);
            v16 = v12 + (uint64_t)v15 * 144;
            v17 = *(uint128_t *)v16;
            v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v18 != 0) {
                v19 = (uint16_t)v18;
                do {
                    v20 = ctz32(v19);
                    if (*(uint32_u *)(v16 + ((uint64_t)v20 << 3) + 16) != v8) goto continue_14552d3b4;
                    v21 = (v15 << 4) | v20;
                    if (v21 == -1) goto break_b17;
                    v3 = *(ptr_u *)(v6->f0x28_64 + ((uint64_t)*(uint32_u *)(v12 + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 20) << 3));
                    if (v3 == NULL || *(uint8_t *)((void *)v3 + 32) == 1) goto break_b17;
                    return (uint64_t)v3;
                continue_14552d3b4:
                    v22 = (v19 - 1) & v19;
                    v19 = v22;
                } while (v19 != 0);
            }
            if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
            v14 = v15 + 1;
        }
    }
break_b17:
    v3 = (struct s_14552d2c0_32 *)sub_144dd1230(v5);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    sub_14172a290(a1);
    v23 = (void *)a1 + 1904;
    *(v256_u *)v23 = v256(0, 0, 0, 0);
    v24 = (struct s_14552d2c0_37 *)sub_144e98ba0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v24 != NULL) {
        v25 = (void *)v24->f0xa0_64;
        if (v25 != NULL) {
            *(uint128_t *)v23 = *(uint128_t *)(v25 + 80);
            *(uint128_t *)((void *)a1 + 1920) = *(uint128_t *)(v25 + 96);
        }
    }
    sub_140086fd0(*(uint64_u *)&g_14a210c48, v3);
    v3 = (struct s_14552d2c0_32 *)sub_144db7a10(*(uint32_u *)v4);
    if (v3 != NULL) {
        v3 = (struct s_14552d2c0_32 *)sub_1401bcc70(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088) + 96), v3);
    }
    a1->f0x668_8 = a1->f0x668_8 | 0x80;
    return (uint64_t)v3;
}
