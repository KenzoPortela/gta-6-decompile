#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144de9000.h"
#include "unsorted/1400095a0.h"
#include "unsorted/1400f8e20.h"
#include "unsorted/1420ad210.h"
#include "unsorted/144ecbc10.h"
#include "unsorted/144f64580.h"
#include "unsorted/145647140.h"

uint64_t sub_144de9000(struct s_144de9070_0 *a1, int32_t a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    v256_t v4, v5;
    uint8_t local_38[48];

    v1 = *(uint16_u *)((void *)a1 + ((uint64_t)(uint32_t)a2 << 1) + 32);
    if ((v1 & 0x4000) == 0) {
        v2 = sub_144de9070(a1, (uint32_t)a2, local_38);
    } else {
        v2 = (v1 & 0x3fff) * 48;
        v3 = v2 + (uint64_t)a1;
        v4 = *(v256_u *)(v3 + 2368);
        *(v256_u *)&local_38[16] = *(v256_u *)(v3 + 2384);
        *(v256_u *)local_38 = v4;
    }
    v5 = *(v256_u *)local_38;
    *(v256_u *)(a3 + 16) = *(v256_u *)&local_38[16];
    *(v256_u *)a3 = v5;
    return v2;
}

uint64_t sub_144de9070(struct s_144de9070_0 *a1, uint64_t a2, struct s_144de9070_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v2, v8, v11, v12, v14, v17, v36, v37, v39, v43, v59;
    void *v3, *v5, *v42, *v63;
    uint32_t v4, v7, v9, v10, v13, v16, v33, v34, v35, v41, v60, v61;
    bool v6;
    v256_t v15, v40;
    uint128_t v18, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v44, v45, v46, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v62, v64;
    uint16_t v21, v38, v47;
    uint8_t local_118[64];
    uint8_t local_d8[64];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    __chkstk();
    v1 = (uint64_t)local_118 - ((uint64_t)(((int64_t)(int32_t)a2 << 1) + 17) & 0xfffffffffffffff0);
    v2 = a1->f0x0_64;
    v3 = (void *)a1 + 2320;
    v4 = a1->f0x4150_32;
    *(uint64_u *)&local_d8[56] = v1;
    v5 = (void *)(v2 + 32);
    v6 = (uint32_t)a2 == 0xffff;
    if (!v6) {
        if (v2 != 0) {
            *(v256_u *)local_d8 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_d8[12] = 0x3f800000;
            *(uint64_u *)&local_d8[32] = 0x3f8000003f800000;
            *(uint64_u *)&local_d8[40] = 0x3f8000003f800000;
            v7 = 0xffffffff;
            v8 = v1;
            v9 = 2;
            v10 = 300 - v4;
            for (;;) {
                v11 = (uint32_t)a2;
                v12 = v7 + 1;
                v13 = *(uint16_u *)((void *)a1 + (v11 << 1) + 32);
                if ((v13 & 0x4000) != 0) {
                    v14 = (v13 & 0x3fff) * 48 + (uint64_t)v3;
                    v15 = *(v256_u *)(v14 + 48);
                    *(v256_u *)&local_d8[16] = *(v256_u *)(v14 + 64);
                    *(v256_u *)local_d8 = v15;
                    v12 = v7;
                    break;
                }
                *(uint16_u *)(v8 + (v12 << 1)) = a2;
                if (v9 > v10) {
                    *(ptr_u *)&local_118[56] = v3;
                    sub_144ecbc10(a1);
                    v8 = *(uint64_u *)&local_d8[56];
                    v10 = 300;
                    v3 = *(ptr_u *)&local_118[56];
                }
                v16 = (uint32_t)*(uint16_u *)(v5 + v11 * 12 + 6) & 0x7ff;
                if ((uint16_t)v16 == 2047) break;
                a2 = (uint16_t)v16 == 2047 ? 0xffff : v16;
                v7 = v12;
                v9 = v9 + 2;
            }
            if ((int32_t)v12 < 0) goto L_144de92bd;
            v17 = (uint32_t)v12;
            v18 = *(uint128_t *)&local_d8[32];
            v19 = *(uint128_t *)local_d8;
            v20 = *(uint128_t *)&local_d8[16];
            for (;;) {
                v21 = *(uint16_u *)(v8 + (v17 << 1));
                sub_144de95f0(a1, v21, local_118);
                v22 = v_fmul32x4(v18, *(uint128_u *)&local_118[16]);
                v23 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
                v18 = v_fmul32x4(v18, *(uint128_u *)&local_118[32]);
                v24 = v_fneg32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7));
                v25 = v_fmuladd32x4(v24, v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v23, v_shuffle32x4(v22, v22, 2, 0, 5, 7)));
                v26 = v_fadd32x4(v25, v25);
                v27 = v_shuffle32x4(v19, v19, 3, 3, 7, 7);
                v28 = (uint32_t)v19;
                v20 = v_fadd32x4(v_fmuladd32x4(v27, v26, v_fadd32x4(v20, v22)), v_fmuladd32x4(v24, v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v23)));
                v29 = *(uint128_t *)local_118;
                v30 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
                v31 = v_shuffle32x4(v30, v29, 0, 5, 2, 7);
                v32 = v_shuffle32x4(v30, v29, 4, 1, 2, 7);
                v19 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_shuffle32x4(v32, v32, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_shuffle64x2(v29, v30, 1, 2), v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v31, v31, 3, 2, 5, 4), v_fmul32x4(v29, v27))));
                *(uint128_t *)local_d8 = v19;
                *(uint128_t *)&local_d8[16] = v20;
                *(uint128_t *)&local_d8[32] = v18;
                *(ptr_u *)(v1 - 16) = local_d8;
                sub_144de9550(a1, v21, 1, 0xc000, __unset(stack_28));
                if (v17 == 0) goto L_144de92bd;
                v8 = *(uint64_u *)&local_d8[56];
                v17 = v17 - 1;
            }
        }
    }
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_d8[12] = 0x3f800000;
    *(uint64_u *)&local_d8[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_d8[40] = 0x3f8000003f800000;
    if (!v6) {
        v33 = 0xffffffff;
        v34 = 2;
        v35 = 300 - v4;
        for (;;) {
            v36 = (uint32_t)a2;
            v37 = v33 + 1;
            v38 = *(uint16_u *)((void *)a1 + (v36 << 1) + 32);
            if ((v38 >> 14) & 1) {
                v39 = ((uint32_t)v38 & 0x3fff) * 48 + (uint64_t)v3;
                v40 = *(v256_u *)(v39 + 48);
                *(v256_u *)&local_d8[16] = *(v256_u *)(v39 + 64);
                *(v256_u *)local_d8 = v40;
                v37 = v33;
                break;
            }
            *(uint16_u *)(*(uint64_u *)&local_d8[56] + (v37 << 1)) = a2;
            if (v34 > v35) {
                sub_144ecbc10(a1);
                v35 = 300;
            }
            v41 = (uint32_t)*(uint16_u *)((v2 == 0 ? v2 : (uint64_t)v5) + v36 * 12 + 6) & 0x7ff;
            if ((uint16_t)v41 == 2047) break;
            a2 = (uint16_t)v41 == 2047 ? 0xffff : v41;
            v33 = v37;
            v34 = v34 + 2;
        }
        v42 = *(ptr_u *)&local_d8[56];
        if ((int32_t)v37 >= 0) {
            v43 = (uint32_t)v37;
            v44 = *(uint128_t *)&local_d8[32];
            v45 = *(uint128_t *)local_d8;
            v46 = *(uint128_t *)&local_d8[16];
            for (;;) {
                v47 = *(uint16_u *)(v42 + (v43 << 1));
                sub_144de95f0(a1, v47, local_118);
                v48 = v_fmul32x4(v44, *(uint128_u *)&local_118[16]);
                v49 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
                v44 = v_fmul32x4(v44, *(uint128_u *)&local_118[32]);
                v50 = v_fneg32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7));
                v51 = v_fmuladd32x4(v50, v_shuffle32x4(v48, v48, 1, 2, 4, 7), v_fmul32x4(v49, v_shuffle32x4(v48, v48, 2, 0, 5, 7)));
                v52 = v_fadd32x4(v51, v51);
                v53 = v_shuffle32x4(v45, v45, 3, 3, 7, 7);
                v54 = (uint32_t)v45;
                v46 = v_fadd32x4(v_fmuladd32x4(v53, v52, v_fadd32x4(v46, v48)), v_fmuladd32x4(v50, v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7), v49)));
                v55 = *(uint128_t *)local_118;
                v56 = v55 ^ u128(0x8000000080000000, 0x8000000080000000);
                v57 = v_shuffle32x4(v56, v55, 0, 5, 2, 7);
                v58 = v_shuffle32x4(v56, v55, 4, 1, 2, 7);
                v45 = v_fmuladd32x4(v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_shuffle32x4(v58, v58, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_shuffle64x2(v55, v56, 1, 2), v_fmuladd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle32x4(v57, v57, 3, 2, 5, 4), v_fmul32x4(v55, v53))));
                *(uint128_t *)local_d8 = v45;
                *(uint128_t *)&local_d8[16] = v46;
                *(uint128_t *)&local_d8[32] = v44;
                *(ptr_u *)(v1 - 16) = local_d8;
                sub_144de9550(a1, v47, 1, 0xc000, __unset(stack_28));
                v42 = *(ptr_u *)&local_d8[56];
                if (v43 == 0) break;
                v43 = v43 - 1;
            }
        }
    }
