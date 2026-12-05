#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c6e830.h"
#include "unsorted/14000a040.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1406438b0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ee2e60.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/145026bd0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/145247300.h"
#include "unsorted/145299ca0.h"
#include "unsorted/145947400.h"

uint64_t sub_141c6e830(struct class_146722510 *a1)
{
    struct s_141c6e830_32 *v1;
    uint8_t v2, v3, v7, v9, v30, v32, v46, v47, v52, v54, v68, v69;
    struct s_141c6e830_33 *v4;
    uint32_t v5, v16, v17, v20, v25, v26, v45, v67;
    struct s_141c6e830_34 *v6;
    uint64_t v8, v14, v22, v27, v29, v31, v38, v49, v51, v53, v58;
    struct s_141c6e830_35 *v10;
    struct s_141c6e830_36 *v11;
    int32_t v12, v13;
    uint128_t v15, v23, v37, v42, v43, v63, v64;
    float v18, v21, v24, v35, v36, v40, v41, v44, v48, v57, v60, v61, v62, v65, v66;
    bool v19;
    void *v28, *v33, *v34, *v39, *v50, *v55, *v56, *v59;
    uint8_t local_101;
    uint64_t local_100;
    uint128_t local_f8;

    v1 = (struct s_141c6e830_32 *)a1->f0x40_64;
    v2 = (uint8_t)sub_144ee2e60(v1, 13);
    if (v2 != 0) {
        v3 = (uint8_t)sub_14529a9c0(v1->f0x5b4_32, 13);
    } else {
        v3 = 0;
    }
    v4 = (struct s_141c6e830_33 *)a1->f0xb58_64;
    v5 = v4->f0x9c_32;
    v6 = (struct s_141c6e830_34 *)sub_1450f21c0(v5);
    if (v6 == NULL) {
        v7 = 0;
        v8 = 13;
    } else {
        v8 = v6->f0x28_64;
        v6 = (struct s_141c6e830_34 *)sub_144ead4e0(v6->f0x8_64, v8);
        v7 = (uint8_t)(uint64_t)v6;
    }
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        if (v3 == 0) {
            return (uint64_t)v6;
        }
        return a1->vt->vf14(a1, v8);
    }
    v6 = (struct s_141c6e830_34 *)sub_144f7b6a0();
    if ((uint8_t)(uint64_t)v6 != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        if (v3 == 0) {
            return (uint64_t)v6;
        }
        return a1->vt->vf14(a1, v8);
    }
    v9 = (v4->f0xe8_8 & 1) == 0;
    if ((~v3 & v9) == 0) {
        v6 = (struct s_141c6e830_34 *)(((uint64_t)v6 & 0xffffffffffffff00) | v9);
        if (v3 == 0) {
            return (uint64_t)v6;
        }
        return a1->vt->vf14(a1, v8);
    }
    v6 = (struct s_141c6e830_34 *)sub_145247300(sub_144f12500(v5));
    v10 = *(ptr_u *)&g_14abbef18;
    if ((void *)v10 == v6) {
        v6 = *(ptr_u *)((void *)v6 + 64);
        v11 = v6 != NULL ? (struct s_141c6e830_36 *)v6 : (struct s_141c6e830_36 *)&g_14abbe308;
    } else {
        v11 = *(ptr_u *)((void *)v6 + 64);
        if (v11 == NULL) {
            v12 = *(uint32_u *)((void *)v6 + 136);
            v13 = 0;
            for (;;) {
                if (v13 < v12) {
                    v6 = *(ptr_u *)((void *)v6 + 128);
                    if (v6 != NULL) {
                        v11 = *(ptr_u *)((void *)v6 + 64);
                        if (v11 != NULL) break;
                        goto continue_141c6ed5d;
                    }
                }
                v6 = (struct s_141c6e830_34 *)v10->f0x40_64;
                v11 = v6 != NULL ? (struct s_141c6e830_36 *)v6 : (struct s_141c6e830_36 *)&g_14abbe308;
                break;
            continue_141c6ed5d:
                v13 = v13 + 1;
            }
        }
    }
    if (v11->f0x120_32 == 0) {
        return (uint64_t)v6;
    }
    v14 = (uint32_t)sub_141c6edd0(a1->f0xba8_8);
    v15 = sub_145027180(a1->f0x40_64);
    v16 = v11->f0x150_32;
    v17 = v11->f0x154_32;
    v18 = v11->f0x144_f32 * 0.017453292f;
    v19 = v7 != 0;
    v20 = *(uint32_u *)(v7 == 0 ? (uint64_t)v11 + 332 : (uint64_t)v11 + 304);
    v21 = 1.0f / *(float_u *)(v19 ? (uint64_t)v11 + 300 : (uint64_t)v11 + v14 * 72 + 68);
    v22 = v19 ? (uint64_t)308 : 352;
    local_f8 = *(uint128_t *)(a1->f0xb58_64 + 112);
    v23 = sub_1459474f0(&local_f8, v20, v16, v17);
    v24 = as_f32((uint32_t)v15) * 8.0f;
    v25 = a1->f0xba2_16;
    v26 = (v25 & 7) + (uint64_t)((v25 >> 3) & 7) + 4;
    local_100 = (uint64_t)a1 + 80;
    local_101 = (v2 << 3) | 2;
    if (!(as_f32((uint32_t)v15) > 0.0f)) {
        v27 = 0;
        v28 = (void *)a1 + 104;
        do {
            v29 = v27 * 464;
            v6 = (struct s_141c6e830_34 *)local_100;
            v30 = *(uint8_t *)((void *)v6 + v29 + 448);
            if ((v30 & 1) == 0) {
                v3 = v30;
                goto continue_b27;
            }
            v31 = v29 + local_100;
            v32 = (v30 & 0xfc) | local_101;
            v33 = (void *)(v31 + 448);
            *(uint8_t *)v33 = v32;
            v34 = (void *)(v31 + 452);
            v35 = *(float_u *)v34;
            if ((v32 & 8) != 0) {
                v36 = v35 - v24;
                v37 = ~(uint128_t)(uint32_t)-(int32_t)(v36 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v36)), 0, 32);
                *(uint32_u *)v34 = v37;
            } else {
                v37 = (uint128_t)as_u32(v35);
            }
            v38 = 0;
            v3 = v32;
            do {
                v39 = v28 + v38;
                v40 = as_f32((uint32_t)v15) + *(float_u *)v39;
                *(float_u *)v39 = v40;
                v41 = v21 * v40;
                v42 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(v41 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v41)), 0, 32);
                v43 = sub_141c6ede0(v42, *(uint32_u *)((void *)v11 + v22));
                v44 = as_f32((uint32_t)v37) * as_f32((uint32_t)v23) * *(float_u *)(v39 - 8);
                *(float_u *)(v39 - 4) = as_f32((uint32_t)~(int32_t)-(int32_t)(v44 < 0.0f) & as_u32(f32_min_x86(v18, v44))) * as_f32((uint32_t)v43);
                v38 = v38 + 32;
                v45 = v_fcmp_une32x4(v42, 0x3f800000) & v_fcmp_une32x4(v37, 0);
                v46 = (uint8_t)v45 & 1;
                v47 = v3 | v46;
                v3 = v47;
                *(uint8_t *)v33 = v47;
            } while (v26 << 5 != v38);
            v6 = (struct s_141c6e830_34 *)(((uint64_t)v45 & 0xffffffffffffff00) | v46);
        continue_b27:
            v27 = v27 + 1;
            v28 = v28 + 464;
        } while (v27 != 6);
        return (uint64_t)v6;
    }
    v48 = 0.033333335f / as_f32((uint32_t)v15);
    v49 = 0;
    v50 = (void *)a1 + 104;
    do {
        v51 = v49 * 464;
        v6 = (struct s_141c6e830_34 *)local_100;
        v52 = *(uint8_t *)((void *)v6 + v51 + 448);
        if ((v52 & 1) == 0) {
            v14 = (v14 & 0xffffffffffffff00) | v52;
            goto continue_b14;
        }
        v53 = v51 + local_100;
        v54 = (v52 & 0xfc) | local_101;
        v55 = (void *)(v53 + 448);
        *(uint8_t *)v55 = v54;
        if ((v54 & 8) != 0) {
            v56 = (void *)(v53 + 452);
            v57 = *(float_u *)v56 - v24;
            *(uint32_u *)v56 = (uint32_t)~(int32_t)-(int32_t)(v57 < 0.0f) & as_u32(f32_min_x86(1.0f, v57));
        }
        v58 = 0;
        v14 = (v14 & 0xffffffffffffff00) | v54;
        do {
            v59 = v50 + v58;
            v60 = *(float_u *)v59;
            if (0.0f > v60) {
                v61 = v48 * as_f32((uint32_t)v15) + v60;
                *(float_u *)v59 = v61;
                if (!(v61 > 0.0f)) goto continue_b21;
                v61 = 1.0f / v48 * v61;
            } else {
                v61 = v60 + as_f32((uint32_t)v15);
            }
            *(float_u *)v59 = v61;
        continue_b21:
            v62 = v21 * v61;
            v63 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(v62 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v62)), 0, 32);
            v64 = sub_141c6ede0(v63, *(uint32_u *)((void *)v11 + v22));
            v65 = *(float_u *)(v53 + 452);
            v66 = as_f32((uint32_t)v23) * *(float_u *)(v59 - 8) * v65;
            *(float_u *)(v59 - 4) = as_f32((uint32_t)~(int32_t)-(int32_t)(v66 < 0.0f) & as_u32(f32_min_x86(v18, v66))) * as_f32((uint32_t)v64);
            v58 = v58 + 32;
            v67 = v_fcmp_une32x4(v63, 0x3f800000) & v_fcmp_une32x4(0, (uint128_t)as_u32(v65));
            v68 = (uint8_t)v67 & 1;
            v69 = (uint8_t)v14 | v68;
            v14 = (v14 & 0xffffffffffffff00) | v69;
            *(uint8_t *)v55 = v69;
        } while (v26 << 5 != v58);
        v6 = (struct s_141c6e830_34 *)(((uint64_t)v67 & 0xffffffffffffff00) | v68);
    continue_b14:
        v49 = v49 + 1;
        v50 = v50 + 464;
    } while (v49 != 6);
    return (uint64_t)v6;
}

int32_t sub_141c6edd0(uint8_t a1)
{
    uint32_t v1;

    if ((a1 & 1) == 0) {
        v1 = 0;
    } else {
        v1 = 3;
    }
    return v1;
}

float sub_141c6ede0(float a1, float a2)
{
    float v1, v2, v3, v4;

    if (a2 > a1) {
        return cosf(1.5707964f - a1 * 1.5707964f / a2);
    }
    v1 = (a1 - a2) * 1.5707964f / (1.0f - a2);
    v2 = as_f32((uint32_t)as_u128(cosf(v1)));
    v3 = v2 * v2;
    v4 = v3 * v3 * (v2 * as_f32((uint32_t)as_u128(cosf(v1 * 5.0f))));
    return v4;
}
