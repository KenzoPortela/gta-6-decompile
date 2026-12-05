#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14320d060.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/140280d40.h"
#include "unsorted/1403d0fe0.h"
#include "unsorted/1403d17b0.h"
#include "unsorted/1403d17e0.h"
#include "unsorted/140643050.h"
#include "unsorted/140d0bf40.h"
#include "unsorted/140e6db00.h"
#include "unsorted/141157f70.h"
#include "unsorted/1412fa230.h"
#include "unsorted/1416e49e0.h"
#include "unsorted/141c2d860.h"
#include "unsorted/141d77f30.h"
#include "unsorted/142004280.h"
#include "unsorted/1431c9590.h"
#include "unsorted/1431c95a0.h"
#include "unsorted/1431c95d0.h"
#include "unsorted/1431c9690.h"
#include "unsorted/1431cc510.h"
#include "unsorted/1431ccac0.h"
#include "unsorted/1431cd1f0.h"
#include "unsorted/1431cda50.h"
#include "unsorted/1431d0af0.h"
#include "unsorted/14320d010.h"
#include "unsorted/144e70940.h"
#include "unsorted/144e70f70.h"
#include "unsorted/144ee6e90.h"
#include "unsorted/145156720.h"
#include "unsorted/145156730.h"
#include "unsorted/145157940.h"
#include "unsorted/145157970.h"
#include "unsorted/1451579d0.h"
#include "unsorted/145157a50.h"
#include "unsorted/145157fe0.h"
#include "unsorted/145158140.h"
#include "unsorted/1452654f0.h"
#include "unsorted/1454faf30.h"
#include "unsorted/1455baea0.h"

void sub_14320d060(struct s_14320d060_0 *a1, void *a2, int32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v9, v12, v13, v30, v32;
    uint128_t v2, v4, v5, v8, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v31, v33, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v50;
    void *v3, *v10, *v11;
    uint32_t v6, v7, v27, v29, v34, v46, v49;
    uint8_t v15, v16;
    bool v28;
    int32_t v48;
    uint8_t local_1f8[64];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;

    v1 = (uint32_t)a3;
    *(uint64_u *)&local_1f8[40] = a4;
    if (a3 <= (int32_t)a4) {
        v2 = *(uint128_t *)(a2 + ((int64_t)a3 << 4));
        v3 = a2 + (v1 << 4);
        v4 = v_fsub32x4(*(uint128_t *)(v3 + 16), v2);
        if (a3 < 2) {
            v5 = v4;
        } else {
            v5 = v_fsub32x4(v2, *(uint128_u *)(v3 - 16));
        }
        local_168 = v5;
        local_178 = v4;
        if ((uint8_t)sub_145157970(&local_178, &local_168) == 0) {
            v6 = 0;
        } else {
            local_198 = v5;
            local_188 = v4;
            v6 = (uint8_t)sub_145157fe0(&local_188, &local_198) ^ 1;
        }
        v7 = a1->f0x4_32;
        v8 = v6;
        a1->f0x4_32 = v7 + 1;
        *(uint128_t *)((void *)a1 + ((uint64_t)v7 << 4) + 16) = v_shuffle32x4(v2, v_shuffle32x4(v8, v8, 0, 0, 0, 0), 0, 1, 2, 7);
    }
    if ((uint32_t)*(uint64_u *)&local_1f8[40] + 1 == (uint32_t)a3) {
        return;
    }
    v9 = a1->f0x4_32;
    v10 = (void *)a1 + 16;
    v11 = a2 + 16;
    *(uint32_u *)&local_1f8[52] = a1->f0x0_32;
    *(ptr_u *)&local_1f8[56] = (void *)a1 + 28;
    v12 = 0;
    v13 = v9;
    for (;;) {
        v14 = *(uint128_t *)(v10 + ((uint64_t)(uint32_t)(v9 - 1) << 4));
        if ((uint32_t)v9 < 2) {
            v15 = 0;
            v16 = 0;
        } else {
            local_1b8 = v_fsub32x4(v14, *(uint128_u *)(v10 + ((uint64_t)(uint32_t)(v9 - 2) << 4)));
            sub_1431c95a0(&local_1a8, &local_1b8);
            v17 = local_1a8;
            v18 = v_fmul32x4(v17, v_fsub32x4(*(uint128_t *)(v11 + ((uint64_t)(uint32_t)v1 << 4)), v14));
            v19 = v_fmul32x4(v17, v17);
            v20 = (uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
            v22 = (uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v23 = rsqrtps(v21);
            v24 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v21);
            v25 = rcpps(v24);
            v26 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25), v_shuffle32x4(v22, v22, 0, 0, 0, 0));
            v15 = (v_fcmp_ole32x4(*(uint128_t *)a5, v26) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
            v16 = (v_fcmp_olt32x4(v26, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
        }
        v27 = v12 + 1;
        if ((uint32_t)v1 == *(uint32_u *)&local_1f8[40] || (uint32_t)(v12 + v9 + 1) >= *(uint32_u *)&local_1f8[52] || (v15 | ((uint32_t)v9 == 1) | ((uint32_t)(v12 - 40) < 0xffffffd7) | v16) == 1) {
            v28 = v16 == 0;
            if (v28) {
                *(uint32_u *)(local_1f8 + ((int64_t)(int32_t)v12 << 2) + 160) = v1;
            } else {
                v27 = v12;
            }
            if ((int32_t)v27 < 1) {
                v9 = (uint32_t)v13;
            } else {
                v9 = (uint32_t)v13;
                v29 = 0;
                do {
                    if ((uint32_t)v9 >= 2) {
                        if ((int32_t)v29 < (int32_t)v27) {
                            v30 = (int32_t)v29;
                            v31 = v_fsub32x4(*(uint128_t *)(v10 + ((uint64_t)(uint32_t)(v9 - 1) << 4)), *(uint128_u *)(v10 + ((uint64_t)(uint32_t)(v9 - 2) << 4)));
                            v32 = 0;
                            v33 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                            v34 = v29;
                            do {
                                v35 = v_fsub32x4(*(uint128_t *)(v11 + ((uint64_t)*(uint32_u *)(local_1f8 + (v30 << 2) + 160 + (v32 << 2)) << 4)), v14);
                                v36 = v_fmul32x4(v35, v35);
                                v37 = v_fmul32x4(v35, v31);
                                v38 = (uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                                v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
                                v40 = (uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                                v41 = rsqrtps(v39);
                                v42 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v39);
                                v43 = rcpps(v42);
                                v44 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v43, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v43, v43), v_shuffle32x4(v40, v40, 0, 0, 0, 0));
                                v45 = v_fcmp_ole32x4(v33, v44) & u128(0x8000000080000000, 0x8000000080000000);
                                if (v45 != 0) {
                                    v33 = v44;
                                }
                                v34 = v45 != 0 ? (uint32_t)(v29 + v32) : v34;
                                v32 = v32 + 1;
                            } while (v27 - v30 != v32);
                            v29 = v34;
                        }
                        if ((int32_t)v29 >= (int32_t)v27) goto continue_b27;
                    }
                    v46 = v9 + 1;
                    v47 = v_shuffle32x4(0, *(uint128_u *)(v11 + ((uint64_t)*(uint32_u *)(local_1f8 + ((int64_t)(int32_t)v29 << 2) + 160) << 4)), 4, 5, 6, 3);
                    a1->f0x4_32 = v46;
                    *(uint128_t *)(v10 + ((uint64_t)(uint32_t)v9 << 4)) = v47;
                    v9 = v46;
                    v13 = v46;
                continue_b27:
                    v48 = v29 + 1;
                    v29 = v48;
                } while ((int32_t)v29 < (int32_t)v27);
            }
            if (v28) {
                v27 = 0;
            } else {
                v49 = v13 + 1;
                *(uint32_u *)(*(uint64_u *)&local_1f8[56] + ((uint64_t)(uint32_t)(v13 - 1) << 4)) = 1;
                v50 = v_shuffle32x4(0, *(uint128_u *)(v11 + ((uint64_t)(uint32_t)v1 << 4)), 4, 5, 6, 3);
                a1->f0x4_32 = v49;
                *(uint128_t *)(v10 + ((uint64_t)(uint32_t)v13 << 4)) = v50;
                v27 = 0;
                v9 = v49;
                v13 = v49;
            }
        } else {
            *(uint32_u *)(local_1f8 + ((int64_t)(int32_t)v12 << 2) + 160) = v1;
        }
        if ((uint32_t)v1 != *(uint32_u *)&local_1f8[40]) {
            v1 = (uint32_t)(v1 + 1);
            v12 = v27;
        } else {
            break;
        }
    }
    return;
}

int32_t sub_14320d4a0(struct s_14320d4a0_0 *a1, struct s_14320d4a0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v5, v6, v8, v9, v11, v14, v30, v32, v37, v49, v52, v54;
    uint128_t v2, v3, v4, v7, v17, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v34, v36, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v50, v53;
    uint64_t v10, v15, v16, v33, v35;
    void *v12, *v13;
    uint8_t v18, v19;
    bool v31;
    int32_t v51;
    uint8_t local_1f8[64];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;

    v1 = a4 - 1;
    *(uint64_u *)&local_1f8[40] = a3;
    if ((int32_t)a4 >= (int32_t)a3) {
        v2 = *(uint128_t *)((void *)a2 + ((uint64_t)(uint32_t)a4 << 4) + 16);
        v3 = v_fsub32x4(*(uint128_t *)((void *)a2 + ((uint64_t)v1 << 4) + 16), v2);
        if ((int32_t)((uint32_t)a4 - a2->f0x4_32) < 2) {
            v4 = v3;
        } else {
            v4 = v_fsub32x4(v2, *(uint128_u *)((void *)a2 + 16 + ((int64_t)(int32_t)a4 << 4) + 16));
        }
        local_168 = v4;
        local_178 = v3;
        if ((uint8_t)sub_145157970(&local_178, &local_168) == 0) {
            v5 = 0;
        } else {
            local_198 = v3;
            local_188 = v4;
            v5 = (uint8_t)sub_145157fe0(&local_188, &local_198) ^ 1;
        }
        v6 = a1->f0x4_32;
        v7 = v5;
        a1->f0x4_32 = v6 + 1;
        *(uint128_t *)((void *)a1 + ((uint64_t)v6 << 4) + 16) = v_shuffle32x4(v2, v_shuffle32x4(v7, v7, 0, 0, 0, 0), 0, 1, 2, 7);
    }
    v8 = (uint32_t)*(uint64_u *)&local_1f8[40] - 2;
    *(uint32_u *)&local_1f8[52] = v8;
    if (v1 == v8) {
        return v8;
    }
    v9 = *(uint64_u *)&local_1f8[40];
    v10 = a1->f0x4_32;
    v11 = a1->f0x0_32;
    v12 = (void *)a1 + 16;
    v13 = (void *)a2 + 16;
    *(ptr_u *)&local_1f8[56] = (void *)a1 + 28;
    *(uint32_u *)&local_1f8[48] = v11;
    *(uint64_u *)&local_1f8[40] = v9 - 1;
    v14 = v1;
    v15 = 0;
    v16 = v10;
    do {
        v17 = *(uint128_t *)(v12 + ((uint64_t)(uint32_t)(v10 - 1) << 4));
        if ((uint32_t)v10 < 2) {
            v18 = 0;
            v19 = 0;
        } else {
            local_1b8 = v_fsub32x4(v17, *(uint128_u *)(v12 + ((uint64_t)(uint32_t)(v10 - 2) << 4)));
            sub_1431c95d0(&local_1a8, &local_1b8);
            v20 = local_1a8;
            v21 = v_fmul32x4(v20, v_fsub32x4(*(uint128_t *)(v13 + ((uint64_t)v14 << 4)), v17));
            v22 = v_fmul32x4(v20, v20);
            v23 = (uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
            v25 = (uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v26 = rsqrtps(v24);
            v27 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v24);
            v28 = rcpps(v27);
            v29 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28), v_shuffle32x4(v25, v25, 0, 0, 0, 0));
            v18 = (v_fcmp_ole32x4(*(uint128_t *)a5, v29) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
            v19 = (v_fcmp_olt32x4(v29, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
        }
        v30 = v15 + 1;
        if (((v14 == *(uint32_u *)&local_1f8[40]) | ((uint32_t)(v15 + v10 + 1) >= *(uint32_u *)&local_1f8[48])) != 0 || (v18 | ((uint32_t)v10 == 1) | ((uint32_t)(v15 - 40) < 0xffffffd7) | v19) == 1) {
            v31 = v19 == 0;
            if (v31) {
                *(uint32_u *)(local_1f8 + ((int64_t)(int32_t)v15 << 2) + 160) = v14;
            } else {
                v30 = v15;
            }
            if ((int32_t)v30 < 1) {
                v10 = (uint32_t)v16;
            } else {
                v10 = (uint32_t)v16;
                v32 = 0;
                do {
                    if ((uint32_t)v10 >= 2) {
                        if ((int32_t)v32 < (int32_t)v30) {
                            v33 = (int32_t)v32;
                            v34 = v_fsub32x4(*(uint128_t *)(v12 + ((uint64_t)(uint32_t)(v10 - 1) << 4)), *(uint128_u *)(v12 + ((uint64_t)(uint32_t)(v10 - 2) << 4)));
                            v35 = 0;
                            v36 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                            v37 = v32;
                            do {
                                v38 = v_fsub32x4(*(uint128_t *)(v13 + ((uint64_t)*(uint32_u *)(local_1f8 + (v33 << 2) + 160 + (v35 << 2)) << 4)), v17);
                                v39 = v_fmul32x4(v38, v38);
                                v40 = v_fmul32x4(v38, v34);
                                v41 = (uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                                v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
                                v43 = (uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                                v44 = rsqrtps(v42);
                                v45 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v42);
                                v46 = rcpps(v45);
                                v47 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v46, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))), v46, v46), v_shuffle32x4(v43, v43, 0, 0, 0, 0));
                                v48 = v_fcmp_ole32x4(v36, v47) & u128(0x8000000080000000, 0x8000000080000000);
                                if (v48 != 0) {
                                    v36 = v47;
                                }
                                v37 = v48 != 0 ? (uint32_t)(v32 + v35) : v37;
                                v35 = v35 + 1;
                            } while (v30 - v33 != v35);
                            v32 = v37;
                        }
                        if ((int32_t)v32 >= (int32_t)v30) goto continue_b26;
                    }
                    v49 = v10 + 1;
                    v50 = v_shuffle32x4(0, *(uint128_u *)(v13 + ((uint64_t)*(uint32_u *)(local_1f8 + ((int64_t)(int32_t)v32 << 2) + 160) << 4)), 4, 5, 6, 3);
                    a1->f0x4_32 = v49;
                    *(uint128_t *)(v12 + ((uint64_t)(uint32_t)v10 << 4)) = v50;
                    v10 = v49;
                    v16 = v49;
                continue_b26:
                    v51 = v32 + 1;
                    v32 = v51;
                } while ((int32_t)v32 < (int32_t)v30);
            }
            if (v31) {
                v30 = 0;
            } else {
                v52 = v16 + 1;
                *(uint32_u *)(*(uint64_u *)&local_1f8[56] + ((uint64_t)(uint32_t)(v16 - 1) << 4)) = 1;
                v53 = v_shuffle32x4(0, *(uint128_u *)(v13 + ((uint64_t)v14 << 4)), 4, 5, 6, 3);
                a1->f0x4_32 = v52;
                *(uint128_t *)(v12 + ((uint64_t)(uint32_t)v16 << 4)) = v53;
                v30 = 0;
                v10 = v52;
                v16 = v52;
            }
        } else {
            *(uint32_u *)(local_1f8 + ((int64_t)(int32_t)v15 << 2) + 160) = v14;
        }
        v54 = v14 - 1;
        v14 = v54;
        v15 = v30;
    } while (v14 != *(uint32_u *)&local_1f8[52]);
    return v30;
}

