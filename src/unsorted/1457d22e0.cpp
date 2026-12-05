#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457d22e0.h"
#include "unsorted/140005030.h"
#include "unsorted/140fca020.h"
#include "unsorted/145727950.h"

uint64_t class_146509520::vf21(void *a2)
{
    uint16_t v1;
    uint64_t v2, v3, v5, v13;
    void *v4;
    struct s_1457d22e0_32 *v6;
    uint32_t v7, v8, v9, v10;
    uint8_t v11, v12;

    v1 = this->f0x58_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint64_t)a2;
    v3 = 0;
    do {
        v4 = (void *)this->f0x50_64;
        v5 = (v2 & 0xffffffffffffff00) | 1;
        v6 = ((struct s_140005030_32 *)(*(ptr_u *)(((char *)(v4)) + (v3 << 3))));
        v7 = v6->f0x0_32;
        if (v7 != 0 && (v7 & 0x10) == 0) {
            v8 = *(uint32_u *)(*(uint64_u *)a2 + 2220);
            v5 = ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(((char *)((void *)v6)) + ((uint64_t)(v8 >> 5) << 2)) >> (v8 & 0x1f)) & 1);
        }
        v9 = v6->f0x4_32;
        if (((uint8_t)((v9 & 8) >> 3) | (v9 == 0)) == 0) {
            v10 = *(uint32_u *)(*(uint64_u *)a2 + 2224);
            v11 = (*(uint32_u *)(((char *)((void *)v6)) + ((uint64_t)(v10 >> 5) << 2) + 4) >> (v10 & 0x1f)) & 1;
        } else {
            v11 = 1;
        }
        v12 = (uint8_t)v5 & v11;
        if (v12 != 1) {
            v2 = (v5 & 0xffffffffffffff00) | v12;
        } else {
            v13 = ((uint64_t)(sub_145727b30(((struct s_1400682f0_33 *)(v6)), a2)));
            if (v13 != 0) {
                return v13;
            }
            v2 = __clobbered_rdx;
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    return 0;
}
