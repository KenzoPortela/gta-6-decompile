#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f37e20.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1403766b0.h"
#include "unsorted/140c46310.h"
#include "unsorted/1451b46d0.h"

int8_t sub_142f37e20(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v5, v8, v11;
    void *v2, *v7, *v13, *v14, *v17;
    struct s_142f37e20_32 *v3;
    uint16_t v4, v10;
    bool v6, v12;
    struct s_142f37e20_33 *v9;
    uint128_t v15, v16;
    uint64_t v18, v19;
    float v20, v21;
    uint8_t v22, v23;
    int32_t v24;
    uint16_t local_ca;
    uint128_t local_c8;
    uint8_t local_b8[45];
    uint128_t local_68;

    v1 = a2 & 0xffff;
    if (v1 == 0xffff) {
        return 0;
    }
    if (v1 > 4799) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a9e88c0;
    v3 = *(ptr_u *)(v2 + ((uint64_t)v1 << 3) + 3120);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x8_16;
    v5 = a2 >> 16;
    v6 = v3->f0x48_16 != 0;
    if (v5 >= v4) {
        return 0;
    }
    if (((v4 != 0) | v6) == 0) {
        return 0;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = a3 & 0xffff;
    if (v8 == 0xffff || v8 > 4799) {
        return 0;
    }
    v9 = *(ptr_u *)(v2 + ((uint64_t)v8 << 3) + 3120);
    if (v9 == NULL) {
        return 0;
    }
    v10 = v9->f0x8_16;
    v11 = a3 >> 16;
    v12 = v9->f0x48_16 != 0;
    if (v11 >= v10 || ((v10 != 0) | v12) == 0) {
        return 0;
    }
    v13 = (void *)v9->f0x0_64;
    if (v13 == NULL) {
        return 0;
    }
    v14 = v7 + (uint64_t)v5 * 52;
    v15 = *(uint128_u *)v14;
    sub_1451b6b10(v2, &local_c8, v14, v13 + (uint64_t)v11 * 52);
    sub_1403781b0(local_b8);
    v16 = local_c8;
    *(uint128_t *)local_b8 = v15;
    *(uint128_t *)&local_b8[16] = v16;
    *(uint8_t *)&local_b8[44] = 0;
    *(uint32_u *)&local_b8[32] = 0x41a00000;
    if ((uint8_t)sub_140378120(local_b8) == 0) {
        v17 = *(ptr_u *)&g_14a9e88c0;
        local_ca = 0xffff;
        v18 = sub_140c46310(v17, a2, a3, &local_ca);
        if ((uint8_t)v18 == 0) {
            return v18;
        }
        v19 = *(uint64_u *)(*(uint64_u *)(v17 + ((uint64_t)*(uint16_u *)(v14 + 20) << 3) + 3120) + 16) + ((uint64_t)(uint32_t)(*(int16_u *)(v14 + 38) + (int32_t)(int16_t)local_ca) << 5);
        if ((*(uint8_t *)(v19 + 20) & 0x20) != 0) {
            v20 = *(float_u *)(v19 + 8) * 0.5f;
        } else {
            v21 = *(float_u *)(v19 + 8);
            v22 = *(uint8_t *)(v19 + 27);
            v23 = *(uint8_t *)(v19 + 26);
            if (v22 == 0) {
                v24 = v23;
            } else {
                if (v23 != 0) {
                    v20 = f32_fma(*(float_u *)(v19 + 12), 0.5f, v21 * (float)(int32_t)(uint32_t)v22);
                    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0), local_c8, v15);
                    return v18;
                }
                v24 = v22;
            }
            v20 = (float)v24 * 0.5f * v21;
        }
        *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0), local_c8, v15);
        return v18;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_68)) & 7) != 0) {
        *(uint128_t *)a1 = local_68;
        return ((uint64_t)&local_68 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
