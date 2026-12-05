#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fb2f30.h"
#include "unsorted/14010b1d0.h"
#include "unsorted/14080cea0.h"
#include "unsorted/1413d46b0.h"
#include "unsorted/144834530.h"
#include "unsorted/144f87be0.h"
#include "unsorted/1455d32e0.h"
#include "unsorted/145647140.h"

void sub_144fb2f30(struct s_144fb2f30_0 *a1, uint64_t a2)
{
    int32_t v1, v6, v9, v40, v45, v48;
    uint64_t v2, v3, v5, v7, v41, v42, v44, v46, v49;
    uint128_t v4, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v43, v50;
    int64_t v8, v47;
    void *v10, *v52;
    uint16_t v51, v53;
    uint64_t local_1190;
    uint64_t local_1188;
    uint64_t local_1180;
    uint8_t local_1178[16];
    uint128_t local_1168;
    uint128_t local_1158;
    uint128_t local_1148;
    uint128_t local_1138;
    uint128_t local_1128;
    uint128_t local_1118;
    uint128_t local_1108;
    uint128_t local_10f8;
    uint8_t local_10e8[4096];

    __chkstk();
    local_1190 = a2;
    sub_14010d620(a1);
    v1 = *(uint32_u *)&g_14801857c;
    local_1188 = v1;
    if (v1 >= 1) {
        *(uint64_u *)local_1178 = 0x7fffffff7fffffff;
        *(uint64_u *)&local_1178[8] = 0x7fffffff7fffffff;
        v2 = 0;
        do {
            local_1180 = v2;
            v3 = v2 << 6;
            v4 = *(uint128_t *)(g_148018590 + v3);
            local_1108 = *(uint128_t *)(g_1480185a0 + v3);
            local_10f8 = v4;
            if ((uint8_t)sub_144fb3430(a1, &local_10f8, &local_1108) == 0) goto continue_144fb3121;
            v5 = v3 + (uint64_t)g_1480185b0;
            v6 = *(uint32_u *)v5;
            if (v6 < 1) goto continue_144fb3121;
            v7 = 0;
            v8 = 0;
            v9 = v6;
            do {
                v10 = (void *)(*(uint64_u *)(g_148018580 + v3) + v7);
                v11 = *(uint128_t *)v10;
                v12 = *(uint128_t *)(v10 + 16);
                v13 = *(uint128_t *)(v10 + 32);
                v14 = *(uint128_t *)(v10 + 48);
                v15 = *(uint128_t *)(v10 + 64);
                v16 = v_fmul32x4(v_fadd32x4(v12, v11), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v17 = (uint32_t)v16;
                v18 = *(uint128_t *)local_1178;
                v19 = v_fmuladd32x4(v15, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v13, v_shuffle32x4(v17, v17, 0, 0, 0, 0))));
                v20 = v_fmul32x4(v_fsub32x4(v12, v11), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v21 = v15 & v18;
                v22 = v14 & v18;
                v23 = v13 & v18;
                v24 = (uint32_t)v20;
                v25 = v_fmuladd32x4(v21, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v23, v_shuffle32x4(v24, v24, 0, 0, 0, 0))));
                v26 = v_fadd32x4(v25, v19);
                v27 = v_fsub32x4(v19, v25);
                local_1128 = v26;
                local_1118 = v27;
                if ((uint8_t)sub_144fb3430(a1, &local_1118, &local_1128) == 0) goto continue_b6;
                v28 = *(uint128_t *)((void *)a1 + 1840);
                v29 = *(uint128_t *)((void *)a1 + 1856);
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v28, v26) & v_fcmp_ole32x4(v27, v29)) & 7) == 0 && (v30 = v_shuffle32x4(v14, 0, 0, 4, 1, 5), v31 = v_fmul32x4(v_fadd32x4(v29, v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32 = v_shuffle32x4(v13, v15, 0, 4, 1, 5), v33 = v_fmul32x4(v_fsub32x4(v29, v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34 = v_shuffle32x4(v23, v21, 0, 4, 1, 5), v35 = (uint32_t)v31, v36 = v_shuffle32x4(v22, 0, 0, 4, 1, 5), v37 = (uint32_t)v33, v38 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v13, v15, 2, 6, 3, 7), v_shuffle32x4(v14, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v32, v30, 2, 6, 3, 7), v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v32, v30, 0, 4, 1, 5)))), v39 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v23, v21, 2, 6, 3, 7), v_shuffle32x4(v22, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v34, v36, 2, 6, 3, 7), v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle32x4(v34, v36, 0, 4, 1, 5)))), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v11, v_fadd32x4(v38, v39)) & v_fcmp_ole32x4(v_fsub32x4(v38, v39), v12)) & 7) == 0)) {
                    sub_1455d32e0(v10, local_10e8);
                    sub_144fb3630(a1, local_10e8, 8, &g_146d80660, 36, local_1190);
                    v9 = *(uint32_u *)v5;
                }
            continue_b6:
                v8 = v8 + 1;
                v7 = v7 + 80;
            } while (v8 < v9);
        continue_144fb3121:
            v2 = local_1180 + 1;
        } while (v2 != local_1188);
    }
    v40 = *(uint32_u *)&g_148019584;
    local_1180 = v40;
    if (v40 < 1) {
        sub_14010d6a0(local_1190, a1->f0x720_32); return;
    }
    v41 = 0;
    do {
        *(uint64_u *)local_1178 = v41;
        v42 = v41 << 6;
        v43 = *(uint128_t *)(g_1480195b0 + v42);
        local_1148 = *(uint128_t *)(g_1480195c0 + v42);
        local_1138 = v43;
        if ((uint8_t)sub_144fb3430(a1, &local_1138, &local_1148) == 0) goto continue_144fb319f;
        v44 = v42 + (uint64_t)g_148019598;
        v45 = *(uint32_u *)v44;
        if (v45 < 1) goto continue_144fb319f;
        v46 = 50;
        v47 = 0;
        v48 = v45;
        do {
            v49 = *(uint64_u *)(g_148019590 + v42) + v46;
            v50 = *(uint128_t *)(v49 - 50);
            local_1168 = *(uint128_t *)(v49 - 34);
            local_1158 = v50;
            if ((uint8_t)sub_144fb3430(a1, &local_1158, &local_1168) != 0) {
                v51 = *(uint16_u *)(v49 - 2);
                v52 = *(ptr_u *)(v49 - 10);
                local_1188 = (uint64_t)v52;
                sub_144fb3490(v52, v51, local_10e8);
                v53 = v51 / 12;
                sub_144fb3630(a1, local_10e8, v53, local_1188 + (uint64_t)v53 * 12, ((uint32_t)*(uint16_u *)v49 & 0x7fff) * 3, local_1190);
                v48 = *(uint32_u *)v44;
            }
            v47 = v47 + 1;
            v46 = v46 + 64;
        } while (v47 < v48);
    continue_144fb319f:
        v41 = *(uint64_u *)local_1178 + 1;
    } while (v41 != local_1180);
    sub_14010d6a0(local_1190, a1->f0x720_32); return;
}

