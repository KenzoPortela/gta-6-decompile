#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fe1840.h"
#include "unsorted/140001000.h"
#include "unsorted/141375c80.h"
#include "unsorted/141984f30.h"

void sub_141fe1840(struct s_141fe1840_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t rbx;
    uint64_t r10;
    uint64_t r11;
    uint32_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v29, v30, v31, v33, v38, v41, v42, v43, v44, v45, v46;
    struct s_141fe1840_32 *v2;
    int32_t v3, v27, v28, v32, v34, v35;
    uint64_t v24, v26, v37;
    void *v25;
    uint128_t v36, v39, v40;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x14_32;
    local_54 = v1;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_141fe1840_32 *)a1->f0x107e8_64;
    v3 = v2->f0x15f4_32;
    v4 = v3 - 2;
    if (((v3 < 1) & ((int32_t)(v4 & v3) < 0)) != 0) {
        return;
    }
    if (v3 < 2) {
        if (v3 != 1) {
            v5 = (a3 & 0xffffffffffff0000) | 0xffff;
            if (v3 > -1) {
                v6 = 0xffff;
                v7 = (r10 & 0xffffffffffff0000) | 0xffff;
                v8 = 0xffff;
                v9 = *(uint32_u *)((void *)v2 + (int64_t)v3 * 160 + 104);
                v10 = v7;
                v11 = v9 >> 16;
                v12 = v6;
                v13 = (uint16_t)v9;
            } else {
                v10 = (rbx & 0xffffffffffff0000) | 0xffff;
                v11 = (r11 & 0xffffffffffff0000) | 0xffff;
                v12 = 0xffff;
                v13 = 0xffff;
                v8 = 0xffff;
            }
        } else {
            v14 = 0xffff;
            v15 = (r10 & 0xffffffffffff0000) | 0xffff;
            v16 = *(uint32_u *)((void *)v2 + (uint64_t)(uint32_t)(v3 - 1) * 160 + 104);
            v5 = v16 >> 16;
            v8 = (uint16_t)v16;
            v17 = *(uint32_u *)((void *)v2 + (int64_t)v3 * 160 + 104);
            v10 = v15;
            v11 = v17 >> 16;
            v12 = v14;
            v13 = (uint16_t)v17;
        }
    } else {
        v18 = *(uint32_u *)((void *)v2 + (uint64_t)v4 * 160 + 104);
        v19 = (uint16_t)v18;
        v20 = v18 >> 16;
        v21 = *(uint32_u *)((void *)v2 + (uint64_t)(uint32_t)(v3 - 1) * 160 + 104);
        v5 = v21 >> 16;
        v8 = (uint16_t)v21;
        v22 = *(uint32_u *)((void *)v2 + (int64_t)v3 * 160 + 104);
        v10 = v20;
        v11 = v22 >> 16;
        v12 = v19;
        v13 = (uint16_t)v22;
    }
    local_48 = (uint64_t)v2;
    v23 = a1->f0x10_32;
    v24 = a1->f0x18_32;
    v25 = (void *)a1 + 32;
    local_50 = (uint64_t)a1;
    v26 = 0;
    v27 = 0xffffffff;
    v28 = 0xffffffff;
    for (;;) {
        if ((uint16_t)v10 != 0xffff) {
            v29 = v24 + v26;
            v27 = *(uint32_u *)(v25 + (uint64_t)(v29 - (v29 < v23 ? 0 : v23)) * 3376 + 188) == ((v10 << 16) | v12) ? (v27 < 0 ? (uint32_t)v26 : (uint32_t)v27) : (uint32_t)v27;
        }
        if ((uint16_t)v5 != 0xffff) {
            v30 = v24 + v26;
            v28 = *(uint32_u *)(v25 + (uint64_t)(v30 - (v30 < v23 ? 0 : v23)) * 3376 + 188) == ((v5 << 16) | v8) ? (v28 < 0 ? (uint32_t)v26 : (uint32_t)v28) : (uint32_t)v28;
        }
        if ((uint16_t)v11 == 0xffff) goto continue_b13;
        v31 = v24 + v26;
        if (*(uint32_u *)(v25 + (uint64_t)(v31 - (v31 < v23 ? 0 : v23)) * 3376 + 188) == ((v11 << 16) | v13)) {
            v32 = (uint32_t)v26 - 1;
            break;
        }
    continue_b13:
        v33 = (uint32_t)v26 + 1;
        if (v1 == v33) {
            v32 = 0xfffffffe;
            break;
        }
        v26 = v33;
    }
    v34 = v27 > 0 ? v27 : ~(v28 >> 31) & v28;
    v35 = ~(v32 >> 31) & v32;
    if (v34 < v32) {
        v36 = *(uint128_t *)((void *)v2 + 5792);
        v37 = (uint32_t)v34;
        for (;;) {
            v38 = v24 + v37;
            v39 = v_fsub32x4(*(uint128_t *)(v25 + (uint64_t)(v38 - (v38 < v23 ? 0 : v23)) * 3376 + 16), v36);
            v40 = v_fmul32x4(v39, v39);
            if (25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)))) {
                v35 = ((int32_t)v37 > 1 ? (uint32_t)v37 : 1) - 1;
                break;
            }
            v41 = (uint32_t)v37 + 1;
            if ((uint32_t)v32 == v41) break;
            v37 = v41;
        }
    }
    if (v35 >= 1) {
        v42 = v35 + 1;
        do {
            sub_141984f30(v25 + (uint64_t)(uint32_t)v24 * 3376);
            v43 = a1->f0x18_32;
            v44 = a1->f0x10_32;
            v45 = v42 - 1;
            v46 = v43 + (uint64_t)-(v43 + 1 < v44 ? 0 : v44) + 1;
            a1->f0x18_32 = v46;
            a1->f0x14_32 = a1->f0x14_32 - 1;
            v24 = v46;
            v42 = v45;
        } while (v42 > 1);
    }
    return;
}
