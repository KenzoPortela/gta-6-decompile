#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1434f0a30.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140215840.h"
#include "unsorted/1403e4590.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1408e1950.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/14139f6b0.h"
#include "unsorted/1418bd9d0.h"
#include "unsorted/1418bdee0.h"
#include "unsorted/1419e3800.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145072400.h"
#include "unsorted/1450caf90.h"
#include "unsorted/145155df0.h"
#include "unsorted/145302dc0.h"

struct class_146414ec0 *class_146414ec0::ctor_5(struct s_1418bdee0_2 *a2)
{
    struct s_1434f0a30_32 *v1, *v9;
    struct s_1434f0a30_33 *v2;
    uint64_t v3, v4, v5, v7, v17, v19, v23, v24;
    bool v6;
    void *v8, *v11, *v13, *v14, *v15, *v18, *v20, *v22;
    struct s_1450caf90_0 *v10;
    struct s_1450caf90_0 *v12;
    uint16_t v16, v21;
    v256_t v25;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146414ec0_vtbl *)((void *)&g_146414ec0));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 312) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 321) = 0;
    this->f0x130_64 = (uint64_t)&g_1463545f8;
    class_1461bf888__ctor_5((struct class_1461bf888 *)((uint64_t)this + 344));
    this->f0x1e8_64 = 0;
    this->f0x1f0_32 = 0xbf800000;
    this->f0x1f4_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x108;
    if ((*(uint8_t *)&g_14a955031 & 1) == 0) {
        *(uint64_u *)&g_14a955030 = *(uint64_u *)&g_14a955030 | 0x100;
    }
    if ((*(uint8_t *)&g_14a9550b1 & 1) == 0) {
        *(uint64_u *)&g_14a9550b0 = *(uint64_u *)&g_14a9550b0 | 0x100;
    }
    v1 = (struct s_1434f0a30_32 *)this->f0x148_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x148_64 = 0;
    }
    if (this->f0x128_32 != 7) {
        this->f0x128_32 = 7;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    if (v2->f0xc_32 != v2->f0x10_32) {
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0xfffffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = v2->f0x20_64;
            v6 = v3 == v5;
            v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000) : v5;
            if (v3 == v5) {
                v2->f0x10_32 = v2->f0x10_32 + 1;
                v7 = v2->f0x28_64 + v4;
                *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
                v8 = (void *)v2->f0x0_64;
                if (v8 == NULL) break;
                v9 = ((struct class_14641c4c0 *)(((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3));
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v9);
                }
                ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v9))->ctor(((struct s_140f21460_2 *)(a2)));
                v9->f0x0_64 = (uint64_t)&g_1466e1680;
                memcpy(((char *)((void *)v9)) + 784, ((char *)((void *)a2)) + 784, 160);
                v10 = (struct s_1450caf90_0 *)a2->f0x3b0_64;
                v11 = ((char *)((void *)v9)) + 944;
                *(ptr_u *)v11 = v10;
                if (v10 != NULL) {
                    sub_1450caf90(v10, v11);
                }
                v12 = (struct s_1450caf90_0 *)a2->f0x3b8_64;
                v13 = ((char *)((void *)v9)) + 952;
                *(ptr_u *)v13 = v12;
                if (v12 != NULL) {
                    sub_1450caf90(v12, v13);
                }
                v14 = ((char *)((void *)v9)) + 960;
                *(uint64_u *)v14 = 0;
                v15 = ((char *)((void *)v9)) + 968;
                *(uint32_u *)v15 = 0;
                v16 = a2->f0x3c8_16;
                if (v16 != 0) {
                    *(uint16_u *)v15 = v16;
                    *(uint16_u *)(((char *)((void *)v9)) + 970) = v16;
                    v17 = (uint32_t)v16 << 3;
                    v18 = (void *)sub_144d9c140(8, v17);
                    v19 = 0;
                    do {
                        v20 = ((char *)(v18)) + v19;
                        if (v20 != NULL) {
                            *(uint64_u *)v20 = 0;
                        }
                        v19 = v19 + 8;
                    } while (v17 != v19);
                    *(ptr_u *)v14 = v18;
                    v21 = *(uint16_u *)v15;
                    if (v21 != 0) {
                        v22 = (void *)a2->f0x3c0_64;
                        v23 = (uint32_t)v21 << 3;
                        for (;;) {
                            if (v22 != v18) {
                                sub_145302dc0(v18, ((struct s_1400016d0_33 *)(*(uint64_u *)v22)));
                            }
                            if (v23 == 8) break;
                            v22 = ((char *)(v22)) + 8;
                            v18 = ((char *)(v18)) + 8;
                            v23 = v23 - 8;
                        }
                    }
                }
                *(uint32_u *)(((char *)((void *)v9)) + 984) = a2->f0x3d8_32;
                *(uint64_u *)(((char *)((void *)v9)) + 976) = a2->f0x3d0_64;
                sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)v9)) + 992)), ((struct s_1404e9720_34 *)(((char *)((void *)a2)) + 992)));
                *(uint128_t *)(((char *)((void *)v9)) + 1056) = *(uint128_t *)(((char *)((void *)a2)) + 1056);
                *(uint64_u *)(((char *)((void *)v9)) + 1072) = a2->f0x430_64;
                *(uint64_u *)(((char *)((void *)v9)) + 1080) = a2->f0x438_64;
                v24 = a2->f0x440_64;
                *(uint64_u *)(((char *)((void *)v9)) + 1093) = a2->f0x445_64;
                *(uint64_u *)(((char *)((void *)v9)) + 1088) = v24;
                *(uint128_t *)(((char *)((void *)v9)) + 1104) = *(uint128_t *)(((char *)((void *)a2)) + 1104);
                *(uint64_u *)(((char *)((void *)v9)) + 1119) = a2->f0x45f_64;
                *(uint64_u *)(((char *)((void *)v9)) + 1128) = a2->f0x468_64;
                *(uint128_t *)(((char *)((void *)v9)) + 1136) = *(uint128_t *)(((char *)((void *)a2)) + 1136);
                *(uint32_u *)(((char *)((void *)v9)) + 1152) = a2->f0x480_32;
                v9->f0x0_64 = (uint64_t)&g_1466e0190;
                v25 = *(v256_u *)(((char *)((void *)a2)) + 1200);
                *(v256_u *)(((char *)((void *)v9)) + 1168) = *(v256_u *)(((char *)((void *)a2)) + 1168);
                *(v256_u *)(((char *)((void *)v9)) + 1200) = v25;
                *(uint8_t *)(((char *)((void *)v9)) + 1232) = a2->f0x4d0_8;
                if (this->f0x148_64 == (uint64_t)v9) {
                    return this;
                }
                this->f0x148_64 = (uint64_t)v9;
                this->f0x150_8 = 0;
                return this;
            }
            v3 = v6 ? v3 : v5;
        }
        __trap("bp");
    }
    this->f0x1f4_8 = 1;
    return this;
}
