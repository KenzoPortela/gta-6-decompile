#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a7a4e0.h"
#include "unsorted/140006000.h"

int8_t sub_144a7a4e0(struct s_144a7a4e0_0 *a1, uint64_t a2, uint128_t a3)
{
    struct s_144a7a4e0_32 *v1;
    uint8_t v2, v10, v13, v16, v19, v20;
    int32_t v3;
    void *v4, *v5, *v8, *v9;
    uint128_t v6, v12, v15;
    uint64_t v7, v11;
    bool v14, v18;
    uint32_t v17;
    float v21;

    v1 = (struct s_144a7a4e0_32 *)a1->f0x8_64;
    v2 = 1;
    if (v1 == NULL) {
        return v2 & 1;
    }
    v3 = v1->f0x30_32;
    if (v3 < 1) {
        return v2 & 1;
    }
    v4 = (void *)v1->f0x0_64;
    v5 = (void *)a1->f0x0_64;
    v6 = v_eq32x4(a3, a3);
    v7 = 0;
    do {
        v8 = v4 + v7;
        v9 = v8 + 10;
        if (*(uint32_u *)(v5 + ((uint64_t)*(uint16_u *)v9 << 2)) == -1) goto continue_b18;
        v10 = *(uint8_t *)(v8 + 8);
        if (v10 > 4) goto continue_b18;
        v11 = *(uint16_u *)v9;
        switch ((uint64_t)v10) {
        case 0:
            v12 = *(uint128_u *)(v5 + (v11 << 2)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v13 = ((v_sgt32x4(v_fcmp_olt32x4(v12, u128(0x7f8000007f800000, 0x7f8000007f800000)), v6) | v_fcmp_uge32x4(v12, u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            break;
        case 1:
            v14 = (~v_fcmp_olt32x4(*(uint128_u *)(v5 + (v11 << 2)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v6 & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            v2 = v2 != 0;
            v13 = v14;
            break;
        case 2:
            v15 = *(uint128_u *)(v5 + (v11 << 2)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v15, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v16 = 0;
            } else {
                v17 = movemask32x4(v_fcmp_olt32x4(v15, u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20)));
                v16 = (~(uint8_t)v17 & 7) == 0;
            }
            v2 = v2 & v16;
            goto continue_b18;
        case 3:
            v18 = (~v_sext32to64x2((uint64_t)v_slt32x4((uint128_t)*(uint64_u *)(v5 + (v11 << 2)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & v6 & u128(0x8000000000000000, 0x8000000000000000)) == 0;
            v19 = v2 != 0;
            v20 = v18;
            v2 = v19 & v20;
            goto continue_b18;
        case 4:
            if ((v2 & 1) != 0) {
                v21 = as_f32(*(uint32_u *)(v5 + (v11 << 2)) & 0x7fffffff);
                if ((int32_t)as_u32(v21) < 2139095040) {
                    v2 = 100000000.0f > v21;
                    goto continue_b18;
                }
            }
            v2 = 0;
            goto continue_b18;
        default:
            __unreachable();
        }
        v2 = v2 & v13;
    continue_b18:
        v7 = v7 + 12;
    } while ((uint64_t)(((int64_t)v3 << 2) + ((int64_t)v3 << 3)) != v7);
    return v2 & 1;
}
