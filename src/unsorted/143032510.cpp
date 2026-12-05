#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143032510.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1408fdfa0.h"
#include "unsorted/141672d50.h"
#include "unsorted/14167eb70.h"
#include "unsorted/141d45d40.h"
#include "unsorted/143032d40.h"
#include "unsorted/143041730.h"
#include "unsorted/144fdafd0.h"
#include "unsorted/1455db8cc.h"

struct class_1463ba0c0 *class_1463ba0c0::vf4()
{
    struct s_143032510_33 *v1;
    uint64_t v2, v3, v4, v6, v9, v11, v13, v14, v15, v19, v28, v32, v34, v38, v43;
    bool v5;
    void *v7, *v10, *v12, *v23;
    struct class_1463ba0c0 *v8;
    v256_t v16;
    uint32_t v17, v18, v21, v22, v24, v26, v27, v29, v31, v35, v37, v41, v42, v44;
    struct s_143032510_34 *v20;
    struct s_143032510_38 *v25;
    struct s_143032510_35 *v30;
    uint8_t v33, v36;
    struct s_141675010_1 *v39;
    struct s_143032510_37 *v40;
    uint32_t local_3c;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1463ba0c0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1463ba0c0 *)(v8))->ctor(((void *)(this->f0x150_64)));
            v9 = this->f0x9a8_64;
            v10 = ((char *)((void *)v8)) + 2472;
            if (*(uint64_u *)v10 != v9) {
                *(uint64_u *)v10 = v9;
            }
            v11 = this->f0x7f0_64;
            v12 = ((char *)((void *)v8)) + 2032;
            v13 = *(uint64_u *)v12;
            if ((uint8_t)((uint32_t)v11 >> 31) != (uint8_t)((int32_t)v13 < 0)) {
                v13 = (v13 & 0xffffffff7fffffff) | ((uint32_t)v11 & 0x80000000);
                *(uint64_u *)v12 = v13;
                v11 = this->f0x7f0_64;
            }
            v14 = v11 & 0x400000000;
            if ((uint8_t)(v14 >> 34) != (uint8_t)((uint32_t)(v13 >> 34) & 1)) {
                v13 = (v13 & 0xfffffffbffffffff) | v14;
                *(uint64_u *)v12 = v13;
                v11 = this->f0x7f0_64;
            }
            v15 = v11 & 0x800000000;
            if ((uint8_t)(v15 >> 35) != (uint8_t)((uint32_t)(v13 >> 35) & 1)) {
                *(uint64_u *)v12 = (v13 & 0xfffffff7ffffffff) | v15;
            }
            sub_141674dc0(v8, sub_14167ee90(this->f0x1a8_32));
            v16 = *(v256_u *)(((char *)((void *)this)) + 976);
            *(v256_u *)(((char *)((void *)v8)) + 992) = *(v256_u *)(((char *)((void *)this)) + 992);
            *(v256_u *)(((char *)((void *)v8)) + 976) = v16;
            sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)v8)) + 1024)), ((struct s_142b7ddb0_1 *)(((char *)((void *)this)) + 1024)));
            v17 = this->f0x418_32;
            *(uint32_u *)(((char *)((void *)v8)) + 1051) = this->f0x41b_32;
            *(uint32_u *)(((char *)((void *)v8)) + 1048) = v17;
            v18 = this->f0x190_32;
            if (v18 == 0x1ffff) {
                v19 = 0;
            } else {
                v20 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v21 = v18 & 0x1ffff;
                v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
                if ((~v22 & v20->f0x30_32) != 0) {
                    v19 = 0;
                } else if ((v22 & 0x7fe0000) != (v18 & 0xfffe0000)) {
                    v19 = 0;
                } else {
                    v19 = v21 * v20->f0x8_32 + v20->f0x0_64;
                }
            }
            v23 = ((char *)((void *)v8)) + 400;
            v24 = *(uint32_u *)v23;
            if (v24 != 0x1ffff) {
                v25 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v26 = v24 & 0x1ffff;
                v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
                if ((~v27 & v25->f0x30_32) != 0) {
                    v28 = 0;
                } else if ((v27 & 0x7fe0000) != (v24 & 0xfffe0000)) {
                    v28 = 0;
                } else {
                    v28 = v26 * v25->f0x8_32 + v25->f0x0_64;
                }
            } else {
                v28 = 0;
            }
            if (v28 != v19) {
                if (v19 == 0) {
                    v29 = 0x1ffff;
                } else {
                    v30 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    v31 = (uint32_t)((v19 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
                    v29 = (*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) & 0xfffe0000) | v31;
                }
                *(uint32_u *)v23 = v29;
            }
            v32 = this->f0x7f0_64;
            v33 = this->f0x249_8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v34 = v32;
            } else {
                sub_1455db994();
                v34 = this->f0x7f0_64;
            }
            local_3c = this->f0x214_32;
            v35 = this->f0x1c0_32;
            v36 = this->f0x248_8;
            v37 = this->f0x1f0_32;
            v38 = (uint64_t)v35 & 0x1ffff;
            if (v38 == 0x1ffff) {
                v39 = NULL;
            } else {
                v40 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v35 >> 17) & 0x1f) << 3))));
                if (v40 == NULL) {
                    v39 = NULL;
                } else {
                    v41 = v40->f0x30_32;
                    v42 = *(uint32_u *)(v40->f0x28_64 + (v38 << 2));
                    v39 = (struct s_141675010_1 *)((((v35 >> 22) ^ ((v42 >> 17) & 0x3ff)) | ((v42 & v41) ^ v41)) == 0 ? v40->f0x8_32 * (uint32_t)v38 + v40->f0x0_64 : 0);
                }
            }
            sub_141675010(((struct s_1408fe640_0 *)(v8)), v39, v37, v36, 0, (uint8_t)((uint32_t)(v34 >> 36) & 1), (uint8_t)((uint32_t)(v34 >> 42) & 1), ((uint64_t)(&local_3c)), v33, (uint8_t)(((uint32_t)v32 >> 14) & 1));
            sub_143039800(((struct s_1408fe640_0 *)(v8)), (uint8_t)((this->f0x9a8_32 & 0x10) >> 4), this->f0x8b0_32);
            sub_14303d490(v8, this->f0x8d4_32);
            v43 = *(uint64_u *)v10;
            v44 = this->f0x9a8_64;
            if ((uint8_t)(v44 >> 31) != (uint8_t)((int32_t)v43 < 0)) {
                *(uint64_u *)v10 = (v43 & 0xffffffff7fffffff) | (v44 & 0x80000000);
            }
            sub_1430423e0(v8, this->f0x240_32);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
