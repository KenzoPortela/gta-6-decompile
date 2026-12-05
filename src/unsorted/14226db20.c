#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14226db20.h"
#include "unsorted/14001a900.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140069d60.h"
#include "unsorted/140655950.h"
#include "unsorted/140674770.h"
#include "unsorted/1407ce8e0.h"
#include "unsorted/142a74860.h"
#include "unsorted/144d9a260.h"

int8_t sub_14226db20(struct s_14226db20_0 *a1, void *a2)
{
    struct s_14226db20_32 *v1;
    void *v2;
    uint128_t local_28;

    v1 = (struct s_14226db20_32 *)sub_140655950(a1->f0x20_32);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    v2 = (void *)v1->f0x18_64;
    if (v2 == NULL) {
        local_28 = 0;
    } else {
        VCALL(v2, 4)(v2, &local_28);
    }
    *(uint128_t *)a2 = local_28;
    return v1 != NULL;
}

int8_t sub_14226db70(struct s_14226db70_0 *a1, void *a2)
{
    struct s_14226db70_32 *v1;
    uint128_t v2;

    v1 = (struct s_14226db70_32 *)sub_140655950(a1->f0x20_32);
    if (v1 != NULL) {
        v2 = v1->f0x88_32;
        *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v2, *(uint128_u *)a2, 0, 0, 6, 7), v2, 0, 1, 4, 3);
    }
    return v1 != NULL;
}

void sub_14226dbb0(struct s_14226db20_0 *a1, void *a2, void *a3)
{
    sub_14226db20(a1, a2);
    *(uint16_u *)a3 = 0;
    return;
}

