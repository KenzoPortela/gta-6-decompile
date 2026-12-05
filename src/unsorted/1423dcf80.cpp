#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423dcf80.h"
#include "unsorted/140007980.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14004c030.h"
#include "unsorted/1403365c0.h"
#include "unsorted/14058eb40.h"
#include "unsorted/140955e40.h"
#include "unsorted/1413afe20.h"
#include "unsorted/144f136d0.h"
#include "unsorted/144f97130.h"

void class_1462b4ca0::vf5()
{
    struct s_1423dcf80_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8, *v9, *v10, *v11, *v12, *v16;
    struct s_1423dcf80_33 *v13;
    struct s_1423dcf80_34 *v14, *v15;
    struct s_1423dcf80_35 *v17;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a4bbff0));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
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
            ((struct class_1465283f0 *)((struct class_1465283f0 *)v8))->ctor_5();
            *(ptr_u *)v8 = (void *)&g_146719690;
            v9 = ((char *)(v8)) + 48;
            *(uint32_u *)v9 = 0;
            *(uint32_u *)(((char *)(v8)) + 32) = this->f0x20_32;
            *(uint8_t *)(((char *)(v8)) + 36) = this->f0x24_8;
            *(uint32_u *)v9 = this->f0x30_32;
            *(uint64_u *)(((char *)(v8)) + 40) = 0;
            *(ptr_u *)v8 = (void *)&g_1462b4ca0;
            v10 = ((char *)(v8)) + 64;
            *(uint64_u *)v10 = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)(v10)) + 8) = 0x7f7fffff7f7fffff;
            v11 = ((char *)(v8)) + 80;
            *(uint64_u *)v11 = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)(v11)) + 8) = 0xff7fffffff7fffff;
            *(uint128_t *)v10 = *(uint128_t *)(((char *)((void *)this)) + 64);
            *(uint128_t *)v11 = *(uint128_t *)(((char *)((void *)this)) + 80);
            *(uint32_u *)(((char *)(v8)) + 104) = this->f0x68_32;
            v12 = ((char *)(v8)) + 96;
            *(uint64_u *)v12 = 0;
            v13 = (struct s_1423dcf80_33 *)this->f0x60_64;
            if (v13 == NULL) {
                return;
            }
            v14 = NULL;
            do {
                v15 = (struct s_1423dcf80_34 *)sub_144f97130(16);
                v16 = (void *)v13->f0x0_64;
                v17 = (struct s_1423dcf80_35 *)VCALL(v16, 5)(v16);
                v15->f0x0_64 = (uint64_t)v17;
                v15->f0x8_64 = 0;
                v17->f0x28_64 = (uint64_t)v8;
                if (*(uint64_u *)v12 == 0) {
                    *(ptr_u *)v12 = v15;
                } else {
                    v14->f0x8_64 = (uint64_t)v15;
                }
                v13 = (struct s_1423dcf80_33 *)v13->f0x8_64;
                v14 = v15;
            } while (v13 != NULL);
            return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
