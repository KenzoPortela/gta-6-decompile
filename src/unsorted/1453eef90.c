#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453eef90.h"
#include "unsorted/140084d70.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/140826380.h"
#include "unsorted/140826460.h"
#include "unsorted/140835770.h"
#include "unsorted/1414eca10.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144de7c70.h"
#include "unsorted/144eae470.h"
#include "unsorted/145337d80.h"
#include "unsorted/1453ef260.h"

uint64_t sub_1453eef90(void *a1, void *a2, struct s_1453eef90_2 *a3, void *a4)
{
    uint32_t v1, v2, v6, v9, v11;
    uint64_t v3, v14, v17, v20;
    struct s_144eae720_0 *v4, *v5;
    struct s_1453eef90_32 *v7;
    struct s_1453eef90_33 *v8;
    void *v10, *v13;
    uint8_t v12, v15, v16, v21;
    uint128_t v18;
    struct s_1453eef90_34 *v19;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;

    local_98 = (uint64_t)a1;
    local_a0 = (uint64_t)a2;
    local_90 = (uint64_t)a4;
    *(v256_u *)a4 = v256(0, 0, 0, 0);
    v1 = (uint32_t)sub_14083e670(a3->f0x1d84_8);
    v2 = a3->f0xf7c_32;
    if (v2 == 0 || v1 == 0) {
        return v2;
    }
    v3 = local_98;
    v4 = (struct s_144eae720_0 *)a3->f0xf80_64;
    local_88 = v3 + 1040;
    local_80 = v3 + 5648;
    v5 = v4;
    v6 = v1;
    do {
        v7 = (struct s_1453eef90_32 *)sub_144eae720(v5);
        if (v7 != NULL) {
            v8 = (struct s_1453eef90_33 *)v7->f0x0_64;
            if ((v8->f0x94_8 & 4) != 0) {
                if ((v8->f0x96_8 & 0x20) == 0 && (v8->f0x84_8 & 0x20) == 0) goto L_b6;
            }
            if (v8->f0x91_8 != 0) {
                if ((v8->f0x86_8 & 0x40) == 0) {
                    v9 = *(uint32_u *)(local_98 + 0x133e5c);
                    if (v9 == 0) {
                        return (uint64_t)v7;
                    }
                    v10 = (void *)local_98;
                    v11 = v9 - 1;
                    v12 = *(uint8_t *)((uint64_t)v10 + v11 + 0x133e60);
                    *(uint32_u *)((uint64_t)v10 + 0x133e5c) = v11;
                    v13 = (void *)(local_88 + (uint64_t)v12 * 4960);
                    if (*(uint32_u *)(v13 + 4916) != 0) {
                        sub_1414eca10(v13, 0);
                    }
                    v14 = local_90 + ((uint64_t)((uint32_t)v12 >> 5) << 2);
                    *(uint32_u *)v14 = *(uint32_u *)v14 | ((uint32_t)1 << (v12 & 0x1f));
                    sub_1408264c0(v13 + 16, v7);
                    sub_140826460(v13);
                    v15 = (uint8_t)sub_140826480(v13, *(uint32_u *)(local_a0 + 156));
                    v7 = (struct s_1453eef90_32 *)(uint64_t)(v15 ^ 1);
                    v6 = v6 - v15;
                } else {
                    sub_145337d80(v8, v7->f0x10_32, &local_78, 0);
                    v16 = *(uint8_t *)(v7->f0x0_64 + 146);
                    v17 = sub_144dd0bd0(v7->f0x10_32);
                    v18 = local_78;
                    v19 = (struct s_1453eef90_34 *)local_80;
                    v20 = 0;
                    do {
                        if (v19->f0xc4_8 != v16) goto continue_b11;
                        if (sub_144de7c70(v19->f0x70_32) != v17) goto continue_b11;
                        local_68 = v18;
                        if ((uint8_t)sub_1453ef260(v19, &local_68) == 0 || (*(uint32_u *)(local_90 + ((uint64_t)((uint32_t)v20 >> 5) << 2)) >> ((uint32_t)v20 & 0x1f)) & 1) goto continue_b11;
                        if ((uint8_t)sub_140826380(v19->f0x118_64, v19->f0x120_32, local_a0) != 0) goto continue_b11;
                        if ((uint8_t)sub_140826380(v19->f0x128_64, v19->f0x130_32, local_a0) != 0) goto continue_b11;
                        v21 = (uint8_t)sub_140826480((void *)v19 - 4608, *(uint32_u *)(local_a0 + 156));
                        v6 = v6 - v21;
                        if (v21 == 0) {
                            v7 = (struct s_1453eef90_32 *)1;
                            goto L_b20;
                        }
                    continue_b11:
                        v19 = (void *)v19 + 4960;
                        v20 = v20 + 1;
                    } while (v20 != 254);
                    v7 = (struct s_1453eef90_32 *)3;
                }
            L_b20:
                if ((uint32_t)(uint64_t)v7 != 3 && (uint32_t)(uint64_t)v7 != 0) {
                    return (uint64_t)v7;
                }
            }
        }
    L_b6:
        v5 = (void *)v5 + 40;
        if ((uint64_t)v5 == (uint64_t)v4 + (uint64_t)v2 * 40) {
            return (uint64_t)v7;
        }
    } while (v6 != 0);
    return (uint64_t)v7;
}
