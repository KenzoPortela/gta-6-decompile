#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c8a130.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140080df0.h"
#include "unsorted/142aec820.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e28db0.h"
#include "unsorted/144fc04a0.h"
#include "unsorted/1451ad320.h"

int32_t sub_141c8a130(uint32_t a1, struct s_141c8a130_1 *a2, void *a3)
{
    uint64_t v1, v8, v9, v11;
    struct s_141c8a130_32 *v2;
    uint32_t v3, v5, v6, v7, v10, v13, v15;
    void *v4;
    struct s_142aeefa0_0 *v12;
    struct s_141c8a130_33 *v14;
    struct s_142aeefa0_0 *v16;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = sub_144fc04a0(a2->f0x9c_32);
    if (v1 != 0) {
        sub_140004b40(&g_1492c73e8);
        local_58 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_58, &local_78);
        v2 = (struct s_141c8a130_32 *)sub_144e28f80(v1);
        if (a3 == NULL) {
            v3 = v2->f0x0_32;
            v4 = (void *)v2->f0x8_64;
            v5 = v3 << 4;
            if (v5 == 0) {
                v6 = 0;
            } else {
                v6 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 272 + (v6 & 0xf)))) break;
                    v7 = v6 + 1;
                    if (v5 == v7) {
                        v6 = v5;
                        break;
                    }
                    v6 = v7;
                }
            }
            v8 = (uint64_t)(v3 & 0xfffffff) * 272;
            v9 = (uint64_t)(v6 >> 4) * 272 + (uint8_t)(v6 << 4);
            if (v9 == v8) {
                v10 = 0;
                sub_144d9dab0(&g_1492c73e8);
                return v10;
            }
            v11 = v9 + 16;
            for (;;) {
                v12 = *(ptr_u *)(v4 + v11 + 8);
                if (v12 != NULL) {
                    local_68 = local_78;
                    if ((uint8_t)sub_142af2870(v12, a1, &local_68) != 0) {
                        v10 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                        sub_144d9dab0(&g_1492c73e8);
                        return v10;
                    }
                }
                if (v6 == v5) {
                    v13 = v5;
                    goto continue_b24;
                }
                v13 = v6 + 1;
                for (;;) {
                    if (v13 >= v5) {
                        if (v13 == v5) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v13 >> 4) * 272 + (v13 & 0xf)))) goto continue_b24;
                    v13 = v13 + 1;
                }
                v13 = v5;
            continue_b24:
                v11 = (uint64_t)(v13 >> 4) * 272 + (uint8_t)(v13 << 4) + 16;
                if (v11 == v8 + 16) {
                    v10 = 0;
                    sub_144d9dab0(&g_1492c73e8);
                    return v10;
                }
                v6 = v13;
            }
        }
        v14 = *(ptr_u *)&g_14abb6918;
        v15 = (uint32_t)(((uint64_t)a3 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v16 = (struct s_142aeefa0_0 *)sub_1451ad320(v2->f0x0_32, v2->f0x8_64, (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15);
        if (v16 == NULL) {
            v10 = 0;
            sub_144d9dab0(&g_1492c73e8);
            return v10;
        }
        local_48 = local_78;
        if ((uint8_t)sub_142af2870(v16, a1, &local_48) == 0) {
            v10 = 0;
            sub_144d9dab0(&g_1492c73e8);
            return v10;
        }
        v10 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        sub_144d9dab0(&g_1492c73e8);
        return v10;
    }
    return 0;
}
