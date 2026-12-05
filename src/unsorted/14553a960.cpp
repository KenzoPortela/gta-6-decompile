#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14553a960.h"
#include "unsorted/140004380.h"
#include "unsorted/14006f610.h"
#include "unsorted/1407421e0.h"
#include "unsorted/141992fd0.h"
#include "unsorted/141b7b630.h"
#include "unsorted/144ecb1e0.h"

uint64_t class_1465b86b0::vf18(uint64_t a2, uint64_t a3)
{
    uint64_t rax;
    uint8_t v1, v3, v5, v11, v12;
    void *v2, *v7, *v10;
    uint64_t v4, v8, v9;
    uint32_t v6, v13;
    uint8_t local_78[24];
    uint8_t local_60[32];

    v1 = this->f0x50_8;
    v2 = (void *)((rax & 0xffffffffffffff00) | v1);
    v3 = this->f0x52_8;
    if (v1 != 0) {
        this->f0x52_8 = v3 | 2;
    } else {
        if ((v3 & 0x10) != 0 || (v3 & 1) != 0) {
            v2 = (void *)this->sub_141992fd0(a2, a3);
            v4 = (__clobbered_rdx & 0xffffffffffffff00) | this->f0x52_8;
        } else {
            v4 = (a2 & 0xffffffffffffff00) | v3;
        }
        if (((uint8_t)v4 & 2) == 0) {
            return (uint64_t)v2;
        }
        v5 = (uint8_t)v4 & 0xfd;
        this->f0x52_8 = v5;
        v6 = this->f0x10_32;
        v7 = (void *)this->f0x18_64;
        if (v6 == 0) {
            v8 = 0;
        } else {
            v2 = v7;
            v8 = 0;
            while (*(uint64_u *)v2 == 0) {
                v8 = v8 + 1;
                v2 = ((char *)(v2)) + 16;
                if (v6 == v8) {
                    return (uint64_t)v2;
                }
            }
        }
        if ((uint32_t)v8 == v6) {
            return (uint64_t)v2;
        }
        v9 = (v4 & 0xffffffffffffff00) | v5;
        for (;;) {
            v10 = *(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v8 << 4) + 8);
            if (((uint8_t)v9 & 1) != 0) {
                VCALL(v10, 7)(v10, v9);
                VCALL(v10, 5)(v10);
                *(ptr_u *)local_78 = this;
                *(uint64_u *)&local_78[8] = a2;
                *(uint64_u *)&local_78[16] = a3;
                *(ptr_u *)local_60 = local_78;
                *(ptr_u *)&local_60[8] = (void *)sub_14006f610;
                *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                sub_144ecb320(v10, 1, 1, ((struct s_140007b80_0 *)(local_60)));
            }
            v2 = (void *)VCALL(v10, 9)(v10);
            v11 = this->f0x52_8;
            v12 = (v11 & 0xfd) | (uint8_t)((uint8_t)(uint64_t)v2 != 0 ? 2 : (uint32_t)(v11 & 2));
            this->f0x52_8 = v12;
            for (;;) {
                v13 = (uint32_t)v8 + 1;
                if (v13 >= v6) {
                    if (v13 == v6) {
                        return (uint64_t)v2;
                    }
                    v8 = v13;
                } else {
                    v2 = (void *)((uint64_t)v13 << 4);
                    if (*(uint64_u *)(((char *)(v7)) + (uint64_t)v2) != 0) break;
                    v8 = v13;
                }
            }
            v8 = v13;
            v9 = (__clobbered_rdx & 0xffffffffffffff00) | v12;
        }
    }
    return (uint64_t)v2;
}