int32_t sub_144fb3430(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2;
    uint64_t v3;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v1, *(uint128_u *)(a1 + 1856)) & v_fcmp_ole32x4(*(uint128_t *)(a1 + 1840), v2)) & 7) == 0) {
        local_28 = v2;
        local_18 = v1;
        v3 = sub_144f87e50(&local_18, &local_28, a1 + 1872);
    } else {
        v3 = 0;
    }
    return v3;
}

void sub_144fb3490(void *a1, uint16_t a2, void *a3)
{
    sub_144fb34b0(a3, a1, a2 / 12); return;
}

void sub_144fb34b0(void *a1, void *a2, uint32_t a3)
{
    int32_t v1;
    bool v2;
    void *v3, *v5, *v11, *v13, *v14, *v16, *v22, *v24;
    uint64_t v4, v10, v12, v15, v21, v23;
    uint128_t v6, v7, v8, v9, v17, v18, v19, v20;

    v1 = a3 & 0xfffffffc;
    v2 = v1 < 1;
    if (!v2 && (uint32_t)v1 != a3) {
        v3 = a2;
        v4 = 0;
        v5 = a1 + 48;
        do {
            v6 = *(uint128_t *)v3;
            v7 = *(uint128_t *)(v3 + 16);
            v8 = *(uint128_t *)(v3 + 32);
            v4 = v4 + 4;
            v9 = v_shuffle32x4(v7, v6, 0, 1, 2, 7);
            *(uint128_t *)(v5 - 48) = v6;
            *(uint128_t *)(v5 - 32) = v_shuffle32x4(v9, v9, 3, 0, 5, 6);
            *(uint128_t *)(v5 - 16) = v_shuffle64x2(v7, v8, 1, 2);
            *(uint128_t *)v5 = v_shuffle32x4(v8, v8, 1, 2, 7, 4);
            v3 = v3 + 48;
            v5 = v5 + 64;
        } while (v4 < (uint32_t)v1);
        v10 = a3 >> 2;
        v11 = a2 + v10 * 48 + 8;
        v12 = (uint32_t)v1;
        v13 = a1 + (v10 << 6) + 12;
        for (;;) {
            v12 = v12 + 1;
            *(uint64_u *)(v13 - 12) = *(uint64_u *)(v11 - 8);
            *(uint32_u *)(v13 - 4) = *(uint32_u *)v11;
            *(uint32_u *)v13 = 0;
            if (v12 >= a3) {
                return;
            }
            v11 = v11 + 12;
            v13 = v13 + 16;
        }
    }
    if (!v2) {
        v14 = a2;
        v15 = 0;
        v16 = a1 + 48;
        do {
            v17 = *(uint128_t *)v14;
            v18 = *(uint128_t *)(v14 + 16);
            v19 = *(uint128_t *)(v14 + 32);
            v15 = v15 + 4;
            v20 = v_shuffle32x4(v18, v17, 0, 1, 2, 7);
            *(uint128_t *)(v16 - 48) = v17;
            *(uint128_t *)(v16 - 32) = v_shuffle32x4(v20, v20, 3, 0, 5, 6);
            *(uint128_t *)(v16 - 16) = v_shuffle64x2(v18, v19, 1, 2);
            *(uint128_t *)v16 = v_shuffle32x4(v19, v19, 1, 2, 7, 4);
            v14 = v14 + 48;
            v16 = v16 + 64;
        } while (v15 < (uint32_t)v1);
    }
    if ((uint32_t)v1 != a3) {
        v21 = a3 >> 2;
        v22 = a2 + v21 * 48 + 8;
        v23 = (uint32_t)v1;
        v24 = a1 + (v21 << 6) + 12;
        for (;;) {
            v23 = v23 + 1;
            *(uint64_u *)(v24 - 12) = *(uint64_u *)(v22 - 8);
            *(uint32_u *)(v24 - 4) = *(uint32_u *)v22;
            *(uint32_u *)v24 = 0;
            if (v23 >= a3) break;
            v22 = v22 + 12;
            v24 = v24 + 16;
        }
    }
    return;
}