void sub_14320d900(void *a1, uint16_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1, v8, v91, v96, v100, v105, v106, v107, v110, v111, v113, v121, v123;
    struct s_14320d900_32 *v2, *v89;
    void *v3, *v4, *v88, *v92, *v99, *v126;
    uint128_t v5, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v82, v83, v84, v85,
        v86, v87, v124;
    uint8_t v6, v7;
    float v9, v35;
    uint32_t v81, v93, v95, v102, v103, v109, v114, v115, v116, v117, v118, v119, v120, v125, v127;
    int32_t v90, v97, v101, v104, v112;
    struct s_14320d900_33 *v94;
    v256_t v98, v122;
    struct s_14320d900_34 *v108;
    uint64_t local_1e8;
    uint32_t local_1e0;
    uint8_t local_1d8[160];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = sub_144ee71a0(a2);
    if ((int32_t)v1 < 0) {
        *(uint128_t *)a1 = 0;
    } else {
        sub_144ee7210();
        v2 = (struct s_14320d900_32 *)sub_144ee7160((uint16_t)v1);
        v3 = (void *)v2 + 32;
        *(uint128_t *)v3 = *(uint128_t *)a3;
        v2->f0x660_32 = 0;
        v2->f0xf64_32 = *(uint32_u *)&g_14abbef40;
        if (v2->f0x10c_32 == 0) {
            v2->f0xf68_32 = 0;
            v4 = (void *)v2 + 64;
            *(uint128_t *)v4 = 0;
            v5 = *(uint128_t *)v4;
        } else {
            v6 = v2->f0xf6f_8;
            v7 = v6;
            v8 = sub_145156720(v6, 1);
            *(ptr_u *)&local_1d8[56] = v3;
            if ((uint8_t)v8 != 0) {
                v9 = as_f32(a7);
                if (v9 > 0.0f) {
                    v10 = *(uint128_t *)v3;
                    *(uint128_t *)&local_1d8[128] = v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0);
                    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                    v14 = rsqrtps(v13);
                    v15 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13);
                    if ((v_fcmp_olt32x4(0, v15) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v16 = v2->f0x90_32;
                        v17 = (uint128_t)as_u32(v2->f0x90_f32 * 0.63661975f);
                        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                        v19 = (v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                        v20 = v_ftosi_rtz32x4(v_fadd32x4(v18, v19));
                        v21 = v_sitof32x4(v20);
                        v22 = v_fmuladd32x4(v21, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v21, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v16, v16, 0, 0, 0, 0)));
                        v23 = v_fmul32x4(v22, v22);
                        v24 = v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v22);
                        v25 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v26 = v20 & u128(0x100000001, 0x100000001);
                        v27 = v_select32x4(v_eq32x4(v26, 0), v24, v25);
                        v28 = v_select32x4(v_sub32x4(0, v26), v24, v25);
                        v29 = v_fmul32x4(v_select32x4(v_eq32x4(v20 & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
                        v30 = v_select32x4(v_eq32x4(v_sub32x4(v20, v_eq32x4(v19, v19)) & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v31 = v_fmul32x4(v_shuffle32x4(v30, v30, 1, 0, 7, 7), 0x3f800000);
                        v32 = v_fadd32x4(v29, v31);
                        v33 = v_shuffle32x4(v_shuffle32x4(v32, v32, 0, 0, 6, 5), v_fsub32x4(v31, v29), 5, 1, -1, 3);
                    } else {
                        v34 = rcpps(v15);
                        v33 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34), v10);
                    }
                    *(uint128_t *)&local_1d8[112] = v33;
                    v35 = as_f32((uint32_t)v_fmul32x4(0x3e99999a, *(uint128_u *)((void *)v2 + 136)));
                    *(uint64_u *)&local_1d8[96] = 0x3f0000003f000000;
                    *(uint64_u *)&local_1d8[104] = 0x3f0000003f000000;
                    v36 = v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0);
                    *(uint128_t *)&local_1d8[80] = v36;
                    v37 = (uint128_t)as_u32(v35 * 0.63661975f);
                    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
                    v39 = v_ftosi_rtz32x4(v_fadd32x4(v38, (v38 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    v40 = v_sitof32x4(v39);
                    v41 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v40, v_fmuladd32x4(v40, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v36));
                    v42 = v_fmul32x4(v41, v41);
                    v43 = v_fmuladd32x4(v_fmul32x4(v42, v41), v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v41);
                    v44 = v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    *(uint64_u *)&local_1d8[64] = 0x100000001;
                    *(uint64_u *)&local_1d8[72] = 0x100000001;
                    v45 = v39 & u128(0x100000001, 0x100000001);
                    v46 = v_select32x4(v_eq32x4(v45, 0), v43, v44);
                    v47 = v_select32x4(v_sub32x4(0, v45), v43, v44);
                    v48 = *(uint128_t *)a3;
                    v49 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v39, v_eq32x4(v46, v46)) & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000)), v48);
                    v50 = v_fmul32x4(v_select32x4(v_eq32x4(v39 & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000)), v48);
                    v51 = v_shuffle32x4(v49, v49, 1, 0, 7, 7);
                    v52 = v_fadd32x4(v50, v51);
                    v53 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v51, v50), v52, 0, 4, 1, 5), v_shuffle32x4(v48, v52, 2, 1, 5, 7), 2, 1, 4, 6);
                    v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                    v57 = rsqrtps(v56);
                    v58 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57);
                    local_118 = v_fmul32x4(v53, v58);
                    sub_1403d17e0(local_1d8, &local_118);
                    local_1e0 = *(uint32_u *)&local_1d8[8];
                    local_1e8 = *(uint64_u *)local_1d8;
                    v2->f0x660_32 = 1;
                    v59 = (uint128_t)as_u32(v35 * -0.63661975f);
                    v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
                    v61 = v_ftosi_rtz32x4(v_fadd32x4(v60, (v60 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_1d8[96]));
                    v62 = v_sitof32x4(v61);
                    v63 = v_fmuladd32x4(v62, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v62), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), *(uint128_u *)&local_1d8[80])));
                    v64 = v_fmul32x4(v63, v63);
                    v65 = v_fmuladd32x4(v64, v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v66 = v_fmuladd32x4(v_fmul32x4(v63, v64), v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v63);
                    v67 = v61 & *(uint128_u *)&local_1d8[64];
                    v68 = v_select32x4(v_eq32x4(v67, 0), v66, v65);
                    v69 = v_select32x4(v_sub32x4(0, v67), v66, v65);
                    *(uint128_t *)((void *)v2 + 288) = v_shuffle32x4(v53, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v56) & v_fmul32x4(v58, v56), 0, 1, 2, 4);
                    v2->f0x130_64 = local_1e8;
                    v2->f0x138_32 = local_1e0;
                    v2->f0x13c_64 = 0x3f80000000000000;
                    v2->f0x144_8 = 3;
                    v70 = *(uint128_t *)a3;
                    v71 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v61, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v69, v69 ^ u128(0x8000000080000000, 0x8000000080000000)), v70);
                    v72 = v_fmul32x4(v_select32x4(v_eq32x4(v61 & u128(0x200000002, 0x200000002), 0), v68, v68 ^ u128(0x8000000080000000, 0x8000000080000000)), v70);
                    v73 = v_shuffle32x4(v71, v71, 1, 0, 7, 7);
                    v74 = v_fadd32x4(v72, v73);
                    v75 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v73, v72), v74, 0, 4, 1, 5), v_shuffle32x4(v70, v74, 2, 1, 5, 7), 2, 1, 4, 6);
                    v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                    v79 = rsqrtps(v78);
                    v80 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79);
                    local_128 = v_fmul32x4(v80, v75);
                    sub_1403d17e0(local_1d8, &local_128);
                    v81 = *(uint32_u *)&local_1d8[8];
                    local_1e8 = *(uint64_u *)local_1d8;
                    local_1e0 = v81;
                    *(uint128_t *)((void *)v2 + 336) = v_shuffle32x4(v75, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v78) & v_fmul32x4(v80, v78), 0, 1, 2, 4);
                    v82 = *(uint128_t *)&local_1d8[112];
                    v83 = v_fmul32x4(v82, *(uint128_u *)&local_1d8[128]);
                    v2->f0x160_64 = local_1e8;
                    v2->f0x168_32 = local_1e0;
                    v2->f0x16c_64 = 0x3f80000000000000;
                    v2->f0x174_8 = 3;
                    local_138 = v82;
                    sub_1403d17b0(local_1d8, &local_138);
                    v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
                    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                    local_1e0 = *(uint32_u *)&local_1d8[8];
                    local_1e8 = *(uint64_u *)local_1d8;
                    v2->f0x660_32 = 3;
                    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                    v87 = rsqrtps(v86);
                    *(uint128_t *)((void *)v2 + 384) = v_shuffle32x4(v83, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v86) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), v86), 0, 1, 2, 4);
                    v2->f0x190_64 = local_1e8;
                    v2->f0x198_32 = local_1e0;
                    v2->f0x19c_64 = 0x3f80000000000000;
                    v2->f0x1a4_8 = 3;
                    v7 = v2->f0xf6f_8;
                    v3 = *(ptr_u *)&local_1d8[56];
                }
            }
            v88 = (void *)v2 + 288;
            if ((uint8_t)sub_145156720(v7, 8) != 0) {
                sub_1454faf30(v2, v88, a5, a6);
                v7 = v2->f0xf6f_8;
            }
            if ((uint8_t)sub_145156720(v7, 16) == 0) {
                v89 = v2;
            } else {
                *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
                v90 = v2->f0xc10_32;
                if (v90 < 1) {
                    v89 = v2;
                } else {
                    *(ptr_u *)&local_1d8[64] = v2;
                    *(ptr_u *)&local_1d8[96] = a1;
                    *(ptr_u *)&local_1d8[80] = a4;
                    v91 = 0;
                    do {
                        v92 = (void *)v2 + v91;
                        if ((uint8_t)sub_1406433e0(v2->f0xf0_32, *(uint32_u *)(v92 + 2740)) == 0) goto continue_b27;
                        v93 = *(uint32_u *)(v92 + 2704);
                        if ((int32_t)sub_140e6dd70(v93) < 0) goto continue_b27;
                        v94 = (struct s_14320d900_33 *)sub_140e6dd30((uint16_t)v93);
                        if (v94->f0x70_8 != 1 || v94->f0x48_16 == 0) goto continue_b27;
                        v95 = v2->f0x10c_32;
                        if (v95 == 3) {
                            v96 = sub_1431d0330(v2, v94, local_1d8);
                        } else if (v95 == 2) {
                            v96 = sub_1431cf220(v2, v94, local_1d8);
                        } else {
                            if (v95 != 1) goto continue_b27;
                            v96 = sub_1431cecd0(v2, v94, local_1d8);
                        }
                        if ((uint32_t)v96 == 0) goto continue_b27;
                        *(uint32_u *)&local_1d8[8] = 0;
                        *(uint32_u *)&local_1d8[24] = 0;
                        *(uint32_u *)&local_1d8[28] = v93;
                        *(uint8_t *)&local_1d8[36] = v94->f0x71_8 | 0x20;
                        *(uint32_u *)&local_1d8[32] = 0x3f800000;
                        if ((uint8_t)sub_145158140(v88, local_1d8) == 0) goto continue_b27;
                        v97 = v2->f0x660_32;
                        if (v97 != 28) {
                            v2->f0x660_32 = v97 + 1;
                            v98 = *(v256_u *)local_1d8;
                            v99 = v88 + (int64_t)v97 * 48;
                            *(v256_u *)(v99 + 16) = *(v256_u *)&local_1d8[16];
                            *(v256_u *)v99 = v98;
                        }
                    continue_b27:
                        v91 = v91 + 48;
                    } while ((uint64_t)(((int64_t)v90 << 4) + ((int64_t)v90 << 5)) != v91);
                    v7 = v2->f0xf6f_8;
                    a4 = *(ptr_u *)&local_1d8[80];
                    a1 = *(ptr_u *)&local_1d8[96];
                    v89 = *(ptr_u *)&local_1d8[64];
                    v3 = *(ptr_u *)&local_1d8[56];
                }
            }
            v100 = sub_145156720(v7, 4);
            v101 = v2->f0x660_32;
            if ((uint8_t)v100 == 0) {
                v102 = v101;
            } else {
                v103 = v101 + 8;
                *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
                v104 = v2->f0xa80_32;
                *(uint32_u *)&local_1d8[112] = v103 < 28 ? v103 : 28;
                *(uint8_t *)&local_1d8[128] = (uint8_t)sub_1452654f0(v2->f0xf58_32);
                if (v104 < 1) {
                    v102 = v101;
                } else {
                    *(ptr_u *)&local_1d8[80] = a4;
                    *(ptr_u *)&local_1d8[96] = a1;
                    *(uint64_u *)&local_1d8[152] = (uint32_t)v101;
                    *(ptr_u *)&local_1d8[64] = v89;
                    v105 = 0;
                    do {
                        v106 = (uint64_t)v89 + 1920 + v105 * 48;
                        if ((uint8_t)sub_1406433e0(v2->f0xf0_32, *(uint32_u *)(v106 + 36)) == 0) goto continue_b70;
                        v107 = sub_144ee71a0((uint16_t)*(uint32_u *)v106);
                        if ((int32_t)v107 < 0) goto continue_b70;
                        v108 = (struct s_14320d900_34 *)sub_144ee7160((uint16_t)v107);
                        if (v108->f0x114_32 == 4) goto continue_b70;
                        v109 = v2->f0x10c_32;
                        if (v109 == 3) {
                            if (*(uint8_t *)&local_1d8[128] != 0) {
                                v110 = sub_1431c9590(v2->f0xf58_32);
                                v111 = sub_140e6ddb0((uint32_t)v110);
                                v112 = v108->f0xc10_32;
                                if (v112 != 0) {
                                    v113 = 0;
                                    do {
                                        if ((uint32_t)v111 != *(uint32_u *)((void *)v108 + v113 + 2704)) goto continue_14320e3f3;
                                        v114 = v108->f0x10c_32;
                                        if (v114 != 3) {
                                            v115 = v114;
                                            goto L_b52;
                                        }
                                        if ((int32_t)sub_140e6dd70((uint32_t)v110) < 0) goto continue_b70;
                                        sub_1431cda50(v2, v108, sub_140e6dd30((uint16_t)v110), local_1d8);
                                        goto L_14320e491;
                                    continue_14320e3f3:
                                        v113 = v113 + 48;
                                    } while ((uint64_t)(((int64_t)v112 << 4) + ((int64_t)v112 << 5)) != v113);
                                }
                            }
                            v116 = v108->f0x10c_32;
                            if (v116 == 3) {
                                sub_141d77f30(v2, v108, local_1d8);
                                goto L_14320e491;
                            }
                            v115 = v116;
                        L_b52:
                            if (v115 == 2) {
                                sub_141c2d860(v2, v108, local_1d8);
                            } else {
                                if (v115 != 1) goto continue_b70;
                                sub_1412fa230(v2, v108, local_1d8);
                            }
                        } else if (v109 == 2) {
                            v117 = v108->f0x10c_32;
                            if (v117 == 3) {
                                sub_1431cd1f0(v2, v108, local_1d8);
                            } else if (v117 == 2) {
                                sub_1431ccac0(v2, v108, local_1d8);
                            } else {
                                if (v117 != 1) goto continue_b70;
                                sub_1431cc510(v2, v108, local_1d8);
                            }
                        } else {
                            if (v109 != 1) goto continue_b70;
                            v118 = v108->f0x10c_32;
                            if (v118 == 3) {
                                sub_142004280(v2, v108, local_1d8);
                            } else if (v118 == 2) {
                                sub_1416e49e0(v2, v108, local_1d8);
                            } else {
                                if (v118 != 1) goto continue_b70;
                                sub_1403d0fe0(v2, v108, local_1d8);
                            }
                        }
                    L_14320e491:
                        *(uint8_t *)&local_1d8[36] = 0;
                        v119 = v108->f0x108_32;
                        if (((uint8_t)sub_144e70f40(v119) & 0x10) == 0) {
                            if (((uint8_t)sub_144e70f70(v119) & 4) == 0 || (v2->f0xf70_8 & 8) != 0) {
                                *(uint8_t *)&local_1d8[36] = 1;
                            }
                        }
                        *(uint32_u *)&local_1d8[8] = 0;
                        *(uint32_u *)&local_1d8[24] = 0;
                        *(uint32_u *)&local_1d8[28] = v119;
                        if ((uint8_t)sub_145158140(v88, local_1d8) == 0) goto continue_b70;
                        v120 = v2->f0x660_32;
                        if (v120 >= *(uint32_u *)&local_1d8[112]) {
                            qsort(v88 + (int64_t)v101 * 48, (int64_t)(int32_t)(v120 - *(uint32_u *)&local_1d8[152]), 48, sub_1455baea0);
                            v121 = (uint64_t)(v2->f0x660_32 - 1) * 48;
                            if (!(*(float_u *)(v88 + v121 + 12) > *(float_u *)&local_1d8[12])) goto continue_b70;
                        } else {
                            v2->f0x660_32 = v120 + 1;
                            v121 = (uint64_t)v120 * 48;
                        }
                        v122 = *(v256_u *)local_1d8;
                        v123 = v121 + (uint64_t)v88;
                        *(v256_u *)(v123 + 16) = *(v256_u *)&local_1d8[16];
                        *(v256_u *)v123 = v122;
                    continue_b70:
                        v105 = v105 + 1;
                    } while (v105 != (uint64_t)v104);
                    v89 = *(ptr_u *)&local_1d8[64];
                    v3 = *(ptr_u *)&local_1d8[56];
                    v102 = v2->f0x660_32;
                    a4 = *(ptr_u *)&local_1d8[80];
                    a1 = *(ptr_u *)&local_1d8[96];
                }
            }
            v124 = v2->f0x80_32;
            v125 = v2->f0x110_32;
            v126 = (void *)v89 + 64;
            local_f8 = v_shuffle32x4(v124, v124, 0, 0, 0, 0);
            local_108 = *(uint128_t *)v3;
            v127 = (uint32_t)sub_145156730(&local_108, &local_f8, v126, v125, v88, v102);
            v2->f0xf68_32 = v127;
            if (a4 != NULL) {
                *(uint32_u *)a4 = v127;
            }
            v5 = *(uint128_t *)v126;
        }
        *(uint128_t *)a1 = v5;
    }
    return;
}

