#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144542880.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14006b940.h"
#include "unsorted/140188d30.h"
#include "unsorted/1404caea0.h"
#include "unsorted/1409d5b50.h"
#include "unsorted/141558bd0.h"
#include "unsorted/141558d00.h"
#include "unsorted/141ac2e00.h"
#include "unsorted/144542810.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1450864d0.h"
#include "unsorted/1450c1870.h"
#include "unsorted/14513cab0.h"
#include "unsorted/1453758b0.h"

uint64_t class_146630150__vf1(uint64_t a1, uint64_t a2)
{
    struct s_144542880_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e2ee68)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2ee60));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 == v4) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v6 = v1->f0x28_64 + v3;
                *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
                v7 = (void *)v1->f0x0_64;
                if (v7 == NULL) break;
                v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v8);
                }
                ((struct class_14662cdd0 *)((struct class_14662cdd0 *)v8))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2ee68)));
                return (uint64_t)v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    v8 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2ee68)));
    return (uint64_t)v8;
}

void sub_144542940(void)
{
    return;
}

void *class_146630150__vf4(uint64_t a1, void *a2)
{
    sub_1450864d0(((struct s_14007c4d0_32 *)(&g_149e2ee90)), a2);
    return a2;
}

void class_146630150__vf5(uint64_t a1, uint8_t a2)
{
    if (a2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2ee68))); return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149e2ee68))); return;
}

struct class_14662cdd0 *class_14662cdd0::ctor(uint64_t a2)
{
    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->vt = ((struct class_14662cdd0_vtbl *)((void *)&g_14662cdd0));
    sub_144542a00(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 128)));
    sub_144542a00(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 224)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 320)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 336)));
    this->f0x166_8 = this->f0x166_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 352)), 0);
    return this;
}

struct s_144542a00_0 *sub_144542a00(struct s_144542a00_0 *a1)
{
    a1->f0x6_8 = a1->f0x6_8 & 0xef;
    sub_14513ccb0(a1, 0);
    a1->f0xe_8 = a1->f0xe_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)a1)) + 8)), 0);
    a1->f0x16_8 = a1->f0x16_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)a1)) + 16)), 0);
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 24)));
    sub_144542a50(((struct s_144542a50_0 *)(a1)));
    return a1;
}

uint128_t sub_144542a50(struct s_144542a50_0 *a1)
{
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    a1->f0x4e_64 = 0;
    a1->f0x56_8 = 1;
    return 0;
}

struct class_14662cdd0 *class_14662cdd0::deleting_dtor(uint32_t a2)
{
    struct s_144542a70_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;
    bool v8;

    ((struct class_1461d2230 *)((struct class_1461d2230 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2ee60));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v3 & 0xffffff) | (v5 & 0x7f000000);
        v7 = v1->f0x20_64;
        v8 = v3 == v7;
        v1->f0x20_64 = v8 ? ((v3 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v3 != v7) {
            v3 = v8 ? v3 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_14662cdd0::vf1()
{
    sub_144542a50(((struct s_144542a50_0 *)(((char *)((void *)this)) + 128)));
    sub_144542a50(((struct s_144542a50_0 *)(((char *)((void *)this)) + 224)));
    this->f0x168_64 = 0;
    this->f0x170_32 = 0;
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 320)), 1.0f, 0);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 336)), 1.0f, 0); return;
}
