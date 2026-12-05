#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142072220.h"
#include "unsorted/1402b5ac0.h"

int8_t class_146526550::vf2()
{
    uint64_t rdx;
    uint64_t v1, v6, v8, v11;
    void *v2, *v3;
    uint8_t v4, v5, v7, v9, v12, v14, v16, v17, v18, v19, v20;
    bool v10, v13, v15;

    this->f0x688a0_8 = 1;
    v1 = 0;
    do {
        v2 = ((char *)((void *)this)) + 32 + v1 * 0x45b0;
        v3 = ((char *)(v2)) + 205;
        if ((uint8_t)(*(uint8_t *)v3 - 3) < 2) {
            *(uint32_u *)(((char *)(v2)) + 8) = 0;
            *(uint8_t *)v3 = 0;
            *(uint8_t *)(((char *)(v2)) + 206) = 0;
            *(uint64_u *)(((char *)(v2)) + 184) = 0x1ffff0001ffff;
        }
        v4 = *(uint8_t *)v3;
        *(uint8_t *)v3 = v4 == 0 ? 1 : v4;
        if ((uint8_t)-v4 == 0) goto continue_b3;
        v5 = *(uint8_t *)v3;
        if (v5 == 0) {
            v6 = v5;
        } else {
            v7 = (v5 & 0xfb) - 1;
            if (v7 > 1) goto continue_b3;
            v6 = v7;
        }
        do {
            v8 = (rdx & 0xffffffffffffff00) | 1;
            v9 = *(uint8_t *)v3;
            v10 = v9 == 2;
            *(uint8_t *)v3 = v10 ? 4 : v9;
            v11 = v10 ? (v6 & 0xffffffffffffff00) | 2 : (v6 & 0xffffffffffffff00) | v9;
            if (!v10) {
                v12 = *(uint8_t *)v3;
                v13 = v12 == 3;
                *(uint8_t *)v3 = v13 ? 4 : v12;
                v11 = v13 ? (v11 & 0xffffffffffffff00) | 3 : (v11 & 0xffffffffffffff00) | v12;
                if (!v13) {
                    v14 = *(uint8_t *)v3;
                    v15 = v14 == 5;
                    *(uint8_t *)v3 = v15 ? 4 : v14;
                    v11 = v15 ? (v11 & 0xffffffffffffff00) | 5 : (v11 & 0xffffffffffffff00) | v14;
                    v8 = (rdx & 0xffffffffffffff00) | (uint8_t)v15;
                }
            }
            v16 = (uint8_t)v11 == 3;
            v17 = ((uint8_t)v8 ^ 1) | v16;
            if (v17 != 0) {
                v6 = (v11 & 0xffffffffffffff00) | v16;
            } else {
                *(uint32_u *)(((char *)(v2)) + 8) = 0;
                v18 = *(uint8_t *)v3;
                *(uint8_t *)v3 = 0;
                *(uint8_t *)(((char *)(v2)) + 206) = 0;
                *(uint64_u *)(((char *)(v2)) + 184) = 0x1ffff0001ffff;
                v6 = v18;
            }
            rdx = (v8 & 0xffffffffffffff00) | v17;
        } while (*(uint8_t *)v3 != 0);
        v19 = *(uint8_t *)v3;
        *(uint8_t *)v3 = v19 == 0 ? 1 : v19;
    continue_b3:
        VCALL(v2, 1)(v2);
        *(uint64_u *)(((char *)(v2)) + 8) = 0x300000000;
        v20 = *(uint8_t *)v3;
        *(uint8_t *)v3 = 0;
        *(uint8_t *)(((char *)(v2)) + 206) = 0;
        *(uint64_u *)(((char *)(v2)) + 184) = 0x1ffff0001ffff;
        v1 = v1 + 1;
        rdx = __clobbered_rdx;
    } while (v1 != 24);
    this->f0x18_32 = 0;
    this->f0x688a0_8 = 0;
    return v20;
}