void sub_144fb3630(struct s_144fb3630_0 *a1, void *a2, int32_t a3, void *a4, uint32_t a5, uint64_t a6)
{
    int32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v10, v11, v12, v13, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v60, v62, v63, v64, v65, v66, v67, v69, v70;
    uint64_t v8, v15, v46, v73;
    void *v9, *v14, *v16, *v48, *v58, *v59, *v61, *v68, *v71;
    uint8_t v17, v18, v19;
    int64_t v47;
    uint32_t v72;
    uint8_t local_538[128];

    v1 = a5;
    if (a3 >= 1) {
        v2 = *(uint128_t *)((void *)a1 + 1840);
        v3 = *(uint128_t *)((void *)a1 + 1856);
        v4 = *(uint128_t *)((void *)a1 + 1872);
        v5 = *(uint128_t *)((void *)a1 + 1888);
        v6 = *(uint128_t *)((void *)a1 + 1904);
        v7 = *(uint128_t *)((void *)a1 + 1920);
        v8 = 0;
        do {
            v9 = a2 + (v8 << 2);
            v10 = *(uint128_t *)v9;
            v11 = *(uint32_u *)v9;
            v12 = *(uint32_u *)(v9 + 4);
            v13 = *(uint32_u *)(v9 + 8);
            *(uint32_u *)(local_538 + v8 + 128) = (movemask32x4(v_fsub32x4(v_fmuladd32x4(v_fneg32x4(v6), v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v5, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v4, v_shuffle32x4(v11, v11, 0, 0, 0, 0))))), v7)) << 6) | (uint32_t)((movemask32x4(v_fcmp_olt32x4(v2, v10)) & 7) + ((uint64_t)(movemask32x4(v_fcmp_olt32x4(v10, v3)) & 7) << 3));
            v8 = v8 + 4;
        } while ((uint64_t)(uint32_t)a3 << 2 != v8);
    }
    if (v1 < 1) {
        return;
    }
    v14 = (void *)a6;
    *(uint128_t *)&local_538[32] = *(uint128_t *)a1;
    *(uint64_u *)&local_538[96] = 0x8000000080000000;
    *(uint64_u *)&local_538[104] = 0x8000000080000000;
    v15 = 0;
    do {
        v16 = a4 + v15;
        v17 = *(uint8_t *)(v16 + 1);
        v18 = *(uint8_t *)v16;
        v19 = *(uint8_t *)(v16 + 2);
        if ((*(uint32_u *)(local_538 + ((uint64_t)v17 << 2) + 128) | *(uint32_u *)(local_538 + ((uint64_t)v18 << 2) + 128) | *(uint32_u *)(local_538 + ((uint64_t)v19 << 2) + 128)) != 1023) goto continue_b5;
        v20 = *(uint128_t *)(a2 + ((uint32_t)v18 << 4));
        v21 = *(uint128_t *)(a2 + ((uint32_t)v19 << 4));
        v22 = *(uint128_t *)(a2 + ((uint32_t)v17 << 4));
        v23 = v_fsub32x4(v20, *(uint128_u *)&local_538[32]);
        v24 = v_fsub32x4(v21, v20);
        v25 = v_fsub32x4(v22, v20);
        v26 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7)), v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v_shuffle32x4(v25, v25, 1, 2, 4, 7)));
        v27 = v_shuffle32x4(v_fmul32x4(v26, v23 ^ *(uint128_u *)&local_538[96]), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        if ((v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b5;
        if ((int32_t)a1->f0x720_32 < 1) goto continue_b5;
        v29 = *(uint128_t *)&local_538[32];
        *(uint128_t *)&local_538[16] = v23;
        v30 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
        v31 = *(uint128_u *)&local_538[16];
        v32 = v_shuffle32x4(v31, v31, 2, 0, 1, 3);
        v33 = v_fsub32x4(v22, v29);
        v34 = v_fsub32x4(v21, v29);
        v35 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
        v36 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
        v37 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
        v38 = v_shuffle32x4(v33, v33, 2, 0, 5, 7);
        v39 = v_fmuladd32x4(v_fneg32x4(v35), v36, v_fmul32x4(v37, v38));
        v40 = v_fmuladd32x4(v_fneg32x4(v37), v32, v_fmul32x4(v36, v30));
        v41 = *(uint128_t *)&local_538[16];
        v42 = v_fmuladd32x4(v_fneg32x4(v30), v38, v_fmul32x4(v32, v35));
        v43 = (uint32_t)v39;
        *(uint128_t *)&local_538[112] = v_shuffle32x4(v39, v39, 2, 2, 6, 6);
        v44 = (uint32_t)v40;
        v45 = (uint32_t)v42;
        v46 = 0;
        v47 = 0;
        do {
            v48 = (void *)a1 + v46;
            v49 = *(uint128_t *)(v48 + 1568);
            v50 = *(uint128_t *)(v48 + 1312);
            v51 = *(uint128_t *)(v48 + 1056);
            v52 = v_fmuladd32x4(v51, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v50, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v49, *(uint128_u *)&local_538[112])));
            v53 = v_fmuladd32x4(v51, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v50, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 2, 6, 6), v49)));
            v54 = v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v51, v_fmuladd32x4(v_shuffle32x4(v42, v42, 1, 1, 5, 5), v50, v_fmul32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6), v49)));
            v55 = v52 | v53 | v54;
            if ((~v55 & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                *(uint128_t *)local_538 = v_sgt32x4(v55, u128(0xffffffffffffffff, 0xffffffffffffffff));
                v56 = (uint32_t)v26;
                v57 = v_shuffle32x4(v_fmul32x4(v41, v39), 0, 0, 1, 2, 7);
                *(uint128_t *)&local_538[48] = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
                v58 = v14 + v46;
                v59 = v58 + 1040;
                v60 = *(uint128_t *)v59;
                v61 = v58 + 1296;
                v62 = *(uint128_t *)v61;
                *(uint128_t *)&local_538[64] = v_shuffle32x4(v26, v26, 1, 1, 5, 5);
                *(uint128_t *)&local_538[80] = v_shuffle32x4(v26, v26, 2, 2, 6, 6);
                v63 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                v65 = rcpps(v64);
                v41 = *(uint128_t *)&local_538[16];
                v66 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v65, v64, u128(0xbf800000bf800000, 0xbf800000bf800000))), v65, v65);
                v67 = v_fmul32x4(v_fadd32x4(v_fadd32x4(v52, v53), v54), v_shuffle32x4(v66, v66, 3, 3, 7, 7));
                v68 = v58 + 1552;
                v69 = *(uint128_t *)v68;
                *(uint128_t *)local_538 = v_fcmp_olt32x4(*(uint128_t *)(v14 + 2128), v67) & *(uint128_u *)local_538;
                v70 = v_fcmp_olt32x4(v60, v67);
                *(uint128_t *)v59 = v_fmax_x86_32x4(v67, v60);
                *(uint128_t *)v61 = v_select32x4(v70, *(uint128_u *)&local_538[48], v62);
                *(uint128_t *)v68 = v_select32x4(v70, *(uint128_u *)&local_538[64], v69);
                v71 = v58 + 1808;
                v72 = movemask32x4(*(uint128_t *)local_538);
                *(uint128_t *)v71 = v_select32x4(v70, *(uint128_u *)&local_538[80], *(uint128_t *)v71);
            } else {
                v72 = 0;
            }
            v73 = (uint64_t)v14 + (v47 << 2) + 2064;
            *(uint32_u *)v73 = *(uint32_u *)v73 | v72;
            v47 = v47 + 1;
            v46 = v46 + 16;
        } while (v47 < (int32_t)a1->f0x720_32);
    continue_b5:
        v15 = v15 + 3;
    } while (v15 < (uint32_t)v1);
    return;
}
