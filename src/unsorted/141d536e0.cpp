#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d536e0.h"
#include "unsorted/140008d40.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/141a3dd30.h"
#include "unsorted/141c9bf90.h"
#include "unsorted/141ce7020.h"
#include "unsorted/14274bad0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a3cb50.h"
#include "unsorted/145a3f330.h"
#include "unsorted/145a4b6f0.h"
#include "unsorted/145b1c2f0.h"
#include "unsorted/145b2aec0.h"
#include "unsorted/145ea6380.h"

struct class_1462e64f8 *class_1462e64f8::ctor()
{
    struct class_1462e64f8 *self = this;
    void *v1, *v2, *v4, *v7, *v8, *v9, *v10, *v17, *v22, *v23;
    uint32_t v3, v18, v19;
    uint64_t v5, v6, v20, v21;
    v256_t v11, v12, v13, v14, v15, v24, v25, v26, v27, v28;
    struct s_1403c9020_0 *v16;
    uint8_t local_148[16];
    uint8_t local_138[24];
    uint8_t local_120[222];

    sub_141c9bf90(((struct class_146187b70 *)(self)));
    self->vt = ((struct class_1462e64f8_vtbl *)((void *)&g_1462e64f8));
    ((struct class_146187b40 *)((struct class_146187b40 *)&self->f0x30_64))->ctor_2();
    self->f0x30_64 = (uint64_t)&g_1462e7b80;
    sub_14274bad0(((struct s_141d3e510_0 *)(((char *)((void *)self)) + 368)));
    v1 = ((char *)((void *)self)) + 0x3ba8;
    v2 = ((char *)((void *)self)) + 0x7e60;
    self->f0x30_64 = (uint64_t)&g_1462e7b40;
    self->f0x3ba0_64 = (uint64_t)v1;
    self->f0x3b98_64 = 64;
    self->f0x7da8_64 = 0;
    self->f0x7db0_32 = 0x3fffff;
    self->f0x7db8_64 = 0;
    self->f0x7dc0_32 = 0;
    self->f0x7dc4_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 0x7dc8) = 0;
    self->f0x7dd8_32 = 0x3fffff;
    self->f0x7de0_64 = 0;
    self->f0x7de8_32 = 0;
    self->f0x7dec_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 0x7df0) = 0;
    self->f0x7e00_32 = 0x3fffff;
    self->f0x7e08_64 = 0;
    self->f0x7e10_32 = 0;
    self->f0x7e14_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 0x7e18) = 0;
    self->f0x7e28_32 = 0x3fffff;
    self->f0x7e30_64 = 0;
    self->f0x7e38_32 = 0;
    self->f0x7e3c_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 0x7e49) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 0x7e40) = 0;
    sub_145a3cb50(((struct s_14045f0d0_0 *)(v2)));
    self->f0x7e80_64 = 127;
    self->f0x7e78_64 = 0xffffffff00000000;
    self->f0x7e88_32 = 0;
    self->f0x7e94_32 = 1000;
    sub_145b1c4f0();
    self->f0x3b90_8 = 0;
    sub_145a3f4c0(((struct class_146187b40 *)(((char *)((void *)self)) + 48)), __noarg);
    if (self->f0x3b98_32 <= 63) {
        v3 = self->f0x3b9c_32;
        if (v3 != 0) {
            v4 = (void *)self->f0x3ba0_64;
            v5 = ((uint64_t)v3 << 8) + ((uint64_t)v3 << 3);
            v6 = 0;
            do {
                v7 = ((char *)(v4)) + v6;
                v8 = ((char *)(v1)) + v6;
                *(uint64_u *)v8 = *(uint64_u *)v7;
                *(uint64_u *)(((char *)(v8)) + 8) = *(uint64_u *)(((char *)(v7)) + 8);
                v9 = ((char *)(v7)) + 16;
                *(uint128_u *)(((char *)(v8)) + 16) = *(uint128_u *)v9;
                *(uint128_u *)v9 = 0;
                *(uint64_u *)(((char *)(v8)) + 32) = *(uint64_u *)(((char *)(v7)) + 32);
                v10 = ((char *)(v7)) + 40;
                *(uint128_u *)(((char *)(v8)) + 40) = *(uint128_u *)v10;
                *(uint128_u *)v10 = 0;
                v11 = *(v256_u *)(((char *)(v7)) + 56);
                v12 = *(v256_u *)(((char *)(v7)) + 88);
                *(v256_u *)(((char *)(v8)) + 104) = *(v256_u *)(((char *)(v7)) + 104);
                *(v256_u *)(((char *)(v8)) + 88) = v12;
                *(v256_u *)(((char *)(v8)) + 56) = v11;
                v13 = *(v256_u *)(((char *)(v7)) + 136);
                v14 = *(v256_u *)(((char *)(v7)) + 168);
                v15 = *(v256_u *)(((char *)(v7)) + 230);
                *(v256_u *)(((char *)(v8)) + 200) = *(v256_u *)(((char *)(v7)) + 200);
                *(v256_u *)(((char *)(v8)) + 136) = v13;
                *(v256_u *)(((char *)(v8)) + 168) = v14;
                *(v256_u *)(((char *)(v8)) + 230) = v15;
                v6 = v6 + 264;
            } while ((uint64_t)v7 + 264 != (uint64_t)v4 + v5);
            v16 = ((struct s_140008d40_0 *)(((char *)(v4)) + 40));
            do {
                sub_1403c9020(v16);
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v16)) - 24)));
                v16 = ((struct s_140008d40_0 *)(((char *)((void *)v16)) + 264));
                v5 = v5 - 264;
            } while (v5 != 0);
        }
        v17 = (void *)self->f0x3ba0_64;
        if (((v17 == NULL) | (v1 == v17)) == 0) {
            sub_144d9c130(((uint64_t)(v17)));
        }
        self->f0x3ba0_64 = (uint64_t)v1;
        self->f0x3b98_32 = 64;
    }
    v18 = 64;
    do {
        sub_141a3dd30(((struct s_1409e5000_0 *)(local_148)));
        v19 = self->f0x3b9c_32;
        v20 = self->f0x3ba0_64;
        self->f0x3b9c_32 = v19 + 1;
        if (v20 == 0) goto continue_b18;
        v21 = v20 + (((uint64_t)v19 << 8) + ((uint64_t)v19 << 3));
        *(uint64_u *)v21 = *(uint64_u *)local_148;
        v22 = (void *)(v21 + 16);
        *(uint64_u *)(v21 + 8) = *(uint64_u *)&local_148[8];
        if (*(int8_t *)&local_138[15] < 0) {
            *(uint128_u *)v22 = *(uint128_u *)local_138;
        } else {
            sub_1401bd1f0(((struct s_140008d40_0 *)(v22)), ((void *)(*(uint64_u *)local_138)), *(uint16_u *)&local_138[8]);
        }
        v23 = (void *)(v21 + 40);
        *(uint64_u *)(v21 + 32) = *(uint64_u *)&local_138[16];
        if (*(int8_t *)&local_120[15] < 0) {
            *(uint128_u *)v23 = *(uint128_u *)local_120;
        } else {
            sub_1401bd1f0(((struct s_140008d40_0 *)(v23)), ((void *)(*(uint64_u *)local_120)), *(uint16_u *)&local_120[8]);
        }
        v24 = *(v256_u *)&local_120[16];
        v25 = *(v256_u *)&local_120[48];
        *(v256_u *)(v21 + 104) = *(v256_u *)&local_120[64];
        *(v256_u *)(v21 + 88) = v25;
        *(v256_u *)(v21 + 56) = v24;
        v26 = *(v256_u *)&local_120[96];
        v27 = *(v256_u *)&local_120[128];
        v28 = *(v256_u *)&local_120[190];
        *(v256_u *)(v21 + 200) = *(v256_u *)&local_120[160];
        *(v256_u *)(v21 + 136) = v26;
        *(v256_u *)(v21 + 168) = v27;
        *(v256_u *)(v21 + 230) = v28;
    continue_b18:
        sub_1403c9020(((struct s_140008d40_0 *)(local_120)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_138)));
        v18 = v18 - 1;
    } while (v18 != 0);
    sub_145a4b6f0(((char *)((void *)self)) + 0x7da8);
    sub_145ea6380(((struct s_14045f0d0_0 *)(v2)));
    return self;
}
