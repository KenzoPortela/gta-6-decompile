#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b0fe30.h"
#include "unsorted/140007980.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14004c030.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14047eb00.h"
#include "unsorted/140537370.h"
#include "unsorted/1405373e0.h"
#include "unsorted/14079e350.h"
#include "unsorted/140dd2a90.h"
#include "unsorted/140dd2ba0.h"
#include "unsorted/141399940.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/145290580.h"

void sub_143b0fe30(struct s_143b0fe30_0 *a1)
{
    uint32_t v1, v7;
    uint16_t v2, v20;
    uint64_t v3, v10, v11, v12, v14, v17, v18, v19, v21, v22;
    void *v4, *v5, *v8, *v15, *v16;
    v256_t v6;
    struct s_143b0fe30_32 *v9;
    bool v13;
    uint64_t local_b8;
    uint8_t local_98[12];
    uint8_t local_80[60];

    sub_140dd2ba0(((struct s_140dd2ba0_0 *)(local_80)));
    sub_14079e350(((struct s_140008d40_0 *)(local_80)), ((void *)("  ")));
    *(uint32_u *)&local_80[52] = 0xffffffff;
    *(uint32_u *)&local_80[24] = 0x41000000;
    ((struct class_14655c360 *)((struct class_14655c360 *)&local_b8))->ctor();
    local_b8 = (uint64_t)&g_14655cca0;
    *(uint64_u *)local_98 = 0;
    *(uint32_u *)&local_98[8] = 0;
    if (a1->f0x8_32 != 0) {
        v1 = 0;
        do {
            v2 = *(uint16_u *)&local_98[8];
            if (v2 == *(uint16_u *)&local_98[10]) {
                sub_140dd2a90(((struct s_140dd2a90_0 *)(local_98)), (uint64_t)v2 + 16, v2);
                v3 = *(uint16_u *)&local_98[8];
            } else {
                v3 = v2;
            }
            v4 = *(ptr_u *)local_98;
            *(uint16_u *)&local_98[8] = v3 + 1;
            v5 = ((char *)(v4)) + ((uint32_t)(uint16_t)v3 << 6);
            sub_14047eb00(((struct s_140008d40_0 *)(v5)), ((struct s_140008d40_0 *)(local_80)));
            v6 = *(v256_u *)&local_80[16];
            v7 = v1 + 1;
            *(v256_u *)(((char *)(v5)) + 28) = *(v256_u *)&local_80[28];
            *(v256_u *)(((char *)(v5)) + 16) = v6;
            v1 = v7;
        } while (v1 < a1->f0x8_32);
    }
    v8 = (void *)sub_144e3bfa0(((void *)(a1->f0x0_64)));
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492ab4c0));
    v10 = v9->f0x20_64;
    for (;;) {
        if ((uint32_t)v10 == 0x1fffe) break;
        v11 = (uint64_t)(uint32_t)v10 << 2;
        v12 = v9->f0x20_64;
        v13 = v10 == v12;
        v9->f0x20_64 = v13 ? (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000) : v12;
        if (v10 == v12) {
            v9->f0x10_32 = v9->f0x10_32 + 1;
            v14 = v9->f0x28_64 + v11;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v9->f0x30_32;
            v15 = (void *)v9->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v9->f0x8_32 * (uint32_t)v10;
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v16);
            }
            *(ptr_u *)v16 = (void *)&g_146535f50;
            *(uint128_u *)(((char *)(v16)) + 8) = 0;
            sub_145290d80(v8, v16);
            VCALL(v16, 3)(v16, &local_b8, a1->f0x0_64);
            if (a1->f0x8_32 != 0) {
                v17 = 0;
                v18 = 61;
                do {
                    v17 = v17 + 1;
                    v19 = *(uint64_u *)(((char *)(v16)) + 16) + v18;
                    *(uint8_t *)v19 = *(uint8_t *)v19 | 1;
                    v18 = v18 + 64;
                } while (v17 < a1->f0x8_32);
            }
            local_b8 = (uint64_t)&g_14655cca0;
            v20 = *(uint16_u *)&local_98[10];
            if (v20 == 0) {
                sub_1403c9020(((struct s_140008d40_0 *)(local_80)));
                return;
            }
            v21 = *(uint64_u *)local_98;
            v22 = 0;
            do {
                sub_1403c9020(((struct s_140008d40_0 *)(v21 + v22)));
                v22 = v22 + 64;
            } while ((uint32_t)v20 << 6 != v22);
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            sub_1403c9020(((struct s_140008d40_0 *)(local_80)));
            return;
        }
        v10 = v13 ? v10 : v12;
    }
    __trap("bp");
}
