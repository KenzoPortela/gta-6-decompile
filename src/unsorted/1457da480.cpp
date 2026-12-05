#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457da480.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14037d730.h"
#include "unsorted/14047eb00.h"
#include "unsorted/1406d2230.h"
#include "unsorted/140afe9c0.h"
#include "unsorted/140d2da30.h"
#include "unsorted/1410a3130.h"
#include "unsorted/1411c2ee0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e9e0a0.h"

void class_1465152f0::vf27(struct s_140afe9c0_1 *a2)
{
    struct s_1457da480_33 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_1457da480_35 *v4;
    struct s_1457da480_36 *v5;
    struct s_1457da480_37 *v6;
    struct s_1457da520_1 *v7;

    v1 = ((struct s_1406d2230_34 *)(*(ptr_u *)(sub_144e258f0(((struct s_1400016d0_33 *)(a2->f0x848_64))) + 368)));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4ac_32;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) {
        return;
    }
    v4 = ((struct s_1457da480_35 *)(*(ptr_u *)v3));
    if (v4 == NULL || (v4->f0x154_8 & 1) == 0) {
        return;
    }
    v5 = (struct s_1457da480_36 *)v4->f0x48_64;
    if (v5 != NULL) {
        v6 = (struct s_1457da480_37 *)v5->f0x28_64;
        if (v6 != NULL) {
            v7 = (struct s_1457da520_1 *)sub_14037db60(v6->f0x854_32, v6->f0x858_64);
            if (v7 != NULL) {
                this->sub_1457da520(v7); return;
            }
        }
    }
    return;
}

struct class_1465152f0 *class_1465152f0::sub_1457da520(struct s_1457da520_1 *a2)
{
    this->f0x120_32 = a2->f0x120_32;
    sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)this)) + 296)), ((struct s_140008d40_0 *)(((char *)((void *)a2)) + 296)));
    this->f0x138_32 = a2->f0x138_32;
    this->f0x13c_32 = a2->f0x13c_32;
    sub_1457da590(((struct s_1411c2f00_0 *)(((char *)((void *)this)) + 328)), ((struct s_1457da590_1 *)(((char *)((void *)a2)) + 328)));
    return this;
}

struct s_1457da590_0 *sub_1457da590(struct s_1457da590_0 *a1, struct s_1457da590_1 *a2)
{
    if (a1->f0x60_8 == 0) {
        if (a2->f0x60_8 == 1) {
            *(uint128_u *)(((char *)((void *)a1)) + 104) = *(uint128_u *)(((char *)((void *)a2)) + 104);
            a1->f0x88_64 = a2->f0x88_64;
            a1->f0x80_64 = a2->f0x80_64;
            *(uint128_u *)(((char *)((void *)a1)) + 16) = *(uint128_u *)(((char *)((void *)a2)) + 16);
            *(uint128_u *)(((char *)((void *)a1)) + 32) = *(uint128_u *)(((char *)((void *)a2)) + 32);
            *(uint128_u *)(((char *)((void *)a1)) + 48) = *(uint128_u *)(((char *)((void *)a2)) + 48);
            *(uint128_u *)(((char *)((void *)a1)) + 64) = *(uint128_u *)(((char *)((void *)a2)) + 64);
            a1->f0x50_64 = a2->f0x50_64;
            a1->f0xa0_64 = a2->f0xa0_64;
            a1->f0xa8_32 = a2->f0xa8_32;
            sub_144e9e0a0(((char *)((void *)a1)) + 8, ((char *)((void *)a2)) + 8);
            a1->f0x60_8 = 1;
            sub_1410a35f0(((char *)((void *)a1)) + 88, ((char *)((void *)a2)) + 88);
            sub_1410a35f0(((char *)((void *)a1)) + 92, ((char *)((void *)a2)) + 92);
        }
    }
    return a1;
}
