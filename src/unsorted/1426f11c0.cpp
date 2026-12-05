#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426f11c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/14067f8e0.h"
#include "unsorted/140af8330.h"
#include "unsorted/14164bb80.h"
#include "unsorted/141fd37f0.h"
#include "unsorted/142cfdc70.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1452dfc40.h"

int8_t class_14621da60::vf50(uint64_t a2, struct s_14164bb80_2 *a3)
{
    struct s_1426f11c0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8, *v10, *v13, *v15, *v17;
    uint32_t v9, v12, v19;
    struct s_1450caf90_0 *v11;
    uint8_t v14, v16, v18;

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
            v9 = this->f0x1c8_32;
            v10 = (void *)this->f0xa8_64;
            if (v10 == NULL) {
                v11 = NULL;
            } else {
                v11 = (struct s_1450caf90_0 *)VCALL(v10, 5)(v10);
            }
            ((struct class_14634d550 *)((struct class_14634d550 *)v8))->ctor(v11, v9);
            v12 = this->f0x1dc_32;
            *(uint64_u *)(((char *)(v8)) + 288) = this->f0xb0_64;
            *(uint32_u *)(((char *)(v8)) + 560) = v12;
            if (this->f0x1e3_8 == 1) {
                v13 = ((char *)(v8)) + 608;
                v14 = *(uint8_t *)v13;
                if ((v14 & 1) == 0) {
                    *(uint8_t *)v13 = v14 | 1;
                }
            }
            if (this->f0x1e5_8 == 1) {
                v15 = ((char *)(v8)) + 608;
                v16 = *(uint8_t *)v15;
                if ((v16 & 2) == 0) {
                    *(uint8_t *)v15 = v16 | 2;
                }
            }
            if (this->f0x1e2_8 == 1) {
                v17 = ((char *)(v8)) + 608;
                v18 = *(uint8_t *)v17;
                if ((v18 & 4) == 0) {
                    *(uint8_t *)v17 = v18 | 4;
                }
            }
            if (this->f0x1e0_8 == 1) {
                sub_142cfdc70(((struct class_14634d550 *)(v8)), ((char *)((void *)this)) + 184);
            }
            a3->f0x16_8 = this->f0x1e4_8;
            v19 = this->f0x1d8_32;
            sub_1452dfc40(a3, ((struct s_1401774e0_36 *)(v8)));
            a3->f0x15_8 = 0;
            a3->f0x10_32 = v19;
            return ((a3->f0x0_64 != 0) | a3->f0x18_8) & 1;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
