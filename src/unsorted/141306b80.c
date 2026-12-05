#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141306b80.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140066af0.h"
#include "unsorted/14016a240.h"
#include "unsorted/14054aff0.h"
#include "unsorted/140af8330.h"
#include "unsorted/1413071c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144ed07e0.h"
#include "unsorted/144f013e0.h"
#include "unsorted/144f01400.h"

void sub_141306b80(void)
{
    sub_141306b90(); return;
}

void sub_141306b90(void)
{
    int32_t v1, v4, v6, v10;
    uint32_t v2, v3, v5, v7, v8, v9, v11, v13, v14, v15, v16, v17, v18, v19, v20, v23, v25, v26, v29,
        v32, v39, v40, v41, v42, v43, v45, v46, v47, v48, v52, v53, v54, v55, v56, v57, v58, v59, v62,
        v64, v65;
    float v12;
    bool v21, v49, v60;
    uint64_t v22, v28, v31, v34, v35, v36, v44, v50, v51, v61;
    struct s_141306b90_35 *v24;
    void *v27, *v30, *v66;
    uint128_t v33;
    struct s_141306b90_33 *v37;
    struct s_141306b90_34 *v38;
    struct s_141306b90_32 *v63;
    uint8_t local_858[32];
    uint8_t local_838[24];
    uint8_t local_820[2048];

    v1 = *(uint32_u *)&g_147c2e458 - *(uint32_u *)&g_14abbef50;
    *(uint32_u *)&g_147c2e458 = v1;
    if (v1 > 0) {
        return;
    }
    *(uint32_u *)&g_147c2e458 = (v1 > -66 ? v1 : -66) + 33;
    v2 = *(uint32_u *)&g_147c2e45c;
    *(uint32_u *)&g_147c2e45c = 0;
    v3 = *(uint32_u *)&g_147c2e460 + v2;
    *(uint32_u *)&g_147c2e460 = v3;
    v4 = *(uint32_u *)&g_147c2e454;
    *(uint32_u *)&g_147c2e454 = v4 - 1;
    v5 = *(uint32_u *)&g_147c2e450;
    v6 = v5 == 6 ? 0 : v5 + 1;
    *(uint32_u *)&g_147c2e450 = v6;
    v7 = v3 - *(uint32_u *)(g_147c2e430 + ((int64_t)v6 << 2));
    *(uint32_u *)&g_147c2e460 = v7;
    if (v4 > 7) {
        v8 = v7;
    } else {
        v9 = *(uint32_u *)&g_147c2e44c;
        v10 = v9 == 6 ? 0 : v9 + 1;
        *(uint32_u *)(g_147c2e430 + ((int64_t)v10 << 2)) = v2;
        *(uint32_u *)&g_147c2e44c = v10;
        *(uint32_u *)&g_147c2e454 = v4;
        v8 = *(uint32_u *)&g_147c2e460;
    }
    v11 = *(uint32_u *)&g_149dc5588;
    v12 = f32_fma((float)(int64_t)(uint64_t)v8, 0.14285715f, *(float_u *)&g_147c2e464);
    v13 = f32_to_i64_trunc(v12);
    v14 = v13 > v11 ? v13 : v11;
    *(float_u *)&g_147c2e464 = f32_max_x86(v12 - (float)(int64_t)(uint64_t)v14, 0.0f);
    if (*(uint32_u *)&g_147c2e018 - *(uint32_u *)&g_147c2e014 > v14) {
        *(uint64_u *)&local_838[16] = 128;
        if (*(uint32_u *)&g_147c2e014 != *(uint32_u *)&g_147c2e018) {
            do {
                v15 = *(uint32_u *)&g_147c2e010;
                v16 = v15 - 1;
                do {
                    v17 = *(uint32_u *)&g_147c2e014;
                    v18 = v17 + 1;
                    v19 = *(uint32_u *)(*(uint64_u *)&g_147c2e020 + ((uint64_t)(v17 & v16) << 2));
                    if (v19 != v18) continue;
                    v20 = *(uint32_u *)&g_147c2e014;
                    v21 = v17 == v20;
                    *(uint32_u *)&g_147c2e014 = v21 ? v18 : v20;
                    if (v17 != v20) continue;
                    v22 = (uint64_t)((uint32_t)(v21 ? (uint64_t)v17 : (uint64_t)v20) & v16) << 2;
                    v23 = *(uint32_u *)(*(uint64_u *)&g_147c2e028 + v22);
                    *(uint32_u *)(*(uint64_u *)&g_147c2e020 + v22) = v17 + v15;
                    if (v23 == 0x1ffff) break;
                    v24 = *(ptr_u *)&g_14abb6918;
                    v25 = v23 & 0x1ffff;
                    v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
                    if ((~v26 & v24->f0x30_32) != 0 || (v26 & 0x7fe0000) != (v23 & 0xfffe0000)) break;
                    v27 = (void *)v24->f0x0_64;
                    if (v27 == NULL) break;
                    v28 = v25 * v24->f0x8_32;
                    v29 = *(uint32_u *)&local_838[20];
                    *(uint32_u *)&local_838[20] = v29 + 1;
                    v30 = v27 + v28;
                    v31 = (uint64_t)local_858 + ((uint64_t)v29 << 4);
                    *(ptr_u *)(v31 + 56) = v30;
                    v32 = *(uint32_u *)(v30 + 156);
                    *(uint128_t *)local_838 = *(uint128_t *)(v30 + 112);
                    ((float (*)(FD_ANYARGS))sub_1413070e0)(local_838, v32,   &v33);
                    *(uint32_u *)(v31 + 64) = v33;
                    break;
                } while (v18 <= v19);
            } while (*(uint32_u *)&g_147c2e014 != *(uint32_u *)&g_147c2e018);
            v34 = *(uint32_u *)&local_838[20];
        } else {
            v34 = 0;
        }
        sub_1413071c0(local_820, local_858 + (v34 << 4) + 56, v34);
        if (*(uint32_u *)&local_838[20] == 0) {
            return;
        }
        v35 = 0;
        v36 = __clobbered_rdx;
        do {
            v37 = *(ptr_u *)(local_820 + (v35 << 4));
            if (v35 < v14) {
                sub_141306fe0(v37->f0x9c_32, v36);
                v36 = __clobbered_rdx;
            } else {
                v38 = *(ptr_u *)&g_14abb6918;
                v39 = (uint32_t)(((uint64_t)v37 - v38->f0x0_64) / v38->f0x8_32) & 0x1ffff;
                v40 = *(uint32_u *)&g_147c2e010;
                v41 = *(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2)) & 0xfffe0000;
                if (*(uint32_u *)&g_147c2e018 - *(uint32_u *)&g_147c2e014 >= v40) {
                    v36 = v40;
                    goto continue_b29;
                }
                v42 = v40;
                do {
                    v43 = v42 - 1;
                    v44 = *(uint32_u *)&g_147c2e018;
                    for (;;) {
                        v45 = *(uint32_u *)(*(uint64_u *)&g_147c2e020 + ((uint64_t)((uint32_t)v44 & v43) << 2));
                        if (v45 != (uint32_t)v44) {
                            v46 = *(uint32_u *)&g_147c2e018;
                            if (v45 < (uint32_t)v44) break;
                            v44 = v46;
                        } else {
                            v47 = v44 + 1;
                            v48 = *(uint32_u *)&g_147c2e018;
                            v49 = (uint32_t)v44 == v48;
                            *(uint32_u *)&g_147c2e018 = v49 ? v47 : v48;
                            v50 = v49 ? v44 : (uint64_t)v48;
                            if ((uint32_t)v44 == v48) {
                                v51 = (uint64_t)((uint32_t)v50 & v43) << 2;
                                *(uint32_u *)(*(uint64_u *)&g_147c2e028 + v51) = v41 | v39;
                                *(uint32_u *)(*(uint64_u *)&g_147c2e020 + v51) = v47;
                                v36 = v43;
                                goto continue_b29;
                            }
                            v44 = v50;
                        }
                    }
                    v52 = *(uint32_u *)&g_147c2e010;
                    v42 = v52;
                } while (v46 - *(uint32_u *)&g_147c2e014 < v42);
                v36 = v52;
            }
        continue_b29:
            v35 = v35 + 1;
        } while (v35 < *(uint32_u *)&local_838[20]);
    } else {
        if (v14 == 0) {
            return;
        }
        v53 = 0;
        for (;;) {
            if (*(uint32_u *)&g_147c2e014 == *(uint32_u *)&g_147c2e018) break;
            v54 = *(uint32_u *)&g_147c2e010;
            v55 = v54 - 1;
            do {
                v56 = *(uint32_u *)&g_147c2e014;
                v57 = v56 + 1;
                v58 = *(uint32_u *)(*(uint64_u *)&g_147c2e020 + ((uint64_t)(v56 & v55) << 2));
                if (v58 != v57) continue;
                v59 = *(uint32_u *)&g_147c2e014;
                v60 = v56 == v59;
                *(uint32_u *)&g_147c2e014 = v60 ? v57 : v59;
                if (v56 != v59) continue;
                v61 = (uint64_t)((uint32_t)(v60 ? (uint64_t)v56 : (uint64_t)v59) & v55) << 2;
                v62 = *(uint32_u *)(*(uint64_u *)&g_147c2e028 + v61);
                *(uint32_u *)(*(uint64_u *)&g_147c2e020 + v61) = v56 + v54;
                if (v62 != 0x1ffff) {
                    v63 = *(ptr_u *)&g_14abb6918;
                    v64 = v62 & 0x1ffff;
                    v65 = *(uint32_u *)(v63->f0x28_64 + ((uint64_t)v64 << 2));
                    if ((~v65 & v63->f0x30_32) == 0 && (v65 & 0x7fe0000) == (v62 & 0xfffe0000)) {
                        v66 = (void *)v63->f0x0_64;
                        if (v66 != NULL) {
                            sub_141306fe0(*(uint32_u *)(v66 + v64 * v63->f0x8_32 + 156), v66);
                            v53 = v53 + 1;
                        }
                    }
                }
                if (v53 < v14) break;
                return;
            } while (v57 <= v58);
        }
    }
    return;
}

