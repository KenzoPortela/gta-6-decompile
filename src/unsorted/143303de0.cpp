#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143303de0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140040120.h"
#include "unsorted/143303d70.h"

void class_1463f5330::vf2(struct s_140040120_33 *a2, struct s_1400262f0_0 *a3)
{
    uint64_t r10;
    uint16_t v1, v5;
    void *v2, *v3, *v6, *v15, *v18;
    uint32_t v4, v8, v9, v12, v17;
    uint64_t v7, v10, v11, v16;
    uint8_t v13, v14;

    v1 = this->f0x10_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x8_64;
    v3 = v2;
    do {
        v4 = *(uint32_u *)v3;
        v5 = a2->f0x8_16;
        if (v5 != 0) {
            v6 = (void *)a2->f0x0_64;
            v7 = 0;
            do {
                if (*(uint32_u *)(((char *)(v6)) + v7) == v4) goto continue_b14;
                v7 = v7 + 4;
            } while ((uint32_t)v5 << 2 != v7);
        }
        v8 = a3->f0x0_32;
        if (((v4 == 0) | (v8 == 0)) != 0) goto continue_b14;
        v9 = v8 - 1;
        v10 = a3->f0x8_64;
        v11 = v9 & v4;
        v12 = *(uint32_u *)(v10 + (v11 << 4));
        v13 = v12 != 0;
        v14 = (v12 != v4) & v13;
        if (v14 != 1) {
            r10 = (r10 & 0xffffffffffffff00) | v13;
            v15 = (void *)(((uint64_t)v12 & 0xffffffffffffff00) | v14);
        } else {
            v15 = (void *)(v10 + 16);
            do {
                v11 = (uint32_t)(((v11 << 4) + (uint64_t)v15 - v10) >> 4) & v9;
                v16 = v11 << 4;
                v17 = *(uint32_u *)(v10 + v16);
                r10 = (v16 & 0xffffffffffffff00) | (uint8_t)(v17 != 0);
            } while (v17 != 0 && v17 != v4);
        }
        if ((uint8_t)r10 == 0) goto continue_b14;
        v18 = *(ptr_u *)(v10 + (v11 << 4) + 8);
        if (v18 != NULL) {
            VCALL(v18, 2)(v18, a2, a3, v15);
            r10 = __clobbered_r10;
        }
    continue_b14:
        v3 = ((char *)(v3)) + 4;
    } while ((uint64_t)v3 != (uint64_t)v2 + ((uint64_t)v1 << 2));
    return;
}
