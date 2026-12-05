#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145757c40.h"
#include "unsorted/140b82a20.h"
#include "unsorted/140c5cb90.h"
#include "unsorted/1413cfe90.h"

void sub_145757c40(struct s_145757c40_0 *a1, struct class_1462f97e8 *a2)
{
    uint32_t v1, v5, v6;
    void *v2, *v4;
    uint64_t v3;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        sub_1413d3370(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
    }
    v2 = (void *)a1->f0x10_64;
    v3 = a1->f0xc_32;
    if (v2 != NULL) {
        v4 = v2 + v3 * 160;
        *(ptr_u *)v4 = (void *)&g_1462f97e8;
        memcpy(v4 + 16, (void *)a2 + 16, 133);
        v3 = a1->f0xc_32;
    }
    v5 = a1->f0x0_32;
    v6 = (uint32_t)v3 + 1;
    a1->f0xc_32 = v6 - (v6 >= v5 ? v5 : 0);
    a1->f0x4_32 = a1->f0x4_32 + 1;
    return;
}

int32_t sub_145757cd0(struct s_145757cd0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v3, v4, v5, v6, v8, v9, v12, v13, v15, v18, v19, v21, v23, v24, v26, v27, v48, v49;
    uint64_t v2, v10, v11;
    void *v7, *v22, *v28, *v29, *v30, *v31;
    uint128_t v14, v16, v17, v25, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46;
    struct s_145757cd0_32 *v20;
    bool v45;
    struct s_145757c40_0 *v47;
    uint64_t local_178;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint64_t local_160;
    uint64_t local_158;
    uint8_t local_148[20];

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = a1->f0x60_32;
        v4 = a1->f0x64_32 / v1;
        local_160 = (uint64_t)&a1->f0x60_32;
        v5 = v4 - 2;
        v6 = v4 - 3;
        v7 = (void *)a1->f0x70_64;
        v8 = a1->f0x68_32;
        local_16c = v5;
        v9 = v4 - 1;
        local_168 = v6;
        local_170 = v9;
        local_178 = v6 * v1;
        v2 = (rbx & 0xffffffffffffff00) | 1;
        v10 = 0;
        v11 = 1;
        for (;;) {
            local_164 = v2;
            if (v4 < 3) goto continue_b4;
            v12 = (uint32_t)(v10 + local_178) + v8;
            v13 = (uint32_t)(v10 + v5 * v1) + v8;
            v2 = (uint64_t)(v12 - (v12 < v3 ? 0 : v3)) * 160;
            v14 = *(uint128_t *)(v7 + (uint64_t)(v13 - (v13 < v3 ? 0 : v3)) * 160 + 16);
            v15 = (uint32_t)(v10 + v9 * v1) + v8;
            v16 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v14, *(uint128_u *)(v7 + (uint64_t)(v15 - (v15 < v3 ? 0 : v3)) * 160 + 16)), v_fsub32x4(v14, *(uint128_u *)(v7 + v2 + 16))), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > 0.95f)) goto continue_b4;
            local_178 = (uint64_t)a1;
            v18 = v1;
            v19 = 0;
            do {
                v20 = (struct s_145757cd0_32 *)local_178;
                v21 = v20->f0x60_32;
                v22 = (void *)v20->f0x70_64;
                v23 = v20->f0x68_32 + v19;
                v24 = v18 * local_168 + v23;
                v25 = *(uint128_t *)(v22 + (uint64_t)(v24 - (v24 < v21 ? 0 : v21)) * 160 + 16);
                v26 = v18 * local_16c + v23;
                v27 = v18 * local_170 + v23;
                local_158 = (uint64_t)&g_1462f97e8;
                v28 = v22 + (uint64_t)(v27 - (v27 < v21 ? 0 : v21)) * 160;
                v29 = v28 + 16;
                memcpy(local_148, v29, 133);
                *(uint32_u *)&local_148[16] = *(uint32_u *)&local_148[16] + 1;
                v30 = v22 + (uint64_t)(v26 - (v26 < v21 ? 0 : v21)) * 160 + 16;
                memcpy(v29, v30, 133);
                v31 = v28 + 32;
                *(uint32_u *)v31 = *(uint32_u *)v31 + 1;
                v32 = *(uint128_t *)local_148;
                v33 = *(uint128_t *)v29;
                v34 = v_fsub32x4(v32, v33);
                v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                v38 = rsqrtps(v37);
                v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v34);
                v40 = v_fmul32x4(u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v39, v39, 2, 0, 5, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v39, v39, 1, 2, 4, 7))));
                v41 = v_fadd32x4(v40, v33);
                v42 = v_fsub32x4(*(uint128_t *)v30, v40);
                v43 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v42, v41), v_fsub32x4(v25, v32)), 0, 0, 1, 2, 7);
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))) > 0.0f;
                if (v45) {
                    v46 = v42;
                } else {
                    v46 = v41;
                }
                *(uint128_t *)v30 = v46;
                if (!v45) {
                    v41 = v42;
                }
                v47 = (struct s_145757c40_0 *)local_160;
                *(uint128_t *)v29 = v41;
                sub_145757c40(v47, &local_158);
                v48 = v19 + 1;
                v49 = *(uint32_u *)(local_178 + 20);
                v18 = v49;
                v19 = v48;
            } while (v19 < v18);
            v2 = local_164;
            break;
        continue_b4:
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v11 < v1);
            if ((uint32_t)(-v1 + v11 + 1) != 1) {
                v10 = (uint32_t)v10 + 1;
                v11 = (uint32_t)v11 + 1;
            } else {
                break;
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
