#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412cc4f0.h"
#include "unsorted/14045f6e0.h"
#include "unsorted/144ee79d0.h"
#include "unsorted/144f12bf0.h"
#include "unsorted/144fffa40.h"

int32_t sub_1412cc4f0(struct class_1465f82f0 *a1, struct s_144fffa90_1 *a2)
{
    bool v1;
    struct s_1412cc4f0_32 *v2, *v6;
    uint64_t v3, v4, v9, v11, v13, v17;
    uint128_t v5, v19;
    float v7, v18;
    void *v8, *v12, *v14, *v16;
    uint32_t v10;
    struct s_1412cc4f0_33 *v15;
    uint32_t local_8c;

    if (a1->f0x1c8_64 == 0) {
        return 15;
    }
    if (a1->f0x104_32 == 0) {
        sub_1412cc740(a1, 1);
        return 1;
    }
    v1 = a2 == NULL;
    if (!v1) {
        if ((uint8_t)sub_144fffa90((void *)a1 + 288, a2, a1->f0x128_32) == 0) {
            return 15;
        }
    }
    local_8c = 0;
    v2 = (struct s_1412cc4f0_32 *)sub_144f13090((void *)a1 + 288, &local_8c);
    a1->f0x118_64 = (uint64_t)v2;
    a1->f0x130_32 = v2->f0x0_32;
    v3 = (v2->f0x1c_8 & 0xfe) == 2;
    v4 = ((uint64_t (*)(FD_ANYARGS))sub_144f12fc0)((void *)a1 + 288, (void *)a1 + 300,   &v5);
    *(uint64_u *)((void *)a1 + (v3 << 3) + 264) = v4;
    v6 = (struct s_1412cc4f0_32 *)a1->f0x118_64;
    v7 = (float)(int32_t)(int16_t)v6->f0xa_16;
    a1->f0x124_32 = insert128(v5, (uint32_t)-(int32_t)(v7 * 0.01f <= 99.0f), 0, 32) & as_u128(exp2f(v7 * -0.001660964f));
    a1->f0x1d8_64 = a1->f0x12c_64;
    v8 = (void *)a1->f0x1c8_64;
    v9 = a1->f0x1d4_32;
    v10 = v6->f0x0_32;
    v11 = sub_144ee85e0(a1->f0x120_16, a1->f0x122_16);
    VCALL(v8, 3)(v8, (uint32_t)v11, v10, v9);
    if (a1->f0x104_32 <= 1) {
        sub_1412cc740(a1, 1);
        return 1;
    }
    v12 = (void *)a1 + 352;
    v13 = 1;
    do {
        if (!v1) {
            if ((uint8_t)sub_144fffa90(v12 - 16, a2, *(uint32_u *)(v12 - 8)) == 0) {
                return 15;
            }
        }
        v14 = v12 - 16;
        local_8c = 0;
        v15 = (struct s_1412cc4f0_33 *)sub_144f13090(v14, &local_8c);
        v16 = v12 - 24;
        *(ptr_u *)v16 = v15;
        *(uint32_u *)v12 = v15->f0x0_32;
        v17 = (v15->f0x1c_8 & 0xfe) == 2;
        *(uint64_u *)(v12 + (v17 << 3) - 40) = sub_144f12fc0(v14, v12 - 4);
        v18 = (float)(int32_t)*(int16_u *)(*(uint64_u *)v16 + 10);
        v19 = exp2f(v18 * -0.001660964f);
        v13 = v13 + 1;
        *(uint32_u *)(v12 - 12) = insert128(__clobbered_xmm2, (uint32_t)-(int32_t)(v18 * 0.01f <= 99.0f), 0, 32) & v19;
        v12 = v12 + 48;
    } while (v13 < a1->f0x104_32);
    sub_1412cc740(a1, 1);
    return 1;
}

void sub_1412cc740(struct class_1465f82f0 *a1, uint32_t a2)
{
    if (a1->f0x1ec_32 != a2) {
        a1->f0x1ec_32 = a2;
    }
    return;
}
