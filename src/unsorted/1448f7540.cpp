#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448f7540.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140034db0.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/14010ab40.h"
#include "unsorted/14036e8c0.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/14069ccb0.h"
#include "unsorted/1410eb010.h"
#include "unsorted/1418cdd00.h"
#include "unsorted/14212c260.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144f62370.h"
#include "unsorted/144f626a0.h"
#include "unsorted/145647140.h"

void class_1466985d0::vf2()
{
    float v1;
    struct s_1448f7540_32 *v2;
    struct s_1448f7540_36 *v3, *v4;
    uint32_t v5, v6, v7, v9;
    uint8_t v8;
    void *v10, *v13, *v14, *v17;
    struct s_1448f7540_38 *v11;
    struct s_144f62a80_2 *v12;
    struct s_1448f7540_40 *v15;
    struct s_1448f7540_41 *v16;
    uint8_t local_3b94[12];
    uint8_t local_3b88[15192];

    __chkstk();
    v1 = this->f0x90_f32;
    v2 = (struct s_1448f7540_32 *)this->f0x20_64;
    if (v1 == -1.0f) {
        v1 = v2->f0x20_f32;
        this->f0x90_f32 = v1;
    }
    this->f0x98_f32 = v1;
    v3 = (struct s_1448f7540_36 *)sub_1410eb190(((struct s_1410eb190_0 *)(this)), ((struct s_140075a70_38 *)(*(uint64_u *)(((char *)(sub_14010ac60(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152)))))) + 8))));
    if (this->f0x88_64 != (uint64_t)v3) {
        v3->f0x30_32 = v3->f0x30_32 + 1;
        v4 = (struct s_1448f7540_36 *)this->f0x88_64;
        if (v4 != NULL) {
            v5 = v4->f0x30_32;
            v4->f0x30_32 = v5 - 1;
            if (v5 == 1) {
                sub_144e3f350(v4);
                sub_144d9c130(((uint64_t)(v4)));
            }
        }
        this->f0x88_64 = (uint64_t)v3;
    }
    v6 = v3->f0x30_32;
    v3->f0x30_32 = v6 - 1;
    if (v6 == 1) {
        sub_144e3f350(v3);
        sub_144d9c130(((uint64_t)(v3)));
    }
    v7 = this->f0x9c_32;
    if (v2->f0x34_8 != 0) {
        v8 = v7;
    } else {
        v9 = v7 | 1;
        this->f0x9c_32 = v9;
        v8 = v9;
    }
    if ((v8 & 2) == 0) {
        if ((uint8_t)sub_14069fd50(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152)))) != 0 || (this->f0x9c_8 & 4) == 0) {
            v10 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
            v11 = (struct s_1448f7540_38 *)sub_14036f1c0(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)*(uint8_t *)(((char *)(v10)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48))));
            if ((v11->f0x90_8 & 1) != 0) {
                *(uint64_u *)local_3b88 = 0;
                *(uint32_u *)&local_3b88[8] = 0;
                *(uint64_u *)&local_3b88[16] = 0xffffffff00000000;
                *(uint32_u *)&local_3b88[24] = 0;
                *(uint32_u *)local_3b94 = 3;
                *(uint8_t *)&local_3b88[28] = 0;
                *(uint64_u *)&local_3b94[4] = 0x3f40000000000000;
                if ((uint8_t)sub_1418cdd00(((struct s_14036ec40_0 *)(this)), ((struct s_140214c90_1 *)(local_3b94)), ((struct s_140077fc0_33 *)(local_3b88)), 0) != 0) {
                    *(uint64_u *)&local_3b88[15184] = 0;
                    v12 = (struct s_144f62a80_2 *)sub_14010ac60(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
                    v13 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
                    sub_144f626a0(((struct s_144f626a0_0 *)(local_3b88)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v13)) + ((uint64_t)*(uint8_t *)(((char *)(v13)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v12, 0);
                    this->f0x61_8 = (uint8_t)sub_14212c260(((struct s_14010ab40_32 *)(this->f0x28_64)), this->f0x9c_32, ((struct s_14212c260_2 *)(local_3b88)), -4.0f) << 1;
                    this->f0x62_8 = this->f0x62_8 & 0xfd;
                    v14 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
                    v15 = (struct s_1448f7540_40 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v14)) + ((uint64_t)*(uint8_t *)(((char *)(v14)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
                    v16 = (struct s_1448f7540_41 *)v15->f0x90_64;
                    if (v16 != NULL && (v16->f0x376_8 != 1 || (v16->f0x374_8 & 1) != 0)) {
                        *(uint128_t *)(((char *)((void *)v16)) + 848) = 0;
                        v16->f0x374_32 = 0;
                        *(uint64_u *)(((char *)((void *)v16)) + 864) = 0;
                        *(uint64_u *)(((char *)((void *)v16)) + 872) = 0x3f800000;
                    }
                    v17 = *(ptr_u *)&local_3b88[15184];
                    if (v17 == NULL) {
                        return;
                    }
                    VCALL(v17, 0)(v17, 0);
                    return;
                }
            }
            this->f0x9c_8 = this->f0x9c_8 | 0x20;
        }
    }
    this->f0x61_8 = 1;
    this->f0x62_8 = this->f0x62_8 & 0xfd;
    return;
}
