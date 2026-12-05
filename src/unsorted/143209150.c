#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143209150.h"
#include "unsorted/140040120.h"
#include "unsorted/140542890.h"
#include "unsorted/1405429d0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144f46d60.h"
#include "unsorted/144f7ac60.h"
#include "unsorted/1456c7f70.h"

uint64_t sub_143209150(struct s_143209150_0 *a1, void *a2, uint32_t a3, void *a4, uint16_t a5, uint32_t a6)
{
    uint64_t rax;
    uint8_t v1;
    uint128_t v2, v10, v11;
    float v3, v6, v13;
    struct s_143209150_32 *v4;
    uint16_t v5;
    void *v7;
    struct s_143209150_33 *v8;
    uint64_t v9, v12;
    uint8_t local_88[16];
    uint128_t local_78;

    v1 = a1->f0x52_8;
    if (((~a1->f0x55_8 | v1) & 1) != 0) {
        if ((v1 & 1) != 0) {
            return sub_1432092e0(a1, a3);
        }
        v2 = *(uint128_t *)a2;
        v3 = as_f32(a6);
        v4 = (struct s_143209150_32 *)sub_144f46ef0(a4, a5);
        sub_144f7ac60(local_88);
        v5 = v4->f0x8_16;
        if (v5 == 0) {
            return (uint64_t)v4;
        }
        v6 = *(float_u *)&local_88[8];
        v7 = (void *)v4->f0x0_64;
        v8 = v7 + 96;
        v9 = 0;
        while ((v8->f0x10_8 & 2) == 0) {
            v9 = v9 + 1;
            if (v5 == v9) {
                return (uint64_t)v4;
            }
            v8 = (void *)v8 + 128;
        }
        local_78 = v2;
        sub_144dc3790(&local_78, local_88);
        v4 = (struct s_143209150_32 *)(v9 << 7);
        v10 = v_fsub32x4(*(uint128_t *)local_88, *(uint128_u *)(v7 + (uint64_t)v4 + 80));
        v11 = v_fmul32x4(v10, v10);
        a1->f0x52_8 = v3 * v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        if (v5 <= v9) {
            return (uint64_t)v4;
        }
        v12 = v5 - v9;
        while ((v13 = v8->f0x8_f32 - v6, 0.001f >= f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13))) {
            if (v12 == 1) {
                return (uint64_t)v4;
            }
            v8 = (void *)v8 + 128;
            v12 = v12 - 1;
        }
        return sub_1405430e0(a1, sub_1456c7f70(a1, v8));
    }
    a1->f0x52_8 = 1;
    return (rax & 0xffffffffffffff00) | v1;
}

uint64_t sub_1432092e0(struct s_1405430e0_0 *a1, uint32_t a2)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)sub_144e63d10(a2);
    if (v1 != NULL) {
        local_18 = *(uint128_t *)(v1 + 1632);
        ((uint128_t (*)(FD_ANYARGS))sub_1405430e0)(a1, sub_1456c7f70(a1, &local_18),   &v1);
    }
    return (uint64_t)v1;
}