void sub_14320e6c0(void *a1, uint16_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint32_t a10, uint32_t a11)
{
    uint64_t v1, v8, v90, v95, v100, v104, v109, v110, v111, v114, v115, v117, v125, v127;
    struct s_14320e6c0_32 *v2, *v93;
    void *v3, *v4, *v88, *v96, *v103, *v130;
    uint128_t v5, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v82, v83, v84, v85,
        v86, v87, v128;
    uint8_t v6, v7, v91, v92;
    float v9, v35;
    uint32_t v81, v89, v97, v99, v106, v107, v113, v118, v119, v120, v121, v122, v123, v124, v129, v131;
    int32_t v94, v101, v105, v108, v116;
    struct s_14320e6c0_33 *v98;
    v256_t v102, v126;
    struct s_14320e6c0_34 *v112;
    uint64_t local_1e8;
    uint32_t local_1e0;
    uint8_t local_1d8[160];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = sub_144ee71a0(a2);
    if ((int32_t)v1 < 0) {
        *(uint128_t *)a1 = 0;
    } else {
        sub_144ee7210();
        v2 = (struct s_14320e6c0_32 *)sub_144ee7160((uint16_t)v1);
        v3 = (void *)v2 + 32;
        *(uint128_t *)v3 = *(uint128_t *)a3;
        v2->f0x660_32 = 0;
        v2->f0xf64_32 = *(uint32_u *)&g_14abbef40;
        if (v2->f0x10c_32 == 0) {
            v2->f0xf68_32 = 0;
            v4 = (void *)v2 + 64;
            *(uint128_t *)v4 = 0;
            v5 = *(uint128_t *)v4;
        } else {
            v6 = v2->f0xf6f_8;
            v7 = v6;
            v8 = sub_145156720(v6, 1);
            *(ptr_u *)&local_1d8[56] = v3;
            if ((uint8_t)v8 != 0) {
                v9 = as_f32(a11);
                if (v9 > 0.0f) {
                    v10 = *(uint128_t *)v3;
                    *(uint128_t *)&local_1d8[128] = v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0);
                    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                    v14 = rsqrtps(v13);
                    v15 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13);
                    if ((v_fcmp_olt32x4(0, v15) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v16 = v2->f0x90_32;
                        v17 = (uint128_t)as_u32(v2->f0x90_f32 * 0.63661975f);
                        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                        v19 = (v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                        v20 = v_ftosi_rtz32x4(v_fadd32x4(v18, v19));
                        v21 = v_sitof32x4(v20);
                        v22 = v_fmuladd32x4(v21, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v21, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v16, v16, 0, 0, 0, 0)));
                        v23 = v_fmul32x4(v22, v22);
                        v24 = v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v22);
                        v25 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v26 = v20 & u128(0x100000001, 0x100000001);
                        v27 = v_select32x4(v_eq32x4(v26, 0), v24, v25);
                        v28 = v_select32x4(v_sub32x4(0, v26), v24, v25);
                        v29 = v_fmul32x4(v_select32x4(v_eq32x4(v20 & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
                        v30 = v_select32x4(v_eq32x4(v_sub32x4(v20, v_eq32x4(v19, v19)) & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v31 = v_fmul32x4(v_shuffle32x4(v30, v30, 1, 0, 7, 7), 0x3f800000);
                        v32 = v_fadd32x4(v29, v31);
                        v33 = v_shuffle32x4(v_shuffle32x4(v32, v32, 0, 0, 6, 5), v_fsub32x4(v31, v29), 5, 1, -1, 3);
                    } else {
                        v34 = rcpps(v15);
                        v33 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34), v10);
                    }
                    *(uint128_t *)&local_1d8[112] = v33;
                    v35 = as_f32((uint32_t)v_fmul32x4(0x3e99999a, *(uint128_u *)((void *)v2 + 136)));
                    *(uint64_u *)&local_1d8[96] = 0x3f0000003f000000;
                    *(uint64_u *)&local_1d8[104] = 0x3f0000003f000000;
                    v36 = v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0);
                    *(uint128_t *)&local_1d8[80] = v36;
                    v37 = (uint128_t)as_u32(v35 * 0.63661975f);
                    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
                    v39 = v_ftosi_rtz32x4(v_fadd32x4(v38, (v38 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    v40 = v_sitof32x4(v39);
                    v41 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v40, v_fmuladd32x4(v40, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v36));
                    v42 = v_fmul32x4(v41, v41);
                    v43 = v_fmuladd32x4(v_fmul32x4(v42, v41), v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v41);
                    v44 = v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    *(uint64_u *)&local_1d8[64] = 0x100000001;
                    *(uint64_u *)&local_1d8[72] = 0x100000001;
                    v45 = v39 & u128(0x100000001, 0x100000001);
                    v46 = v_select32x4(v_eq32x4(v45, 0), v43, v44);
                    v47 = v_select32x4(v_sub32x4(0, v45), v43, v44);
                    v48 = *(uint128_t *)a3;
                    v49 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v39, v_eq32x4(v46, v46)) & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000)), v48);
                    v50 = v_fmul32x4(v_select32x4(v_eq32x4(v39 & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000)), v48);
                    v51 = v_shuffle32x4(v49, v49, 1, 0, 7, 7);
                    v52 = v_fadd32x4(v50, v51);
                    v53 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v51, v50), v52, 0, 4, 1, 5), v_shuffle32x4(v48, v52, 2, 1, 5, 7), 2, 1, 4, 6);
                    v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                    v57 = rsqrtps(v56);
                    v58 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57);
                    local_118 = v_fmul32x4(v53, v58);
                    sub_1403d17e0(local_1d8, &local_118);
                    local_1e0 = *(uint32_u *)&local_1d8[8];
                    local_1e8 = *(uint64_u *)local_1d8;
                    v2->f0x660_32 = 1;
                    v59 = (uint128_t)as_u32(v35 * -0.63661975f);
                    v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
                    v61 = v_ftosi_rtz32x4(v_fadd32x4(v60, (v60 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_1d8[96]));
                    v62 = v_sitof32x4(v61);
                    v63 = v_fmuladd32x4(v62, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v62), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), *(uint128_u *)&local_1d8[80])));
                    v64 = v_fmul32x4(v63, v63);
                    v65 = v_fmuladd32x4(v64, v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v66 = v_fmuladd32x4(v_fmul32x4(v63, v64), v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v63);
                    v67 = v61 & *(uint128_u *)&local_1d8[64];
                    v68 = v_select32x4(v_eq32x4(v67, 0), v66, v65);
                    v69 = v_select32x4(v_sub32x4(0, v67), v66, v65);
                    *(uint128_t *)((void *)v2 + 288) = v_shuffle32x4(v53, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v56) & v_fmul32x4(v58, v56), 0, 1, 2, 4);
                    v2->f0x130_64 = local_1e8;
                    v2->f0x138_32 = local_1e0;
                    v2->f0x13c_64 = 0x3f80000000000000;
                    v2->f0x144_8 = 3;
                    v70 = *(uint128_t *)a3;
                    v71 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v61, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v69, v69 ^ u128(0x8000000080000000, 0x8000000080000000)), v70);
                    v72 = v_fmul32x4(v_select32x4(v_eq32x4(v61 & u128(0x200000002, 0x200000002), 0), v68, v68 ^ u128(0x8000000080000000, 0x8000000080000000)), v70);
                    v73 = v_shuffle32x4(v71, v71, 1, 0, 7, 7);
                    v74 = v_fadd32x4(v72, v73);
                    v75 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v73, v72), v74, 0, 4, 1, 5), v_shuffle32x4(v70, v74, 2, 1, 5, 7), 2, 1, 4, 6);
                    v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                    v79 = rsqrtps(v78);
                    v80 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79);
                    local_128 = v_fmul32x4(v80, v75);
                    sub_1403d17e0(local_1d8, &local_128);
                    v81 = *(uint32_u *)&local_1d8[8];
                    local_1e8 = *(uint64_u *)local_1d8;
                    local_1e0 = v81;
                    *(uint128_t *)((void *)v2 + 336) = v_shuffle32x4(v75, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v78) & v_fmul32x4(v80, v78), 0, 1, 2, 4);
                    v82 = *(uint128_t *)&local_1d8[112];
                    v83 = v_fmul32x4(v82, *(uint128_u *)&local_1d8[128]);
                    v2->f0x160_64 = local_1e8;
                    v2->f0x168_32 = local_1e0;
                    v2->f0x16c_64 = 0x3f80000000000000;
                    v2->f0x174_8 = 3;
                    local_138 = v82;
                    sub_1403d17e0(local_1d8, &local_138);
                    v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
                    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                    local_1e0 = *(uint32_u *)&local_1d8[8];
                    local_1e8 = *(uint64_u *)local_1d8;
                    v2->f0x660_32 = 3;
                    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                    v87 = rsqrtps(v86);
                    *(uint128_t *)((void *)v2 + 384) = v_shuffle32x4(v83, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v86) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), v86), 0, 1, 2, 4);
                    v2->f0x190_64 = local_1e8;
                    v2->f0x198_32 = local_1e0;
                    v2->f0x19c_64 = 0x3f80000000000000;
                    v2->f0x1a4_8 = 3;
                    v7 = v2->f0xf6f_8;
                    v3 = *(ptr_u *)&local_1d8[56];
                }
            }
            v88 = (void *)v2 + 288;
            if ((uint8_t)sub_145156720(v7, 8) != 0) {
                v89 = a10;
                sub_14320f4e0(v2, v88, a6, a5, a8, a7);
                if (v89 == 0) {
                    v7 = v89;
                } else {
                    v90 = a9;
                    if ((v2->f0xf70_8 & 1) != 0) {
                        sub_14320ffe0(v2, v88, v89, v90);
                        v7 = v89;
                    } else {
                        sub_14320f4e0(v2, v88, 0, 0, v89, v90);
                        v7 = v89;
                    }
                }
            }
            v91 = v2->f0xf6f_8;
            v92 = v91;
            if ((uint8_t)sub_145156720(v91, 16) == 0) {
                v93 = v2;
            } else {
                *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
                v94 = v2->f0xc10_32;
                if (v94 < 1) {
                    v93 = v2;
                } else {
                    *(ptr_u *)&local_1d8[64] = v2;
                    *(ptr_u *)&local_1d8[96] = a1;
                    *(ptr_u *)&local_1d8[80] = a4;
                    v95 = 0;
                    do {
                        v96 = (void *)v2 + v95;
                        if ((uint8_t)sub_1406433e0(v2->f0xf0_32, *(uint32_u *)(v96 + 2740)) == 0) goto continue_b30;
                        v97 = *(uint32_u *)(v96 + 2704);
                        if ((int32_t)sub_140e6dd70(v97) < 0) goto continue_b30;
                        v98 = (struct s_14320e6c0_33 *)sub_140e6dd30((uint16_t)v97);
                        if (v98->f0x70_8 != 1 || v98->f0x48_16 == 0) goto continue_b30;
                        v99 = v2->f0x10c_32;
                        if (v99 == 3) {
                            v100 = sub_1431d0330(v2, v98, local_1d8);
                        } else if (v99 == 2) {
                            v100 = sub_1431cf220(v2, v98, local_1d8);
                        } else {
                            if (v99 != 1) goto continue_b30;
                            v100 = sub_1431cecd0(v2, v98, local_1d8);
                        }
                        if ((uint32_t)v100 == 0) goto continue_b30;
                        *(uint32_u *)&local_1d8[8] = 0;
                        *(uint32_u *)&local_1d8[24] = 0;
                        *(uint32_u *)&local_1d8[28] = v97;
                        *(uint8_t *)&local_1d8[36] = v98->f0x71_8 | 0x20;
                        *(uint32_u *)&local_1d8[32] = 0x3f800000;
                        if ((uint8_t)sub_145158140(v88, local_1d8) == 0) goto continue_b30;
                        v101 = v2->f0x660_32;
                        if (v101 != 28) {
                            v2->f0x660_32 = v101 + 1;
                            v102 = *(v256_u *)local_1d8;
                            v103 = v88 + (int64_t)v101 * 48;
                            *(v256_u *)(v103 + 16) = *(v256_u *)&local_1d8[16];
                            *(v256_u *)v103 = v102;
                        }
                    continue_b30:
                        v95 = v95 + 48;
                    } while ((uint64_t)(((int64_t)v94 << 4) + ((int64_t)v94 << 5)) != v95);
                    v92 = v2->f0xf6f_8;
                    a4 = *(ptr_u *)&local_1d8[80];
                    a1 = *(ptr_u *)&local_1d8[96];
                    v93 = *(ptr_u *)&local_1d8[64];
                    v3 = *(ptr_u *)&local_1d8[56];
                }
            }
            v104 = sub_145156720(v92, 4);
            v105 = v2->f0x660_32;
            if ((uint8_t)v104 == 0) {
                v106 = v105;
            } else {
                v107 = v105 + 8;
                *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
                v108 = v2->f0xa80_32;
                *(uint32_u *)&local_1d8[112] = v107 < 28 ? v107 : 28;
                *(uint8_t *)&local_1d8[128] = (uint8_t)sub_1452654f0(v2->f0xf58_32);
                if (v108 < 1) {
                    v106 = v105;
                } else {
                    *(ptr_u *)&local_1d8[80] = a4;
                    *(ptr_u *)&local_1d8[96] = a1;
                    *(uint64_u *)&local_1d8[152] = (uint32_t)v105;
                    *(ptr_u *)&local_1d8[64] = v93;
                    v109 = 0;
                    do {
                        v110 = (uint64_t)v93 + 1920 + v109 * 48;
                        if ((uint8_t)sub_1406433e0(v2->f0xf0_32, *(uint32_u *)(v110 + 36)) == 0) goto continue_b73;
                        v111 = sub_144ee71a0((uint16_t)*(uint32_u *)v110);
                        if ((int32_t)v111 < 0) goto continue_b73;
                        v112 = (struct s_14320e6c0_34 *)sub_144ee7160((uint16_t)v111);
                        if (v112->f0x114_32 == 4) goto continue_b73;
                        v113 = v2->f0x10c_32;
                        if (v113 == 3) {
                            if (*(uint8_t *)&local_1d8[128] != 0) {
                                v114 = sub_1431c9590(v2->f0xf58_32);
                                v115 = sub_140e6ddb0((uint32_t)v114);
                                v116 = v112->f0xc10_32;
                                if (v116 != 0) {
                                    v117 = 0;
                                    do {
                                        if ((uint32_t)v115 != *(uint32_u *)((void *)v112 + v117 + 2704)) goto continue_14320f212;
                                        v118 = v112->f0x10c_32;
                                        if (v118 != 3) {
                                            v119 = v118;
                                            goto L_b55;
                                        }
                                        if ((int32_t)sub_140e6dd70((uint32_t)v114) < 0) goto continue_b73;
                                        sub_1431cda50(v2, v112, sub_140e6dd30((uint16_t)v114), local_1d8);
                                        goto L_14320f2b0;
                                    continue_14320f212:
                                        v117 = v117 + 48;
                                    } while ((uint64_t)(((int64_t)v116 << 4) + ((int64_t)v116 << 5)) != v117);
                                }
                            }
                            v120 = v112->f0x10c_32;
                            if (v120 == 3) {
                                sub_141d77f30(v2, v112, local_1d8);
                                goto L_14320f2b0;
                            }
                            v119 = v120;
                        L_b55:
                            if (v119 == 2) {
                                sub_141c2d860(v2, v112, local_1d8);
                            } else {
                                if (v119 != 1) goto continue_b73;
                                sub_1412fa230(v2, v112, local_1d8);
                            }
                        } else if (v113 == 2) {
                            v121 = v112->f0x10c_32;
                            if (v121 == 3) {
                                sub_1431cd1f0(v2, v112, local_1d8);
                            } else if (v121 == 2) {
                                sub_1431ccac0(v2, v112, local_1d8);
                            } else {
                                if (v121 != 1) goto continue_b73;
                                sub_1431cc510(v2, v112, local_1d8);
                            }
                        } else {
                            if (v113 != 1) goto continue_b73;
                            v122 = v112->f0x10c_32;
                            if (v122 == 3) {
                                sub_142004280(v2, v112, local_1d8);
                            } else if (v122 == 2) {
                                sub_1416e49e0(v2, v112, local_1d8);
                            } else {
                                if (v122 != 1) goto continue_b73;
                                sub_1403d0fe0(v2, v112, local_1d8);
                            }
                        }
                    L_14320f2b0:
                        *(uint8_t *)&local_1d8[36] = 0;
                        v123 = v112->f0x108_32;
                        if (((uint8_t)sub_144e70f40(v123) & 0x10) == 0) {
                            if (((uint8_t)sub_144e70f70(v123) & 4) == 0 || (v2->f0xf70_8 & 8) != 0) {
                                *(uint8_t *)&local_1d8[36] = 1;
                            }
                        }
                        *(uint32_u *)&local_1d8[8] = 0;
                        *(uint32_u *)&local_1d8[24] = 0;
                        *(uint32_u *)&local_1d8[28] = v123;
                        if ((uint8_t)sub_145158140(v88, local_1d8) == 0) goto continue_b73;
                        v124 = v2->f0x660_32;
                        if (v124 >= *(uint32_u *)&local_1d8[112]) {
                            qsort(v88 + (int64_t)v105 * 48, (int64_t)(int32_t)(v124 - *(uint32_u *)&local_1d8[152]), 48, sub_14320d010);
                            v125 = (uint64_t)(v2->f0x660_32 - 1) * 48;
                            if (!(*(float_u *)(v88 + v125 + 12) > *(float_u *)&local_1d8[12])) goto continue_b73;
                        } else {
                            v2->f0x660_32 = v124 + 1;
                            v125 = (uint64_t)v124 * 48;
                        }
                        v126 = *(v256_u *)local_1d8;
                        v127 = v125 + (uint64_t)v88;
                        *(v256_u *)(v127 + 16) = *(v256_u *)&local_1d8[16];
                        *(v256_u *)v127 = v126;
                    continue_b73:
                        v109 = v109 + 1;
                    } while (v109 != (uint64_t)v108);
                    v93 = *(ptr_u *)&local_1d8[64];
                    v3 = *(ptr_u *)&local_1d8[56];
                    v106 = v2->f0x660_32;
                    a4 = *(ptr_u *)&local_1d8[80];
                    a1 = *(ptr_u *)&local_1d8[96];
                }
            }
            v128 = v2->f0x80_32;
            v129 = v2->f0x110_32;
            v130 = (void *)v93 + 64;
            local_f8 = v_shuffle32x4(v128, v128, 0, 0, 0, 0);
            local_108 = *(uint128_t *)v3;
            v131 = (uint32_t)sub_145156730(&local_108, &local_f8, v130, v129, v88, v106);
            v2->f0xf68_32 = v131;
            if (a4 != NULL) {
                *(uint32_u *)a4 = v131;
            }
            v5 = *(uint128_t *)v130;
        }
        *(uint128_t *)a1 = v5;
    }
    return;
}

