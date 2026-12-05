#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143737020.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/140007980.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400637d0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140512920.h"
#include "unsorted/14304cce0.h"
#include "unsorted/143736fc0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ed25d0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/145130990.h"
#include "unsorted/145813db0.h"

int32_t class_1464edbc0::vf6(struct s_14004dc20_0 *a2, void *a3)
{
    struct s_143737020_32 *v1;
    uint32_t v2, v13, v17, v18, v19, v22, v23, v24, v28;
    struct s_143737020_34 *v3;
    uint64_t v4, v5, v6, v8, v14, v16, v26;
    bool v7;
    void *v9, *v10, *v12, *v25;
    struct s_143737020_35 *v11;
    struct s_143737020_38 *v15;
    uint8_t v20;
    struct s_143737020_37 *v21;
    struct s_143737020_36 *v27;
    struct s_145813db0_0 *v29;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_143737020_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144ed25d0(v2) == 0) {
        return 0;
    }
    if (sub_144f3ea40(((struct s_14019bd30_0 *)(*(uint64_u *)(sub_144da10f0(v2) + 1616))), 173) != 0) {
        return 0;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = v3->f0x20_64;
        v7 = v4 == v6;
        v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
        if (v4 == v6) {
            v3->f0x10_32 = v3->f0x10_32 + 1;
            v8 = v3->f0x28_64 + v5;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
            v9 = (void *)v3->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v10);
            }
            local_48 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            local_58 = 0;
            ((struct class_1463be8d0 *)((struct class_1463be8d0 *)v10))->ctor(7, 0, &local_58, 1, ((uint64_t)(&local_48)), 0x7f800000);
            v11 = (struct s_143737020_35 *)sub_144e6ea20(a2, 1);
            v12 = ((char *)(v10)) + 296;
            v13 = *(uint32_u *)v12;
            v14 = (uint64_t)v13 & 0x1ffff;
            if (v14 != 0x1ffff) {
                v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                if (v15 == NULL) {
                    v16 = 0;
                } else {
                    v17 = v15->f0x30_32;
                    v18 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                    v16 = (((v13 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v15->f0x8_32 * (uint32_t)v14 + v15->f0x0_64 : 0;
                }
            } else {
                v16 = 0;
            }
            if (v16 != (uint64_t)v11) {
                if (v11 == NULL) {
                    v19 = 0x1ffff;
                } else {
                    v20 = v11->f0x30_8;
                    v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3))));
                    v22 = (uint32_t)(((uint64_t)v11 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
                    v19 = (((uint32_t)v20 & 0x1f) << 17) | v22 | ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) << 5) & 0xffc00000);
                }
                *(uint32_u *)v12 = v19;
            }
            *(uint8_t *)(((char *)(v10)) + 395) = this->f0x10_8;
            v23 = v1->f0x9c_32;
            if (this->f0x11_8 != 1) {
                v24 = v23;
            } else {
                v25 = (void *)sub_144e23bb0(v23);
                if (v25 == NULL || ((*(uint8_t *)(((char *)(v25)) + 16) & 0x10) == 0 && (*(uint8_t *)(((char *)(v25)) + 20) & 1) == 0)) {
                    v24 = v23;
                } else {
                    v26 = sub_145130f70(v25, 0);
                    if (v26 == 0) {
                        v24 = v23;
                    } else {
                        v27 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
                        v28 = (uint32_t)((v26 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
                        *(uint32_u *)(((char *)(v10)) + 428) = (*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
                        v24 = v1->f0x9c_32;
                    }
                }
            }
            v29 = (struct s_145813db0_0 *)sub_140512920(v24);
            if (v29 != NULL) {
                sub_145813db0(v29, 3, 0);
            }
            *(ptr_u *)a3 = v10;
            return ((uint64_t)v10 & 0xffffffffffffff00) | 1;
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}
