#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435e8f80.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001a900.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1451b46d0.h"

uint64_t sub_1435e8f80(void *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v5, v12, v14, v18, v26, v27;
    void *v2, *v7, *v9, *v10, *v20, *v21;
    struct s_1435e8f80_32 *v3;
    uint16_t v4, v17;
    bool v6;
    uint64_t v8, v13, v15, v22;
    uint8_t v11, v19;
    struct s_1435e8f80_34 *v16;
    uint128_t v23, v24;
    struct s_1435e8f80_35 *v25;
    uint8_t local_88[12];

    v1 = a2 & 0xffff;
    if (v1 == 0xffff) {
        return v1;
    }
    if (v1 > 4799) {
        return v1;
    }
    v2 = *(ptr_u *)&g_14a9e88c0;
    v3 = *(ptr_u *)(v2 + ((uint64_t)v1 << 3) + 3120);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = v3->f0x8_16;
    v5 = a2 >> 16;
    v6 = v3->f0x48_16 != 0;
    if (v5 >= v4) {
        return (uint64_t)v3;
    }
    if (((v4 != 0) | v6) == 0) {
        return (uint64_t)v3;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return (uint64_t)v3;
    }
    v8 = (uint64_t)v5 * 52;
    v9 = v7 + v8;
    v10 = v9 + 44;
    v11 = *(uint8_t *)v10;
    v3 = (struct s_1435e8f80_32 *)((v8 & 0xffffffffffffff00) | v11);
    if (v11 == 0) {
        return (uint64_t)v3;
    }
    v12 = 0;
    do {
        v13 = *(uint64_u *)(*(uint64_u *)(v2 + ((uint64_t)*(uint16_u *)(v9 + 20) << 3) + 3120) + 16) + ((uint64_t)(*(int16_u *)(v9 + 38) + v12) << 5);
        v14 = *(uint32_u *)(v13 + 4);
        v15 = (uint64_t)v14 & 0xffff;
        if (v15 == 0xffff || (uint32_t)v15 > 4799) goto continue_b18;
        v16 = *(ptr_u *)(v2 + (v15 << 3) + 3120);
        if (v16 == NULL) goto continue_b18;
        v17 = v16->f0x8_16;
        v18 = v14 >> 16;
        v19 = v16->f0x48_16 != 0;
        if (v18 >= v17 || ((v17 != 0) | v19) == 0) goto continue_b18;
        v20 = (void *)v16->f0x0_64;
        if (v20 == NULL || *(uint8_t *)(v13 + 26) == 0) goto continue_b18;
        v21 = v20 + (uint64_t)v18 * 52;
        v22 = sub_1451b5e10(v2, local_88, v21, v9, 0);
        v2 = *(ptr_u *)&g_14a9e88c0;
        v23 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)v21), v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)&local_88[4], (uint128_t)*(uint32_u *)local_88 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), (uint128_t)*(uint32_u *)&local_88[8], 0, 1, 4, 3)), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) > 0.0f) {
            v25 = *(ptr_u *)a1;
            v22 = sub_14058b320(v9, v21);
            v26 = v25->f0x70_32;
            v25->f0x70_32 = v26 + 1;
            *(uint8_t *)((void *)v25 + v26 + 116) = v22;
        }
        v3 = (struct s_1435e8f80_32 *)((v22 & 0xffffffffffffff00) | *(uint8_t *)v10);
    continue_b18:
        v27 = v12 + 1;
        v12 = v27;
    } while (v12 < (uint8_t)(uint64_t)v3);
    return (uint64_t)v3;
}
