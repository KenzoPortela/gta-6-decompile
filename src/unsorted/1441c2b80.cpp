#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441c2b80.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1441c2950.h"

void class_1465b4ec0::vf4(uint32_t a2)
{
    struct s_1441c2b80_32 *v1, *v3;
    uint32_t v2, v4, v12;
    uint64_t v5, v6, v8;
    uint8_t v7;
    void *v9, *v10, *v11;

    v1 = (struct s_1441c2b80_32 *)this->f0x28_64;
    v2 = this->f0x24_32;
    if (v2 == 0) {
        v3 = v1;
        v4 = 0;
    } else {
        v5 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        v6 = 0;
        for (;;) {
            v3 = ((struct s_14001b020_1 *)(((char *)((void *)v1)) + v6));
            if (a2 - v3->f0x8_32 > *(uint32_u *)v3) break;
            v6 = v6 + 12;
            if (v5 == v6) {
                v4 = 1;
                v7 = v4 != 0;
                this->f0x14_32 = (this->f0x14_32 & 0xfffffff3) + ((uint64_t)(this->f0x90_8 & v7) << 2) + ((uint64_t)(v7 & this->f0x91_8) << 3);
                return;
            }
        }
        if (v5 - 12 == v6) {
            v4 = v2;
        } else {
            v8 = v6 + 12;
            do {
                v9 = ((char *)((void *)v1)) + v8;
                v10 = ((char *)(v9)) + 8;
                if (a2 - *(uint32_u *)v10 <= *(uint32_u *)v9) {
                    v3->f0x8_32 = *(uint32_u *)v10;
                    v3->f0x0_64 = *(uint64_u *)v9;
                    v3 = ((struct s_14001b020_1 *)(((char *)((void *)v3)) + 12));
                }
                v8 = v8 + 12;
            } while (v5 != v8);
            v4 = this->f0x24_32;
        }
    }
    v11 = ((char *)((void *)v1)) + (uint64_t)v2 * 12;
    if (v3 == v11) {
        v7 = v4 != 0;
        this->f0x14_32 = (this->f0x14_32 & 0xfffffff3) + ((uint64_t)(this->f0x90_8 & v7) << 2) + ((uint64_t)(v7 & this->f0x91_8) << 3);
        return;
    }
    memmove(v3, v11, (uint64_t)v4 * 12 + this->f0x28_64 - (uint64_t)v11);
    v12 = (uint32_t)(((uint64_t)v11 - (uint64_t)v3) >> 2) * 0x55555555 + this->f0x24_32;
    this->f0x24_32 = v12;
    v4 = v12;
    v7 = v4 != 0;
    this->f0x14_32 = (this->f0x14_32 & 0xfffffff3) + ((uint64_t)(this->f0x90_8 & v7) << 2) + ((uint64_t)(v7 & this->f0x91_8) << 3);
    return;
}
