#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142994200.h"
#include "unsorted/14004c030.h"
#include "unsorted/142990a90.h"
#include "unsorted/1455aa720.h"

void *class_14630aae0::vf28(void *a2, uint32_t a3)
{
    uint64_t v1, v2, v4;
    bool v3;
    void *v5, *v6, *v7, *v8;
    uint32_t v9;

    v1 = this->f0x58_64;
    for (;;) {
        if ((uint32_t)v1 == -2) break;
        v2 = this->f0x58_64;
        v3 = v1 == v2;
        this->f0x58_64 = v3 ? *(uint32_u *)(this->f0x38_64 + this->f0x40_32 * (uint32_t)v1) | (v1 & 0xffffffff00000000) : v2;
        if (v1 == v2) {
            this->f0x48_32 = this->f0x48_32 + 1;
            v4 = this->f0x60_64 + ((uint32_t)v1 >> 3);
            *(uint8_t *)v4 = *(uint8_t *)v4 | (uint8_t)((uint32_t)1 << ((uint8_t)v1 & 7));
            v5 = (void *)this->f0x38_64;
            if (v5 == NULL) break;
            v6 = ((char *)(v5)) + this->f0x40_32 * (uint32_t)v1;
            if (this->f0x50_64 != 0) {
                sub_14004c030(((struct class_146628a10 *)(((char *)((void *)this)) + 56)), v6);
            }
            *(v256_u *)v6 = v256(0, 0, 0, 0);
            v7 = ((char *)(v6)) + 40;
            *(uint128_u *)v7 = 0;
            v8 = ((char *)(v6)) + 32;
            *(uint32_u *)v8 = 0;
            *(v256_u *)v6 = v256(0, 0, 0, 0);
            *(uint128_u *)v7 = 0;
            *(uint32_u *)v8 = 0;
            v9 = (uint32_t)(((uint64_t)v6 - this->f0x38_64) / this->f0x40_32) & 0x3fffff;
            *(uint32_u *)a2 = ((this->f0xc_32 & 0x3f) << 22) | v9;
            sub_1455aa720(((struct s_1417c8b30_0 *)(((char *)((void *)this)) + 128)), a3, v9 != 0x3fffff ? v9 : 0xffffffff);
            return a2;
        }
        v1 = v3 ? v1 : v2;
    }
    __trap("bp");
}