void sub_14320f4e0(struct s_14320f4e0_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    float v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v24,
        v25, v26, v31, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v52, v62, v63, v65, v69, v80, v81, v82, v87, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v108, v118, v119, v124;
    uint64_t v21, v22, v27, v30, v58, v59, v60, v68, v70, v74, v76, v77, v78, v84, v86, v113, v114, v115,
        v116, v123, v125, v130;
    int32_t v23, v32, v33, v51, v54, v71, v79, v88, v89, v107, v110, v126;
    void *v28, *v73, *v83, *v129;
    int64_t v29, v56, v57, v111, v112;
    bool v53, v61, v109, v117;
    struct s_14320f4e0_33 *v55;
    uint32_t v64, v66, v67, v75, v120, v121, v122;
    v256_t v72, v128;
    struct s_14320f4e0_35 *v85;
    struct s_14320f4e0_38 *v127;
    uint8_t local_f48[80];
    uint8_t local_ef8[48];
    uint128_t local_ec8;
    uint8_t local_eb8[48];
    uint128_t local_e88;
    uint128_t local_e78;
    uint128_t local_e68;
    uint128_t local_e58;
    uint128_t local_e48;
    uint128_t local_e38;
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint128_t local_df8;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint128_t local_db8;
    uint128_t local_da8;
    uint128_t local_d98;
    uint128_t local_d88;
    uint128_t local_d78;
    uint128_t local_d68;
    uint128_t local_d58;
    uint128_t local_d48;
    uint128_t local_d38;
    uint8_t local_cd8[3056];

    v1 = a1->f0x94_f32;
    v2 = a1->f0x94_32;
    v3 = *(uint128_t *)a1;
    *(uint64_u *)&local_f48[48] = a4;
    *(ptr_u *)&local_f48[72] = a2;
    *(ptr_u *)&local_f48[40] = a1;
    *(uint64_u *)&local_eb8[32] = 0x8000000080000000;
    *(uint64_u *)&local_eb8[40] = 0x8000000080000000;
    v4 = (uint128_t)as_u32(v1 * 0.63661975f);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v7 = v_ftosi_rtz32x4(v_fadd32x4(v5, v6));
    v8 = v_sitof32x4(v7);
    v9 = v_fmuladd32x4(v8, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v2, v2, 0, 0, 0, 0)));
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
    v12 = v7 & u128(0x100000001, 0x100000001);
    v13 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = v_select32x4(v_eq32x4(v12, 0), v11, v13);
    v15 = v_select32x4(v_sub32x4(0, v12), v11, v13);
    v16 = v_fmul32x4(v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v17 = v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
    v18 = v_fmul32x4(v_shuffle32x4(v17, v17, 1, 0, 7, 7), 0x3f800000);
    v19 = v_fadd32x4(v16, v18);
    v20 = v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 0, 6, 5), v_fsub32x4(v18, v16), 5, 1, -1, 3);
    if (a3 != 0) {
        *(uint64_u *)&local_eb8[24] = a3;
        *(uint64_u *)&local_f48[56] = *(uint64_u *)&local_f48[48] + 32;
        v21 = 0;
        do {
            *(uint64_u *)&local_f48[64] = v21;
            v22 = v21 * 656;
            v23 = *(uint32_u *)(*(uint64_u *)&local_f48[48] + v22 + 4);
            if (v23 < 2) goto continue_b36;
            v24 = *(uint32_u *)(*(uint64_u *)&local_f48[40] + 244);
            v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
            v26 = *(uint128_t *)(v22 + *(uint64_u *)&local_f48[48] + 16);
            v27 = (uint64_t)local_cd8;
            v28 = *(ptr_u *)&local_f48[56];
            v29 = (uint32_t)v23;
            v30 = 1;
            v31 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v32 = v23;
            v33 = v23 - 1;
            do {
                *(uint128_t *)(v27 - 16) = v26;
                v34 = *(uint128_t *)v28;
                v35 = v_fsub32x4(v34, v26);
                *(uint128_t *)v27 = v35;
                if (as_f32((uint32_t)v25) > -1.0f) {
                    v36 = v_fsub32x4(v26, v3);
                    v37 = v_fmul32x4(v36, v36);
                    v38 = (uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                    v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
                    v40 = rsqrtps(v39);
                    v41 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36);
                    v42 = v_fadd32x4(v41, v35);
                    v43 = v_fmul32x4(v20, v41);
                    v44 = v_fmul32x4(v42, v42);
                    v45 = (uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                    v46 = (uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                    v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
                    v48 = rsqrtps(v47);
                    v49 = v_fmul32x4(v_fmul32x4(v20, v42), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48));
                    v50 = (uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                    if (((v_fcmp_ole32x4(v25, v_shuffle32x4(v45, v45, 0, 0, 0, 0)) | v_fcmp_ole32x4(v25, v_shuffle32x4(v50, v50, 0, 0, 0, 0))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        *(uint8_t *)(local_f48 + v30 + 543) = 0;
                        v29 = (uint32_t)v23;
                        goto continue_b11;
                    }
                }
                local_da8 = v35;
                local_d98 = v_fsub32x4(v3, v26);
                sub_145157940(local_eb8, &local_d98, &local_da8);
                if ((v_fcmp_ole32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), *(uint128_u *)local_eb8) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    *(uint8_t *)(local_f48 + v30 + 543) = 0;
                    v29 = (uint32_t)v23;
                } else {
                    local_d38 = v3;
                    local_dc8 = v35;
                    local_db8 = v26;
                    v51 = (int32_t)v29 >= (int32_t)v30 ? (uint32_t)v30 : (uint32_t)v29;
                    sub_1451579d0(&local_ec8, &local_db8, &local_dc8, &local_d38, local_eb8);
                    v52 = local_ec8;
                    v53 = (v_fcmp_uge32x4(v52, v31) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                    if (!v53) {
                        v52 = v31;
                    }
                    v54 = v53 ? v51 : v32;
                    *(uint8_t *)(local_f48 + v30 + 543) = 1;
                    v29 = (uint32_t)v51;
                    v31 = v52;
                    v32 = v54;
                    v33 = v54 == v51 ? (uint32_t)v30 : (uint32_t)v33;
                }
            continue_b11:
                v30 = v30 + 1;
                v26 = v34;
                v27 = v27 + 48;
                v28 = v28 + 16;
            } while ((uint32_t)v23 != v30);
            v55 = *(ptr_u *)&local_f48[72];
            if (v32 > v33) goto continue_b36;
            v56 = v32;
            do {
                if (*(uint8_t *)(local_f48 + v56 + 543) == 0) {
                    v56 = v56 + 1;
                } else {
                    v57 = v56 + 1;
                    v29 = ((uint64_t)v29 & 0xffffffffffffff00) | 1;
                    v58 = (uint64_t)local_f48 + (v56 - 1) * 48;
                    v59 = v58 + 608;
                    v60 = v58 + 624;
                    *(uint64_u *)(v58 + 640) = 0;
                    v61 = v57 >= (int64_t)(uint64_t)(uint32_t)v23;
                    v62 = *(uint128_t *)(v61 ? v60 : (uint64_t)local_f48 + v56 * 48 + 624);
                    if (!v61) {
                        v63 = *(uint128_t *)v60;
                        local_d48 = v62;
                        local_d58 = v63;
                        if ((uint8_t)sub_145157970(&local_d58, &local_d48) == 0) {
                            v64 = 0;
                            *(uint32_u *)(v58 + 644) = v64;
                        } else {
                            v65 = *(uint128_t *)v60;
                            local_de8 = v62;
                            local_dd8 = v65;
                            if ((uint8_t)sub_145157fe0(&local_dd8, &local_de8) == 0) {
                                v66 = 0;
                            } else {
                                v66 = 3;
                                v29 = 0;
                            }
                            *(uint32_u *)(v58 + 644) = v66;
                        }
                    }
                    v67 = *(uint32_u *)(*(uint64_u *)&local_f48[40] + 268);
                    if (v67 == 3) {
                        v68 = sub_141157f70(*(uint64_u *)&local_f48[40], v59, local_ef8);
                    } else if (v67 == 2) {
                        v68 = sub_141157f70(*(uint64_u *)&local_f48[40], v59, local_ef8);
                    } else {
                        if (v67 != 1) {
                            v56 = v57;
                            continue;
                        }
                        v68 = sub_145157a50(*(uint64_u *)&local_f48[40], v59, local_ef8);
                    }
                    if ((uint32_t)v68 == 0) {
                        v56 = v57;
                        continue;
                    }
                    if ((uint8_t)v29 == 0) {
                        v69 = *(uint128_t *)&local_ef8[16];
                        local_e08 = v62;
                        local_df8 = v69;
                        v70 = sub_145157fe0(&local_df8, &local_e08);
                        if (!v61 && (uint8_t)v70 == 0) {
                            v56 = v57;
                            continue;
                        }
                    }
                    *(uint32_u *)&local_ef8[8] = 0;
                    *(uint32_u *)&local_ef8[24] = 0;
                    *(uint8_t *)&local_ef8[36] = 8;
                    *(uint32_u *)&local_ef8[32] = 0x3f800000;
                    if ((uint8_t)sub_145158140(v55, local_ef8) == 0) {
                        v56 = v57;
                        continue;
                    }
                    v71 = v55->f0x540_32;
                    if (v71 > 27) break;
                    v55->f0x540_32 = v71 + 1;
                    v72 = *(v256_u *)local_ef8;
                    v73 = (void *)v55 + (int64_t)v71 * 48;
                    *(v256_u *)(v73 + 16) = *(v256_u *)&local_ef8[16];
                    *(v256_u *)v73 = v72;
                    v56 = v57;
                }
            } while ((uint32_t)(v33 + 1) != (uint32_t)v56);
        continue_b36:
            v74 = *(uint64_u *)&local_f48[64];
            *(uint64_u *)&local_f48[56] = *(uint64_u *)&local_f48[56] + 656;
            v21 = v74 + 1;
        } while (v21 != *(uint64_u *)&local_eb8[24]);
    }
    v75 = a5;
    if (v75 == 0) {
        return;
    }
    v76 = a6;
    *(uint64_u *)&local_f48[56] = v75;
    *(uint64_u *)&local_f48[48] = v76 + 32;
    v77 = 0;
    do {
        *(uint64_u *)&local_f48[64] = v77;
        v78 = v77 * 656;
        v79 = *(uint32_u *)(a6 + v78 + 4);
        if (v79 < 2) goto continue_b73;
        v80 = *(uint32_u *)(*(uint64_u *)&local_f48[40] + 244);
        v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
        v82 = *(uint128_t *)(v78 + a6 + 16);
        v83 = *(ptr_u *)&local_f48[48];
        v84 = (uint64_t)local_cd8;
        v85 = (struct s_14320f4e0_35 *)(uint64_t)(uint32_t)v79;
        v86 = 1;
        v87 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v88 = v79;
        v89 = v79 - 1;
        do {
            v90 = *(uint128_t *)v83;
            v91 = v_fsub32x4(v82, v90);
            *(uint128_t *)(v84 - 16) = v90;
            *(uint128_t *)v84 = v91;
            if (as_f32((uint32_t)v81) > -1.0f) {
                v92 = v_fsub32x4(v90, v3);
                v93 = v_fmul32x4(v92, v92);
                v94 = (uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                v95 = v_shuffle32x4(v94, v94, 0, 0, 0, 0);
                v96 = rsqrtps(v95);
                v97 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96), v92);
                v98 = v_fadd32x4(v97, v91);
                v99 = v_fmul32x4(v20, v97);
                v100 = v_fmul32x4(v98, v98);
                v101 = (uint32_t)v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                v102 = (uint32_t)v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                v103 = v_shuffle32x4(v102, v102, 0, 0, 0, 0);
                v104 = rsqrtps(v103);
                v105 = v_fmul32x4(v_fmul32x4(v20, v98), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104));
                v106 = (uint32_t)v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                if (((v_fcmp_ole32x4(v81, v_shuffle32x4(v101, v101, 0, 0, 0, 0)) | v_fcmp_ole32x4(v81, v_shuffle32x4(v106, v106, 0, 0, 0, 0))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    *(uint8_t *)(local_f48 + v86 + 543) = 0;
                    v85 = (struct s_14320f4e0_35 *)(uint64_t)(uint32_t)v79;
                    goto continue_b48;
                }
            }
            local_e28 = v91;
            local_e18 = v_fsub32x4(v3, v90);
            sub_145157940(local_eb8, &local_e18, &local_e28);
            if ((v_fcmp_ole32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), *(uint128_u *)local_eb8) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                *(uint8_t *)(local_f48 + v86 + 543) = 0;
                v85 = (struct s_14320f4e0_35 *)(uint64_t)(uint32_t)v79;
            } else {
                local_d68 = v3;
                local_e48 = v91;
                local_e38 = v90;
                v107 = (int32_t)(uint64_t)v85 >= (int32_t)v86 ? (uint32_t)v86 : (uint32_t)(uint64_t)v85;
                sub_1451579d0(&local_ec8, &local_e38, &local_e48, &local_d68, local_eb8);
                v108 = local_ec8;
                v109 = (v_fcmp_uge32x4(v108, v87) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                v110 = v109 ? v107 : v88;
                if (!v109) {
                    v108 = v87;
                }
                *(uint8_t *)(local_f48 + v86 + 543) = 1;
                v85 = (struct s_14320f4e0_35 *)(uint64_t)(uint32_t)v107;
                v87 = v108;
                v88 = v110;
                v89 = v110 == v107 ? (uint32_t)v86 : (uint32_t)v89;
            }
        continue_b48:
            v86 = v86 + 1;
            v82 = v90;
            v83 = v83 + 16;
            v84 = v84 + 48;
        } while ((uint32_t)v79 != v86);
        if (v88 > v89) goto continue_b73;
        v111 = v88;
        do {
            if (*(uint8_t *)(local_f48 + v111 + 543) == 0) {
                v111 = v111 + 1;
            } else {
                v112 = v111 + 1;
                v85 = (struct s_14320f4e0_35 *)(((uint64_t)v85 & 0xffffffffffffff00) | 1);
                v113 = (uint64_t)local_f48 + (v111 - 1) * 48;
                v114 = v113 + 608;
                v115 = v113 + 624;
                v116 = v113 + 640;
                *(uint64_u *)v116 = 0;
                v117 = v112 >= (int64_t)(uint64_t)(uint32_t)v79;
                v118 = *(uint128_t *)(v117 ? v115 : (uint64_t)local_f48 + v111 * 48 + 624);
                if (!v117) {
                    v119 = *(uint128_t *)v115;
                    local_d78 = v118;
                    local_d88 = v119;
                    if ((uint8_t)sub_145157970(&local_d88, &local_d78) == 0) {
                        v120 = 0;
                        *(uint32_u *)v116 = v120;
                    } else {
                        local_e68 = *(uint128_t *)v115;
                        local_e58 = v118;
                        if ((uint8_t)sub_145157fe0(&local_e58, &local_e68) == 0) {
                            v121 = 0;
                        } else {
                            v121 = 3;
                            v85 = NULL;
                        }
                        *(uint32_u *)v116 = v121;
                    }
                }
                v122 = *(uint32_u *)(*(uint64_u *)&local_f48[40] + 268);
                if (v122 == 3) {
                    v123 = sub_141157f70(*(uint64_u *)&local_f48[40], v114, local_ef8);
                } else if (v122 == 2) {
                    v123 = sub_141157f70(*(uint64_u *)&local_f48[40], v114, local_ef8);
                } else {
                    if (v122 != 1) {
                        v111 = v112;
                        continue;
                    }
                    v123 = sub_145157a50(*(uint64_u *)&local_f48[40], v114, local_ef8);
                }
                if ((uint32_t)v123 == 0) {
                    v111 = v112;
                    continue;
                }
                if ((uint8_t)(uint64_t)v85 == 0) {
                    v124 = *(uint128_t *)&local_eb8[32] ^ *(uint128_u *)&local_ef8[16];
                    local_e88 = v118;
                    local_e78 = v124;
                    v125 = sub_145157fe0(&local_e78, &local_e88);
                    if (!v117 && (uint8_t)v125 == 0) {
                        v111 = v112;
                        continue;
                    }
                }
                v85 = *(ptr_u *)&local_f48[72];
                *(uint32_u *)&local_ef8[8] = 0;
                *(uint32_u *)&local_ef8[24] = 0;
                *(uint8_t *)&local_ef8[36] = 16;
                *(uint32_u *)&local_ef8[32] = 0x3f800000;
                if ((uint8_t)sub_145158140(v85, local_ef8) == 0) {
                    v111 = v112;
                    continue;
                }
                v126 = v85->f0x540_32;
                if (v126 > 27) break;
                v127 = *(ptr_u *)&local_f48[72];
                v127->f0x540_32 = v126 + 1;
                v128 = *(v256_u *)local_ef8;
                v129 = (void *)v127 + (int64_t)v126 * 48;
                *(v256_u *)(v129 + 16) = *(v256_u *)&local_ef8[16];
                *(v256_u *)v129 = v128;
                v111 = v112;
            }
        } while ((uint32_t)(v89 + 1) != (uint32_t)v111);
    continue_b73:
        v130 = *(uint64_u *)&local_f48[64];
        *(uint64_u *)&local_f48[48] = *(uint64_u *)&local_f48[48] + 656;
        v77 = v130 + 1;
    } while (v77 != *(uint64_u *)&local_f48[56]);
    return;
}

void sub_14320ffe0(struct s_14320ffe0_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    float v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v26,
        v27, v29, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49;
    uint64_t v21, v22, v30, v32, v52, v53, v54, v55, v56, v57;
    void *v23, *v25, *v28;
    uint32_t v24, v31, v50, v51;
    uint8_t local_188[156];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a1->f0x94_f32;
    v2 = a1->f0x94_32;
    v3 = *(uint128_t *)a1;
    *(uint64_u *)&local_188[72] = a4;
    *(ptr_u *)&local_188[80] = a2;
    *(uint64_u *)&local_188[88] = a3;
    *(uint64_u *)&local_188[64] = a4 + 32;
    v4 = (uint128_t)as_u32(v1 * 0.63661975f);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v7 = v_ftosi_rtz32x4(v_fadd32x4(v5, v6));
    v8 = v_sitof32x4(v7);
    v9 = v_fmuladd32x4(v8, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v2, v2, 0, 0, 0, 0)));
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
    v12 = v7 & u128(0x100000001, 0x100000001);
    v13 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = v_select32x4(v_eq32x4(v12, 0), v11, v13);
    v15 = v_select32x4(v_sub32x4(0, v12), v11, v13);
    v16 = v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
    v17 = v_fmul32x4(v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v18 = v_fmul32x4(v_shuffle32x4(v16, v16, 1, 0, 7, 7), 0x3f800000);
    v19 = v_fadd32x4(v17, v18);
    v20 = v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 0, 6, 5), v_fsub32x4(v18, v17), 5, 1, -1, 3);
    v21 = 0;
    do {
        v22 = v21 * 656;
        v23 = *(ptr_u *)&local_188[72];
        *(uint64_u *)&local_188[96] = v21;
        v24 = *(uint32_u *)(v23 + v22 + 4);
        *(v256_u *)&local_188[124] = v256(0, 0, 0, 0);
        *(v256_u *)&local_188[112] = v256(0, 0, 0, 0);
        if (v24 < 2) goto continue_b15;
        v25 = (void *)(v22 + *(uint64_u *)&local_188[72]);
        v26 = a1->f0xf4_32;
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = *(ptr_u *)&local_188[64];
        *(uint64_u *)&local_188[104] = (uint64_t)v24 - 2;
        v29 = *(uint128_t *)(v25 + 16);
        v30 = 0;
        v31 = v24;
        v32 = 0;
        do {
            v33 = *(uint128_t *)v28;
            v34 = v_fsub32x4(v29, v33);
            if (!(as_f32((uint32_t)v27) > -1.0f) || (v35 = v_fsub32x4(v33, v3), v36 = v_fmul32x4(v35, v35), v37 = (uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)), v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0), v39 = rsqrtps(v38), v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v35), v41 = v_fadd32x4(v40, v34), v42 = v_fmul32x4(v40, v20), v43 = v_fmul32x4(v41, v41), v44 = (uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)), v45 = (uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)), v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0), v47 = rsqrtps(v46), v48 = v_fmul32x4(v_fmul32x4(v41, v20), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47)), v49 = (uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)), ((v_fcmp_ole32x4(v27, v_shuffle32x4(v44, v44, 0, 0, 0, 0)) | v_fcmp_ole32x4(v27, v_shuffle32x4(v49, v49, 0, 0, 0, 0))) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) {
                local_e8 = v34;
                local_d8 = v_fsub32x4(v3, v33);
                sub_145157940(&local_c8, &local_d8, &local_e8);
                if ((v_fcmp_ole32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), local_c8) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v50 = v30 + 1;
                    v51 = v31 >= v50 ? v50 : v31;
                    if ((((uint32_t)v32 == 5) | (*(uint64_u *)&local_188[104] != v30)) != 0) {
                        v31 = v51;
                        goto continue_b11;
                    }
                    v52 = (uint64_t)local_188 + ((int64_t)(int32_t)v32 << 3);
                    *(uint32_u *)(v52 + 112) = v51;
                    *(uint32_u *)(v52 + 116) = v50;
                    v31 = v51;
                    v32 = (uint32_t)v32 + 1;
                    goto continue_b11;
                }
            }
            if ((((uint32_t)v32 == 5) | (v31 == v24)) != 1) {
                v53 = (uint64_t)local_188 + ((int64_t)(int32_t)v32 << 3);
                *(uint32_u *)(v53 + 112) = v31;
                *(uint32_u *)(v53 + 116) = v30;
                v32 = (uint32_t)v32 + 1;
            }
            v31 = v24;
        continue_b11:
            v30 = v30 + 1;
            v29 = v33;
            v28 = v28 + 16;
        } while ((uint64_t)v24 - 1 != v30);
        v54 = *(uint64_u *)&local_188[80];
        if ((int32_t)v32 < 1) goto continue_b15;
        v55 = 0;
        do {
            v56 = (uint64_t)local_188 + (v55 << 3);
            sub_143210430(a1, v54, v25, *(uint32_u *)(v56 + 112), v55 != 0, *(uint32_u *)(v56 + 116), (uint32_t)(v32 - 1) != v55);
            v55 = v55 + 1;
        } while ((uint32_t)v32 != v55);
    continue_b15:
        v57 = *(uint64_u *)&local_188[96];
        *(uint64_u *)&local_188[64] = *(uint64_u *)&local_188[64] + 656;
        v21 = v57 + 1;
    } while (v21 != *(uint64_u *)&local_188[88]);
    return;
}

