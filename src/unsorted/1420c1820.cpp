#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c1820.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400668b0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140101490.h"
#include "unsorted/1404f17e0.h"
#include "unsorted/140a7ba40.h"
#include "unsorted/140c7dc70.h"
#include "unsorted/140db7a60.h"
#include "unsorted/1415b8d00.h"
#include "unsorted/1415b8ee0.h"
#include "unsorted/1415b8f20.h"
#include "unsorted/141974da0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"

int32_t class_1465cb8a0::vf4(struct s_1420c1820_1 *a2)
{
    struct s_1420c1820_32 *rbx;
    struct s_1420c1820_33 *v1;
    struct s_1420c1820_34 *v2;
    struct s_1420c1820_36 *v3;
    uint32_t v4, v5, v12, v15;
    uint64_t v6, v8;
    uint128_t v7;
    bool v9;
    struct s_1420c1820_35 *v10;
    struct s_1420c1820_37 *v11;
    struct s_1420c1820_39 *v13;
    float v14;
    uint8_t v16;

    v1 = (struct s_1420c1820_33 *)sub_140a7bac0(((struct s_140a7bac0_0 *)(a2->f0x90_64)));
    if (v1 == NULL) {
        v2 = (struct s_1420c1820_34 *)sub_1404f17e0(((struct s_14002dec0_36 *)(a2)));
        if (v2 != NULL) {
            v3 = (struct s_1420c1820_36 *)v2->f0x28_64;
            rbx = (struct s_1420c1820_32 *)v2->f0x30_64;
            if (rbx != NULL) {
                rbx->f0x8_32 = rbx->f0x8_32 + 1;
                v4 = rbx->f0x8_32;
                rbx->f0x8_32 = v4 - 1;
                if (v4 == 1) {
                    VCALL(rbx, 1)(rbx);
                    v5 = rbx->f0xc_32;
                    rbx->f0xc_32 = v5 - 1;
                    if (v5 == 1) {
                        VCALL(rbx, 2)(rbx);
                    }
                }
            }
            if (v3 != NULL) {
                v6 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v3->f0x40_32 - 1 < 2);
                v7 = v3->f0x124_32;
                v8 = sub_1415b8ee0(v7, v6);
                v9 = this->f0x10_32 == (uint32_t)v8;
                return ((uint64_t)rbx & 0xffffffffffffff00) | (uint8_t)v9;
            }
        }
        if (this->f0x14_8 != 0) {
            return 0;
        }
        rbx = (struct s_1420c1820_32 *)a2->f0x90_64;
        v10 = (struct s_1420c1820_35 *)sub_1415b8f20(((struct s_140a7bac0_0 *)(rbx)));
        if (v10 != NULL) {
            v9 = this->f0x10_32 == v10->f0x34_32;
            return ((uint64_t)rbx & 0xffffffffffffff00) | (uint8_t)v9;
        }
        v11 = (struct s_1420c1820_37 *)sub_140db7a60(((struct s_140a7bac0_0 *)(rbx)));
        if (v11 != NULL) {
            v9 = this->f0x10_32 == v11->f0x40_32;
            return ((uint64_t)rbx & 0xffffffffffffff00) | (uint8_t)v9;
        }
        v12 = *(uint32_u *)(((char *)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0))) + 156);
        v13 = (struct s_1420c1820_39 *)sub_144d9f7c0(v12);
        if (v13 == NULL) {
            return 0;
        }
        v14 = v13->f0x14a0_f32;
        if (v14 >= 2.001f) {
            v9 = this->f0x10_32 == 4;
            rbx = NULL;
            return ((uint64_t)rbx & 0xffffffffffffff00) | (uint8_t)v9;
        }
        if (v14 >= 1.501f) {
            v9 = this->f0x10_32 == 3;
            rbx = NULL;
            return ((uint64_t)rbx & 0xffffffffffffff00) | (uint8_t)v9;
        }
        v15 = this->f0x10_32;
        if (v14 >= 0.551f) {
            v9 = v15 == 2;
            rbx = NULL;
            return ((uint64_t)rbx & 0xffffffffffffff00) | (uint8_t)v9;
        }
        v9 = v15 == 1;
        rbx = NULL;
        return ((uint64_t)rbx & 0xffffffffffffff00) | (uint8_t)v9;
    }
    v16 = v1->f0x88_8;
    if (v16 >> 7 != this->f0x14_8) {
        return 0;
    }
    v6 = ((uint64_t)a2 & 0xffffffffffffff00) | ((v16 & 0x20) >> 5);
    v7 = v1->f0x48_32;
    v8 = sub_1415b8ee0(v7, v6);
    v9 = this->f0x10_32 == (uint32_t)v8;
    return ((uint64_t)rbx & 0xffffffffffffff00) | (uint8_t)v9;
}
