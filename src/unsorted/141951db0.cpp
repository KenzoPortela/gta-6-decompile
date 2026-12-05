#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141951db0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1407aafc0.h"
#include "unsorted/1407b0760.h"
#include "unsorted/141951eb0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"

void *sub_141951db0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v6, v8;
    struct s_141951db0_32 *v3;
    bool v7;
    void *v9, *v10;
    uint32_t local_14;

    sub_144dd3330(((void *)(a1)), &local_14);
    v1 = local_14;
    v2 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(6))), v1, 15)));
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
                *(ptr_u *)v10 = (void *)&g_1461de490;
                *(uint64_u *)(((char *)(v10)) + 224) = 16;
                *(uint128_u *)(((char *)(v10)) + 360) = 0;
                *(uint128_u *)(((char *)(v10)) + 370) = 0;
                return v10;
            }
            v4 = v7 ? v4 : v6;
        }
        __trap("bp");
    }
    return NULL;
}