int32_t sub_143210430(struct s_143210430_0 *a1, uint64_t a2, struct s_143210430_2 *a3, int32_t a4, uint8_t a5, uint32_t a6, uint8_t a7)
{
    uint128_t xmm7;
    uint128_t xmm6;
    int32_t v1, v4, v5, v29, v49;
    uint64_t v2, v10, v12, v15, v16, v17, v21, v23, v24, v26, v27, v30, v31, v33, v35, v36, v41;
    uint32_t v3, v11, v19, v20, v25, v28, v32, v40, v42, v43;
    bool v6, v9, v18;
    uint128_t v7, v8, v14, v38, v39, v44, v45, v46, v47, v48;
    uint8_t v13, v34;
    struct s_143210430_32 *v22;
    uint16_t v37;
    v256_t v50;
    void *v51;
    uint8_t local_6c8[64];
    uint8_t local_688[48];
    uint128_t local_658;
    uint128_t local_648;
    uint128_t local_638;
    uint128_t local_628;
    uint128_t local_618;
    uint128_t local_608;
    uint128_t local_5f8;
    uint128_t local_5e8;
    uint128_t local_5d8;
    uint128_t local_5c8;
    uint8_t local_5b8[8];
    uint128_t local_5a8;
    uint8_t local_588[624];
    uint8_t local_318[8];
    uint128_t local_308;

    v1 = a6;
    v2 = (uint32_t)a4;
    v3 = v1 - a4;
    if (v1 < a4) {
        return v2;
    }
    v4 = a3->f0x4_32;
    v5 = v1 + 1;
    v6 = a4 < 2;
    if (!v6) {
        xmm7 = v_shuffle32x4(0, *(uint128_u *)((void *)a3 + (v2 << 4) - 16), 4, 5, 6, 3);
    }
    v7 = a1->f0x54_32;
    v8 = a1->f0x50_32;
    v9 = v5 >= v4;
    if (!v9) {
        xmm6 = v_shuffle32x4(0, *(uint128_u *)((void *)a3 + ((uint64_t)(uint32_t)v5 << 4) + 16), 4, 5, 6, 3);
    }
    *(uint64_u *)local_318 = 41;
    *(uint32_u *)local_5b8 = 41;
    *(uint64_u *)&local_6c8[56] = a2;
    if (a4 > 1) {
        local_5a8 = xmm7;
        v10 = 1;
        v11 = 2;
        v12 = v3 + 2;
    } else {
        v10 = 0;
        v11 = 1;
        v12 = v3 + 1;
    }
    v13 = a7;
    v14 = v_fmul32x4(v_fmax_x86_32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v7, v7, 0, 0, 0, 0)), u128(0x40e0000040e00000, 0x40e0000040e00000));
    *(uint8_t *)&local_6c8[54] = a5;
    *(uint8_t *)&local_6c8[55] = v13;
    v15 = (uint32_t)(a4 - 1);
    v16 = (uint64_t)local_6c8 + ((uint32_t)v10 << 4) + 288;
    for (;;) {
        v17 = v10 + 1;
        *(uint128_t *)v16 = v_shuffle32x4(0, *(uint128_u *)((void *)a3 + 16 + ((uint64_t)(uint32_t)v15 << 4)), 4, 5, 6, 3);
        v18 = v10 > 39;
        if (v18) break;
        if ((int32_t)v15 < v1) {
            v10 = v17;
            v15 = (uint32_t)(v15 + 1);
            v16 = v16 + 16;
        } else {
            break;
        }
    }
    *(uint32_u *)&local_5b8[4] = v17;
    if ((v9 | v18) == 0) {
        *(uint32_u *)&local_5b8[4] = v10 + 2;
        *(uint128_t *)((void *)&local_5a8 + ((uint64_t)(uint32_t)v17 << 4)) = xmm6;
    }
    local_5c8 = v14;
    sub_14320d060(local_318, local_5b8, v11, v12, &local_5c8);
    v19 = *(uint32_u *)local_318;
    v20 = *(uint32_u *)&local_318[4];
    *(uint64_u *)local_5b8 = 41;
    v21 = v20 - 1;
    if (((v20 >= v19) | v6) == 0) {
        v22 = *(ptr_u *)&local_6c8[56];
        v23 = (uint64_t)local_6c8 + ((uint64_t)v20 << 4) + 960;
        if (v20 == 0) {
            *(uint32_u *)&local_318[4] = 1;
            *(uint128_t *)v23 = xmm7;
            v24 = 1;
            v25 = v19;
            v21 = 0;
            v26 = 2;
        } else {
            v27 = v23 - (uint64_t)&local_308 - 16;
            *(uint128_t *)v23 = *(uint128_t *)((void *)&local_308 + (v21 << 4));
            memmove(v23 - v27, &local_308, v27);
            v25 = *(uint32_u *)local_318;
            v28 = *(uint32_u *)&local_318[4] + 1;
            *(uint32_u *)&local_318[4] = v28;
            local_308 = xmm7;
            v24 = v28;
            v21 = v20;
            v26 = 2;
        }
    } else {
        v24 = v20;
        v25 = v19;
        v26 = 1;
        v22 = *(ptr_u *)&local_6c8[56];
    }
    if ((((uint32_t)v24 >= v25) | v9) == 0) {
        *(uint32_u *)&local_318[4] = v24 + 1;
        *(uint128_t *)(local_6c8 + ((uint64_t)(uint32_t)v24 << 4) + 960) = xmm6;
    }
    local_5d8 = v14;
    v2 = sub_14320d4a0(local_5b8, local_318, v26, (uint32_t)v21, &local_5d8);
    v29 = *(uint32_u *)&local_5b8[4];
    if (v29 < 2) {
        return v2;
    }
    *(uint8_t *)&local_6c8[54] = *(uint8_t *)&local_6c8[54] ^ 1;
    *(uint8_t *)&local_6c8[55] = *(uint8_t *)&local_6c8[55] ^ 1;
    v30 = 1;
    v31 = (uint64_t)local_588;
    v2 = 0;
    v32 = 2;
    do {
        v33 = v30 + 1;
        v34 = v33 < (uint64_t)v29;
        v35 = v31 - 4;
        if ((((*(uint8_t *)v35 & 1) == 0) & v34) != 0) goto continue_b45;
        v36 = ((uint64_t)(uint32_t)v2 << 4) + (uint64_t)&local_5a8;
        if ((((uint32_t)v2 != 0) | *(uint8_t *)&local_6c8[55]) == 0) {
            *(uint32_u *)(v36 + 12) = 1;
        }
        v37 = v32 - (uint32_t)v2;
        if ((v34 | *(uint8_t *)&local_6c8[54]) == 0) {
            *(uint32_u *)(v36 + ((uint64_t)(uint32_t)((uint64_t)v37 - 1) << 4) + 12) = 1;
        }
        v38 = a1->f0xdc_32;
        v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
        v40 = a1->f0x10c_32;
        if (v40 == 1) {
            local_5e8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            local_628 = v39;
            v41 = sub_1431d0af0(a1, v36, v37, &local_5e8, &local_628, local_688);
        } else if (v40 == 2) {
            local_5f8 = v39;
            local_608 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v41 = sub_1431d2a80(a1, v36, v37, &local_608, &local_5f8, local_688);
        } else {
            if (v40 != 3) {
                v2 = (uint32_t)v30;
                goto continue_b45;
            }
            local_618 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            local_638 = v39;
            v41 = sub_1431d19c0(a1, v36, v37, &local_618, &local_638, local_688);
        }
        if ((uint32_t)v41 == 0) {
            v2 = (uint32_t)v30;
        } else {
            if (v33 >= (uint64_t)v29) {
                v42 = v22->f0x540_32;
            } else {
                v43 = v22->f0x540_32;
                if ((*(uint8_t *)v35 & 1) == 0) {
                    v42 = v43;
                } else {
                    v44 = v_fsub32x4(*(uint128_t *)v31, *(uint128_u *)(v31 - 16));
                    v45 = v_fmul32x4(v44, v44);
                    v46 = (uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                    v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
                    v48 = rsqrtps(v47);
                    local_648 = *(uint128_t *)&local_688[16];
                    local_658 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v44);
                    if (((uint8_t)sub_145157fe0(&local_648, &local_658) & (v43 != 28)) == 0) {
                        v22 = *(ptr_u *)&local_6c8[56];
                        v2 = (uint32_t)v30;
                        goto continue_b45;
                    }
                    v42 = 0;
                }
            }
            if (v42 == 28) {
                v22 = *(ptr_u *)&local_6c8[56];
                v2 = (uint32_t)v30;
            } else {
                v22 = *(ptr_u *)&local_6c8[56];
                *(uint32_u *)&local_688[8] = 0;
                *(uint32_u *)&local_688[24] = 0;
                *(uint8_t *)&local_688[36] = 16;
                *(uint32_u *)&local_688[32] = 0x3f800000;
                if ((uint8_t)sub_145158140(v22, local_688) == 0) {
                    v2 = (uint32_t)v30;
                } else if ((uint8_t)sub_1431c9690(v22, local_688) == 0) {
                    v2 = (uint32_t)v30;
                } else {
                    v49 = v22->f0x540_32;
                    v22->f0x540_32 = v49 + 1;
                    v50 = *(v256_u *)local_688;
                    v51 = (void *)v22 + (int64_t)v49 * 48;
                    *(v256_u *)(v51 + 16) = *(v256_u *)&local_688[16];
                    *(v256_u *)v51 = v50;
                    v2 = (uint32_t)v30;
                }
            }
        }
    continue_b45:
        v30 = v33;
        v31 = v31 + 16;
        v32 = v32 + 1;
    } while ((uint64_t)v29 != v30);
    return v2;
}
