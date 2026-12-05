#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cbe530.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14054aff0.h"
#include "unsorted/142cbe4d0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f013e0.h"
#include "unsorted/14570d770.h"

void class_146368c20::vf19(struct s_14055b390_1 *a2)
{
    void *v1, *v6;
    uint32_t v2, v4, v5;
    struct s_142cbe530_32 *v3;
    uint64_t v7, v8;

    v1 = (void *)a2->f0x108_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)v1;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = v4 * v3->f0x8_32;
            v8 = ((uint64_t)(sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x8_32)));
            if (v8 != 0) {
                sub_142cbe5d0(*(uint32_u *)(((char *)(v6)) + v7 + 156), v8, this->f0xc_32); return;
            }
        }
    }
    return;
}

void sub_142cbe5d0(uint32_t a1, uint64_t a2, uint32_t a3)
{
    struct s_142cbe610_0 *v1;

    v1 = (struct s_142cbe610_0 *)sub_144f013e0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_142cbe610(v1, a2, a3); return;
}

void sub_142cbe610(struct s_142cbe610_0 *a1, uint64_t a2, uint32_t a3)
{
    int32_t v1;
    struct s_142cbe610_32 *v2;
    uint64_t v3;

    v1 = a1->f0x614_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((struct s_1400df830_33 *)(((char *)((void *)a1)) + 1568));
    v3 = v1;
    while (v2->f0x40_32 != a3) {
        if (v3 == 1) {
            return;
        }
        v2 = ((struct s_1400df830_33 *)(((char *)((void *)v2)) + 1840));
        v3 = v3 - 1;
    }
    sub_142cbe640(((struct s_1400cacd0_33 *)(v2)), a2); return;
}

void sub_142cbe640(struct s_142cbe640_0 *a1, uint64_t a2)
{
    int32_t v1;
    uint64_t v2, v4;
    uint32_t v3, v6, v7;
    struct s_142cbe640_32 *v5;

    v1 = a1->f0x84_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(uint32_u *)(((char *)((void *)a1)) + v2 + 312);
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) goto continue_142cbe6d3;
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) goto continue_142cbe6d3;
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        if (((v6 >> 17) & 0x3ff) == v3 >> 22 && (v7 = v5->f0x30_32, (v6 & v7) == v7) && (uint32_t)v4 * v5->f0x8_32 + v5->f0x0_64 == a2) {
            sub_14570d770(((struct s_140001550_33 *)(((char *)((void *)a1)) + 128)), ((char *)((void *)a1)) + 144 + v2); return;
        }
    continue_142cbe6d3:
        v2 = v2 + 208;
    } while ((uint64_t)((int64_t)v1 * 208) != v2);
    return;
}
