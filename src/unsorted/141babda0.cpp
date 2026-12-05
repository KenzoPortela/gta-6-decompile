#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141babda0.h"
#include "unsorted/1400053d0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140057650.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140eec1e0.h"
#include "unsorted/14488fa00.h"
#include "unsorted/14488fb10.h"
#include "unsorted/144d9f880.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450f85a0.h"

void class_14670f9f0::vf40(struct class_1463cd830 *a2)
{
    void *v1;
    struct s_141babda0_32 *v2;
    struct s_141babda0_34 *v3, *v8;
    uint32_t v4, v11, v12;
    struct s_144d9f880_0 *v5;
    uint64_t v6, v9, v13;
    struct s_141babda0_33 *v7;
    struct s_141babda0_35 *v10;
    uint8_t local_40[8];
    uint32_t local_34;

    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 18) == 0) {
        return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), local_40);
    v2 = ((struct s_140049600_0 *)(*(ptr_u *)local_40));
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_140eec1e0_33 *)(*(ptr_u *)(this->f0x8_64 + 64)));
    if (v3 == NULL) {
        return;
    }
    v4 = v2->f0x108_32;
    local_34 = 0xffffffff;
    v5 = (struct s_144d9f880_0 *)VCALL(v3, 1)(v3);
    v6 = sub_144d9f880(v5, ((void *)(*(uint64_u *)&g_146dd9a40)));
    v7 = (struct s_141babda0_33 *)this->f0x8_64;
    v8 = (struct s_141babda0_34 *)v7->f0x40_64;
    if ((uint8_t)v6 != 0) {
        v9 = (uint64_t)v8 + 8;
    } else {
        sub_140240750(a2, local_40, v8->f0x10_32, 1, 0);
        v10 = ((struct s_1400535c0_34 *)(*(ptr_u *)local_40));
        if (v10 == NULL) {
            return;
        }
        if ((uint32_t)VCALL(v10, 6)(v10)   != 40) {
            return;
        }
        sub_140eec410(((struct class_1463cda20 *)(this->f0x48_64)), local_40, v8->f0x20_32);
        this->f0x98_32 = *(uint32_u *)local_40;
        sub_140eec410(((struct class_1463cda20 *)(this->f0x48_64)), local_40, v8->f0x30_32);
        v11 = *(uint32_u *)local_40;
        this->f0x9c_32 = v11;
        if ((uint8_t)sub_141babfa0(((struct s_141babfa0_0 *)(v10)), &local_34, v11, this->f0x98_32) == 0) {
            return;
        }
        v7 = (struct s_141babda0_33 *)this->f0x8_64;
        v9 = (uint64_t)&local_34;
    }
    v12 = *(uint32_u *)v9;
    if (v7->f0x38_8 == 1) {
        v13 = (((((v4 >> 24) * (v12 >> 24) + 128) & 0xffff) * 0x8081) >> 23 << 24) + (((((((v4 >> 16) & 0xff) * ((v12 >> 16) & 0xff) + 128) & 0xffff) * 0x8081) >> 23 << 16) + (((((v4 & 0xff) * (v12 & 0xff) + 128) & 0xffff) * 0x8081) >> 23) + ((((((v4 >> 8) & 0xff) * ((v12 >> 8) & 0xff) + 128) & 0xffff) * 0x8081) >> 23 << 8));
    } else {
        v13 = v12;
    }
    sub_140249260(v2, v13, 1);
    return;
}

int8_t sub_141babfa0(struct s_141babfa0_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_141babfa0_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v11, v12, v13, v16;
    uint8_t v3;
    uint128_t v5, v9;
    void *v8;
    uint64_t v14, v15;
    uint32_t local_1c;

    local_1c = a4;
    if (a4 == 0) {
        if ((uint8_t)sub_14488fa00(((struct s_141babfa0_32 *)(a1->f0x8_64)), &local_1c) == 0) {
            return 0;
        }
    }
    v1 = (struct s_141babfa0_32 *)a1->f0x8_64;
    v2 = v1->f0x38_32;
    if (v2 == 0) {
        v3 = 0;
        return v3 & (uint8_t)(uint64_t)v1;
    }
    v4 = local_1c;
    v1 = (struct s_141babfa0_32 *)v1->f0x40_64;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & (v2 - 1);
        v8 = ((char *)((void *)v1)) + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v8)) + 16 + (uint64_t)v12 * 24) != v4) goto continue_141bac047;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    v3 = 0;
                    return v3 & (uint8_t)(uint64_t)v1;
                }
                v14 = (uint64_t)v1 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24;
                v15 = sub_14488fb10(a2, *(uint32_u *)(v14 + 28), ((void *)(*(uint64_u *)(v14 + 32))), a3);
                v3 = 1;
                v1 = (struct s_141babfa0_32 *)(uint64_t)(uint32_t)v15;
                return v3 & (uint8_t)(uint64_t)v1;
            continue_141bac047:
                v16 = (v11 - 1) & v11;
                v11 = v16;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    v3 = 0;
    return v3 & (uint8_t)(uint64_t)v1;
}
