#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc5e00.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1401ad270.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/1408a7790.h"
#include "unsorted/140a54dc0.h"
#include "unsorted/140cb5b20.h"
#include "unsorted/141338700.h"
#include "unsorted/141479b50.h"
#include "unsorted/141c14330.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145258940.h"

uint64_t sub_141fc5e00(struct s_141fc5e00_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v7, *v15, *v21, *v23, *v25;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v16, v22, v28;
    uint64_t v3, v17, v24, v26, v27;
    uint128_t v4, v8, v19;
    struct s_141fc5e00_32 *v13;
    uint16_t v14;
    struct s_141fc5e00_33 *v18;
    uint8_t v20;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[33];
    uint8_t local_90[33];
    uint128_t local_68;

    local_68 = *(uint128_t *)a3;
    v1 = (void *)sub_145258940(&local_68, &local_c0);
    v2 = *(uint32_u *)&g_14a922d08;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = local_c0;
    v1 = *(ptr_u *)&g_14a922d10;
    v4 = (uint8_t)v3 & 0x7f;
    v5 = (uint32_t)v3 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = ((char *)(v1)) + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            for (;;) {
                v11 = ctz32(v10);
                if (*(uint64_u *)(((char *)(v7)) + 16 + (v11 << 4)) == v3) {
                    v12 = (v6 << 4) | v11;
                    if (v12 == -1) {
                        return (uint64_t)v1;
                    }
                    v1 = *(ptr_u *)(((char *)(v1)) + (uint64_t)(v12 >> 4) * 272 + ((v11 & 0xf) << 4) + 24);
                    if (v1 == NULL) {
                        return (uint64_t)v1;
                    }
                    v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a922ec8));
                    v1 = (void *)(((uint64_t)v1 - v13->f0x0_64) / v13->f0x8_32);
                    v14 = *(uint16_u *)&g_149df7860;
                    if (v14 == 0) {
                        return (uint64_t)v1;
                    }
                    v15 = *(ptr_u *)&g_149df7858;
                    v16 = ror32((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)(uint32_t)(uint64_t)v1 << 2)) & 0x7f000000) | (uint32_t)(uint64_t)v1, 24);
                    v17 = 0;
                    for (;;) {
                        v18 = ((struct s_1400b3550_70 *)(*(ptr_u *)(((char *)(v15)) + (v17 << 3))));
                        if (v18->f0x348_32 == a2) break;
                        v17 = v17 + 1;
                        if (v14 == v17) {
                            return (uint64_t)v15;
                        }
                    }
                    v1 = (void *)((struct class_1466fe130 *)((struct class_1466fe130 *)local_90))->ctor(((struct s_141479b90_1 *)(v18)));
                    if (*(uint32_u *)&local_90[8] == 0) {
                        return (uint64_t)v1;
                    }
                    v19 = *(uint128_u *)&local_90[8];
                    v20 = *(uint8_t *)&local_90[32];
                    v21 = ((char *)((void *)a1)) + 32;
                    local_c8 = *(uint64_u *)&local_90[24];
                    sub_140004b40(((struct s_140004b40_0 *)(v21)));
                    v22 = a1->f0x4_32;
                    if (v22 == 0) {
                        v1 = (void *)sub_144d9dab0(((struct s_140004b40_0 *)(v21)));
                        return (uint64_t)v1;
                    }
                    v23 = (void *)a1->f0x8_64;
                    v24 = 0;
                    do {
                        v25 = ((char *)(v23)) + v24;
                        if (*(uint32_u *)(((char *)(v25)) + 4) == v16) {
                            v26 = local_c8;
                            *(uint128_u *)&local_b8[8] = v19;
                            v27 = *(uint64_u *)&g_14a4bbff8;
                            *(uint64_u *)&local_b8[24] = v26;
                            *(uint8_t *)&local_b8[32] = v20;
                            *(ptr_u *)local_b8 = (void *)&g_1466fe130;
                            sub_141c14460(v27, *(uint8_t *)v25, ((struct class_1466fe130 *)(local_b8)));
                        }
                        v24 = v24 + 8;
                    } while ((uint64_t)v22 << 3 != v24);
                    v1 = (void *)sub_144d9dab0(((struct s_140004b40_0 *)(v21)));
                    return (uint64_t)v1;
                }
                v28 = (v10 - 1) & v10;
                if (v28 == 0) break;
                v10 = v28;
            }
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return (uint64_t)v1;
}