L_144de92bd:
    v59 = *(uint64_u *)local_d8;
    v60 = *(uint32_u *)&local_d8[8];
    v61 = *(uint32_u *)&local_d8[12];
    v62 = *(uint128_u *)&local_d8[16];
    v63 = (void *)a3 + 16;
    *(uint128_u *)v63 = *(uint128_u *)&local_d8[16];
    v64 = *(uint128_u *)&local_d8[32];
    a3->f0x0_64 = v59;
    a3->f0x8_32 = v60;
    a3->f0xc_32 = v61;
    *(uint128_u *)v63 = v62;
    *(uint128_u *)((void *)a3 + 32) = v64;
    return v59;
}

void sub_144de9550(struct s_144de9550_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v7;
    uint64_t v2, v5;
    uint16_t v3;
    uint32_t v4;
    v256_t v6;

    v1 = (void *)a5;
    v2 = (uint64_t)a1 + ((uint64_t)a2 << 1) + 32;
    v3 = *(uint16_u *)v2;
    if (v3 == 0) {
        v4 = a1->f0x4150_32;
        if (v4 == 300) {
            sub_144ecbc10(a1);
            v5 = a1->f0x4150_32;
        } else {
            v5 = v4;
        }
        a1->f0x4150_32 = v5 + 2;
    } else {
        v5 = (uint32_t)v3 & 0x3fff;
    }
    *(uint16_u *)v2 = (uint32_t)a4 | (uint32_t)v5;
    v6 = *(v256_u *)v1;
    v7 = (void *)a1 + (uint64_t)(a3 + (uint32_t)v5) * 48;
    *(v256_u *)(v7 + 2336) = *(v256_u *)(v1 + 16);
    *(v256_u *)(v7 + 2320) = v6;
    return;
}