void sub_141306fe0(uint32_t a1, uint32_t a2)
{
    struct s_141306fe0_32 *v1;
    uint8_t v2;

    v1 = (struct s_141306fe0_32 *)sub_144f013e0(a1);
    if (v1 != NULL) {
        v2 = v1->f0x280_8;
        sub_14054b070(v1, a2);
        if ((v2 & 1) != 0) {
            sub_141307020(v1); return;
        }
    }
    return;
}

void sub_141307020(struct s_141307020_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144f01400(*(uint32_u *)(a1->f0x58_64 + 156));
    v2 = a1->f0x278_32;
    if (v2 == 1) {
        sub_140af8990(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 608), v1);
        sub_140af8990(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 624), v1); return;
    }
    if (v2 != 2) {
        a1->f0x280_8 = 1;
        return;
    }
    sub_140af8990(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 608), v1);
    sub_140af8990(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 632), v1); return;
}

float sub_1413070e0(void *a1, uint32_t a2)
{
    uint128_t v1, v6, v7, v8;
    struct s_1413070e0_32 *v2;
    uint32_t v3;
    uint64_t v4;
    float v5, v9;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a1;
    v2 = (struct s_1413070e0_32 *)sub_144f013e0(a2);
    if (v2 == NULL) {
        v3 = 0x7f7fffff;
    } else {
        v4 = sub_144ed07e0(v2);
        if (v4 == 0) {
            v5 = 3.4028235e38f;
        } else {
            local_58 = *(uint128_t *)(v4 + 112);
            sub_144dc3790(&local_58, &local_38);
            local_68 = v1;
            sub_144dc3790(&local_68, &local_48);
            v6 = v_fsub32x4(local_38, local_48);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        }
        v9 = v5 / (float)(int64_t)(uint64_t)((uint32_t)1 << ((uint8_t)(*(uint32_u *)&g_14abbef44 - v2->f0x27c_32) & 0x1f));
        if ((v2->f0x280_8 & 1) == 0) {
            v3 = as_u32(v9);
        } else {
            v3 = as_u32(v9 + -10000.0f);
        }
    }
    return as_f32(v3);
}
