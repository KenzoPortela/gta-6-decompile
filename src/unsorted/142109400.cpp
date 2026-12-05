#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142109400.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140a34c60.h"
#include "unsorted/140e143b0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144db7b20.h"
#include "unsorted/144db7b80.h"
#include "unsorted/1452e25d0.h"

void class_14665cbc0::vf87()
{
    uint32_t v1, v3, v17, v22;
    struct s_142109400_33 *v2;
    uint64_t v4, v6, v8, v12, v13, v14, v19;
    int32_t v5, v7, v11, v16, v20;
    struct s_142109400_36 *v9;
    uint8_t v10;
    struct s_142109400_34 *v15;
    struct s_142109400_35 *v18;
    struct s_1452e2b10_0 *v21;
    void *v23, *v24;
    uint8_t local_158[48];

    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    v2 = (struct s_142109400_33 *)sub_144da10f0(v1);
    v3 = this->f0xd0_32;
    v4 = this->f0x130_64;
    if ((v3 & 0x1fc0000) == 0x140000) {
        v5 = this->f0x68_32;
        if (v5 >= 1) {
            v6 = (int64_t)v5 + 1;
            v7 = 0;
            do {
                v8 = *(uint64_u *)(((char *)((void *)this)) + (v6 << 3) + 16);
                if (v8 != 0) {
                    *(uint64_u *)(local_158 + ((int64_t)v7 << 3) + 32) = v8;
                    v7 = v7 + 1;
                }
                v6 = v6 - 1;
            } while (v6 > 1);
            while (v7 != 0) {
                v9 = ((struct s_142109400_36 *)(*(ptr_u *)(local_158 + ((int64_t)v7 << 3) + 24)));
                if ((v9->f0xd0_32 & 0x7ff) == 1) {
                    v10 = (v9->f0xb2d_8 >> 6) & 1;
                    goto L_b3;
                }
                v11 = v9->f0x68_32;
                v7 = v7 - 1;
                if (v11 < 1) continue;
                v12 = (int64_t)v11 + 1;
                do {
                    v13 = *(uint64_u *)(((char *)((void *)v9)) + (v12 << 3) + 16);
                    if (v13 != 0) {
                        *(uint64_u *)(local_158 + ((int64_t)v7 << 3) + 32) = v13;
                        v7 = v7 + 1;
                    }
                    v12 = v12 - 1;
                } while (v12 > 1);
            }
        }
        v10 = 0;
    } else {
        v14 = sub_144db7b20(v1);
        v10 = v14;
        v15 = (struct s_142109400_34 *)sub_144db7b80(v1);
        if (v15 != NULL) {
            v10 = (uint8_t)v14 | ((v15->f0x14_32 & 0x8000800) != 0);
        }
    }
L_b3:
    if ((this->f0xc1_8 & 0x40) == 0) {
        return;
    }
    *(uint64_u *)&local_158[32] = v4;
    *(uint8_t *)&local_158[40] = v10;
    v16 = v2->f0x4bc_32;
    v17 = ((uint32_t)((int32_t)(v3 << 14) >> 20) & 0xffffff00) | (((uint32_t)((int32_t)(v3 << 18) >> 17) & 0xfffff000) | ((int32_t)(v3 << 21) >> 5));
    if (v16 >= 1) {
        v18 = ((struct s_1401d6230_32 *)(((char *)((void *)v2)) + 1216));
        v19 = (uint32_t)v16;
        do {
            if ((v18->f0x0_32 ^ v17) > 255) goto continue_1421094e1;
            v20 = v18->f0x4_32;
            if (((uint32_t)v20 & 0x7fffffff) != 0x7a12d32) goto continue_1421094e1;
            if (v20 < 0) {
                v21 = (struct s_1452e2b10_0 *)v18->f0x10_64;
                if (v21 == NULL) {
                    v22 = 0x7a12d32;
                } else {
                    sub_1452e2b10(v21, v18->f0x8_16);
                    v22 = v18->f0x4_32 & 0x7fffffff;
                }
                v18->f0x10_64 = 0;
                v18->f0x4_32 = v22;
            } else if (*(uint128_u *)&v18->f0x8_16 == *(uint128_u *)&local_158[32]) {
                return;
            }
            v23 = ((char *)((void *)v18)) + 8;
            *(uint128_u *)v23 = *(uint128_u *)&local_158[32];
            return;
        continue_1421094e1:
            v18 = ((struct s_1401d6230_32 *)(((char *)((void *)v18)) + 24));
            v19 = v19 - 1;
        } while (v19 != 0);
    }
    if ((uint32_t)v16 != v2->f0x4b8_32) {
        v2->f0x4bc_32 = v16 + 1;
        v24 = ((char *)((void *)v2)) + (uint64_t)(uint32_t)v16 * 24;
        *(uint32_u *)(((char *)(v24)) + 1216) = v17 | 0xff;
        *(uint32_u *)(((char *)(v24)) + 1220) = 0x7a12d32;
        v23 = ((char *)(v24)) + 1224;
        if (*(uint128_u *)v23 != *(uint128_u *)&local_158[32]) {
            *(uint128_u *)v23 = *(uint128_u *)&local_158[32];
        }
    }
    return;
}