int32_t sub_14226dbd0(struct s_14226dbd0_0 *a1, uint64_t a2, uint64_t a3, float a4)
{
    uint32_t v1;
    uint64_t v2, v3, v7, v13, v15, v21, v64;
    void *v4, *v6, *v17, *v50;
    uint16_t v5;
    struct s_14226dbd0_33 *v8, *v10, *v16, *v26, *v55;
    int32_t v9;
    uint128_t v11, v12, v19, v20, v23, v24, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v53, v54, v56, v57, v58, v59, v60,
        v61, v62;
    struct s_140674770_0 *v14, *v22;
    float v18, v51;
    struct s_14226db70_0 *v52;
    struct s_142a74860_0 *v63;
    uint8_t local_1d8[40];
    uint32_t local_1ac;
    uint8_t local_1a8[96];
    uint8_t local_148[12];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];

    *(ptr_u *)&local_1a8[88] = a1;
    v1 = a1->f0x20_32;
    *(uint64_u *)&local_1d8[24] = a3;
    v2 = sub_140655950(v1);
    *(uint64_u *)&local_1d8[32] = v2;
    if (v2 == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = *(ptr_u *)(*(uint64_u *)&local_1d8[32] + 24);
    if ((uint8_t)VCALL(v4, 0)(v4, 0x5b7e886d)   == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    *(uint64_u *)local_148 = 0;
    *(uint32_u *)&local_148[8] = 0;
    VCALL(v4, 20)(v4, local_148);
    v5 = *(uint16_u *)&local_148[8];
    if (v5 == 0) {
        v3 = 0;
    } else {
        v6 = *(ptr_u *)local_148;
        v7 = 0;
        v3 = 0;
        do {
            v8 = *(ptr_u *)(v6 + v7);
            VCALL(v8, 1)(v8, &local_1ac);
            v9 = local_1ac;
            if (v9 > 551216307) {
                if (v9 == 551216308) {
                    v10 = (uint8_t)VCALL(v8, 0)(v8, 0x20dae4b4)   == 0 ? NULL : v8;
                    VCALL(v10, 4)(v10, local_1a8);
                    *(float_u *)&local_1a8[8] = a4 * *(float_u *)&local_1a8[8];
                    v11 = v10->f0x24_32;
                    v12 = v10->f0x20_32;
                    local_128 = v_shuffle32x4(v_fmin_x86_32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_shuffle32x4(v11, v11, 0, 0, 0, 0)), *(uint128_u *)local_1a8, 4, 5, 6, 3);
                    v13 = (uint64_t)&local_128;
                    v14 = *(ptr_u *)&local_1d8[24];
                    v15 = sub_140674770(v14, v13);
                } else {
                    if (v9 == 883073064) {
                        v16 = (uint8_t)VCALL(v8, 0)(v8, 0x34a2a028)   == 0 ? NULL : v8;
                        v17 = *(ptr_u *)(*(uint64_u *)&local_1d8[32] + 24);
                        if (v17 == NULL) {
                            *(uint128_t *)local_1a8 = 0;
                            v18 = 0.0f;
                        } else {
                            VCALL(v17, 4)(v17, local_1a8);
                            v18 = *(float_u *)&local_1a8[8];
                        }
                        *(float_u *)&local_1a8[8] = v18 * a4;
                        v19 = v16->f0x30_32;
                        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
                        local_118 = v_shuffle32x4(v_fmin_x86_32x4(v20, v20), *(uint128_u *)local_1a8, 4, 5, 6, 3);
                        v21 = (uint64_t)&local_118;
                        v22 = *(ptr_u *)&local_1d8[24];
                    } else {
                        if (v9 != 953812642) goto continue_b27;
                        VCALL(v8, 4)(v8, local_1a8);
                        *(float_u *)&local_1a8[8] = a4 * *(float_u *)&local_1a8[8];
                        VCALL(v8, 9)(v8, local_1d8, local_f8);
                        v22 = *(ptr_u *)&local_1d8[24];
                        VCALL(v8, 10)(v8, local_1d8, local_f8,   &v23);
                        v24 = (uint32_t)v23;
                        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
                        local_138 = v_shuffle32x4(v_fmin_x86_32x4(v25, v25), *(uint128_u *)local_1a8, 4, 5, 6, 3);
                        v21 = (uint64_t)&local_138;
                    }
                    v15 = sub_140674770(v22, v21);
                }
            } else {
                if (v9 == -1021409163) {
                    v26 = (uint8_t)VCALL(v8, 0)(v8, 0xc31e8875)   == 0 ? NULL : v8;
                    VCALL(v26, 4)(v26, local_1d8);
                    *(float_u *)&local_1d8[8] = a4 * *(float_u *)&local_1d8[8];
                    v27 = v26->f0x28_32;
                    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                    v29 = (uint128_t)as_u32(as_f32((uint32_t)v28) * 0.63661975f);
                    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
                    v31 = v_ftosi_rtz32x4(v_fadd32x4(v30, (v30 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    v32 = v_sitof32x4(v31);
                    v33 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v32, v_fmuladd32x4(v32, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v28));
                    v34 = v_fmul32x4(v33, v33);
                    v35 = v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v36 = v_fmuladd32x4(v_fmul32x4(v34, v33), v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v33);
                    v37 = v31 & u128(0x100000001, 0x100000001);
                    v38 = v_select32x4(v_eq32x4(v37, 0), v36, v35);
                    v39 = v_select32x4(v_sub32x4(0, v37), v36, v35);
                    v40 = v_select32x4(v_eq32x4(v31 & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v41 = *(uint32_u *)&local_1d8[4];
                    v42 = v_select32x4(v_eq32x4(v_sub32x4(v31, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v43 = *(uint32_u *)local_1d8;
                    v44 = v40 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v45 = *(uint32_u *)&local_1d8[8];
                    v46 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0)), u128(0x3f800000, 0x0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_shuffle32x4(v40, v42, 0, 4, -1, -1), v_fmul32x4(v_shuffle32x4(v42, v44, 0, 4, -1, -1), v_shuffle32x4(v43, v43, 0, 0, 0, 0)))));
                    v47 = *(uint128_t *)&v26->f0x30_32;
                    v48 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v47);
                    v49 = v_shuffle32x4(v_shuffle32x4(0, v_fmul32x4(v47, 0x3f000000), 4, 1, 2, 3), v_shuffle32x4(v48, v48, 1, 1, 3, 3), 0, 4, 1, 5);
                    *(uint128_t *)local_1a8 = v_fadd32x4(v46, v49) ^ u128(0x8000000080000000, 0x8000000080000000);
                    *(uint128_t *)&local_1a8[16] = v_fsub32x4(v49, v46);
                    *(uint128_t *)&local_1a8[32] = v_shuffle32x4(v_shuffle32x4(0, v42, 4, 1, 2, 3), v40, 0, 4, 1, 5);
                    *(uint128_t *)&local_1a8[48] = v_shuffle32x4(v_shuffle32x4(0, v44, 4, 1, 2, 3), v42, 0, 4, 1, 5);
                } else {
                    if (v9 == -737656207) {
                        v50 = *(ptr_u *)(*(uint64_u *)&local_1d8[32] + 24);
                        if (v50 == NULL) {
                            *(uint128_t *)local_1a8 = 0;
                            v51 = 0.0f;
                        } else {
                            VCALL(v50, 4)(v50, local_1a8);
                            v51 = *(float_u *)&local_1a8[8];
                        }
                        v52 = *(ptr_u *)&local_1a8[88];
                        *(float_u *)&local_1a8[8] = v51 * a4;
                        sub_14226db70(v52, local_1d8);
                        v53 = *(uint32_u *)&local_1d8[4];
                        v54 = *(uint32_u *)local_1d8;
                        local_108 = v_shuffle32x4(v_fmin_x86_32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle32x4(v53, v53, 0, 0, 0, 0)), *(uint128_u *)local_1a8, 4, 5, 6, 3);
                        v3 = (uint32_t)sub_140674770(*(uint64_u *)&local_1d8[24], &local_108);
                        goto continue_b27;
                    }
                    if (v9 != 293662904) goto continue_b27;
                    v55 = (uint8_t)VCALL(v8, 0)(v8, 0x1180f0b8)   == 0 ? NULL : v8;
                    VCALL(v55, 4)(v55, local_1d8);
                    *(float_u *)&local_1d8[8] = a4 * *(float_u *)&local_1d8[8];
                    v56 = *(uint32_u *)&local_1d8[4];
                    v57 = *(uint32_u *)local_1d8;
                    v58 = *(uint32_u *)&local_1d8[8];
                    v59 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0)), u128(0x3f800000, 0x0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), 0x3f80000000000000, v_fmul32x4(0x800000003f800000, v_shuffle32x4(v57, v57, 0, 0, 0, 0)))));
                    v60 = *(uint128_t *)&v55->f0x20_32;
                    v61 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v60);
                    v62 = v_shuffle32x4(v_shuffle32x4(0, v_fmul32x4(v60, 0x3f000000), 4, 1, 2, 3), v_shuffle32x4(v61, v61, 1, 1, 3, 3), 0, 4, 1, 5);
                    *(uint128_t *)local_1a8 = v_fadd32x4(v59, v62) ^ u128(0x8000000080000000, 0x8000000080000000);
                    *(uint128_t *)&local_1a8[16] = v_fsub32x4(v62, v59);
                    *(uint64_u *)&local_1a8[32] = 0x3f800000;
                    *(uint64_u *)&local_1a8[40] = 0;
                    *(uint64_u *)&local_1a8[48] = 0x3f80000080000000;
                    *(uint64_u *)&local_1a8[56] = 0x3f80000000000000;
                }
                v63 = *(ptr_u *)&local_1d8[24];
                *(uint64_u *)&local_1a8[64] = 0;
                *(uint64_u *)&local_1a8[72] = 0x3f8000003f800000;
                v15 = sub_142a74860(v63, local_1a8);
            }
            v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)v15);
        continue_b27:
            v7 = v7 + 8;
        } while ((uint32_t)v5 << 3 != v7);
    }
    if (*(uint16_u *)&local_148[10] == 0) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v64 = *(uint64_u *)local_148;
    if (v64 == 0) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    sub_144d9c130(v64);
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

uint64_t sub_14226e360(struct s_14226e360_0 *a1, void *a2)
{
    struct s_14226e360_32 *v1;
    void *v2;
    uint64_t v3;
    uint128_t local_38;
    uint8_t local_28[24];

    if ((uint8_t)sub_14226db20(a1, local_28) != 0) {
        v1 = (struct s_14226e360_32 *)sub_140655950(a1->f0x20_32);
        if (v1 != NULL) {
            local_38 = *(uint128_t *)a2;
            v2 = (void *)v1->f0x18_64;
            if (v2 != NULL) {
                v3 = VCALL(v2, 8)(v2, &local_38);
                return v3;
            }
        }
    }
    return 0;
}
