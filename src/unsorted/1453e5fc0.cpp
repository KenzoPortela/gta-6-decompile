#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453e5fc0.h"
#include "unsorted/14006f6c0.h"

int8_t class_1465b8540::vf9()
{
    uint8_t v1, v2, v9, v10, v17, v18, v19, v21, v23, v24, v25, v26;
    uint32_t v3, v11, v12, v22;
    uint64_t v4, v5, v6, v8, v14, v16, v20;
    void *v7, *v13, *v15;

    this->f0xa8_8 = 0;
    v1 = this->f0xb8_8 & 0xd7;
    v2 = v1;
    this->f0xb8_8 = v1;
    v3 = this->f0x78_32;
    v4 = this->f0x80_64;
    if (v3 == 0) {
        v5 = 0;
    } else {
        v6 = v4;
        v5 = 0;
        while (*(uint64_u *)v6 == 0) {
            v5 = v5 + 1;
            if (v3 == v5) goto L_b4;
            v6 = v6 + 16;
        }
    }
    if ((uint32_t)v5 != v3) {
        for (;;) {
            v7 = *(ptr_u *)(v4 + ((uint64_t)(uint32_t)v5 << 4) + 8);
            v8 = VCALL(v7, 9)(v7);
            v9 = this->f0xb8_8;
            v10 = (v9 & 0xf7) | (uint8_t)((uint8_t)v8 != 0 ? 8 : (uint32_t)(v9 & 8));
            this->f0xb8_8 = v10;
            for (;;) {
                v11 = (uint32_t)v5 + 1;
                if (v11 >= v3) {
                    if (v11 == v3) {
                        v2 = v10;
                        goto L_b4;
                    }
                    v5 = v11;
                } else {
                    if (*(uint64_u *)(v4 + ((uint64_t)v11 << 4)) != 0) break;
                    v5 = v11;
                }
            }
            v5 = v11;
        }
    }
L_b4:
    v12 = this->f0x8c_32;
    if (v12 == 0) {
        return (v2 & 0x28) != 0;
    }
    v13 = (void *)this->f0x90_64;
    v14 = 0;
    for (;;) {
        v15 = *(ptr_u *)(((char *)(v13)) + v14 + 8);
        if (v15 != NULL) {
            if ((uint32_t)VCALL(v15, 2)(v15)   == 1) {
                VCALL(v15, 8)(v15);
            } else if ((uint32_t)VCALL(v15, 2)(v15)   == 3) {
                VCALL(v15, 8)(v15);
            }
            v16 = VCALL(v15, 2)(v15);
            if ((uint32_t)v16 == 1) {
                v17 = this->f0xb8_8;
                v18 = 32;
                v19 = (v17 & 0xdf) | v18;
                this->f0xb8_8 = v19;
                v2 = v19;
            } else {
                v20 = VCALL(v15, 2)(v15);
                v21 = this->f0xb8_8;
                v22 = (__clobbered_rcx & 0xffffffffffffff00) | v21;
                if ((uint32_t)v20 == 0) {
                    v23 = 32;
                    v24 = ((uint8_t)v22 & 0xdf) | v23;
                    this->f0xb8_8 = v24;
                    v2 = v24;
                } else {
                    v25 = v21 & 0x20;
                    v26 = ((uint8_t)v22 & 0xdf) | v25;
                    this->f0xb8_8 = v26;
                    v2 = v26;
                }
            }
        }
        v14 = v14 + 16;
        if ((uint64_t)v12 << 4 == v14) break;
    }
    return (v2 & 0x28) != 0;
}
