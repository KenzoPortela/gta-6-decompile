#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424ca4d0.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140526b10.h"
#include "unsorted/140aaba00.h"
#include "unsorted/140aabe60.h"
#include "unsorted/141cdcb50.h"
#include "unsorted/1424c8e30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f7ac60.h"
#include "unsorted/145466270.h"
#include "unsorted/145466360.h"

void sub_1424ca4d0(struct s_1424ca4d0_0 *a1)
{
    uint64_t v1, v8, v10, v11, v12, v13, v16, v17, v31, v36, v39, v40, v47;
    uint32_t v2, v3, v4, v6, v30, v33, v34;
    struct class_1461f6980 *v5, *v7, *v9, *v32, *v35, *v37, *v38;
    float v14, v24;
    void *v15, *v41;
    uint128_t v18, v19, v20, v21, v22, v23, v25, v26, v27, v29, v42, v43, v44, v45, v46, v48, v49;
    struct s_1424ca4d0_32 *v28;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[32];
    uint128_t local_108;
    uint128_t local_f8;

    if ((uint8_t)sub_145466270(a1) == 0) {
        v1 = (__clobbered_rdx & 0xffffffffffffff00) | 4;
    } else {
        v1 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_145466360(a1, v1) == 0) {
        return;
    }
    sub_140526dd0(a1);
    v2 = a1->f0xc8_32;
    v3 = (uint32_t)(uint16_t)(v2 + ((uint16_t)v2 == 0)) - 1;
    v4 = v3 < 4 ? v3 : 4;
    if ((uint16_t)v2 < 3) {
        return;
    }
    local_130 = (uint64_t)a1;
    if (a1->f0x250_32 < v4) {
        v5 = (struct class_1461f6980 *)sub_144d9c140(16, v4 * 144);
        v6 = a1->f0x254_32;
        if (v6 != 0) {
            v7 = (struct class_1461f6980 *)a1->f0x258_64;
            local_138 = (uint64_t)v5;
            v8 = ((uint64_t)v6 << 4) + ((uint64_t)v6 << 7);
            v9 = v7;
            v10 = v8;
            do {
                if (v5 != NULL) {
                    ((struct class_1461f5e00 *)((struct class_1461f5e00 *)v5))->ctor_2(v9);
                    v5->vt = ((struct class_1461f6980_vtbl *)((void *)&g_1461f6980));
                }
                v5 = ((struct class_1461f6980 *)(((char *)((void *)v5)) + 144));
                v9 = ((struct class_1461f6980 *)(((char *)((void *)v9)) + 144));
                v10 = v10 - 144;
            } while (v10 != 0);
            a1 = (struct s_1424ca4d0_0 *)local_130;
            v5 = (struct class_1461f6980 *)local_138;
            do {
                v7->vt->vf0_deleting_dtor(v7, 0);
                v7 = ((struct class_1461f6980 *)(((char *)((void *)v7)) + 144));
                v8 = v8 - 144;
            } while (v8 != 0);
        }
        v11 = a1->f0x258_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x258_64 = (uint64_t)v5;
        a1->f0x250_32 = v4;
    }
    if (v3 < 2) {
        return;
    }
    v12 = v4 > 2 ? v4 : 2;
    *(uint64_u *)&local_128[16] = v12;
    v13 = 1;
    v14 = 0.0f;
    do {
        v15 = (void *)a1->f0xc0_64;
        v16 = v13 + 1;
        v17 = v13 << 4;
        v18 = *(uint128_t *)(((char *)(v15)) + v17);
        v19 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)(((char *)(v15)) + (v16 << 4)), v18), 0, 0, 1, 6, 3);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        v24 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22));
        if (!(v24 > 0.0f)) {
            sub_140aad320(a1, local_128);
            v25 = *(uint128_t *)local_128;
            v18 = *(uint128_t *)(a1->f0xc0_64 + v17);
        } else {
            v26 = v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24), 0, 0, 0, 0);
            v27 = rcpps(v26);
            v25 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27), v19);
        }
        v28 = (struct s_1424ca4d0_32 *)a1->f0x12d8_64;
        if (v28 == NULL) {
            v28 = (struct s_1424ca4d0_32 *)a1->f0x12d0_64;
        }
        v29 = v28->f0x88_32;
        v30 = a1->f0x254_32;
        local_138 = v17;
        if (v30 != a1->f0x250_32) {
            v31 = v30;
            v32 = (struct class_1461f6980 *)a1->f0x258_64;
            v13 = v16;
        } else {
            v33 = (v30 < 2 ? 1 : v30 >> 1) + v30;
            v32 = (struct class_1461f6980 *)sub_144d9c140(16, ((uint64_t)v33 << 4) + ((uint64_t)v33 << 7));
            v34 = a1->f0x254_32;
            if (v34 != 0) {
                v35 = (struct class_1461f6980 *)a1->f0x258_64;
                *(uint64_u *)&local_128[24] = v16;
                v36 = ((uint64_t)v34 << 4) + ((uint64_t)v34 << 7);
                v37 = v32;
                v38 = v35;
                v39 = v36;
                do {
                    if (v37 != NULL) {
                        ((struct class_1461f5e00 *)((struct class_1461f5e00 *)v37))->ctor_2(v38);
                        v37->vt = ((struct class_1461f6980_vtbl *)((void *)&g_1461f6980));
                    }
                    v37 = ((struct class_1461f6980 *)(((char *)((void *)v37)) + 144));
                    v38 = ((struct class_1461f6980 *)(((char *)((void *)v38)) + 144));
                    v39 = v39 - 144;
                } while (v39 != 0);
                a1 = (struct s_1424ca4d0_0 *)local_130;
                v12 = *(uint64_u *)&local_128[16];
                v16 = *(uint64_u *)&local_128[24];
                do {
                    v35->vt->vf0_deleting_dtor(v35, 0);
                    v35 = ((struct class_1461f6980 *)(((char *)((void *)v35)) + 144));
                    v36 = v36 - 144;
                } while (v36 != 0);
            }
            v40 = a1->f0x258_64;
            if (v40 != 0) {
                sub_144d9c130(v40);
            }
            a1->f0x258_64 = (uint64_t)v32;
            a1->f0x250_32 = v33;
            v31 = a1->f0x254_32;
            v13 = v16;
        }
        a1->f0x254_32 = v31 + 1;
        v41 = ((char *)((void *)v32)) + (uint64_t)(uint32_t)v31 * 144;
        if (v32 != NULL) {
            ((struct class_1461f5e00 *)((struct class_1461f5e00 *)v41))->ctor();
            *(ptr_u *)v41 = (void *)&g_1461f6980;
        }
        v42 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(__clobbered_xmm1, __clobbered_xmm1)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e)), v25);
        v43 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v25);
        v44 = v_shuffle32x4(v42, v42, 1, 0, 7, 7);
        v45 = v_fadd32x4(v43, v44);
        v46 = v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v44, v43), v45, 0, 4, 1, 5), v_shuffle32x4(v25, v45, 2, 1, 5, 7), 2, 1, 4, 6));
        local_f8 = v_fadd32x4(v46, v18);
        local_108 = v_fsub32x4(v18, v46);
        sub_140ab3180(a1, ((struct class_1461f5e20 *)(v41)), &local_108, &local_f8, f32_max_x86(0.1f, v24 * 0.5f));
        v47 = a1->f0xc0_64;
        sub_144f7ac60(local_128);
        ((uint64_t (*)(FD_ANYARGS))sub_140ab0400)(a1,   &v48);
        v49 = (uint32_t)v48;
        *(uint128_t *)(((char *)(v41)) + 96) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0)), *(uint128_t *)local_128, *(uint128_u *)(v47 + local_138));
        *(float_u *)(((char *)(v41)) + 112) = v14;
        v14 = v14 + a1->f0x12f4_f32;
    } while (v13 != v12);
    return;
}
