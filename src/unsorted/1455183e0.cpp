#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455183e0.h"
#include "unsorted/14006f6c0.h"

void class_1465b8540::vf7()
{
    uint32_t v1, v6, v8;
    void *v2, *v4, *v5, *v7, *v9, *v11;
    uint64_t v3, v10;

    v1 = this->f0x78_32;
    v2 = (void *)this->f0x80_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint64_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) goto L_b4;
            v4 = ((char *)(v4)) + 16;
        }
    }
    if ((uint32_t)v3 != v1) {
        for (;;) {
            v5 = *(ptr_u *)(((char *)(v2)) + ((uint64_t)(uint32_t)v3 << 4) + 8);
            VCALL(v5, 7)(v5);
            for (;;) {
                v6 = (uint32_t)v3 + 1;
                if (v6 >= v1) {
                    if (v6 == v1) goto L_b4;
                    v3 = v6;
                } else {
                    if (*(uint64_u *)(((char *)(v2)) + ((uint64_t)v6 << 4)) != 0) break;
                    v3 = v6;
                }
            }
            v3 = v6;
        }
    }
L_b4:
    v7 = (void *)this->f0x68_64;
    if (v7 != NULL) {
        VCALL(v7, 7)(v7);
    }
    v8 = this->f0x8c_32;
    if (v8 != 0) {
        v9 = (void *)this->f0x90_64;
        v10 = 0;
        for (;;) {
            v11 = *(ptr_u *)(((char *)(v9)) + v10 + 8);
            if (v11 != NULL) {
                if ((uint32_t)VCALL(v11, 2)(v11)   == 0) {
                    VCALL(v11, 9)(v11);
                }
            }
            v10 = v10 + 16;
            if ((uint64_t)v8 << 4 == v10) break;
        }
    }
    this->f0xb8_8 = this->f0xb8_8 & 0xf9;
    this->f0xa8_8 = 0;
    return;
}
