#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14575ae80.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140a04ab0.h"
#include "unsorted/140ee8a40.h"
#include "unsorted/141405270.h"
#include "unsorted/141406220.h"
#include "unsorted/141621d90.h"
#include "unsorted/14199bf00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145ab78d0.h"

void sub_14575ae80(struct s_14575ae80_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_141621dc0_0 *v2;

    sub_14575afe0(a1, a2 + (a2 == 0));
    v1 = a1->f0x4_32;
    v2 = (struct s_141621dc0_0 *)a1->f0x8_64;
    if ((uint8_t)sub_141406220(v1, v2) != 0) {
        sub_141621d90(v1, v2); return;
    }
    return;
}

void class_1465b5140::vf4(uint64_t a2, struct s_140143bb0_42 *a3)
{
    struct class_1465b4f20 *v1;
    uint16_t v2;
    uint8_t v3;

    v1 = (struct class_1465b4f20 *)sub_144f97130(80);
    if (v1 != NULL) {
        v2 = a3->f0x0_16;
        v3 = a3->f0x2_8;
        v1->f0x8_64 = (uint64_t)this;
        v1->f0x10_64 = a2;
        v1->f0x18_16 = v2;
        v1->f0x1a_8 = v3;
        v1->f0x1b_8 = 0;
        v1->f0x1c_64 = 8;
        v1->f0x30_64 = (uint64_t)&v1->f0x38_64;
        v1->f0x28_64 = 0x100000001;
        v1->f0x38_64 = 0xf000ff;
        v1->f0x40_16 = 256;
        v1->vt = ((struct class_1465b4f20_vtbl *)((void *)&g_1465b4f20));
        v1->f0x48_64 = 0;
        ((struct class_1465b4cb0 *)(v1))->sub_141405720(1);
        sub_14199bf00(v1);
    }
    return;
}

void sub_14575af60(struct s_14575af60_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;

    if (a2 < 2) {
        v1 = ((char *)((void *)a1)) + 16;
    } else {
        v1 = (void *)sub_144d9c140(4, (uint64_t)a2 << 3);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (uint64_t)v2 << 3);
    }
    v3 = (void *)a1->f0x8_64;
    if (((v3 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v3)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_14575afe0(struct s_14575afe0_0 *a1, uint64_t a2)
{
    uint32_t v1, v8;
    uint64_t v2, v3, v4, v5, v7, v9, v10, v11, v13;
    void *v6, *v12;

    v1 = a1->f0x4_32;
    if (v1 >= (uint32_t)a2) {
        if (v1 <= (uint32_t)a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v2 = a1->f0x8_64;
        v3 = (uint32_t)a2;
        v4 = (v3 << 4) + (v3 << 5);
        do {
            v5 = v2 + v4;
            *(uint32_u *)(v5 + 28) = 0;
            v6 = (void *)(v5 + 32);
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 24) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 48;
            a2 = (uint32_t)a2;
        } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 5) != v4);
    } else {
        if (a1->f0x0_32 < (uint32_t)a2) {
            sub_145ab78d0(a1, (uint32_t)a2);
            v8 = a1->f0x4_32;
            a2 = (uint32_t)a2;
        } else {
            v8 = v1;
        }
        if (v8 == (uint32_t)a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v9 = v8;
        v10 = (uint32_t)a2;
        v11 = (v9 << 4) + (v9 << 5);
        v12 = (void *)(a1->f0x8_64 + v11);
        v13 = (v10 << 4) + (v10 << 5) - v11;
        do {
            if (v12 != NULL) {
                *(uint64_u *)v12 = 0xf000ff;
                *(uint64_u *)(((char *)(v12)) + 8) = 0xf000ff;
                *(uint32_u *)(((char *)(v12)) + 16) = 0xf000ff;
                *(uint128_u *)(((char *)(v12)) + 20) = 0;
                *(uint32_u *)(((char *)(v12)) + 36) = 0;
                *(uint32_u *)(((char *)(v12)) + 40) = 0;
            }
            v12 = ((char *)(v12)) + 48;
            v13 = v13 - 48;
        } while (v13 != 0);
    }
    a1->f0x4_32 = a2;
    return;
}
