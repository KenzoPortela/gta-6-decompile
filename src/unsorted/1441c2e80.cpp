#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441c2e80.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1401d6eb0.h"

void class_1465b4e60::vf4(uint32_t a2)
{
    struct s_1441c2e80_32 *v1, *v5;
    uint32_t v2, v6, v7, v13;
    uint64_t v3, v4, v9;
    uint8_t v8;
    void *v10, *v11, *v12;

    v1 = (struct s_1441c2e80_32 *)this->f0x28_64;
    v2 = this->f0x24_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        v4 = 0;
        for (;;) {
            v5 = ((struct s_14001b020_1 *)(((char *)((void *)v1)) + v4));
            if (a2 - v5->f0x8_32 > *(uint32_u *)v5) break;
            v4 = v4 + 12;
            if (v3 == v4) {
                v6 = 1;
                v7 = this->f0x14_32;
                v8 = (this->f0x78_64 != 0) | (v6 != 0);
                this->f0x14_32 = ((-(uint32_t)(v8 & this->f0xa6_8) ^ v7) & 8) ^ (uint32_t)((v7 & 0xfffffffb) + ((uint64_t)(this->f0xa5_8 & v8) << 2));
                return;
            }
        }
        if (v3 - 12 == v4) {
            v6 = v2;
        } else {
            v9 = v4 + 12;
            do {
                v10 = ((char *)((void *)v1)) + v9;
                v11 = ((char *)(v10)) + 8;
                if (a2 - *(uint32_u *)v11 <= *(uint32_u *)v10) {
                    v5->f0x8_32 = *(uint32_u *)v11;
                    v5->f0x0_64 = *(uint64_u *)v10;
                    v5 = ((struct s_14001b020_1 *)(((char *)((void *)v5)) + 12));
                }
                v9 = v9 + 12;
            } while (v3 != v9);
            v6 = this->f0x24_32;
        }
    } else {
        v5 = v1;
        v6 = 0;
    }
    v12 = ((char *)((void *)v1)) + (uint64_t)v2 * 12;
    if (v5 != v12) {
        memmove(v5, v12, (uint64_t)v6 * 12 + this->f0x28_64 - (uint64_t)v12);
        v13 = (uint32_t)(((uint64_t)v12 - (uint64_t)v5) >> 2) * 0x55555555 + this->f0x24_32;
        this->f0x24_32 = v13;
        v6 = v13;
    }
    v7 = this->f0x14_32;
    v8 = (this->f0x78_64 != 0) | (v6 != 0);
    this->f0x14_32 = ((-(uint32_t)(v8 & this->f0xa6_8) ^ v7) & 8) ^ (uint32_t)((v7 & 0xfffffffb) + ((uint64_t)(this->f0xa5_8 & v8) << 2));
    return;
}
