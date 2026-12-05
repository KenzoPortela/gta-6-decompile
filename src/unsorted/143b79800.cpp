#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b79800.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140051d40.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1406bd310.h"
#include "unsorted/14113e660.h"
#include "unsorted/14154fb00.h"
#include "unsorted/141551c20.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e3fa30.h"
#include "unsorted/144f136d0.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/145071840.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14575f6e0.h"

void class_14652f650__vf1(uint64_t a1, struct s_143b79800_1 *a2, struct s_143b79800_2 *a3)
{
    struct s_143b79890_1 *v1;
    struct s_143b79890_0 *v2;
    void *v3;
    uint32_t v4;
    uint32_t local_1c;

    v1 = (struct s_143b79890_1 *)a2->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143b79890_0 *)a3->f0x8a8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)sub_1415502d0(a2->f0xb8_32);
    if ((uint32_t)VCALL(v3, 4)(v3)   != 2) {
        return;
    }
    if (sub_143b79890(v2, v1) == 0) {
        return;
    }
    if (a3->f0x868_32 != 0) {
        a3->f0x868_32 = 0;
    }
    sub_145760340(&local_1c, 0);
    v4 = local_1c & 0xfffeffff;
    if (v4 != 0) {
        a3->f0x868_32 = v4;
    }
    return;
}

uint64_t sub_143b79890(struct s_143b79890_0 *a1, struct s_143b79890_1 *a2)
{
    struct s_143b79890_33 *v1;
    uint64_t v2, v5, v10, v11, v12, v14;
    uint32_t v3, v4, v7, v8, v19, v22;
    struct s_143b79890_34 *v6;
    struct s_143b79890_35 *v9;
    bool v13;
    void *v15, *v16, *v20;
    uint8_t v17;
    struct s_143b79890_36 *v18;
    uint128_t v21;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b38)));
    if ((uint8_t)sub_143b79b00(a2->f0x30_8, a2->f0x9c_32) == 0) {
        v1 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b38)));
        return (uint64_t)v1;
    }
    v2 = 0;
    v3 = 0xffffffff;
    do {
        v1 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a1)) + (v2 << 3) + 4408)));
        if (v1 == NULL) {
            v3 = (int32_t)v3 < 0 ? (uint32_t)v2 : v3;
        } else {
            v4 = v1->f0x10_32;
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 == 0x1ffff) goto continue_b10;
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v6 == NULL) goto continue_b10;
            v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            if (((v7 >> 17) & 0x3ff) == v4 >> 22 && (v8 = v6->f0x30_32, (v7 & v8) == v8) && (uint32_t)v5 * v6->f0x8_32 + v6->f0x0_64 == (uint64_t)a2) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b38)));
                return (uint64_t)v1;
            }
        }
    continue_b10:
        v2 = v2 + 1;
    } while (v2 != 64);
    if (v3 == -1) {
        v1 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b38)));
        return (uint64_t)v1;
    }
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492977c0));
    v10 = v9->f0x20_64;
    for (;;) {
        if ((uint32_t)v10 == 0x1fffe) break;
        v11 = (uint64_t)(uint32_t)v10 << 2;
        v12 = v9->f0x20_64;
        v13 = v10 == v12;
        v9->f0x20_64 = v13 ? (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000) : v12;
        if (v10 == v12) {
            v9->f0x10_32 = v9->f0x10_32 + 1;
            v14 = v9->f0x28_64 + v11;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v9->f0x30_32;
            v15 = (void *)v9->f0x0_64;
            if (v15 == NULL) break;
            v1 = ((struct s_140003340_34 *)(((char *)(v15)) + v9->f0x8_32 * (uint32_t)v10));
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v1);
            }
            *(ptr_u *)v1 = (void *)&g_14652e5d0;
            v16 = ((char *)((void *)v1)) + 16;
            *(uint32_u *)v16 = 0x1ffff;
            v17 = a2->f0x30_8;
            v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3))));
            v19 = (uint32_t)(((uint64_t)a2 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
            *(uint32_u *)v16 = (((uint32_t)v17 & 0x1f) << 17) | v19 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000);
            v20 = ((char *)((void *)v1)) + 32;
            ((struct class_1466c7160 *)((struct class_1466c7160 *)v20))->ctor();
            *(ptr_u *)v20 = (void *)&g_14652e540;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint32_u *)(((char *)((void *)v1)) + 48) = 0;
            }
            *(uint8_t *)(((char *)((void *)v1)) + 52) = 0;
            ((struct s_145071840_0 * (*)(FD_ANYARGS))sub_145071840)(((char *)((void *)v1)) + 64,   &v21);
            *(uint8_t *)(((char *)((void *)v1)) + 128) = 0;
            *(uint32_u *)(((char *)((void *)v1)) + 132) = 0;
            *(uint64_u *)(((char *)((void *)v1)) + 152) = 0xffffffffffffffff;
            *(uint128_u *)(((char *)((void *)v1)) + 136) = v_eq32x4(v21, v21);
            *(uint32_u *)(((char *)((void *)v1)) + 160) = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
            v22 = a1->f0x133c_32;
            a1->f0x133c_32 = v22 + 1;
            *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v22 << 2) + 4928) = v3;
            *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v3 << 3) + 4408) = v1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b38)));
            return (uint64_t)v1;
        }
        v10 = v13 ? v10 : v12;
    }
    __trap("bp");
}

int8_t sub_143b79b00(uint8_t a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 != 3) {
        v1 = 0;
    } else {
        v2 = sub_144e3fa30(a2);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

struct class_14652e5d0 *class_14652e5d0::vf0(uint32_t a2)
{
    struct s_143b79b20_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->vt = ((struct class_14652e5d0_vtbl *)((void *)&g_14652e5d0));
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)this + 32)))->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492977c0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}
