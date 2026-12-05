#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a4f360.h"
#include "unsorted/140004380.h"
#include "unsorted/140ba31f0.h"
#include "unsorted/141b7b630.h"
#include "unsorted/144227a00.h"
#include "unsorted/144ecb940.h"

uint64_t class_1465b8750::vf18(uint64_t a2, uint64_t a3)
{
    uint64_t rax;
    uint8_t v1, v2, v5, v6, v10, v12, v13;
    uint32_t v3, v7, v14;
    void *v4, *v8, *v11;
    uint64_t v9;
    uint8_t local_78[24];
    uint8_t local_60[32];

    v1 = this->f0x50_8;
    v2 = this->f0x52_8;
    v3 = ((uint64_t)this & 0xffffffffffffff00) | v2;
    if (v1 != 0) {
        this->f0x52_8 = v2 | 2;
        v4 = (void *)((rax & 0xffffffffffffff00) | v1);
    } else {
        v5 = v2 ^ 1;
        if ((((v2 & 0x10) == 0) & v5) != 0) {
            v4 = (void *)(((uint64_t)v3 & 0xffffffffffffff00) | v5);
        } else {
            v4 = (void *)this->sub_141a4f4b0(a2, a3);
            v3 = (__clobbered_rcx & 0xffffffffffffff00) | this->f0x52_8;
        }
        if (((uint8_t)v3 & 2) == 0) {
            return (uint64_t)v4;
        }
        v6 = (uint8_t)v3 & 0xfd;
        this->f0x52_8 = v6;
        v7 = this->f0x10_32;
        v8 = (void *)this->f0x18_64;
        if (v7 == 0) {
            v9 = 0;
        } else {
            v4 = v8;
            v9 = 0;
            while (*(uint64_u *)v4 == 0) {
                v9 = v9 + 1;
                v4 = ((char *)(v4)) + 16;
                if (v7 == v9) {
                    return (uint64_t)v4;
                }
            }
        }
        if ((uint32_t)v9 == v7) {
            return (uint64_t)v4;
        }
        v10 = v6;
        for (;;) {
            v11 = *(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v9 << 4) + 8);
            if ((v10 & 1) != 0) {
                VCALL(v11, 7)(v11);
                VCALL(v11, 5)(v11);
                *(ptr_u *)local_78 = this;
                *(uint64_u *)&local_78[8] = a2;
                *(uint64_u *)&local_78[16] = a3;
                *(ptr_u *)local_60 = local_78;
                *(ptr_u *)&local_60[8] = (void *)sub_14422dc60;
                *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                sub_144ecb940(v11, 1, 1, ((struct s_140007b80_0 *)(local_60)));
            }
            v4 = (void *)VCALL(v11, 9)(v11);
            v12 = this->f0x52_8;
            v13 = (v12 & 0xfd) | (uint8_t)((uint8_t)(uint64_t)v4 != 0 ? 2 : (uint32_t)(v12 & 2));
            this->f0x52_8 = v13;
            for (;;) {
                v14 = (uint32_t)v9 + 1;
                if (v14 >= v7) {
                    if (v14 == v7) {
                        return (uint64_t)v4;
                    }
                    v9 = v14;
                } else {
                    v4 = (void *)((uint64_t)v14 << 4);
                    if (*(uint64_u *)(((char *)(v8)) + (uint64_t)v4) != 0) break;
                    v9 = v14;
                }
            }
            v9 = v14;
            v10 = v13;
        }
    }
    return (uint64_t)v4;
}

uint64_t class_1465b8750::sub_141a4f4b0(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v5;
    uint8_t v2, v3, v6;
    bool v4;
    uint8_t local_48[24];
    uint8_t local_30[32];

    v1 = this->f0x28_64;
    if (v1 != 0) {
        v2 = this->f0x52_8;
        *(ptr_u *)local_48 = this;
        *(uint64_u *)&local_48[8] = a2;
        *(ptr_u *)local_30 = local_48;
        *(uint64_u *)&local_48[16] = a3;
        *(ptr_u *)&local_30[8] = (void *)sub_14422dd10;
        *(ptr_u *)&local_30[16] = (void *)sub_141b7b630;
        v3 = v2 & 0x10;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        v4 = v3 == 0;
        ((void (*)(FD_ANYARGS))sub_144ecb940)(v1, v4, v4, local_30,   &v5);
        v6 = ((this->f0x52_8 & 0xef) | v3) ^ 0x10;
        this->f0x52_8 = v6;
        v1 = (v5 & 0xffffffffffffff00) | v6;
    }
    return v1;
}
