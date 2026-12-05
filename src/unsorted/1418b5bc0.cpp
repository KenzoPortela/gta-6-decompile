#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418b5bc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140018d40.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/140215840.h"
#include "unsorted/14040bfb0.h"
#include "unsorted/1405c6480.h"
#include "unsorted/1407482e0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/141152ed0.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/141392060.h"
#include "unsorted/1418b5fa0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145155df0.h"
#include "unsorted/1452dfd90.h"

struct class_14651ad40 *class_14651ad40::ctor(struct s_14040bfb0_1 *a2, uint128_t a3, uint8_t a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2;
    uint32_t v3;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14651ad40_vtbl *)((void *)&g_14651ad40));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_32 = 0;
    this->f0x12c_64 = 0x3f000000;
    this->f0x134_32 = 0;
    sub_141392430(((struct s_14067fcb0_0 *)(((char *)((void *)this)) + 320)));
    *(uint128_u *)(((char *)((void *)this)) + 376) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 389) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 408) = 0;
    this->f0x1a8_32 = 0;
    this->f0x1ac_64 = 0x3f000000;
    this->f0x1b4_8 = 0;
    this->f0x24c_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 448) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 544) = 0;
    this->f0x240_64 = 0;
    this->f0x248_16 = 0;
    sub_141152ed0(((struct s_14005d3e0_1 *)(((char *)((void *)this)) + 592)));
    *(uint128_t *)(((char *)((void *)this)) + 608) = 0;
    this->f0x270_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 632) = 0;
    this->f0x288_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 656) = 0;
    this->f0x2a0_8 = 0;
    this->f0x2a9_8 = (this->f0x2a9_8 & 0x71) | (v1 << 3);
    this->f0x2aa_8 = this->f0x2aa_8 & 0xf0;
    class_1461bf888__ctor_5((struct class_1461bf888 *)((uint64_t)this + 688));
    sub_1418b5db0(this, a2, a3, a4, v3, v2);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xc;
    if ((*(uint8_t *)&g_14a955011 & 0x10) == 0) {
        *(uint64_u *)&g_14a955010 = *(uint64_u *)&g_14a955010 | 0x1000;
    }
    if ((*(uint8_t *)&g_14a955091 & 0x10) == 0) {
        *(uint64_u *)&g_14a955090 = *(uint64_u *)&g_14a955090 | 0x1000;
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

uint128_t sub_1418b5db0(struct class_14651ad40 *a1, struct s_1418b5db0_1 *a2, uint128_t a3, uint8_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1, v12, v13;
    uint32_t v2, v5, v6, v9, v10, v11;
    float v3, v4, v7, v8;
    struct s_1452dfd90_0 *v14;
    struct s_1452dfd90_0 *v15;

    v1 = a6;
    v2 = a5;
    v3 = a2->f0x0_f32;
    v4 = a1->f0x128_f32;
    if (v3 == v4) {
        v5 = a2->f0xc_32;
        if (v5 == a1->f0x134_32) {
            v6 = a2->f0x8_32;
            if (v6 == a1->f0x130_32) {
                if ((void *)&a1->f0x128_32 == a2) goto L_b11;
                v7 = a2->f0x4_f32;
                v8 = a1->f0x12c_f32;
                if (f32_lessgreater(v7, v8)) {
                    v9 = as_u32(v7);
                    v10 = v5;
                    v11 = v6;
                    goto L_b10;
                }
                if (!f32_unordered(v7, v8)) goto L_b11;
                v9 = as_u32(v7);
                v10 = v5;
                v11 = v6;
                goto L_b10;
            }
        }
    }
    if ((void *)&a1->f0x128_32 != a2) {
        v9 = a2->f0x4_32;
        v10 = a2->f0xc_32;
        v11 = a2->f0x8_32;
    L_b10:
        a1->f0x128_f32 = v3;
        a1->f0x12c_32 = v9;
        a1->f0x134_32 = v10;
        a1->f0x130_32 = v11;
    }
L_b11:
    a1->f0x170_32 = 0x3f800000;
    a1->f0x18c_32 = 0x4479c000;
    a1->f0x1ac_32 = v2;
    *(uint128_t *)(((char *)((void *)a1)) + 464) = 0;
    a1->f0x1e0_64 = 0x41a8000041100000;
    a1->f0x200_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 528) = 0;
    v12 = a1->f0x270_8;
    v13 = a1->f0x2a9_8;
    a1->f0x2aa_8 = a1->f0x2aa_8 & 0xfd;
    if (v12 != a4) {
        a1->f0x270_8 = a4;
    }
    if (a1->f0x288_8 != v1) {
        a1->f0x288_8 = v1;
    }
    if (a1->f0x2a0_8 != 0) {
        a1->f0x2a0_8 = 0;
    }
    a1->f0x2a8_8 = 0;
    a1->f0x2a9_8 = v13 & 0xce;
    if (a1->f0x220_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v14 = (struct s_1452dfd90_0 *)a1->f0x220_64;
        if (v14 != NULL) {
            sub_1452dfd90(v14, ((char *)((void *)a1)) + 544);
        }
        a1->f0x220_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    if (a1->f0x228_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v15 = (struct s_1452dfd90_0 *)a1->f0x228_64;
        if (v15 != NULL) {
            sub_1452dfd90(v15, ((char *)((void *)a1)) + 552);
        }
        a1->f0x228_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    return sub_1418b5fa0(a1, a3);
}