void sub_144de95f0(struct s_144de9660_0 *a1, uint32_t a2, void *a3)
{
    int16_t v1;
    void *v2;
    v256_t v3, v4;
    uint8_t local_38[48];

    v1 = *(uint16_u *)((void *)a1 + ((uint64_t)a2 << 1) + 32);
    if (v1 < 0) {
        v2 = (void *)a1 + ((uint32_t)(uint16_t)v1 & 0x3fff) * 48;
        v3 = *(v256_u *)(v2 + 2320);
        *(v256_u *)&local_38[16] = *(v256_u *)(v2 + 2336);
        *(v256_u *)local_38 = v3;
    } else {
        sub_144de9660(a1, a2, local_38);
    }
    v4 = *(v256_u *)local_38;
    *(v256_u *)(a3 + 16) = *(v256_u *)&local_38[16];
    *(v256_u *)a3 = v4;
    return;
}

void sub_144de9660(struct s_144de9660_0 *a1, uint32_t a2, void *a3)
{
    uint128_t xmm0;
    void *v1;
    uint64_t v2, v8;
    uint128_t v3, v4, v5, v7, v9, v10;
    struct s_144de9660_32 *v6;

    v1 = (void *)a1->f0x18_64;
    v2 = a1->f0x0_64 + (uint64_t)a2 * 12;
    v3 = *(uint128_t *)(v1 + ((uint64_t)((uint32_t)*(uint16_u *)(v2 + 34) & 0x7fff) << 2));
    v4 = *(uint128_t *)(v1 + ((uint64_t)((uint32_t)*(uint16_u *)(v2 + 32) & 0x7fff) << 2));
    v5 = *(uint128_t *)(v1 + ((uint64_t)((uint32_t)*(uint16_u *)(v2 + 36) & 0x7fff) << 2));
    v6 = (struct s_144de9660_32 *)sub_144f64c10(a1->f0x8_64, (uint32_t)*(uint16_u *)(v2 + 40) & 0x3f);
    v7 = v_eq32x4(xmm0, xmm0);
    v8 = v6->f0x28_64 + ((uint32_t)*(uint16_u *)(v2 + 42) & 0x7ff) * 80;
    v9 = v_select32x4(v_eq32x4(v4, v7), *(uint128_u *)(v8 + 16), v4);
    v10 = v_select32x4(v_eq32x4(v5, v7), *(uint128_u *)(v8 + 32), v5);
    *(uint128_t *)a3 = v_select32x4(v_eq32x4(v3, v7), *(uint128_u *)v8, v3);
    *(uint128_t *)(a3 + 16) = v9;
    *(uint128_t *)(a3 + 32) = v10;
    sub_144de9550(a1, a2, 0, 0x8000, a3);
    return;
}
