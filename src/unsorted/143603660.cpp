#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143603660.h"
#include "unsorted/140007980.h"
#include "unsorted/140014c20.h"
#include "unsorted/14004c030.h"
#include "unsorted/140066af0.h"
#include "unsorted/140070400.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1408e1950.h"

void class_1465d15b0::vf4()
{
    struct s_143603660_32 *v1;
    uint64_t v2, v3, v4, v6, v12;
    bool v5;
    void *v7, *v8, *v9, *v10, *v11;
    struct s_143603660_33 *v13;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            ((struct class_1466503a0 *)((struct class_1466503a0 *)v8))->ctor();
            *(ptr_u *)v8 = (void *)&g_1465d15b0;
            *(uint128_t *)(((char *)(v8)) + 560) = 0;
            *(uint8_t *)(((char *)(v8)) + 576) = 0;
            v9 = ((char *)(v8)) + 584;
            *(uint128_u *)v9 = 0;
            v10 = ((char *)(v8)) + 208;
            *(uint32_u *)v10 = (*(uint32_u *)v10 & 0xfffff800) | 0xa3;
            if ((*(uint8_t *)&g_14a955024 & 8) == 0) {
                *(uint64_u *)&g_14a955020 = *(uint64_u *)&g_14a955020 | 0x800000000;
            }
            if ((*(uint64_u *)&g_14a9550a0 & 0x800000000) == 0) {
                *(uint64_u *)&g_14a9550a0 = *(uint64_u *)&g_14a9550a0 | 0x800000000;
            }
            v11 = ((char *)(v8)) + 197;
            *(uint8_t *)v11 = *(uint8_t *)v11 | 1;
            v12 = this->f0x248_64;
            if (v12 != 0) {
                v13 = (struct s_143603660_33 *)this->f0x250_64;
                *(uint64_u *)v9 = v12;
                *(ptr_u *)(((char *)(v8)) + 592) = v13;
                if (v13 != NULL) {
                    v13->f0x8_32 = v13->f0x8_32 + 1;
                }
            }
            return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
