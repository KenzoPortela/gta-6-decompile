#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431e05c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14067a900.h"
#include "unsorted/1406f7060.h"
#include "unsorted/1409487d0.h"
#include "unsorted/141221ec0.h"
#include "unsorted/1455db8cc.h"

void *class_1463d6d70::vf18()
{
    struct s_1431e05c0_33 *v1;
    uint64_t v2, v3, v4, v6, v10;
    bool v5;
    void *v7, *v8;
    uint128_t v9;
    v256_t v11, v12, v13;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012308));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            *(ptr_u *)v8 = (void *)&g_1463d6590;
            v9 = *(uint128_u *)(((char *)((void *)this)) + 8);
            *(uint128_u *)(((char *)(v8)) + 20) = *(uint128_u *)(((char *)((void *)this)) + 20);
            *(uint128_u *)(((char *)(v8)) + 8) = v9;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            if (*(uint64_u *)v10 == 0) {
                *(uint32_u *)(((char *)(v8)) + 36) = 0;
            }
            *(uint32_u *)(((char *)(v8)) + 36) = this->f0x24_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v10 == 0) {
                *(uint32_u *)(((char *)(v8)) + 40) = 0;
            }
            *(uint32_u *)(((char *)(v8)) + 40) = this->f0x28_32;
            *(uint128_t *)(((char *)(v8)) + 48) = *(uint128_t *)(((char *)((void *)this)) + 48);
            *(uint8_t *)(((char *)(v8)) + 64) = this->f0x40_8;
            *(ptr_u *)v8 = (void *)&g_1463d6d70;
            v11 = *(v256_u *)(((char *)((void *)this)) + 72);
            v12 = *(v256_u *)(((char *)((void *)this)) + 104);
            v13 = *(v256_u *)(((char *)((void *)this)) + 154);
            *(v256_u *)(((char *)(v8)) + 136) = *(v256_u *)(((char *)((void *)this)) + 136);
            *(v256_u *)(((char *)(v8)) + 72) = v11;
            *(v256_u *)(((char *)(v8)) + 104) = v12;
            *(v256_u *)(((char *)(v8)) + 154) = v13;
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
