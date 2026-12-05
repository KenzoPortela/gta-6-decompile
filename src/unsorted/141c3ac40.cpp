#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c3ac40.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140439b40.h"
#include "unsorted/1407a6320.h"
#include "unsorted/1407a6350.h"
#include "unsorted/1408d06b0.h"
#include "unsorted/140a0a0c0.h"
#include "unsorted/1414bfc90.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144fdb460.h"
#include "unsorted/145928cd0.h"

void *sub_141c3ac40(struct s_141c3ac40_0 *a1, uint32_t a2)
{
    struct s_141c3ac40_32 *v1;
    uint64_t v2, v3, v4, v6, v13;
    bool v5, v9;
    void *v7, *v8, *v10, *v11, *v14;
    uint32_t v12;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40b40));
    if (v1->f0xc_32 - v1->f0x10_32 < 6) {
        if ((uint8_t)sub_144da28f0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
            return NULL;
        }
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) {
            return NULL;
        }
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 != v4) {
            v2 = v5 ? v2 : v4;
        } else {
            break;
        }
    }
    v1->f0x10_32 = v1->f0x10_32 + 1;
    v6 = v1->f0x28_64 + v3;
    *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
    v7 = (void *)v1->f0x0_64;
    v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
    v9 = v7 == NULL;
    if (v9 || v1->f0x18_64 == 0) {
        if (v9) {
            return v8;
        }
    } else {
        sub_14004c030(v1, v8);
    }
    ((struct class_146506730 *)((struct class_146506730 *)v8))->ctor();
    v10 = ((char *)(v8)) + 48;
    *(ptr_u *)v8 = (void *)&g_146663200;
    *(uint128_t *)v10 = 0;
    *(uint64_u *)(((char *)(v8)) + 64) = 0;
    *(uint64_u *)(((char *)(v8)) + 72) = 0x3f80000000000000;
    *(uint128_t *)(((char *)(v8)) + 80) = 0;
    *(uint64_u *)(((char *)(v8)) + 96) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)(v8)) + 104) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)(v8)) + 112) = 0;
    *(uint32_u *)(((char *)(v8)) + 128) = 0x1ffff;
    *(uint64_u *)(((char *)(v8)) + 132) = 0;
    *(uint16_u *)(((char *)(v8)) + 140) = 255;
    *(uint8_t *)(((char *)(v8)) + 142) = 0;
    *(uint64_u *)(((char *)(v8)) + 144) = 0x1ffff00000000;
    *(uint64_u *)(((char *)(v8)) + 152) = 0x1ffff;
    *(uint32_u *)(((char *)(v8)) + 160) = 0;
    *(uint64_u *)(((char *)(v8)) + 168) = 0x1ffff00000000;
    *(uint64_u *)(((char *)(v8)) + 176) = 0;
    sub_140a0ac80(((struct s_140a0ac80_0 *)(v10)));
    v11 = ((char *)(v8)) + 192;
    *(uint32_u *)(((char *)(v8)) + 232) = 0;
    *(v256_u *)(((char *)(v8)) + 200) = v256(0, 0, 0, 0);
    *(ptr_u *)v11 = (void *)&g_1466e4b68;
    *(v256_u *)(((char *)(v8)) + 240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v8)) + 256) = v256(0, 0, 0, 0);
    *(uint32_u *)(((char *)(v8)) + 288) = 0x1ffff;
    *(uint128_u *)(((char *)(v8)) + 292) = 0;
    *(uint128_u *)(((char *)(v8)) + 304) = 0;
    *(uint32_u *)(((char *)(v8)) + 320) = 0xffffff;
    *(uint8_t *)(((char *)(v8)) + 460) = 0;
    *(uint128_u *)(((char *)(v8)) + 328) = 0;
    *(uint32_u *)(((char *)(v8)) + 344) = 0;
    *(uint128_t *)(((char *)(v8)) + 352) = 0;
    *(uint8_t *)(((char *)(v8)) + 368) = 0;
    *(uint128_u *)(((char *)(v8)) + 376) = 0;
    *(uint8_t *)(((char *)(v8)) + 392) = 0;
    *(uint32_u *)(((char *)(v8)) + 416) = 0;
    *(uint128_t *)(((char *)(v8)) + 400) = 0;
    *(uint64_u *)(((char *)(v8)) + 448) = 0;
    *(uint128_t *)(((char *)(v8)) + 432) = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(v11)));
    *(uint8_t *)(((char *)(v8)) + 484) = 0;
    *(uint32_u *)(((char *)(v8)) + 480) = a2;
    v12 = a1->f0x124_32;
    if (v12 == a1->f0x120_32) {
        sub_145928cd0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 288)), (v12 > 1 ? v12 >> 1 : 1) + v12);
        v13 = a1->f0x124_32;
    } else {
        v13 = v12;
    }
    v14 = (void *)a1->f0x128_64;
    a1->f0x124_32 = v13 + 1;
    *(ptr_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v13 << 3)) = v8;
    return v8;
}
