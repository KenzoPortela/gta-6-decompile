#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14223c3b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/14042cc40.h"
#include "unsorted/14047eb00.h"
#include "unsorted/14086fec0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1453c60b0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145a74910.h"

void class_14619ce68::sub_14223c3b0(struct s_14223c3b0_1 *a2)
{
    void *v1, *v7, *v13, *v19;
    uint32_t v2, v3, v4, v11, v12, v14, v20, v25;
    int32_t v5;
    uint64_t v6, v8, v15, v16, v22;
    struct s_14223c3b0_33 *v9, *v10;
    struct s_14223c3b0_34 *v17, *v18;
    struct s_14223c3b0_35 *v21;
    struct s_14223c3b0_36 *v23, *v24;
    v256_t v26;
    uint64_t local_50;
    uint64_t local_48;

    v1 = ((char *)((void *)this)) + 480;
    local_50 = (uint64_t)v1;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a2->f0x0_32;
    v3 = this->f0xf70_32;
    if (v3 != 0) {
        v4 = v3;
    } else {
        v5 = (uint32_t)sub_1400f6200(10);
        this->f0xf70_32 = v5;
        this->f0xf68_64 = sub_144f97130(v5 > -1 ? (uint64_t)(uint32_t)v5 << 3 : 0xffffffffffffffff);
        if (v5 != 0) {
            v6 = 0;
            do {
                *(uint64_u *)(this->f0xf68_64 + (v6 << 3)) = 0;
                v6 = v6 + 1;
            } while ((uint32_t)v5 != v6);
        }
        this->f0xf7f_8 = 1;
        v4 = v5;
    }
    v7 = (void *)this->f0xf68_64;
    v8 = v2 % v4;
    v9 = ((struct s_14223c3b0_33 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3))));
    v10 = v9;
    while (v10 != NULL) {
        if (v2 == v10->f0x0_32) {
            v11 = v2;
            goto L_b24;
        }
        v10 = (struct s_14223c3b0_33 *)v10->f0x120_64;
    }
    v12 = this->f0xf78_32 + 1;
    this->f0xf78_32 = v12;
    if (v12 == v4) {
        if (this->f0xf7f_8 == 0) {
            v13 = v7;
        } else {
            v14 = (uint32_t)sub_1400f6200(v4);
            v15 = (uint64_t)v14 << 3;
            local_48 = v15;
            v13 = (void *)sub_144f97130((int32_t)v14 > -1 ? v15 : 0xffffffffffffffff);
            memset(v13, 0, v15);
            v16 = 0;
            do {
                v17 = ((struct s_14223c3b0_34 *)(*(ptr_u *)(((char *)(v7)) + (v16 << 3))));
                while (v17 != NULL) {
                    v18 = (struct s_14223c3b0_34 *)v17->f0x120_64;
                    v19 = ((char *)(v13)) + ((uint64_t)(v17->f0x0_32 % v14) << 3);
                    v17->f0x120_64 = *(uint64_u *)v19;
                    *(ptr_u *)v19 = v17;
                    v17 = v18;
                }
                v16 = v16 + 1;
            } while (v16 != v4);
            this->f0xf70_32 = v14;
            if (v7 == NULL) {
                v20 = v14;
            } else {
                sub_144d9c130(((uint64_t)(v7)));
                v20 = this->f0xf70_32;
            }
            this->f0xf68_64 = (uint64_t)v13;
            v8 = v2 % v20;
            v7 = v13;
        }
        v9 = ((struct s_14223c3b0_33 *)(*(ptr_u *)(((char *)(v13)) + (v8 << 3))));
    }
    v21 = (struct s_14223c3b0_35 *)sub_144f97130(304);
    if (v21 != NULL) {
        v21->f0x0_32 = v2;
        v21->f0x10_64 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            v21->f0x14_32 = 0;
        }
        *(uint128_u *)(((char *)((void *)v21)) + 24) = 0;
        sub_145a74910(((struct s_145a74910_0 *)(((char *)((void *)v21)) + 48)));
        v21->f0xf0_64 = 0;
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v21)) + 248)), 0, 0);
        v21->f0x108_32 = 0;
        v21->f0x110_32 = 0;
        v21->f0x120_64 = (uint64_t)v9;
        v7 = (void *)this->f0xf68_64;
    }
    v22 = v8 << 3;
    *(ptr_u *)(((char *)(v7)) + v22) = v21;
    v11 = a2->f0x0_32;
    v10 = ((struct s_14223c3b0_33 *)(*(ptr_u *)(this->f0xf68_64 + v22)));
L_b24:
    v10->f0x10_32 = v11;
    v10->f0x14_32 = a2->f0x4_32;
    *(uint128_u *)(((char *)((void *)v10)) + 24) = *(uint128_u *)(((char *)((void *)a2)) + 8);
    v23 = (struct s_14223c3b0_36 *)a2->f0x20_64;
    v24 = (struct s_14223c3b0_36 *)v10->f0x30_64;
    if (v24 != v23) {
        if (v23 != NULL) {
            v23->f0x8_32 = v23->f0x8_32 + 1;
            v24 = (struct s_14223c3b0_36 *)v10->f0x30_64;
        }
        if (v24 != NULL) {
            v25 = v24->f0x8_32;
            v24->f0x8_32 = v25 - 1;
            if (v25 == 1) {
                VCALL(v24, 3)(v24, 1);
            }
        }
        v10->f0x30_64 = (uint64_t)v23;
    }
    v10->f0x38_32 = a2->f0x28_32;
    *(uint128_t *)(((char *)((void *)v10)) + 64) = *(uint128_t *)(((char *)((void *)a2)) + 48);
    v10->f0x4d_64 = a2->f0x3d_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v10)) + 88)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 72)));
    v10->f0x70_64 = a2->f0x60_64;
    if ((void *)&v10->f0x10_32 != a2) {
        sub_140872980(((char *)((void *)v10)) + 128, ((struct s_1400016d0_33 *)(a2->f0x70_64)));
    }
    v10->f0x98_32 = a2->f0x88_32;
    *(uint128_u *)(((char *)((void *)v10)) + 136) = *(uint128_u *)(((char *)((void *)a2)) + 120);
    v10->f0xa0_64 = a2->f0x90_64;
    v10->f0xa8_64 = a2->f0x98_64;
    v26 = *(v256_u *)(((char *)((void *)a2)) + 180);
    *(v256_u *)(((char *)((void *)v10)) + 176) = *(v256_u *)(((char *)((void *)a2)) + 160);
    *(v256_u *)(((char *)((void *)v10)) + 196) = v26;
    v10->f0xf0_64 = a2->f0xe0_64;
    sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)v10)) + 248)), ((struct s_140008d40_0 *)(((char *)((void *)a2)) + 232)));
    v10->f0x108_32 = a2->f0xf8_32;
    v10->f0x110_32 = a2->f0x100_32;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}
