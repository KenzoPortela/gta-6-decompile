#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14551f310.h"
#include "unsorted/14003bf10.h"
#include "unsorted/140159420.h"
#include "unsorted/1402e5290.h"
#include "unsorted/1413c10b0.h"
#include "unsorted/1414ef960.h"
#include "unsorted/141fdfb20.h"
#include "unsorted/142e08680.h"
#include "unsorted/142e253c0.h"

void sub_14551f310(void)
{
    struct s_14551f310_32 *v1;
    uint32_t v2, v8, v15, v19, v20, v22;
    int64_t v3, v11;
    uint64_t v4, v5, v6, v7, v10, v12, v16, v21;
    int32_t v9;
    uint8_t v13;
    void *v14, *v17, *v18;
    struct s_1414ef960_0 *v23;

    v1 = *(ptr_u *)&g_14a21b6a0;
    *(uint32_u *)&g_14a4a5a44 = 0;
    if (v1->f0x10_32 == 0) {
        return;
    }
    v2 = v1->f0xc_32;
    if (v2 > 300) {
        v3 = f32_to_i64_trunc(f32_round_ceil((float)(int64_t)(uint64_t)v2 * 0.16666667f));
        if (*(uint32_u *)&g_14a4a5a40 < (uint32_t)v3) {
            sub_142e2aac0(v3);
        }
    }
    v4 = 0;
    v5 = (uint64_t)g_14a4a2a18;
    do {
        v6 = v4 * 1232;
        v7 = v6 + (uint64_t)g_14a4a2a14;
        v8 = *(uint32_u *)v7;
        if (v8 == 0) goto continue_b16;
        v9 = v8 - 1;
        if (v9 < 0) goto continue_b16;
        v10 = v5;
        v11 = (uint64_t)(uint32_t)v9 + 1;
        for (;;) {
            v12 = v10 + (((uint64_t)(uint32_t)v9 << 3) + ((uint64_t)(uint32_t)v9 << 4));
            if (225.0f > *(float_u *)(v12 + 8)) goto continue_b7;
            v13 = *(uint8_t *)(*(uint64_u *)v12 + 250);
            if (v13 > 14 || !(((uint32_t)0x718d >> ((uint32_t)v13 & 0x1f)) & 1) || v13 > 11) goto continue_b7;
            v14 = (void *)(v12 + 16);
            if (*(uint32_u *)v14 - 1 > 1) goto continue_b7;
            v15 = *(uint32_u *)&g_14a4a5a44;
            if (v15 == *(uint32_u *)&g_14a4a5a40) {
                sub_142e2aac0((v15 > 1 ? v15 >> 1 : 1) + v15);
                v16 = *(uint32_u *)&g_14a4a5a44;
            } else {
                v16 = v15;
            }
            v17 = *(ptr_u *)&g_14a4a5a48;
            *(uint32_u *)&g_14a4a5a44 = v16 + 1;
            v18 = v17 + (uint64_t)(uint32_t)v16 * 24;
            *(uint64_u *)(v18 + 16) = *(uint64_u *)v14;
            *(uint128_u *)v18 = *(uint128_u *)v12;
            v19 = *(uint32_u *)v7;
            if ((uint32_t)v11 == v19) {
                v20 = v11;
            } else {
                v21 = v6 + (uint64_t)g_14a4a2a18 + (uint64_t)(v19 - 1) * 24;
                *(uint64_u *)v14 = *(uint64_u *)(v21 + 16);
                *(uint128_u *)v12 = *(uint128_u *)v21;
                v20 = *(uint32_u *)v7;
            }
            *(uint32_u *)v7 = v20 - 1;
        continue_b7:
            if (v11 < 2) {
                break;
            } else {
                v10 = v10 - 24;
                v11 = v11 - 1;
            }
        }
    continue_b16:
        v4 = v4 + 1;
        v5 = v5 + 1232;
    } while (v4 != 6);
    v22 = *(uint32_u *)&g_14a4a5a44;
    if (v22 != 0) {
        v23 = *(ptr_u *)&g_14a4a5a48;
        sub_1414ef960(v23, (void *)v23 + (uint64_t)v22 * 24, v22); return;
    }
    return;
}
