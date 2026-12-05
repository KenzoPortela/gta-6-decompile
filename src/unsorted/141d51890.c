#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d51890.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140066af0.h"
#include "unsorted/140193d70.h"
#include "unsorted/14026e850.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/140c96470.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144e3f970.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e98ba0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/1450bc930.h"
#include "unsorted/145491cc0.h"

int32_t sub_141d51890(struct s_141d51890_0 *a1, struct s_141d51890_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t rdi;
    struct s_141d51890_32 *v1;
    uint8_t v2, v8, v17;
    uint32_t v3, v5, v14, v20, v23, v24;
    struct s_141d51890_39 *v4;
    struct s_141d51890_34 *v6;
    uint16_t v7, v9;
    int64_t v10;
    void *v11, *v25, *v26;
    uint128_t v12, v27, v28, v30, v32, v33, v34;
    float v13, v29, v31;
    struct s_141d51890_36 *v15;
    uint64_t v16, v18, v19, v21;
    struct s_141d51890_37 *v22;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if ((a2->f0x154_8 & 1) == 0) {
        return 0;
    }
    v1 = (struct s_141d51890_32 *)a2->f0x48_64;
    if (v1 == NULL) {
        return 0;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    if ((uint8_t)sub_140c96470(a1, v1, a2, a3, a4, 0) == 0) {
        return 0;
    }
    v2 = v1->f0x30_8;
    if (v2 != 4) {
        if (v2 == 2) {
            v3 = v1->f0x9c_32;
            if ((*(uint8_t *)(sub_144db7a10(v3) + 546) & 1) == 0) {
                rdi = v3;
            } else {
                v4 = (struct s_141d51890_39 *)sub_144e98ba0(v3);
                if (v4 == NULL || (v4->f0x10_8 & 0x20) == 0) {
                    return 0;
                }
                rdi = v3;
            }
        }
    } else {
        if (v1->f0xc0_16 == 12 || v1->f0xc2_16 == 12) {
            return 0;
        }
        rdi = 0;
    }
    v5 = (rdi & 0xffffffffffffff00) | 1;
    if (a2->f0x10_32 == 0) {
        return v5;
    }
    if (a2->f0x156_8 != 1) {
        return v5;
    }
    v6 = *(ptr_u *)(a2->f0x8_64 + 32);
    if (v6 == NULL) {
        return 0;
    }
    if ((((uint16_t)(a3 >> 32) == 0xfffe) | (v6->f0x10_8 != 6)) == 0) {
        v7 = (uint16_t)sub_1403dc2f0(a2, a3 >> 32);
        if (v7 == 0xffff || v7 >= v6->f0x9a_16) {
            return 0;
        }
        v6 = *(ptr_u *)(v6->f0x70_64 + ((uint64_t)v7 << 3));
        if (v6 == NULL) {
            return 0;
        }
    }
    if ((uint8_t)VCALL(a2, 22)(a2)   == 0) {
        v8 = 0;
    } else {
        v9 = (uint16_t)sub_140193d70(a2, a3, 1);
        if (v9 == 0xffff) {
            v10 = (__clobbered_rdx & 0xffffffffffff0000) | 0xffff;
        } else {
            v10 = *(uint16_u *)(*(uint64_u *)(a2->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v9 * 5) << 4) + 72);
        }
        v8 = (uint8_t)sub_144e3f970(a2->f0x170_64, v10);
    }
    v11 = (void *)a1->f0x928_64;
    v12 = v_fsub32x4(*(uint128_t *)((void *)v6 + 32), *(uint128_u *)((void *)v6 + 48));
    v13 = as_f32((uint32_t)VCALL(v11, 8)(v11));
    if (v8 != 0 && (as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2)) > v13) + ((as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3)) > v13) + (uint32_t)(as_f32((uint32_t)v12) > v13)) < 2) {
        return 0;
    }
    v14 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v15 = (struct s_141d51890_36 *)sub_1450bd950(v14);
    v16 = sub_144ef6280(v14);
    if (v16 == 0) {
        v17 = 0;
    } else if ((*(uint8_t *)(v16 + 88) & 0x10) != 0) {
        v17 = 1;
    } else {
        v17 = (*(uint8_t *)(v16 + 228) & 0x10) >> 4;
    }
    if (v15 == NULL) {
        return v5;
    }
    if ((~v17 & ((int8_t)v15->f0x10_8 > -1)) != 0) {
        return v5;
    }
    v18 = v17 == 0 ? (uint64_t)v15 + 768 : (uint64_t)v15 + 960;
    v19 = sub_145491cc0(*(uint32_u *)(v18 + 48), *(uint8_t *)(v18 + 52));
    if (v19 == 0) {
        return v5;
    }
    v20 = *(uint32_u *)v19;
    v21 = (uint64_t)v20 & 0x1ffff;
    if (v21 == 0x1ffff) {
        return v5;
    }
    v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3));
    if (v22 == NULL) {
        return v5;
    }
    v23 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
    if (((v23 >> 17) & 0x3ff) != v20 >> 22) {
        return v5;
    }
    v24 = v22->f0x30_32;
    if ((v23 & v24) != v24) {
        return v5;
    }
    v25 = (void *)v22->f0x0_64;
    if (v25 == NULL || *(uint64_u *)(v25 + (uint32_t)v21 * v22->f0x8_32 + 56) == (uint64_t)a2 || a2->f0x156_8 != 1) {
        return v5;
    }
    v26 = (void *)a5;
    sub_144e40a00(a1, &local_58);
    v27 = *(uint128_t *)v26;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v28);
    local_78 = v27;
    sub_14026e850(&local_68, a2, a3, &local_78, (uint32_t)(uint16_t)v28 | 0x10000);
    v29 = v6->f0x14_f32;
    v30 = v_fsub32x4(local_58, local_68);
    v31 = v29 + v29;
    v32 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v33 = (uint128_t)as_u32(v31 * v31);
    v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    return ((uint64_t)&local_58 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
}
