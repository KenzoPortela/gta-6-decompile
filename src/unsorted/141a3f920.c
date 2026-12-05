#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a3f920.h"
#include "unsorted/140006180.h"
#include "unsorted/140006c10.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140034db0.h"
#include "unsorted/140052c00.h"
#include "unsorted/1400746e0.h"
#include "unsorted/140075a70.h"
#include "unsorted/14013e470.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/140276630.h"
#include "unsorted/1402769a0.h"
#include "unsorted/140465670.h"
#include "unsorted/140473180.h"
#include "unsorted/144eb0b10.h"

void sub_141a3f920(void *a1, struct s_141a3f950_1 *a2)
{
    uint8_t v1;
    struct s_141a3f950_0 *v2;

    v1 = *(uint8_t *)(a1 + *(uint8_t *)&g_149fee6b8 + 192);
    if (v1 != 255) {
        v2 = *(ptr_u *)(a1 + ((uint64_t)v1 << 3) + 16);
        if (v2 != NULL) {
            sub_141a3f950(v2, a2); return;
        }
    }
    return;
}

void sub_141a3f950(struct s_141a3f950_0 *a1, struct s_141a3f950_1 *a2)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v23, v31, v32, v33, v34, v37, v38, v39, v40,
        v41, v42, v43, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68;
    struct s_141a3f950_32 *v5;
    uint32_t v13, v14, v16, v18, v19, v20, v25, v27, v28, v47, v69, v70, v71, v73, v75, v77, v79;
    bool v15, v76, v81, v85;
    void *v17, *v48;
    uint64_t v21, v22, v24, v26, v45, v46, v74;
    struct s_141a3f950_33 *v29;
    struct s_141a3f950_34 *v30, *v35, *v36, *v44;
    struct s_140465670_0 *v72;
    int64_t v78, v80, v82, v83, v84;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint8_t local_198[48];
    uint128_t local_168;
    uint8_t local_158[80];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)((void *)a2 + 16);
    v3 = a2->f0xc_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = (struct s_141a3f950_32 *)a1->f0x8_64;
    *(ptr_u *)&local_158[40] = a2;
    v6 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = v_shuffle32x4(v6, v1, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v10 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
    v11 = v_fmuladd32x4(v_fneg32x4(v9), v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v8, v_shuffle32x4(v2, v2, 2, 0, 5, 7)));
    v12 = v_fadd32x4(v11, v11);
    v13 = v5->f0x90_32;
    for (;;) {
        if ((v13 & 0x10000ff) == 0) {
            v14 = v5->f0x90_32;
            v15 = v13 == v14;
            v5->f0x90_32 = v15 ? v13 | 0x1000000 : v14;
            if (v13 != v14) {
                v13 = v15 ? (uint64_t)v13 : (uint64_t)v14;
                continue;
            }
            v16 = a1->f0x20_32;
            v17 = (void *)a1->f0x28_64;
            v18 = v16 << 4;
            if (v18 == 0) {
                v19 = 0;
            } else {
                v19 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v19 >> 4) * 656 + (v19 & 0xf)))) break;
                    v20 = v19 + 1;
                    if (v18 == v20) {
                        v19 = v18;
                        break;
                    }
                    v19 = v20;
                }
            }
            v21 = (uint64_t)(v16 & 0xfffffff) * 656;
            *(uint64_u *)&local_198[32] = v21;
            v22 = (uint64_t)(v19 >> 4) * 656 + (v19 & 0xf) * 40;
            if (v22 == v21) {
                sub_140465670((void *)v5 + 144); return;
            }
            *(uint64_u *)&local_198[32] = *(uint64_u *)&local_198[32] + 16;
            v23 = (uint32_t)v6;
            *(uint128_t *)&local_158[64] = v_fmul32x4(v_fmuladd32x4(v10, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmuladd32x4(v8, v_shuffle32x4(v12, v12, 2, 0, 5, 7), v_fadd32x4(v_fmul32x4(v12, v4), v2))), u128(0xc0000000c0000000, 0xc0000000c0000000));
            *(uint128_t *)&local_158[48] = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
            *(ptr_u *)&local_158[24] = (void *)v5 + 144;
            local_1a4 = v18;
            *(ptr_u *)&local_198[40] = v17;
            v24 = v22 + 16;
            do {
                v25 = *(uint32_u *)(v17 + v24 + 28);
                local_1a0 = v19;
                if (v25 != 0) {
                    v26 = *(uint64_u *)&local_198[40] + v24;
                    *(uint64_u *)&local_158[32] = v26 + 8;
                    v27 = 0;
                    v28 = v25;
                    do {
                        v29 = *(ptr_u *)sub_144eb0b10(*(uint64_u *)&local_158[32], v27);
                        if (v29 == NULL) goto continue_b45;
                        v30 = (struct s_141a3f950_34 *)v29->f0x8_64;
                        if ((uint8_t)sub_1401cfec0(v29->f0x0_64, v30->f0x0_64, v30->f0x30_32, 0x7e58c0a0, 0, local_158) != 0) {
                            v31 = *(uint128_t *)local_158;
                            if (*(uint8_t *)(v26 + 32) != 0) {
                                v32 = v31;
                            } else {
                                v32 = v_fadd32x4(v31, *(uint128_u *)&local_158[64]);
                            }
                            v33 = v_fmuladd32x4(v10, v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7), v8));
                            v34 = v_fadd32x4(v33, v33);
                            *(uint128_t *)local_158 = v_fmuladd32x4(v10, v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmuladd32x4(v8, v_shuffle32x4(v34, v34, 2, 0, 5, 7), v_fmuladd32x4(v4, v34, v32)));
                            local_f8 = *(uint128_t *)local_158;
                            v35 = (struct s_141a3f950_34 *)v29->f0x8_64;
                            sub_14013e470(v29->f0x0_64, v35->f0x0_64, v35->f0x30_32, 0x7e58c0a0, 0, &local_f8);
                        }
                        v36 = (struct s_141a3f950_34 *)v29->f0x8_64;
                        if ((uint8_t)sub_1401cfec0(v29->f0x0_64, v36->f0x0_64, v36->f0x30_32, 0x103ca38a, 0, &local_168) != 0) {
                            v37 = local_168;
                            if (*(uint8_t *)(v26 + 32) != 1) {
                                v38 = v37 ^ u128(0x8000000080000000, 0x8000000080000000);
                                v39 = v_shuffle32x4(v38, v37, 0, 5, 2, 7);
                                v40 = v_shuffle32x4(v38, v37, 4, 1, 2, 7);
                                v41 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_shuffle32x4(v40, v40, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_shuffle64x2(v37, v38, 1, 2), v_fmuladd32x4(v_shuffle32x4(v39, v39, 3, 2, 5, 4), *(uint128_u *)&local_158[48], v_fmul32x4(v4, v37))));
                            } else {
                                v42 = v_fmuladd32x4(v10, v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7), v8));
                                v43 = v_fadd32x4(v42, v42);
                                v41 = v_shuffle32x4(v_fmuladd32x4(v10, v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmuladd32x4(v8, v_shuffle32x4(v43, v43, 2, 0, 5, 7), v_fmuladd32x4(v_shuffle32x4(v1, v1, 3, 3, 7, 7), v43, v37))), v37, 0, 1, 2, 7);
                            }
                            local_168 = v41;
                            local_108 = local_168;
                            v44 = (struct s_141a3f950_34 *)v29->f0x8_64;
                            sub_140473180(v29->f0x0_64, v44->f0x0_64, v44->f0x30_32, 0x103ca38a, 0, &local_108);
                        }
                        if (*(uint32_u *)&g_147c34120 != 0) {
                            v45 = 0;
                            v46 = 0;
                            do {
                                v47 = *(uint32_u *)(*(uint64_u *)&g_147c340f0 + v45);
                                if ((uint8_t)sub_1400746e0(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 128) + 64), v47, &local_19c) == 0) goto continue_b43;
                                *(v256_u *)local_198 = *(v256_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 128) + 64) + 24) + 40) + (int64_t)(int32_t)local_19c * 80);
                                sub_140276e60(v29, 0xf791a95f, 0x98e1750c, v47, local_198, 1);
                                v48 = *(ptr_u *)&local_158[40];
                                v49 = *(uint128_t *)v48;
                                v50 = v_shuffle32x4(v49, v49, 1, 2, 4, 7);
                                v51 = v_shuffle32x4(v49, v49, 2, 0, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
                                v52 = v_shuffle32x4(v49, v49, 3, 3, 7, 7);
                                if (*(uint8_t *)(v26 + 32) != 1) {
                                    v53 = *(uint128_t *)&local_198[16];
                                    v54 = *(uint128_t *)local_198;
                                    v55 = v_fmuladd32x4(v51, v_shuffle32x4(v53, v53, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v53, v53, 2, 0, 5, 7), v50));
                                    v56 = v_fadd32x4(v55, v55);
                                    v57 = (uint32_t)v49;
                                    v58 = v54 ^ u128(0x8000000080000000, 0x8000000080000000);
                                    v59 = v_shuffle32x4(v58, v54, 0, 5, 2, 7);
                                    v60 = v_shuffle32x4(v58, v54, 4, 1, 2, 7);
                                    v61 = v_fmuladd32x4(v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_shuffle32x4(v60, v60, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_shuffle64x2(v54, v58, 1, 2), v_fmuladd32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_shuffle32x4(v59, v59, 3, 2, 5, 4), v_fmul32x4(v54, v52))));
                                    v62 = v_fmuladd32x4(v51, v_shuffle32x4(v56, v56, 1, 2, 4, 7), v_fmuladd32x4(v50, v_shuffle32x4(v56, v56, 2, 0, 5, 7), v_fmuladd32x4(v52, v56, v_fadd32x4(v53, *(uint128_u *)(v48 + 16)))));
                                } else {
                                    v63 = *(uint128_t *)local_198;
                                    v64 = *(uint128_t *)&local_198[16];
                                    v65 = v_fmuladd32x4(v51, v_shuffle32x4(v63, v63, 1, 2, 4, 7), v_fmul32x4(v50, v_shuffle32x4(v63, v63, 2, 0, 5, 7)));
                                    v66 = v_fadd32x4(v65, v65);
                                    v67 = v_fmuladd32x4(v51, v_shuffle32x4(v64, v64, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7), v50));
                                    v68 = v_fadd32x4(v67, v67);
                                    v61 = v_shuffle32x4(v_fmuladd32x4(v51, v_shuffle32x4(v66, v66, 1, 2, 4, 7), v_fmuladd32x4(v50, v_shuffle32x4(v66, v66, 2, 0, 5, 7), v_fmuladd32x4(v52, v66, v63))), v63, 0, 1, 2, 7);
                                    v62 = v_fmuladd32x4(v51, v_shuffle32x4(v68, v68, 1, 2, 4, 7), v_fmuladd32x4(v50, v_shuffle32x4(v68, v68, 2, 0, 5, 7), v_fmuladd32x4(v68, v52, v64)));
                                }
                                *(uint128_t *)local_198 = v61;
                                *(uint128_t *)&local_198[16] = v62;
                                sub_140276630(v29, 0xf791a95f, 0x98e1750c, v47, local_198, 1);
                            continue_b43:
                                v46 = v46 + 1;
                                v45 = v45 + 12;
                            } while (v46 < *(uint32_u *)&g_147c34120);
                        }
                        v28 = *(uint32_u *)(v26 + 28);
                    continue_b45:
                        v69 = v27 + 1;
                        v27 = v69;
                    } while (v27 < v28);
                }
                v70 = local_1a4;
                v71 = local_1a0;
                v72 = *(ptr_u *)&local_158[24];
                v17 = *(ptr_u *)&local_198[40];
                if (v71 == v70) {
                    v73 = v70;
                    goto continue_b54;
                }
                v73 = v71 + 1;
                for (;;) {
                    if (v73 >= v70) {
                        if (v73 == v70) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v73 >> 4) * 656 + (v73 & 0xf)))) goto continue_b54;
                    v73 = v73 + 1;
                }
                v73 = v70;
            continue_b54:
                v24 = (uint64_t)(v73 >> 4) * 656 + (v73 & 0xf) * 40 + 16;
                v19 = v73;
            } while (v24 != *(uint64_u *)&local_198[32]);
            sub_140465670(v72); return;
        }
        v74 = v13;
        v75 = v5->f0x90_32;
        v76 = v13 == v75;
        v5->f0x90_32 = v76 ? v13 + 0x10000 : v75;
        if (v13 != v75) {
            v13 = v76 ? v74 : (uint64_t)v75;
            continue;
        }
        v77 = ((uint32_t)v5->f0xa0_64 >> 7) & 0xffffff;
        v78 = v5->f0xa0_64;
        v79 = v77;
        while (v79 != 0) {
            if (v78 < 4294967296) {
                pause();
                v78 = v5->f0xa0_64;
            } else {
                v80 = v5->f0xa0_64;
                v81 = v78 == v80;
                v5->f0xa0_64 = v81 ? v78 + -4294967296 : v80;
                v82 = v81 ? v78 : v80;
                if (v78 == v82) goto L_b16;
                v78 = v82;
            }
            v79 = v79 - 1;
        }
        v83 = v5->f0xa0_64;
        do {
            *(uint64_u *)local_198 = v83;
            for (; v83 <= 4294967295; v83 = *(uint64_u *)local_198) {
                if ((uint8_t)sub_140006180((void *)v5 + 160, 1, local_198) != 0) goto L_b16;
            }
            v84 = v5->f0xa0_64;
            v85 = v83 == v84;
            v5->f0xa0_64 = v85 ? v83 + -4294967296 : v84;
            v83 = v85 ? v83 : v84;
        } while (*(uint64_u *)local_198 != (uint64_t)v83);
    L_b16:
        v13 = v74;
    }
}
