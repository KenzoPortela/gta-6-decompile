#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e620e0.h"
#include "unsorted/140007340.h"
#include "unsorted/140014c20.h"
#include "unsorted/144ea3070.h"

void class_146678e60::vf2(struct s_140014c20_0 *a2)
{
    uint32_t v1, v6, v10;
    uint8_t v2, v5, v9, v11, v12, v13;
    struct s_144e620e0_32 *v3;
    struct s_144e620e0_33 *v4;
    uint64_t v7, v8;

    v1 = a2->f0x8_32;
    if (v1 == 0x10003) {
        v2 = this->f0x28_8;
        if ((v2 & 0xa) != 0) {
            if ((v2 & 1) == 0) {
                return;
            }
            v3 = (struct s_144e620e0_32 *)this->f0x8_64;
            v4 = (struct s_144e620e0_33 *)v3->f0x28_64;
            v5 = v4->f0x18_8;
            if ((v2 & 2) != 0) {
                v4->f0x18_8 = v5 & 0xfd;
            }
            v6 = (v2 & 8) == 0 ? (uint32_t)((v2 >> 2) & 1) : 2;
            v7 = this->f0x48_32;
            v8 = this->f0x40_64;
            v9 = v5;
        } else {
            if ((v2 & 1) == 0) {
                return;
            }
            v3 = (struct s_144e620e0_32 *)this->f0x8_64;
            v4 = (struct s_144e620e0_33 *)v3->f0x28_64;
            v6 = (v2 >> 2) & 1;
            v8 = this->f0x40_64;
            v9 = v4->f0x18_8;
            v7 = this->f0x48_32;
        }
    } else {
        if (v1 != 0x10004) {
            v10 = v1 + 0xff000000;
            if (v10 > 4) {
                return;
            }
            switch ((uint64_t)v10) {
            case 0: case 4:
                sub_144ea36a0(((struct class_146675d60 *)(this))); return;
            case 1:
                this->f0x28_8 = this->f0x28_8 | 4;
                return;
            case 2:
                return;
            case 3:
                this->f0x28_8 = this->f0x28_8 | 8;
                return;
            default:
                __unreachable();
            }
        }
        v11 = this->f0x28_8;
        if ((v11 & 9) != 0) {
            if ((v11 & 1) != 0) {
                return;
            }
            v3 = (struct s_144e620e0_32 *)this->f0x8_64;
            v4 = (struct s_144e620e0_33 *)v3->f0x28_64;
            v12 = v4->f0x18_8;
            if ((v11 & 2) != 0) {
                v4->f0x18_8 = v12 & 0xfd;
            }
            v6 = (v11 & 8) == 0 ? (uint32_t)((v11 >> 2) & 1) : 2;
            v9 = v12;
        } else {
            v3 = (struct s_144e620e0_32 *)this->f0x8_64;
            v4 = (struct s_144e620e0_33 *)v3->f0x28_64;
            v13 = v4->f0x18_8;
            if ((v11 & 2) != 0) {
                v4->f0x18_8 = v13 & 0xfd;
            }
            v6 = (v11 >> 2) & 1;
            v9 = v13;
        }
        v8 = this->f0x40_64;
        v7 = this->f0x48_32;
    }
    ((fn_t)this->f0x38_64)(v4, v3, v7, v8, v6);
    ((fn_t)this->f0x50_64)(v4, v3, this->f0x60_32, this->f0x58_64, v6);
    ((fn_t)this->f0x68_64)(v4, v3, this->f0x78_32, this->f0x70_64, v6);
    ((fn_t)this->f0x80_64)(v4, v3, this->f0x90_32, this->f0x88_64, v6);
    ((fn_t)this->f0x98_64)(v4, v3, this->f0xa8_32, this->f0xa0_64, v6);
    this->f0x28_8 = this->f0x28_8 & 0xfd;
    v4->f0x18_8 = v9;
    return;
}
