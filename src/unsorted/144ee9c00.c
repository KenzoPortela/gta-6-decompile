#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ee9c00.h"
#include "unsorted/140001000.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140049600.h"
#include "unsorted/140233970.h"
#include "unsorted/140423560.h"
#include "unsorted/1404f8590.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ee9d60.h"
#include "unsorted/144ee9db0.h"
#include "unsorted/144ee9de0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450021b0.h"

void sub_144ee9c00(struct s_144ee9c00_0 *a1, uint64_t a2)
{
    a1->f0x41c_8 = (uint8_t)sub_144ee9c20(a2);
    return;
}

int8_t sub_144ee9c20(uint64_t a1)
{
    void *v1, *v2;
    struct s_144ee9c20_32 *v3;
    uint64_t v4, v6, v11, v13;
    struct s_144ee9c20_33 *v5;
    struct s_144ee9c20_34 *v7;
    uint128_t v8, v12;
    uint32_t v9;
    struct s_144ee9c20_35 *v10;
    uint8_t v14;
    uint8_t local_a58[24];
    uint8_t local_538[24];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = (struct s_144ee9c20_32 *)sub_144fa1860(*(uint32_u *)v2);
    if (v3 == NULL || (v3->f0xe62_8 & 0x20) == 0) {
        sub_144ee9d60(local_538, v1);
        v4 = *(uint64_u *)local_538;
        if (v4 != 0) {
            if ((uint8_t)sub_144ee9de0(v4, *(uint32_u *)&local_538[20]) != 0) {
                return 0;
            }
        }
        v5 = (struct s_144ee9c20_33 *)sub_144de6230(*(uint32_u *)v2);
        if (v5 != NULL && v5->f0x30_8 == 4) {
            sub_144ee9d60(local_a58, v5);
            v6 = *(uint64_u *)local_a58;
            if (v6 != 0) {
                if ((uint8_t)sub_144ee9de0(v6, *(uint32_u *)&local_a58[20]) != 0) {
                    return 0;
                }
            }
        }
        v7 = *(ptr_u *)(v1 + 56);
        if (v7 != NULL) {
            ((__regs_t (*)(FD_ANYARGS))sub_144ee9db0)(v7->f0x20_64,   &v8);
            if (f32_lessgreater(as_f32((uint32_t)v8), 1.0f) || f32_unordered(as_f32((uint32_t)v8), 1.0f)) {
                return 0;
            }
        }
        v9 = *(uint32_u *)v2;
        v10 = (struct s_144ee9c20_35 *)sub_144e63d10(v9);
        if (v10 != NULL && (v10->f0xb79_8 & 8) != 0) {
            v11 = v10->f0x688_64;
            if (sub_1450021b0(v11) != 0) {
                ((__regs_t (*)(FD_ANYARGS))sub_144ee9db0)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v11 << 4)) + 32),   &v12);
                if (f32_lessgreater(as_f32((uint32_t)v12), 1.0f) || f32_unordered(as_f32((uint32_t)v12), 1.0f)) {
                    return 0;
                }
            }
        }
        v13 = sub_144e2df50(v9);
        v14 = (uint8_t)v13 ^ 1;
    } else {
        v14 = 1;
    }
    return v14;
}
