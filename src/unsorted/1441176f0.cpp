#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441176f0.h"
#include "unsorted/14015aa60.h"

void class_1465a8b50::sub_1441176f0()
{
    uint64_t v1, v7, v9;
    uint8_t v2;
    uint32_t v3, v4, v5, v6, v10, v11, v12, v13, v14, v15;
    void *v8;

    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint8_t *)(v1 + 48);
    if (v2 == 2) {
        v3 = this->f0x10_32;
        if ((int8_t)v3 < 0) {
            v4 = v3;
        } else {
            v5 = v3 | 0x80;
            this->f0x10_32 = v5;
            if ((this->f0x28_64 | this->f0x18_64) == 0) {
                v4 = v5;
            } else {
                ((fn_t)this->f0x30_64)(((char *)((void *)this)) + 24, 7);
                v4 = this->f0x10_32;
            }
        }
        if (!((v4 >> 13) & 1)) {
            v6 = v4 | 0x2000;
            this->f0x10_32 = v6;
            if ((this->f0x28_64 | this->f0x18_64) == 0) {
                v4 = v6;
            } else {
                ((fn_t)this->f0x30_64)(((char *)((void *)this)) + 24, 13);
                v4 = this->f0x10_32;
            }
        }
        if ((v4 >> 11) & 1) {
            return;
        }
        this->f0x10_32 = v4 | 0x800;
        if ((this->f0x28_64 | this->f0x18_64) == 0) {
            return;
        }
        v7 = this->f0x30_64;
        v8 = ((char *)((void *)this)) + 24;
        v9 = 11;
    } else {
        if (v2 != 3) {
            return;
        }
        v10 = this->f0x10_32;
        if (((uint8_t)v10 & 0x20) != 0) {
            v11 = v10;
        } else {
            v12 = v10 | 0x20;
            this->f0x10_32 = v12;
            if ((this->f0x28_64 | this->f0x18_64) == 0) {
                v11 = v12;
            } else {
                ((fn_t)this->f0x30_64)(((char *)((void *)this)) + 24, 5);
                v11 = this->f0x10_32;
            }
        }
        if (!((v11 >> 13) & 1)) {
            v13 = v11 | 0x2000;
            this->f0x10_32 = v13;
            if ((this->f0x28_64 | this->f0x18_64) == 0) {
                v11 = v13;
            } else {
                ((fn_t)this->f0x30_64)(((char *)((void *)this)) + 24, 13);
                v11 = this->f0x10_32;
            }
        }
        if ((int8_t)v11 >= 0) {
            v14 = v11 | 0x80;
            this->f0x10_32 = v14;
            if ((this->f0x28_64 | this->f0x18_64) == 0) {
                v11 = v14;
            } else {
                ((fn_t)this->f0x30_64)(((char *)((void *)this)) + 24, 7);
                v11 = this->f0x10_32;
            }
        }
        if (!((v11 >> 11) & 1)) {
            v15 = v11 | 0x800;
            this->f0x10_32 = v15;
            if ((this->f0x28_64 | this->f0x18_64) == 0) {
                v11 = v15;
            } else {
                ((fn_t)this->f0x30_64)(((char *)((void *)this)) + 24, 11);
                v11 = this->f0x10_32;
            }
        }
        if ((v11 >> 16) & 1) {
            return;
        }
        this->f0x10_32 = v11 | 0x10000;
        if ((this->f0x28_64 | this->f0x18_64) == 0) {
            return;
        }
        v7 = this->f0x30_64;
        v8 = ((char *)((void *)this)) + 24;
        v9 = 16;
    }
    ((fn_t)v7)(v8, v9); return;
}
