#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b06c00.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1402ad250.h"
#include "unsorted/1413be430.h"

void *sub_142b06c00(uint64_t a1, void *a2)
{
    uint64_t rbx;
    uint32_t v1, v8, v9, v15;
    uint128_t v2, v18, v19, v20;
    void *v3, *v4;
    float v5, v21, v22;
    uint64_t v6, v10, v11, v13, v14, v16, v17;
    struct s_142b06c00_32 *v7;
    struct s_142b06c00_33 *v12;

    v1 = *(uint32_u *)&g_147bd458c;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(uint128_t *)a2;
    v3 = *(ptr_u *)&g_147bd4590;
    v4 = v3;
    v5 = 3.4028235e38f;
    v6 = 0;
    do {
        v7 = *(ptr_u *)v4;
        v8 = v7->f0x10_32;
        if (v8 == 0) goto continue_b13;
        v9 = v8 - 1;
        v10 = v7->f0x18_64;
        v11 = v9 & (uint32_t)a1;
        v12 = (struct s_142b06c00_33 *)(v10 + v11 * 24);
        v13 = *(uint64_u *)v12;
        rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v13 != 0);
        if (((v13 == a1) | (v13 == 0)) == 0) {
            for (;;) {
                v11 = ((uint32_t)((v10 + 24 + v11 * 24 - v10) >> 3) * 0xaaaaaaab) & v9;
                v12 = (struct s_142b06c00_33 *)(v10 + v11 * 24);
                v14 = *(uint64_u *)v12;
                rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v14 != 0);
                if (v14 == 0) break;
                if (v14 == a1) break;
            }
        }
        if ((uint8_t)rbx == 0) goto continue_b13;
        v15 = v12->f0xc_32;
        if (v15 == 0) goto continue_b13;
        v16 = v12->f0x10_64;
        v17 = (uint64_t)v15 << 6;
        for (;;) {
            v18 = v_fsub32x4(*(uint128_t *)(v16 + 16), v2);
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
            v22 = f32_min_x86(v21, v5);
            v6 = v5 > v21 ? v16 : v6;
            if (v17 != 64) {
                v16 = v16 + 64;
                v5 = v22;
                v17 = v17 - 64;
            } else {
                v5 = v22;
                break;
            }
        }
    continue_b13:
        v4 = v4 + 8;
    } while ((uint64_t)v4 != (uint64_t)v3 + ((uint64_t)v1 << 3));
    if (v6 != 0) {
        return (void *)(*(uint32_u *)v6 != 0x8451f94f ? v6 : 0);
    }
    return NULL;
}
