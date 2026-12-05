#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14212f110.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140034db0.h"
#include "unsorted/14003bd80.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/14010ab40.h"
#include "unsorted/14036e8c0.h"
#include "unsorted/14037bcb0.h"
#include "unsorted/14069ccb0.h"
#include "unsorted/140b97d60.h"
#include "unsorted/141346f70.h"
#include "unsorted/141364f90.h"
#include "unsorted/141645b30.h"
#include "unsorted/1418cdd00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144f626a0.h"
#include "unsorted/144f62e80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144ff7ca0.h"
#include "unsorted/144ffa950.h"
#include "unsorted/145010070.h"
#include "unsorted/145647140.h"

void class_14669b980::vf3()
{
    void *v1, *v3, *v5, *v12, *v18, *v19, *v21, *v22;
    struct s_14212f110_35 *v2;
    struct s_144f62a80_2 *v4;
    struct s_14212f110_36 *v6, *v9;
    struct s_144ff7ca0_0 *v7, *v10;
    uint64_t v8;
    uint32_t v11;
    struct s_14212f110_37 *v13;
    uint8_t v14, v16, v20;
    struct s_14212f110_40 *v15;
    struct s_144f62a80_2 *v17;
    uint32_t local_76f8;
    uint8_t local_76e8[15192];
    uint8_t local_3b88[15192];

    __chkstk();
    sub_141346f70(((struct s_14010ab40_32 *)(this->f0x28_64)), 0x7739b080, 6);
    this->f0xa0_32 = 0;
    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    v2 = (struct s_14212f110_35 *)sub_14036f1c0(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48))));
    if ((v2->f0x90_8 & 1) != 0) {
        *(uint64_u *)local_76e8 = 0;
        *(uint32_u *)&local_76e8[8] = 0;
        *(uint64_u *)&local_76e8[16] = 0xffffffff00000000;
        *(uint32_u *)&local_76e8[24] = 0;
        *(uint32_u *)local_3b88 = 3;
        *(uint8_t *)&local_76e8[28] = 0;
        *(uint64_u *)&local_3b88[4] = 0x3f40000000000000;
        if ((uint8_t)sub_1418cdd00(((struct s_14036ec40_0 *)(this)), ((struct s_140214c90_1 *)(local_3b88)), ((struct s_140077fc0_33 *)(local_76e8)), 0) != 0) {
            v3 = (void *)this->f0x20_64;
            if (*(uint8_t *)(((char *)(v3)) + 393) == 1) {
                *(uint64_u *)(((char *)(sub_141364f90(((struct s_14036ec40_0 *)(this)), 0xffffffff))) + 40) = 0xffffffffffffffff;
            }
            *(uint64_u *)&local_76e8[15184] = 0;
            v4 = (struct s_144f62a80_2 *)sub_14010ac60(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
            v5 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
            sub_144f626a0(((struct s_144f626a0_0 *)(local_76e8)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)(((char *)(v5)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v4, 0);
            v6 = (struct s_14212f110_36 *)sub_144f97130(64);
            if (v6 == NULL) {
                v7 = (struct s_144ff7ca0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(this->f0x10_64)));
                v8 = 0xf186181b;
                v9 = NULL;
                v10 = v7;
            } else {
                sub_1406a3c40(v6, ((struct s_140034e90_1 *)(sub_14010ac60(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152)))))));
                v7 = (struct s_144ff7ca0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(this->f0x10_64)));
                v8 = 0xf186181b;
                v9 = v6;
                v10 = v7;
            }
            sub_144ffb190(v7, v8, v9, 1);
            sub_144ffb0b0(v10, 0xaae0d7a, *(uint8_t *)(((char *)(v3)) + 392));
            if ((uint8_t)sub_140026c90(((void *)(*(uint64_u *)&local_76e8[15184]))) != 0) {
                sub_144ff7ca0(v10, 0x42f8b53b);
            }
            v11 = v6->f0x30_32;
            v6->f0x30_32 = v11 - 1;
            if (v11 == 1) {
                sub_144e3f350(v6);
                sub_144d9c130(((uint64_t)(v6)));
            }
            v12 = *(ptr_u *)&local_76e8[15184];
            if (v12 != NULL) {
                if ((uint32_t)VCALL(v12, 1)(v12)   == 2) {
                    v13 = ((struct s_14212f110_37 *)(*(ptr_u *)&local_76e8[15184]));
                    v14 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v13->f0x3b30_64 + 8)))) + 144);
                    ((struct class_146698b00 *)((struct class_146698b00 *)local_3b88))->ctor_2(v13, v14, 0);
                    *(ptr_u *)local_3b88 = (void *)&g_14669b150;
                    sub_144e04300(((struct s_14212dc80_1 *)(local_3b88)), &local_76f8);
                    this->f0x94_32 = local_76f8;
                    v15 = ((struct s_14212f110_40 *)(*(ptr_u *)&local_76e8[15184]));
                    v16 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v15->f0x3b30_64 + 8)))) + 145);
                    ((struct class_146698b00 *)((struct class_146698b00 *)local_3b88))->ctor_2(v15, v16, 1);
                    *(ptr_u *)local_3b88 = (void *)&g_14669b150;
                    sub_144e04300(((struct s_14212dc80_1 *)(local_3b88)), &local_76f8);
                    this->f0x98_32 = local_76f8;
                }
            }
            *(uint64_u *)&local_3b88[15184] = 0;
            v17 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
            v18 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
            sub_144f626a0(((struct s_144f626a0_0 *)(local_3b88)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v18)) + ((uint64_t)*(uint8_t *)(((char *)(v18)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v17, 0);
            v19 = *(ptr_u *)&local_3b88[15184];
            if ((uint8_t)VCALL(v19, 63)(v19)   != 0) {
                this->f0xa4_8 = this->f0xa4_8 | 2;
                v20 = 1;
            } else {
                v20 = 0;
            }
            this->f0x61_8 = v20;
            this->f0x62_8 = this->f0x62_8 & 0xfd;
            v21 = *(ptr_u *)&local_3b88[15184];
            if (v21 != NULL) {
                VCALL(v21, 0)(v21, 0);
            }
            v22 = *(ptr_u *)&local_76e8[15184];
            if (v22 == NULL) {
                return;
            }
            VCALL(v22, 0)(v22, 0);
            return;
        }
    }
    this->f0x61_8 = 2;
    this->f0x62_8 = this->f0x62_8 & 0xfd;
    return;
}
