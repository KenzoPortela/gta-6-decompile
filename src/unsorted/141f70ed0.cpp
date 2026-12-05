#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f70ed0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1407aafc0.h"
#include "unsorted/1407b0760.h"
#include "unsorted/141951eb0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/1455db8cc.h"

void *sub_141f70ed0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v6, v8;
    struct s_141f70ed0_33 *v3;
    bool v7;
    void *v9, *v10;
    uint32_t local_14;

    sub_144dd3330(((void *)(a1)), &local_14);
    v1 = local_14;
    v2 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(6))), v1, 30)));
    if (v2 != 0) {
        *(uint64_u *)a2 = v2;
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58318));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = v3->f0x20_64;
            v7 = v4 == v6;
            v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
            if (v4 == v6) {
                v3->f0x10_32 = v3->f0x10_32 + 1;
                v8 = v3->f0x28_64 + v5;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
                v9 = (void *)v3->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v3->f0x8_32 * (uint32_t)v4;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v10);
                }
                ((struct class_146682670 *)((struct class_146682670 *)v10))->ctor();
                *(ptr_u *)v10 = (void *)&g_1461dec90;
                *(uint64_u *)(((char *)(v10)) + 224) = 0;
                *(uint64_u *)(((char *)(v10)) + 232) = 0xffffffff00000000;
                *(uint32_u *)(((char *)(v10)) + 240) = 0;
                *(uint64_u *)(((char *)(v10)) + 248) = 0;
                *(uint64_u *)(((char *)(v10)) + 256) = 0xffffffff00000000;
                *(uint32_u *)(((char *)(v10)) + 264) = 0;
                *(uint64_u *)(((char *)(v10)) + 272) = 0;
                *(uint64_u *)(((char *)(v10)) + 280) = 0xffffffff00000000;
                *(uint32_u *)(((char *)(v10)) + 288) = 0;
                *(uint64_u *)(((char *)(v10)) + 296) = 0;
                *(uint64_u *)(((char *)(v10)) + 304) = 0xffffffff00000000;
                *(uint32_u *)(((char *)(v10)) + 312) = 0;
                *(uint64_u *)(((char *)(v10)) + 320) = 0;
                *(uint64_u *)(((char *)(v10)) + 328) = 0xffffffff00000000;
                *(uint32_u *)(((char *)(v10)) + 336) = 0;
                *(uint64_u *)(((char *)(v10)) + 344) = 0;
                *(uint64_u *)(((char *)(v10)) + 352) = 0xffffffff00000000;
                *(uint32_u *)(((char *)(v10)) + 360) = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(uint32_u *)(((char *)(v10)) + 368) = 0;
                }
                *(uint64_u *)(((char *)(v10)) + 372) = 0xffffffffffffffff;
                *(uint64_u *)(((char *)(v10)) + 384) = 0;
                return v10;
            }
            v4 = v7 ? v4 : v6;
        }
        __trap("bp");
    }
    return NULL;
}
