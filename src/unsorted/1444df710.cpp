#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444df710.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140341340.h"
#include "unsorted/140a00460.h"
#include "unsorted/141081720.h"
#include "unsorted/1411d0d30.h"
#include "unsorted/14183f490.h"
#include "unsorted/141a5f680.h"
#include "unsorted/143410d20.h"
#include "unsorted/143462d90.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144edc710.h"
#include "unsorted/144edcc50.h"
#include "unsorted/1452247f0.h"
#include "unsorted/14526e340.h"
#include "unsorted/145338810.h"

void sub_1444df710(void *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint128_t v1, v17, v22, v26;
    float v2, v5;
    struct s_145224ba0_1 *v3;
    uint32_t v4, v8, v21, v24, v25, v27;
    bool v6, v7, v13;
    struct s_1444df710_32 *v9;
    uint64_t v10, v11, v12, v14;
    void *v15, *v16, *v20;
    struct s_1444df710_33 *v18;
    struct s_1444df710_34 *v19;
    struct s_144e2d5a0_0 *v23;
    uint8_t local_188[16];
    uint8_t local_178[240];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a2;
    v2 = as_f32(a5);
    if (v1 == 0) {
        sub_14183f490(((struct s_14183f490_0 *)(local_178)), 0);
    } else {
        *(uint64_u *)local_178 = v1;
        *(uint64_u *)&local_178[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 == 0) {
            sub_14183f490(((struct s_14183f490_0 *)(local_178)), 0);
        } else {
            v3 = (struct s_145224ba0_1 *)sub_14526e340(((struct s_1404372d0_0 *)(local_178)));
            sub_14183f490(((struct s_14183f490_0 *)(local_178)), 0);
            if (v3 != NULL) {
                sub_145224ba0(((struct s_1401013c0_1 *)(local_178)), v3, 0);
                goto L_1444df7cc;
            }
        }
    }
    local_58 = *(uint128_t *)a3;
    sub_145338810(((struct s_1401013c0_1 *)(local_178)), &local_58);
L_1444df7cc:
    v4 = *(uint32_u *)&local_178[236];
    v5 = as_f32(a6);
    v6 = f32_unordered(v2, -1.0f);
    v7 = f32_lessgreater(v2, -1.0f);
    if (!v7 && !v6) {
        v2 = 3.4028234e35f;
    }
    *(float_u *)&local_178[180] = v2;
    *(float_u *)&local_178[184] = v2;
    *(uint32_u *)&local_178[128] = a4;
    v8 = a7;
    *(uint32_u *)&local_178[168] = f32_to_i64_trunc(v5 * 1000.0f);
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint8_t *)&local_178[237] = 0;
    *(uint8_t *)&local_178[236] = (uint8_t)(v6 ? v4 : (v7 ? v4 : (uint32_t)((uint8_t)v4 | 8))) & 0xbd;
    *(uint32_u *)&local_178[224] = 0;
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
            ((struct class_1464089a0 *)((struct class_1464089a0 *)v16))->ctor(((struct s_1404e9720_34 *)(local_178)));
            v17 = *(uint128_u *)a1;
            if (v17 != 0) {
                *(uint64_u *)local_188 = v17;
                *(uint64_u *)&local_188[8] = (uint64_t)(v17 >> 64);
                if ((uint64_t)v17 != 0) {
                    v18 = (struct s_1444df710_33 *)sub_14526e340(((struct s_1404372d0_0 *)(local_188)));
                    if (v18 != NULL) {
                        v19 = (struct s_1444df710_34 *)sub_144d9f7c0(v18->f0x9c_32);
                        if (v19 != NULL) {
                            sub_140a00d80(((struct s_140030170_0 *)(((char *)((void *)v19)) + 8144)), 0);
                            v20 = ((char *)((void *)v19)) + 5440;
                            v21 = v19->f0x1550_32;
                            local_78 = *(uint128_t *)v20;
                            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v21, 1,   &v22);
                            v23 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v19);
                            sub_141083180(v19->f0x8_64, ((struct s_140008a30_3 *)(local_188)), v23, v22);
                            v24 = v19->f0x1550_32;
                            v25 = *(uint32_u *)local_188;
                            local_88 = *(uint128_t *)v20;
                            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v24, 1,   &v26);
                            sub_141083180(v19->f0x8_64, ((struct s_140008a30_3 *)(local_188)), v23, v26);
                            v27 = *(uint32_u *)&local_188[4];
                            *(uint32_u *)(((char *)(v16)) + 528) = v25;
                            *(uint32_u *)(((char *)(v16)) + 532) = v27;
                            *(uint32_u *)(((char *)(v16)) + 536) = (uint32_t)sub_143410d20(v8);
                        }
                    }
                }
            }
            local_68 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_68)), ((struct s_1400016d0_33 *)(v16)), 162, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v10 = v13 ? v10 : v12;
    }
    __trap("bp");
}
