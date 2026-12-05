#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425974b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140005030.h"
#include "unsorted/140007980.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140040120.h"
#include "unsorted/140048c90.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400f2190.h"
#include "unsorted/1401083f0.h"
#include "unsorted/1401154a0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1402264d0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14043b510.h"
#include "unsorted/14044fdf0.h"
#include "unsorted/14044fe00.h"
#include "unsorted/140494cd0.h"
#include "unsorted/1405dcc20.h"
#include "unsorted/140643cd0.h"
#include "unsorted/1409d3ae0.h"
#include "unsorted/140a03670.h"
#include "unsorted/140a31c10.h"
#include "unsorted/1413da6c0.h"
#include "unsorted/141895e90.h"
#include "unsorted/1419f7c90.h"
#include "unsorted/141d6edc0.h"
#include "unsorted/141dd52a0.h"
#include "unsorted/141e0bac0.h"
#include "unsorted/141f8b560.h"
#include "unsorted/14221b0f0.h"
#include "unsorted/1428d4d50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc2180.h"
#include "unsorted/1452a9590.h"
#include "unsorted/1453bb5b0.h"
#include "unsorted/1455aede0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14591efb0.h"
#include "unsorted/145c0eaf0.h"
#include "unsorted/145eb5cd0.h"
#include "unsorted/145eb5d20.h"

int32_t sub_1425974b0(void)
{
    uint64_t v1, v2, v3;

    v1 = *(uint64_u *)&g_14764b2a8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(uint64_u *)&g_14764b278;
    *(uint64_u *)&g_14764b2a8 = 0;
    *(uint16_u *)&g_14764b2b0 = 0;
    *(uint16_u *)&g_14764b2b8 = 0;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = *(uint64_u *)&g_14764b290;
    *(uint64_u *)&g_14764b278 = 0;
    *(uint16_u *)&g_14764b280 = 0;
    *(uint16_u *)&g_14764b288 = 0;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_14764b290 = 0;
    *(uint16_u *)&g_14764b298 = 0;
    *(uint16_u *)&g_14764b2a0 = 0;
    return 0;
}

void sub_142597540(struct s_1425975e0_0 *a1, void *a2, struct s_1425975e0_2 *a3)
{
    uint16_t v1, v5;
    uint64_t v2, v4, v7;
    void *v3, *v6;

    v1 = *(uint16_u *)&g_14764b298;
    if (v1 == 0) {
        sub_1425975e0(a1, a2, a3); return;
    }
    v2 = *(uint16_u *)&g_14764b2b0;
    v3 = (void *)a1 + 32;
    v4 = 0;
    v5 = v1;
    do {
        if ((uint16_t)v2 == 0) {
            v2 = 0;
        } else {
            v6 = v3;
            v7 = 0;
            do {
                sub_1413da6c0(v6);
                v2 = *(uint16_u *)&g_14764b2b0;
                v7 = v7 + 1;
                v6 = v6 + 2816;
            } while (v7 < v2);
            v5 = *(uint16_u *)&g_14764b298;
        }
        v4 = v4 + 1;
        v3 = v3 + 0x8f00;
    } while (v4 < v5);
    sub_1425975e0(a1, a2, a3); return;
}

void sub_1425975e0(struct s_1425975e0_0 *a1, void *a2, struct s_1425975e0_2 *a3)
{
    struct s_1425975e0_32 *v1;
    uint32_t v2, v5, v6, v7, v11, v16, v18, v22, v27, v28, v29, v30, v32, v33, v35, v42, v43, v45, v46,
        v62, v66, v68;
    void *v3, *v8, *v9, *v10, *v15, *v17, *v19, *v20, *v21, *v36, *v38, *v47, *v49, *v50, *v60, *v64,
        *v69;
    struct s_1425975e0_33 *v4;
    uint64_t v12, v14, v26, v61, v65, v70, v71;
    uint8_t v13;
    int32_t v23, v37;
    uint16_t v24, v48;
    struct s_1425975e0_34 *v25;
    struct s_1425975e0_35 *v31;
    struct s_1425975e0_36 *v34;
    int8_t v39, v41;
    uint128_t v40, v54, v55, v56, v57, v67;
    struct s_1425975e0_37 *v44;
    v256_t v51, v52, v53, v58, v59;
    struct s_1425975e0_38 *v63;

    v1 = (struct s_1425975e0_32 *)sub_1419f7c90(sub_140048c90(sub_140643cd0(), a2, "xml", 1), (__clobbered_rdx & 0xffffffffffffff00) | 1, 0, 1);
    if (a3 == NULL) {
        sub_1401086f0(v1); return;
    }
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4_32;
    if (!((v2 >> 12) & 1)) {
        sub_1401086f0(v1); return;
    }
    v3 = (void *)v1 + 8;
    v4 = v3 + ((uint64_t)(v2 & 0x1f) << 2) + ((uint64_t)((v2 >> 5) & 0x3f) << 2);
    while (v4->f0x0_32 != 0xc8c3f39f) {
        v5 = v4->f0x4_32;
        if (v5 <= 8191) {
            sub_1401086f0(v1); return;
        }
        v4 = (void *)v4 + ((uint64_t)(v5 >> 13) << 2) + 8;
    }
    v6 = v4->f0x4_32;
    v7 = (v6 >> 5) & 0x3f;
    if (v7 == 0) {
        v8 = NULL;
    } else {
        v9 = (void *)v4 + ((uint64_t)(v6 & 0x1f) << 2) + 8;
        v10 = v9;
        for (;;) {
            v8 = v10 + 4;
            if (*(uint32_u *)v10 == 0xe6e17f14) break;
            v10 = v8;
            do {
                v11 = *(uint32_u *)v10;
                v10 = v10 + 4;
            } while ((~((0x1010100 - v11) | v11) & 0x80808080) == 0);
            if ((uint64_t)v10 == (uint64_t)v9 + ((uint64_t)v7 << 2)) {
                v8 = NULL;
                break;
            }
        }
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v8,   &v12);
    a1->f0x11e20_32 = v12;
    v13 = *(uint8_t *)&g_14764b270;
    v14 = v13 == 0 ? (uint32_t)0 : 1407;
    if (v13 != 1) {
        v15 = NULL;
    } else {
        v15 = (void *)sub_144d9c140(1, v14);
    }
    v16 = v4->f0x4_32;
    v17 = (void *)v4 + 8;
    v18 = (v16 >> 5) & 0x3f;
    if (v18 == 0) {
        v19 = NULL;
    } else {
        v20 = v17 + ((uint64_t)(v16 & 0x1f) << 2);
        v21 = v20;
        for (;;) {
            v19 = v21 + 4;
            if (*(uint32_u *)v21 == 0x2f44071a) break;
            v21 = v19;
            do {
                v22 = *(uint32_u *)v21;
                v21 = v21 + 4;
            } while ((~((0x1010100 - v22) | v22) & 0x80808080) == 0);
            if ((uint64_t)v21 == (uint64_t)v20 + ((uint64_t)v18 << 2)) {
                v19 = NULL;
                break;
            }
        }
    }
    v23 = (uint32_t)atoi(v19);
    if (v23 >= 1) {
        v24 = *(uint16_u *)&g_14764b2b0;
        v25 = NULL;
        v26 = 0;
        do {
            if (v25 != NULL) {
                v27 = v25->f0x4_32;
                if (v27 < 8192) {
                    v25 = NULL;
                    goto continue_b52;
                }
                v25 = (void *)v25 + ((uint64_t)(v27 >> 13) << 2) + 8;
            } else {
                v28 = v4->f0x4_32;
                if (!((v28 >> 12) & 1)) {
                    v25 = NULL;
                    goto continue_b52;
                }
                v25 = v17 + ((uint64_t)(v28 & 0x1f) << 2) + ((uint64_t)((v28 >> 5) & 0x3f) << 2);
            }
            while (v25->f0x0_32 != 0xbf5a5394) {
                v29 = v25->f0x4_32;
                if (v29 <= 8191) {
                    v25 = NULL;
                    goto continue_b52;
                }
                v25 = (void *)v25 + ((uint64_t)(v29 >> 13) << 2) + 8;
            }
            memset(v15, 0, v14);
            v30 = v25->f0x4_32;
            if ((v30 >> 12) & 1) {
                if (a3->f0x8_32 == 0) goto continue_b52;
                v31 = (void *)v25 + ((uint64_t)(v30 & 0x1f) << 2) + ((uint64_t)((v30 >> 5) & 0x3f) << 2) + 8;
                do {
                    v32 = a3->f0x8_32;
                    if (v32 == 0) goto continue_b49;
                    v33 = v31->f0x0_32;
                    v34 = *(ptr_u *)(a3->f0x0_64 + ((uint64_t)(v33 % v32) << 3));
                    for (; v34 != NULL; v34 = v34->f0x8_64) {
                        if (v33 != v34->f0x0_32) continue;
                        v35 = v31->f0x4_32;
                        v36 = (void *)v31 + ((uint64_t)(v35 & 0x1f) << 2) + ((uint64_t)((v35 >> 5) & 0x3f) << 2) + 12;
                        if (*(uint8_t *)v36 != 0) {
                            v37 = 0;
                            do {
                                v36 = v36 - 1;
                                for (;;) {
                                    v38 = v36 + 1;
                                    v39 = *(uint8_t *)v38;
                                    if (v39 == 0 || v39 >= 33) {
                                        break;
                                    } else {
                                        v36 = v38;
                                    }
                                }
                                if (v37 < v24) {
                                    v40 = atof(v38);
                                    sub_1455aede0((void *)a1 + 32 + v26 * 0x8f00 + (int64_t)v37 * 2816, v34->f0x4_32, insert128(v40, as_u32((float)as_f64((uint64_t)v40)), 0, 32));
                                    v37 = v37 + 1;
                                }
                                do {
                                    v36 = v36 + 1;
                                    v41 = *(uint8_t *)v36;
                                } while (v41 > 32);
                            } while (v41 != 0);
                        }
                        *(uint8_t *)(v15 + v34->f0x4_32) = 1;
                        break;
                    }
                continue_b49:
                    v42 = v31->f0x4_32;
                    v31 = (void *)v31 + ((uint64_t)(v42 >> 13) << 2) + 8;
                } while (v42 > 8191);
            }
        continue_b52:
            v26 = v26 + 1;
        } while (v26 != (uint32_t)v23);
    }
    v43 = v1->f0x4_32;
    if ((v43 >> 12) & 1) {
        v44 = v3 + ((uint64_t)(v43 & 0x1f) << 2) + ((uint64_t)((v43 >> 5) & 0x3f) << 2);
        while (v44->f0x0_32 != 0x98d96fd4) {
            v45 = v44->f0x4_32;
            if (v45 <= 8191) goto L_b76;
            v44 = (void *)v44 + ((uint64_t)(v45 >> 13) << 2) + 8;
        }
        v46 = *(uint32_u *)&g_14764b268;
        v47 = *(ptr_u *)&g_14764b260;
        if (v46 > a1->f0xa_16) {
            v48 = a1->f0x8_16;
            v49 = (void *)a1->f0x0_64;
            v50 = (void *)sub_144d9c140(4, (int64_t)(int32_t)v46 << 2);
            if (v48 != 0) {
                if (v48 != 16) {
                    if (v48 != 32) {
                        memcpy(v50, v49, (uint32_t)v48 << 2);
                        goto L_b62;
                    }
                    v51 = *(v256_u *)(v49 + 64);
                    v52 = *(v256_u *)v49;
                    v53 = *(v256_u *)(v49 + 32);
                    *(v256_u *)(v50 + 96) = *(v256_u *)(v49 + 96);
                    *(v256_u *)(v50 + 64) = v51;
                    v54 = trunc128_256(v53);
                    v55 = extract128_256(v53, 128);
                    v56 = trunc128_256(v52);
                    v57 = extract128_256(v52, 128);
                } else {
                    v58 = *(v256_u *)v49;
                    v59 = *(v256_u *)(v49 + 32);
                    v54 = trunc128_256(v59);
                    v55 = extract128_256(v59, 128);
                    v56 = trunc128_256(v58);
                    v57 = extract128_256(v58, 128);
                }
                *(v256_u *)(v50 + 32) = concat256_128(v55, v54);
                *(v256_u *)v50 = concat256_128(v57, v56);
                sub_144d9c130(v49);
                goto L_b71;
            }
        L_b62:
            if (v49 != NULL) {
                sub_144d9c130(v49);
            }
        L_b71:
            a1->f0xa_16 = v46;
            a1->f0x0_64 = (uint64_t)v50;
        }
        a1->f0x8_16 = v46;
        if ((int32_t)v46 >= 1) {
            v60 = (void *)a1->f0x0_64;
            v61 = 0;
            do {
                *(uint32_u *)(v60 + (v61 << 2)) = *(uint32_u *)(v47 + (v61 << 3) + 4);
                v61 = v61 + 1;
            } while ((uint64_t)(int32_t)v46 != v61);
        }
        v62 = v44->f0x4_32;
        if ((v62 >> 12) & 1) {
            v63 = (void *)v44 + ((uint64_t)(v62 & 0x1f) << 2) + ((uint64_t)((v62 >> 5) & 0x3f) << 2) + 8;
            for (;;) {
                v64 = (void *)v63 + 8;
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (v63->f0x4_8 & 0x1f) == 0 ? 0 : (uint64_t)v64,   &v65);
                v66 = v63->f0x4_32;
                v67 = atof((v66 >> 11) & 1 ? (uint64_t)v63 + ((uint64_t)(v66 & 0x1f) << 2) + 8 + ((uint64_t)((v66 >> 5) & 0x3f) << 2) + 4 : 0);
                if (v46 == 0) {
                    v68 = v66;
                } else {
                    v69 = v47;
                    v70 = (uint64_t)v46 << 3;
                    while (*(uint32_u *)v69 != (uint32_t)v65) {
                        if (v70 == 8) {
                            v68 = v66;
                            goto L_b87;
                        }
                        v69 = v69 + 8;
                        v70 = v70 - 8;
                    }
                    v71 = (uint64_t)v69 - (uint64_t)v47;
                    if ((~v71 & 0x7fffffff8) == 0) {
                        v68 = v66;
                    } else {
                        *(float_u *)(a1->f0x0_64 + (((v71 >> 3) & 0xffffffff) << 2)) = (float)as_f64((uint64_t)v67);
                        v68 = v63->f0x4_32;
                    }
                }
            L_b87:
                if (v68 < 8192) break;
                v63 = v64 + ((uint64_t)(v68 >> 13) << 2);
            }
        }
    }
L_b76:
    sub_1401086f0(v1);
    if (((v13 ^ 1) | (v15 == NULL)) == 0) {
        sub_144d9c130(v15); return;
    }
    return;
}

int8_t sub_142597bf0(struct s_142597bf0_0 *a1)
{
    struct s_142597bf0_32 *v1;
    int32_t v2, v7;
    struct s_142597bf0_33 *v3;
    struct s_1425975e0_2 *v4;
    uint32_t v5, v8;
    uint64_t v6;

    v1 = (struct s_142597bf0_32 *)a1->f0x20_64;
    v2 = a1->f0x30_32;
    v3 = (struct s_142597bf0_33 *)a1->f0x38_64;
    v4 = (struct s_1425975e0_2 *)a1->f0x28_64;
    v5 = v2;
    while ((int32_t)v5 < v1->f0x8_16) {
        v6 = v1->f0x0_64 + ((uint64_t)v5 << 4);
        sub_142597540(*(uint64_u *)v6, *(uint64_u *)(v6 + 8), v4);
        v7 = v5 + 10;
        v5 = v7;
    }
    v8 = v3->f0x0_32;
    v3->f0x0_32 = v8 - 1;
    if (v8 == 0x80000001) {
        SetEvent(v3->f0x8_64);
    }
    return 1;
}

uint64_t sub_142597c60(void *a1, void *a2, uint128_t a3)
{
    return sub_1453bb5b0(a1, a1, a2, a3);
}

void sub_142597c70(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v5, v27;
    uint64_t v3, v4;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42, v43, v45, v46, v48, v49, v51,
        v52, v53, v54, v56, v57, v58, v59, v60, v62, v63, v64, v65;
    v256_t v28, v29, v30, v37, v44, v47, v50, v55;
    void *v61;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    v4 = 0;
    v5 = 0xfffffffc;
    do {
        __unknown("unlifted vcvtph2ps mem=read",   a2,   v4,   &v6,   &v7);
        __unknown("unlifted vcvtph2ps mem=read",   a2,   v4,   &v8,   &v9);
        __unknown("unlifted vcvtph2ps mem=read",   a3,   v4,   &v10,   &v11);
        __unknown("unlifted vcvtph2ps mem=read",   a3,   v4,   &v12,   &v13);
        __unknown("unlifted vcvtph2ps mem=read",   a2,   v4,   &v14,   &v15);
        __unknown("unlifted vcvtph2ps mem=read",   a3,   v4,   &v16,   &v17);
        v18 = v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0);
        __unknown("unlifted vcvtph2ps mem=read",   a2,   v4,   &v19,   &v20);
        __unknown("unlifted vcvtph2ps mem=read",   a3,   v4,   &v21,   &v22);
        __unknown("unlifted vcvtph2ps mem=read",   a4,   v4,   &v23,   &v24);
        __unknown("unlifted vcvtph2ps mem=read",   a4,   v4,   &v25,   &v26);
        v27 = v5 + 4;
        v28 = v_fsub32x8(concat256_128(v12, v13), concat256_128(v6, v7));
        v29 = v_fsub32x8(concat256_128(v10, v11), concat256_128(v8, v9));
        v30 = v_fsub32x8(concat256_128(v16, v17), concat256_128(v14, v15));
        v31 = v_fmuladd32x4(trunc128_256(v28), v18, v7);
        v32 = v_fmuladd32x4(v18, trunc128_256(v29), v9);
        __unknown("unlifted vcvtph2ps mem=read",   a4,   v4,   &v33,   &v34);
        v35 = v_fmuladd32x4(v18, extract128_256(v29, 128), v8);
        v36 = v_fmuladd32x4(v18, trunc128_256(v30), v15);
        v37 = v_fsub32x8(concat256_128(v21, v22), concat256_128(v19, v20));
        v38 = v_fmuladd32x4(v18, extract128_256(v30, 128), v14);
        __unknown("unlifted vcvtph2ps mem=read",   v3,   v4,   &v39,   &v40);
        v41 = v_fmuladd32x4(v18, extract128_256(v28, 128), v6);
        v42 = v_fmuladd32x4(v18, trunc128_256(v37), v20);
        v43 = v_fmuladd32x4(v18, extract128_256(v37, 128), v19);
        v44 = v_fsub32x8(concat256_128(v39, v40), concat256_128(v23, v24));
        __unknown("unlifted vcvtph2ps mem=read",   v3,   v4,   &v45,   &v46);
        v47 = v_fsub32x8(concat256_128(v45, v46), concat256_128(v25, v26));
        __unknown("unlifted vcvtph2ps mem=read",   v3,   v4,   &v48,   &v49);
        v50 = v_fsub32x8(concat256_128(v48, v49), concat256_128(v33, v34));
        __unknown("unlifted vcvtph2ps mem=read",   a4,   v4,   &v51,   &v52);
        __unknown("unlifted vcvtph2ps mem=read",   v3,   v4,   &v53,   &v54);
        v55 = v_fsub32x8(concat256_128(v53, v54), concat256_128(v51, v52));
        v56 = v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0);
        v57 = v_fmuladd32x4(v56, v_fsub32x4(v_fmuladd32x4(v18, trunc128_256(v44), v24), v31), v31);
        v58 = v_fmuladd32x4(v56, v_fsub32x4(v_fmuladd32x4(v18, trunc128_256(v47), v26), v32), v32);
        v59 = v_fmuladd32x4(v56, v_fsub32x4(v_fmuladd32x4(v18, extract128_256(v47, 128), v25), v35), v35);
        v60 = v_fmuladd32x4(v56, v_fsub32x4(v_fmuladd32x4(v18, trunc128_256(v50), v34), v36), v36);
        v61 = a1 + (v4 << 1);
        *(uint128_t *)v61 = v_fadd32x4(v57, v57);
        v62 = v_fmuladd32x4(v56, v_fsub32x4(v_fmuladd32x4(v18, extract128_256(v50, 128), v33), v38), v38);
        v63 = v_fmuladd32x4(v56, v_fsub32x4(v_fmuladd32x4(v18, extract128_256(v44, 128), v23), v41), v41);
        v64 = v_fmuladd32x4(v56, v_fsub32x4(v_fmuladd32x4(v18, trunc128_256(v55), v52), v42), v42);
        v65 = v_fmuladd32x4(v56, v_fsub32x4(v_fmuladd32x4(v18, extract128_256(v55, 128), v51), v43), v43);
        *(uint128_t *)(v61 + 16) = v_fadd32x4(v63, v63);
        *(uint128_t *)(v61 + 32) = v_fadd32x4(v58, v58);
        *(uint128_t *)(v61 + 48) = v_fadd32x4(v59, v59);
        *(uint128_t *)(v61 + 64) = v_fadd32x4(v60, v60);
        *(uint128_t *)(v61 + 80) = v_fadd32x4(v62, v62);
        *(uint128_t *)(v61 + 96) = v_fadd32x4(v64, v64);
        *(uint128_t *)(v61 + 112) = v_fadd32x4(v65, v65);
        v4 = v4 + 64;
        v5 = v27;
    } while (v5 < 169);
    return;
}

void sub_142597f70(void)
{
    uint64_t v1, v4;
    uint16_t v2, v5;
    void *v3;
    struct s_1404952e0_0 *v6;
    struct s_14591efb0_0 *v7;
    struct s_14591efb0_0 *v8;

    v1 = *(uint64_u *)&g_14ab46948;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14ab46948 = 0;
    *(uint32_u *)&g_14ab46950 = 0;
    *(uint8_t *)&g_14ab46940 = 1;
    v2 = *(uint16_u *)&g_14ab46938;
    v3 = *(ptr_u *)&g_14ab46930;
    if (v2 != 0) {
        v4 = 0;
        v5 = v2;
        do {
            v6 = *(ptr_u *)(v3 + (v4 << 3));
            if (v6 != NULL) {
                sub_1404952e0(v6);
                sub_144d9c130(v6);
                v5 = *(uint16_u *)&g_14ab46938;
                v3 = *(ptr_u *)&g_14ab46930;
            }
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    v7 = *(ptr_u *)&g_149aae3e0;
    *(uint64_u *)&g_14ab46930 = 0;
    *(uint32_u *)&g_14ab46938 = 0;
    *(uint32_u *)&g_14ab46928 = 0;
    if (v7 != NULL) {
        sub_14591efb0(v7);
        sub_144d9c130(v7);
    }
    v8 = *(ptr_u *)&g_14764b3e8;
    *(uint64_u *)&g_149aae3e0 = 0;
    if (v8 != NULL) {
        sub_14591efb0(v8);
        sub_144d9c130(v8);
    }
    *(uint64_u *)&g_14764b3e8 = 0;
    return;
}

void sub_142598080(void)
{
    uint64_t v1, v2, v3, v4, v5, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    uint16_t v6, v9, v12;
    struct s_142598080_32 *v7, *v8;
    struct s_142598080_33 *v10, *v11;
    void *v13, *v15;
    uint64_t local_48;

    if (*(uint16_u *)&g_14ab47f4a != 0) {
        v1 = *(uint64_u *)&g_14ab47f40;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_14ab47ed2 != 0) {
        v2 = *(uint64_u *)&g_14ab47ec8;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (*(uint16_u *)&g_14ab47ec2 != 0) {
        v3 = *(uint64_u *)&g_14ab47eb8;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (*(uint16_u *)&g_14ab47daa != 0) {
        v4 = *(uint64_u *)&g_14ab47da0;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    *(uint32_u *)&g_14ab4697c = 0;
    v5 = *(uint64_u *)&g_14ab46980;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&g_14ab46978 = 0;
    *(uint64_u *)&g_14ab46980 = 0;
    v6 = *(uint16_u *)&g_14ab46972;
    if (v6 != 0) {
        v7 = *(ptr_u *)&g_14ab46968;
        v8 = v7;
        do {
            v9 = v8->f0x6a_16;
            if (v9 != 0) {
                v10 = (struct s_142598080_33 *)v8->f0x60_64;
                local_48 = (uint64_t)v7;
                v11 = v10;
                for (;;) {
                    v12 = v11->f0xa_16;
                    if (v12 != 0) {
                        v13 = (void *)v11->f0x0_64;
                        v14 = 0;
                        do {
                            v15 = v13 + v14;
                            if (*(uint16_u *)(v15 + 10) == 0) goto continue_b27;
                            v16 = *(uint64_u *)v15;
                            if (v16 != 0) {
                                sub_144d9c130(v16);
                            }
                        continue_b27:
                            v14 = v14 + 16;
                        } while ((uint32_t)v12 << 4 != v14);
                        if (v13 != NULL) {
                            sub_144d9c130(v13);
                        }
                    }
                    v11 = (void *)v11 + 16;
                    if ((uint64_t)v11 == ((uint32_t)v9 << 4) + (uint64_t)v10) break;
                }
                if (v10 != NULL) {
                    sub_144d9c130(v10);
                }
            }
            if (v8->f0x5a_16 != 0) {
                v17 = v8->f0x50_64;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
            }
            if (v8->f0x4a_16 == 0) goto continue_b19;
            v18 = v8->f0x40_64;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
        continue_b19:
            v8 = (void *)v8 + 112;
        } while ((uint64_t)v8 != (uint64_t)v6 * 112 + (uint64_t)v7);
        if (v7 != NULL) {
            sub_144d9c130(v7);
        }
    }
    if (*(uint16_u *)&g_14ab46962 != 0) {
        v19 = *(uint64_u *)&g_14ab46958;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    if (*(uint16_u *)&g_14ab46952 != 0) {
        v20 = *(uint64_u *)&g_14ab46948;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
    }
    if (*(uint16_u *)&g_14ab4693a != 0) {
        v21 = *(uint64_u *)&g_14ab46930;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
    }
    if (*(uint16_u *)&g_14ab468fa != 0) {
        v22 = *(uint64_u *)&g_14ab468f0;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
    }
    if (*(uint16_u *)&g_14ab468ea != 0) {
        v23 = *(uint64_u *)&g_14ab468e0;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
    }
    if (*(uint16_u *)&g_14ab468da != 0) {
        v24 = *(uint64_u *)&g_14ab468d0;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
    }
    if (*(uint16_u *)&g_14ab468ca != 0) {
        v25 = *(uint64_u *)&g_14ab468c0;
        if (v25 != 0) {
            sub_144d9c130(v25); return;
        }
    }
    return;
}

void sub_142598330(void)
{
    uint64_t v1, v4, v9, v10, v12;
    uint16_t v2, v5;
    void *v3, *v7, *v8, *v11;
    struct s_1404952e0_0 *v6;

    v1 = *(uint64_u *)&g_14ab46948;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14ab46948 = 0;
    *(uint32_u *)&g_14ab46950 = 0;
    *(uint8_t *)&g_14ab46940 = 1;
    v2 = *(uint16_u *)&g_14ab46938;
    v3 = *(ptr_u *)&g_14ab46930;
    if (v2 != 0) {
        v4 = 0;
        v5 = v2;
        do {
            v6 = *(ptr_u *)(v3 + (v4 << 3));
            if (v6 != NULL) {
                sub_1404952e0(v6);
                sub_144d9c130(v6);
                v5 = *(uint16_u *)&g_14ab46938;
                v3 = *(ptr_u *)&g_14ab46930;
            }
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_14ab46930 = 0;
    *(uint32_u *)&g_14ab46938 = 0;
    v7 = *(ptr_u *)&g_14ab46988;
    if (v7 != NULL) {
        v8 = v7 - 32;
        v9 = *(uint64_u *)v8;
        if (v9 != 0) {
            v10 = v9 * 0x11e40;
            do {
                v11 = v7 + v10;
                if (*(uint16_u *)((uint64_t)v11 + 0xfffffffffffee1ca) == 0) goto continue_b15;
                v12 = *(uint64_u *)((uint64_t)v11 + 0xfffffffffffee1c0);
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
            continue_b15:
                v10 = v10 + 0xfffffffffffee1c0;
            } while (v10 != 0);
        }
        sub_140108890(v8);
        *(uint64_u *)&g_14ab46988 = 0;
    }
    sub_1425974b0();
    sub_142598440();
    sub_142598450(); return;
}

void sub_142598440(void)
{
    *(uint32_u *)&g_14ab47d90 = 0;
    return;
}

void sub_142598450(void)
{
    struct s_142598450_33 *v1;
    uint32_t v2, v3, v4, v6, v8, v9, v10, v16, v18, v19, v20, v22, v24, v25, v26, v31;
    void *v5, *v7, *v21, *v23, *v34, *v47, *v49;
    uint64_t v11, v12, v13, v15, v27, v28, v29, v32, v35, v38, v39, v48, v50, v51, v52, v53, v54;
    bool v14, v30;
    struct s_142598450_38 *v17;
    uint16_t v33, v36, v40, v43, v46;
    struct s_1404952e0_0 *v37;
    struct s_142598450_42 *v41, *v42;
    struct s_142598450_43 *v44, *v45;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_149aae3e0;
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = v2;
        for (;;) {
            v4 = v3 - 1;
            v5 = (void *)v1->f0x0_64;
            v6 = v4 & 0xffffff;
            if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b7;
            v7 = v5 + v6 * v1->f0x8_32;
            VCALL(v7, 5)(v7, 0);
            v8 = ((uint64_t)v7 - v1->f0x0_64) / v1->f0x8_32;
            v9 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v8 << 2)) & 0x7f000000) | v8) + 0x1000000;
            v10 = (v9 & 0x7f000000) != 0 ? v9 : (v8 & 0xffffff) | 0x1000000;
            v11 = v1->f0x20_64;
            v1->f0x10_32 = v1->f0x10_32 - 1;
            v12 = v10 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v1->f0x28_64 + (v12 << 2)) = ((uint32_t)v11 & 0xffffff) | (v10 & 0x7f000000);
                v13 = v1->f0x20_64;
                v14 = v11 == v13;
                v1->f0x20_64 = v14 ? ((v11 & 0xffffffff00000000) + 0x100000000) | v12 : v13;
                if (v11 != v13) {
                    v11 = v14 ? v11 : v13;
                } else {
                    break;
                }
            }
            if (v1->f0x18_64 != 0) {
                sub_140189080(v1, v7);
            }
        continue_b7:
            if (v3 != 1) {
                v3 = v4;
            } else {
                break;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5200;
    v16 = *(uint32_u *)v15;
    if (v1->f0x18_64 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)v15 = 0xffffffff;
    }
    sub_14591efb0(v1);
    sub_141895e90(v1, v1->f0xc_32, 160);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = *(ptr_u *)&g_14764b3e8;
    *(uint32_u *)v15 = v16;
    local_48 = v15;
    v18 = v17->f0xc_32;
    if (v18 != 0) {
        v19 = v18;
        for (;;) {
            v20 = v19 - 1;
            v21 = (void *)v17->f0x0_64;
            v22 = v20 & 0xffffff;
            if (((v21 == NULL) | ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v22 << 2)) & v17->f0x30_32) != 0)) != 0) goto continue_b23;
            v23 = v21 + v22 * v17->f0x8_32;
            VCALL(v23, 5)(v23, 0);
            v24 = ((uint64_t)v23 - v17->f0x0_64) / v17->f0x8_32;
            v25 = ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v24 << 2)) & 0x7f000000) | v24) + 0x1000000;
            v26 = (v25 & 0x7f000000) != 0 ? v25 : (v24 & 0xffffff) | 0x1000000;
            v27 = v17->f0x20_64;
            v17->f0x10_32 = v17->f0x10_32 - 1;
            v28 = v26 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v17->f0x28_64 + (v28 << 2)) = ((uint32_t)v27 & 0xffffff) | (v26 & 0x7f000000);
                v29 = v17->f0x20_64;
                v30 = v27 == v29;
                v17->f0x20_64 = v30 ? ((v27 & 0xffffffff00000000) + 0x100000000) | v28 : v29;
                if (v27 != v29) {
                    v27 = v30 ? v27 : v29;
                } else {
                    break;
                }
            }
            if (v17->f0x18_64 != 0) {
                sub_140189080(v17, v23);
            }
        continue_b23:
            if (v19 != 1) {
                v19 = v20;
            } else {
                break;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v31 = *(uint32_u *)v15;
    if (v17->f0x18_64 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)v15 = 0xffffffff;
    }
    sub_14591efb0(v17);
    sub_141895e90(v17, v17->f0xc_32, 48);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)v15 = v31;
    *(uint32_u *)&g_14ab47eb0 = 0;
    sub_145c0ef10();
    *(uint8_t *)&g_14ab47f59 = 1;
    v32 = *(uint64_u *)&g_14ab46948;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    *(uint64_u *)&g_14ab46948 = 0;
    *(uint32_u *)&g_14ab46950 = 0;
    *(uint8_t *)&g_14ab46940 = 1;
    v33 = *(uint16_u *)&g_14ab46938;
    v34 = *(ptr_u *)&g_14ab46930;
    if (v33 != 0) {
        v35 = 0;
        v36 = v33;
        do {
            v37 = *(ptr_u *)(v34 + (v35 << 3));
            if (v37 != NULL) {
                sub_1404952e0(v37);
                sub_144d9c130(v37);
                v36 = *(uint16_u *)&g_14ab46938;
                v34 = *(ptr_u *)&g_14ab46930;
            }
            v35 = v35 + 1;
        } while (v35 < v36);
    }
    if (v34 != NULL) {
        sub_144d9c130(v34);
    }
    *(uint64_u *)&g_14ab46930 = 0;
    *(uint32_u *)&g_14ab46938 = 0;
    v38 = *(uint64_u *)&g_14ab468c0;
    if (v38 != 0) {
        sub_144d9c130(v38);
    }
    *(uint64_u *)&g_14ab468c0 = 0;
    *(uint32_u *)&g_14ab468c8 = 0;
    v39 = *(uint64_u *)&g_14ab468d0;
    if (v39 != 0) {
        sub_144d9c130(v39);
    }
    *(uint64_u *)&g_14ab468d0 = 0;
    *(uint32_u *)&g_14ab468d8 = 0;
    v40 = *(uint16_u *)&g_14ab46972;
    v41 = *(ptr_u *)&g_14ab46968;
    if (v40 != 0) {
        v42 = v41;
        do {
            v43 = v42->f0x6a_16;
            if (v43 != 0) {
                v44 = (struct s_142598450_43 *)v42->f0x60_64;
                local_48 = (uint64_t)v41;
                v45 = v44;
                for (;;) {
                    v46 = v45->f0xa_16;
                    if (v46 != 0) {
                        v47 = (void *)v45->f0x0_64;
                        v48 = 0;
                        do {
                            v49 = v47 + v48;
                            if (*(uint16_u *)(v49 + 10) == 0) goto continue_b58;
                            v50 = *(uint64_u *)v49;
                            if (v50 != 0) {
                                sub_144d9c130(v50);
                            }
                        continue_b58:
                            v48 = v48 + 16;
                        } while ((uint32_t)v46 << 4 != v48);
                        if (v47 != NULL) {
                            sub_144d9c130(v47);
                        }
                    }
                    v45 = (void *)v45 + 16;
                    if ((uint64_t)v45 == ((uint32_t)v43 << 4) + (uint64_t)v44) break;
                }
                if (v44 != NULL) {
                    sub_144d9c130(v44);
                }
            }
            if (v42->f0x5a_16 != 0) {
                v51 = v42->f0x50_64;
                if (v51 != 0) {
                    sub_144d9c130(v51);
                }
            }
            if (v42->f0x4a_16 == 0) goto continue_b50;
            v52 = v42->f0x40_64;
            if (v52 != 0) {
                sub_144d9c130(v52);
            }
        continue_b50:
            v42 = (void *)v42 + 112;
        } while ((uint64_t)v42 != (uint64_t)v40 * 112 + (uint64_t)v41);
    }
    if (v41 != NULL) {
        sub_144d9c130(v41);
    }
    *(uint64_u *)&g_14ab46968 = 0;
    *(uint32_u *)&g_14ab46970 = 0;
    v53 = *(uint64_u *)&g_14ab468e0;
    if (v53 != 0) {
        sub_144d9c130(v53);
    }
    *(uint64_u *)&g_14ab468e0 = 0;
    *(uint32_u *)&g_14ab468e8 = 0;
    v54 = *(uint64_u *)&g_14ab468f0;
    if (v54 != 0) {
        sub_144d9c130(v54);
    }
    *(uint64_u *)&g_14ab468f0 = 0;
    *(uint32_u *)&g_14ab468f8 = 0;
    return;
}

void *sub_142598a00(uint32_t a1)
{
    return (void *)((uint64_t)(a1 < 64 ? a1 : 0) * 0x11e40 + *(uint64_u *)&g_14ab46988);
}

void sub_142598a20(uint32_t a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_14ab47da0;
    v2 = (void *)sub_144d9c140(4, (uint64_t)a1 << 3);
    memcpy(v2, v1, (uint64_t)a2 << 3);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_14ab47daa = a1;
    *(ptr_u *)&g_14ab47da0 = v2;
    return;
}

void sub_142598a80(void *a1)
{
    struct s_142598a80_32 *v1;
    void *v2, *v3, *v10, *v17, *v18, *v25, *v26, *v31;
    uint64_t v4, v7, v9, v19, v21, v22, v27, v28, v29, v30, v38, v40;
    uint16_t v5, v15, v16, v23, v36, v42;
    struct s_142598a80_34 *v6, *v8;
    uint32_t v11, v13, v32, v33;
    struct s_142598a80_35 *v12;
    int32_t v14, v20, v34, v35, v37, v39, v41;
    bool v24;
    struct s_140a03670_0 *v43;

    v1 = (struct s_142598a80_32 *)sub_141d700e0(*(uint64_u *)&g_14abcd240, a1, "xml");
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x0_64;
    v3 = NULL;
    for (;;) {
        v3 = (void *)sub_14044fe00(v2, "modifier", v3);
        if (v3 == NULL) break;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(uint64_u *)(sub_14044fdf0(v3, "name") + 8),   &v4);
        v5 = *(uint16_u *)&g_14ab46950;
        if (v5 == 0) continue;
        v6 = *(ptr_u *)&g_14ab46948;
        v7 = v5;
        v8 = v6;
        do {
            v9 = v7 >> 1;
            v10 = (void *)v8 + (v9 << 4);
            v11 = *(uint32_u *)v10;
            v7 = v11 >= (uint32_t)v4 ? v9 : ~v9 + v7;
            v8 = (struct s_142598a80_34 *)(v11 < (uint32_t)v4 ? (uint64_t)v10 + 16 : (uint64_t)v8);
        } while ((int64_t)v7 > 0);
        if ((uint64_t)v8 == (uint64_t)v6 + ((uint32_t)v5 << 4) || v8->f0x0_32 != (uint32_t)v4) continue;
        v12 = (struct s_142598a80_35 *)v8->f0x8_64;
        if (v12 == NULL) continue;
        if ((int32_t)v12->f0x4_32 >= 1) {
            v13 = 0;
            do {
                sub_142598d90(v12, v13);
                v14 = v13 + 1;
                v13 = v14;
            } while ((int32_t)v13 < (int32_t)v12->f0x4_32);
            v8 = (struct s_142598a80_34 *)__clobbered_rcx;
        }
        v15 = *(uint16_u *)&g_14ab46938;
        v16 = 0xffff;
        if (v15 != 0) {
            v17 = *(ptr_u *)&g_14ab46930;
            v18 = v17;
            v19 = (uint64_t)v15 << 3;
            while (*(uint64_u *)v18 != (uint64_t)v12) {
                if (v19 == 8) goto L_b18;
                v18 = v18 + 8;
                v19 = v19 - 8;
            }
            v16 = ((uint32_t)(uint64_t)v18 - (uint32_t)(uint64_t)v17) >> 3;
        }
    L_b18:
        v20 = (uint32_t)v15 - 1;
        if (v20 > v16) {
            v21 = v16;
            do {
                v22 = *(uint64_u *)&g_14ab46930 + (v21 << 3);
                *(uint64_u *)v22 = *(uint64_u *)(v22 + 8);
                v21 = v21 + 1;
            } while (v21 < (uint32_t)v20);
        }
        *(uint16_u *)&g_14ab46938 = v20;
        sub_1404952e0(v12);
        sub_144d9c130(v12);
        v23 = *(uint16_u *)&g_14ab46950;
        v24 = *(uint8_t *)&g_14ab46940 == 0;
        if (v24) {
            if (v23 == 0) goto L_b40;
            v25 = *(ptr_u *)&g_14ab46948;
            v26 = v25;
            v27 = 0;
            while (*(uint32_u *)v26 != (uint32_t)v4) {
                v27 = v27 + 1;
                if (v23 == v27) goto L_b40;
                v26 = v26 + 16;
            }
        } else {
            if (v23 == 0) goto L_b40;
            v25 = *(ptr_u *)&g_14ab46948;
            v28 = v23;
            v29 = (uint64_t)v25;
            do {
                v30 = v28 >> 1;
                v31 = (void *)(v29 + (v30 << 4));
                v32 = *(uint32_u *)v31;
                v28 = v32 >= (uint32_t)v4 ? v30 : ~v30 + v28;
                v29 = v32 < (uint32_t)v4 ? (uint64_t)v31 + 16 : v29;
            } while ((int64_t)v28 > 0);
            if (v29 == ((uint32_t)v23 << 4) + (uint64_t)v25 || *(uint32_u *)v29 != (uint32_t)v4) goto L_b40;
            v27 = (v29 - (uint64_t)v25) >> 4;
        }
        if ((int32_t)v27 >= 0) {
            if (v24) {
                v33 = (uint32_t)v23 - 1;
                *(uint16_u *)&g_14ab46950 = v33;
                *(uint128_u *)(v25 + (((uint32_t)v27 & 0xffff) << 4)) = *(uint128_u *)(v25 + ((v33 & 0xffff) << 4));
            } else {
                v34 = (uint16_t)v27;
                v35 = (uint32_t)v23 - 1;
                if (v35 <= v34) {
                    v36 = v35;
                } else {
                    v37 = (uint16_t)v27;
                    v38 = (uint64_t)(uint32_t)(v34 << 4) + 16;
                    do {
                        v39 = v37 + 1;
                        v40 = *(uint64_u *)&g_14ab46948 + v38;
                        *(uint128_u *)(v40 - 16) = *(uint128_u *)v40;
                        v41 = (uint32_t)*(uint16_u *)&g_14ab46950 - 1;
                        v37 = v39;
                        v38 = v38 + 16;
                    } while (v41 > v37);
                    v36 = v41;
                }
                *(uint16_u *)&g_14ab46950 = v36;
            }
        }
    L_b40:
        if (*(uint8_t *)&g_14ab46940 != 0) continue;
        v42 = *(uint16_u *)&g_14ab46950;
        if (v42 != 0) {
            v43 = *(ptr_u *)&g_14ab46948;
            sub_140a03670(v43, (void *)v43 + ((uint32_t)v42 << 4), v42);
        }
        *(uint8_t *)&g_14ab46940 = 1;
    }
    sub_140115780(v1);
    sub_144d9c130(v1); return;
}

void sub_142598d90(struct s_142598d90_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v3, *v4;

    if ((int32_t)a2 >= 0) {
        v1 = a1->f0x4_32;
        if (v1 > a2) {
            v2 = (void *)a1->f0x8_64;
            v3 = v2 + (uint64_t)a2 * 12;
            v4 = v3 + 12;
            memmove(v3, v4, v2 + (uint64_t)v1 * 12 - (uint64_t)v4);
            a1->f0x4_32 = a1->f0x4_32 - 1;
        }
    }
    sub_1452aaab0(a1); return;
}

void sub_142598de0(void *a1)
{
    uint128_t xmm12;
    struct s_142598de0_32 *v1;
    uint32_t v2, v3, v7, v8, v10, v13, v14, v18, v30, v31, v32, v34, v35, v39, v43, v52, v105, v110, v112,
        v113, v117, v120, v127, v128, v133, v134, v135, v140, v142, v144, v145, v146, v147, v150, v152,
        v153, v156, v161, v164, v166, v168, v174, v175, v178, v184, v185, v186, v195, v198, v202, v205,
        v206, v207, v214, v221, v224, v225, v226, v229, v230, v231, v232, v233, v235, v236, v237, v241,
        v253, v255, v261, v265, v266, v267, v268, v269, v273, v274, v275, v326, v327, v328, v329, v330,
        v331, v356, v372, v373, v410, v412, v421, v426, v427, v428, v430, v433, v436, v441, v442, v444,
        v451, v456, v469, v473, v475, v480, v483, v486, v491, v494, v514, v538, v539, v540, v542, v543,
        v544, v545, v546, v547, v548;
    void *v4, *v5, *v6, *v12, *v15, *v16, *v17, *v19, *v23, *v25, *v29, *v36, *v37, *v38, *v42, *v47,
        *v50, *v53, *v55, *v56, *v60, *v61, *v65, *v66, *v67, *v68, *v75, *v76, *v80, *v81, *v85, *v86,
        *v87, *v88, *v96, *v99, *v101, *v102, *v104, *v107, *v109, *v111, *v114, *v115, *v116, *v121,
        *v123, *v126, *v130, *v131, *v132, *v137, *v138, *v139, *v148, *v157, *v158, *v159, *v162, *v163,
        *v165, *v171, *v173, *v183, *v187, *v201, *v203, *v208, *v215, *v238, *v239, *v240, *v245, *v246,
        *v258, *v259, *v260, *v276, *v278, *v282, *v285, *v301, *v303, *v306, *v308, *v311, *v312, *v313,
        *v314, *v315, *v316, *v321, *v333, *v334, *v345, *v346, *v358, *v362, *v363, *v364, *v370, *v376,
        *v378, *v379, *v383, *v387, *v388, *v389, *v393, *v401, *v402, *v403, *v407, *v408, *v409, *v411,
        *v413, *v417, *v424, *v432, *v440, *v447, *v448, *v452, *v457, *v458, *v460, *v471, *v479, *v481,
        *v485, *v487, *v498, *v499, *v501, *v502, *v508, *v511, *v515, *v516, *v517, *v520, *v521, *v522,
        *v536;
    uint64_t v9, v20, v21, v24, v26, v27, v28, v40, v45, v46, v48, v51, v54, v58, v59, v64, v70, v71,
        v78, v79, v84, v90, v91, v100, v108, v118, v122, v124, v125, v129, v151, v172, v179, v180, v182,
        v188, v190, v193, v197, v204, v216, v217, v242, v247, v248, v249, v250, v254, v257, v262, v264,
        v270, v271, v272, v277, v279, v284, v286, v287, v304, v305, v307, v309, v317, v318, v320, v323,
        v324, v359, v360, v361, v365, v367, v369, v377, v384, v385, v386, v391, v395, v397, v398, v399,
        v404, v405, v414, v415, v419, v423, v437, v439, v449, v450, v453, v455, v459, v461, v463, v464,
        v466, v470, v476, v478, v482, v484, v488, v490, v495, v496, v497, v500, v503, v509, v512, v526,
        v527, v529, v530, v532, v533, v535, v541;
    uint128_t v11, v57, v62, v69, v73, v77, v82, v89, v93, v141, v155, v160, v167, v192, v194, v209, v210,
        v211, v212, v218, v219, v251, v252, v289, v294, v295, v296, v297, v338, v339, v340, v341, v350,
        v351, v352, v353, v462, v504, v507, v510, v513, v523, v524;
    uint16_t v22, v44, v49, v98, v103, v106, v119, v169, v170, v176, v196, v200, v243, v256, v280, v290,
        v300, v302, v319, v322, v332, v344, v357, v368, v371, v380, v382, v392, v394, v400, v406, v422,
        v434, v446, v454, v467, v477, v492, v493, v525, v528, v531, v534;
    struct s_140495340_0 *v33;
    struct s_142598de0_35 *v41;
    v256_t v63, v72, v74, v83, v92, v94, v291, v292, v293, v298, v299, v310, v335, v336, v337, v342, v343,
        v347, v348, v349, v354, v355;
    struct s_142598de0_36 *v95;
    uint8_t v97;
    float v136, v154;
    struct s_142598de0_39 *v143;
    struct s_142598de0_40 *v149;
    struct s_142598de0_43 *v177, *v181;
    struct s_142598de0_44 *v189, *v191;
    struct s_142598de0_69 *v199;
    struct s_142598de0_42 *v213;
    int32_t v220, v375, v381, v416, v429, v431, v489;
    bool v222;
    struct s_1452aa990_0 *v223;
    struct s_142598de0_41 *v227, *v228;
    struct s_142598de0_45 *v234, *v244;
    struct s_142598de0_46 *v263;
    struct s_142598de0_47 *v281, *v283, *v288;
    struct s_142598de0_50 *v325;
    struct s_142598de0_51 *v366;
    int64_t v374, v396;
    struct s_142598de0_52 *v390;
    struct s_142598de0_56 *v418, *v420;
    struct s_142598de0_48 *v425;
    struct s_142598de0_61 *v435, *v438;
    struct s_142598de0_62 *v443;
    struct s_142598de0_63 *v445;
    struct s_142598de0_65 *v465;
    struct s_142598de0_66 *v468, *v472, *v474, *v537;
    struct s_142598de0_58 *v505, *v506;
    struct s_142598de0_59 *v518;
    struct s_1452aa990_0 *v519;
    uint64_t local_1e8;
    uint8_t local_1d9;
    uint64_t local_1d8;
    uint8_t local_1c9;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint8_t local_1b8[8];
    uint8_t local_1b0[8];
    uint8_t local_1a8[40];
    uint8_t local_180[136];
    uint8_t local_f8[12];
    uint8_t local_e8[12];
    uint8_t local_d8[16];

    v1 = (struct s_142598de0_32 *)sub_1419f7c90(sub_140048c90(sub_140643cd0(), a1, "xml", 1), 0, 0, 1);
    if (v1 == NULL) {
        return;
    }
    *(ptr_u *)&local_1a8[24] = v1;
    v2 = v1->f0x4_32;
    v3 = (v2 >> 5) & 0x3f;
    if (v3 == 0) {
        sub_1401086f0(*(uint64_u *)&local_1a8[24]); return;
    }
    v4 = *(ptr_u *)&local_1a8[24];
    v5 = v4 + ((uint64_t)(v2 & 0x1f) << 2) + 8;
    *(ptr_u *)&local_180[120] = v4 + 8;
    v6 = v5;
    while (*(uint32_u *)v6 != 0x68c27e33) {
        v6 = v6 + 4;
        do {
            v7 = *(uint32_u *)v6;
            v6 = v6 + 4;
        } while ((~((0x1010100 - v7) | v7) & 0x80808080) == 0);
        if ((uint64_t)v6 == (uint64_t)v5 + ((uint64_t)v3 << 2)) {
            sub_1401086f0(*(uint64_u *)&local_1a8[24]); return;
        }
    }
    local_1c9 = (uint8_t)sub_1409d3e70(0x1dd3a337, 0);
    v8 = *(uint32_u *)(*(uint64_u *)&local_1a8[24] + 4);
    if (!((v8 >> 12) & 1)) {
        sub_1401086f0(*(uint64_u *)&local_1a8[24]); return;
    }
    v9 = *(uint64_u *)&local_180[120] + ((uint64_t)(v8 & 0x1f) << 2) + ((uint64_t)((v8 >> 5) & 0x3f) << 2);
    for (;;) {
        if (*(uint32_u *)v9 == 0x65484f47) break;
        v10 = *(uint32_u *)(v9 + 4);
        if (v10 <= 8191) {
            sub_1401086f0(*(uint64_u *)&local_1a8[24]); return;
        }
        v9 = v9 + ((uint64_t)(v10 >> 13) << 2) + 8;
    }
    v11 = v_eq32x4(xmm12, xmm12);
    for (;;) {
    continue_b15:
        v12 = (void *)(v9 + 4);
        v13 = *(uint32_u *)v12;
        v14 = (v13 >> 5) & 0x3f;
        if (v14 == 0) {
            v15 = NULL;
        } else {
            v16 = (void *)(v9 + ((uint64_t)(v13 & 0x1f) << 2) + 8);
            v17 = v16;
            for (;;) {
                v15 = v17 + 4;
                if (*(uint32_u *)v17 == 0xe6e17f14) break;
                v17 = v15;
                do {
                    v18 = *(uint32_u *)v17;
                    v17 = v17 + 4;
                } while ((~((0x1010100 - v18) | v18) & 0x80808080) == 0);
                if ((uint64_t)v17 == (uint64_t)v16 + ((uint64_t)v14 << 2)) {
                    v15 = NULL;
                    break;
                }
            }
        }
        v19 = (void *)(v9 + 8);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v15,   &v20);
        if ((uint32_t)v20 != 0x867a9224) {
            v21 = (uint32_t)v20;
            if (local_1c9 != 0 || ((uint32_t)v20 != 0x7e2466b4 && (uint32_t)v20 != 0x785452b5)) {
                v22 = *(uint16_u *)&g_14ab46950;
                if (*(uint8_t *)&g_14ab46940 == 0) {
                    if (v22 == 0) goto L_b50;
                    v23 = *(ptr_u *)&g_14ab46948;
                    v24 = 0;
                    while (*(uint32_u *)(v23 + v24) != (uint32_t)v20) {
                        v24 = v24 + 16;
                        if ((uint32_t)v22 << 4 == v24) goto L_b50;
                    }
                } else {
                    if (v22 == 0) goto L_b50;
                    v25 = *(ptr_u *)&g_14ab46948;
                    v26 = v22;
                    v27 = (uint64_t)v25;
                    do {
                        v28 = v26 >> 1;
                        v29 = (void *)(v27 + (v28 << 4));
                        v30 = *(uint32_u *)v29;
                        v26 = v30 >= (uint32_t)v20 ? v28 : ~v28 + v26;
                        v27 = v30 < (uint32_t)v20 ? (uint64_t)v29 + 16 : v27;
                    } while ((int64_t)v26 > 0);
                    if (v27 == (uint64_t)v25 + ((uint32_t)v22 << 4) || *(uint32_u *)v27 != (uint32_t)v20) goto L_b50;
                }
                v31 = *(uint32_u *)v12;
                if (v31 < 8192) {
                    sub_1401086f0(*(uint64_u *)&local_1a8[24]); return;
                }
                v9 = (uint64_t)v19 + ((uint64_t)(v31 >> 13) << 2);
                for (;;) {
                    if (*(uint32_u *)v9 == 0x65484f47) goto continue_b15;
                    v32 = *(uint32_u *)(v9 + 4);
                    if (v32 <= 8191) {
                        sub_1401086f0(*(uint64_u *)&local_1a8[24]); return;
                    }
                    v9 = v9 + ((uint64_t)(v32 >> 13) << 2) + 8;
                }
            L_b50:
                v33 = (struct s_140495340_0 *)sub_144f97130(96);
                if (v33 != NULL) {
                    sub_140495340(v33);
                }
                v34 = *(uint32_u *)v12;
                *(ptr_u *)&local_1a8[16] = v33;
                v35 = (v34 >> 5) & 0x3f;
                if (v35 != 0) {
                    v36 = v19 + ((uint64_t)(v34 & 0x1f) << 2);
                    v37 = v36;
                    for (;;) {
                        v38 = v37 + 4;
                        if (*(uint32_u *)v37 == 0x9ea82653) break;
                        v37 = v38;
                        do {
                            v39 = *(uint32_u *)v37;
                            v37 = v37 + 4;
                        } while ((~((0x1010100 - v39) | v39) & 0x80808080) == 0);
                        if ((uint64_t)v37 == (uint64_t)v36 + ((uint64_t)v35 << 2)) goto L_b59;
                    }
                    v40 = atoi(v38);
                    *(uint32_u *)(*(uint64_u *)&local_1a8[16] + 72) = v40;
                }
            L_b59:
                v41 = *(ptr_u *)&local_1a8[16];
                v42 = *(ptr_u *)&g_14ab46930;
                v43 = v41->f0x48_32;
                v41->f0x38_32 = v20;
                v44 = *(uint16_u *)&g_14ab46938;
                *(uint32_u *)&local_180[20] = v43 & 0x80;
                local_1d8 = v9;
                if (v44 != *(uint16_u *)&g_14ab4693a) {
                    v45 = v44;
                } else {
                    v46 = (uint64_t)v44 << 3;
                    v47 = (void *)sub_144d9c140(8, v46 + 128);
                    memcpy(v47, v42, v46);
                    if (v42 != NULL) {
                        sub_144d9c130(v42);
                    }
                    *(uint16_u *)&g_14ab4693a = v44 + 16;
                    *(ptr_u *)&g_14ab46930 = v47;
                    v45 = *(uint16_u *)&g_14ab46938;
                    v42 = v47;
                    v9 = local_1d8;
                }
                v48 = *(uint64_u *)&local_1a8[16];
                *(uint16_u *)&g_14ab46938 = v45 + 1;
                *(uint64_u *)(v42 + ((uint64_t)(uint16_t)v45 << 3)) = v48;
                *(uint8_t *)&g_14ab46940 = 0;
                v49 = *(uint16_u *)&g_14ab46950;
                v50 = *(ptr_u *)&g_14ab46948;
                if (v49 != *(uint16_u *)&g_14ab46952) {
                    v51 = v49;
                } else {
                    v52 = (uint32_t)v49 + 16;
                    v53 = (void *)sub_144d9c140(8, v52 << 4);
                    v54 = (uint32_t)v49 << 4;
                    memcpy(v53, v50, v54);
                    v55 = v53 + v54;
                    v56 = v55 + 16;
                    v57 = v_shuffle64x2((uint128_t)(uint64_t)v55, (uint128_t)(uint64_t)v56, 0, 2);
                    v58 = v_truncsats32to16x4(v_eq64x2(v57, 0));
                    v59 = v_truncsats32to16x4(v11 ^ (((uint128_t)v58 << 64) | v58));
                    if (((uint8_t)v59 & 1) != 0) {
                        *(uint32_u *)v55 = 0;
                    }
                    v60 = v55 + 32;
                    v61 = v55 + 48;
                    if (((uint8_t)(v59 >> 16) & 1) != 0) {
                        *(uint32_u *)v56 = 0;
                    }
                    v62 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v60, (uint128_t)(uint64_t)v61, 0, 2), v57), *(v256_u *)&g_145f437e0));
                    v63 = concat256_128(v62, v62);
                    v64 = v_truncsats32to16x4(v11 ^ extract128_256(v_shuffle64x4(v63, v63, 0, 2, 1, 3), 128));
                    if (((uint8_t)v64 & 1) != 0) {
                        *(uint32_u *)v60 = 0;
                    }
                    if (((uint8_t)(v64 >> 16) & 1) != 0) {
                        *(uint32_u *)v61 = 0;
                    }
                    v65 = v55 + 96;
                    v66 = v55 + 112;
                    v67 = v55 + 64;
                    v68 = v55 + 80;
                    v69 = v_shuffle64x2((uint128_t)(uint64_t)v67, (uint128_t)(uint64_t)v68, 0, 2);
                    v70 = v_truncsats32to16x4(v_eq64x2(v69, 0));
                    v71 = v_truncsats32to16x4(v11 ^ (((uint128_t)v70 << 64) | v70));
                    if (((uint8_t)(v71 >> 32) & 1) != 0) {
                        *(uint32_u *)v67 = 0;
                    }
                    v9 = local_1d8;
                    if (((uint8_t)(v71 >> 48) & 1) != 0) {
                        *(uint32_u *)v68 = 0;
                    }
                    v72 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v65, (uint128_t)(uint64_t)v66, 0, 2), v69), *(v256_u *)&g_145f437e0);
                    v73 = v_truncsats32to16x8(v72);
                    v74 = concat256_128(v73, v73);
                    if (((uint8_t)(v_truncsats32to16x4(v11 ^ extract128_256(v_shuffle64x4(v74, v74, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                        *(uint32_u *)v65 = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(v11 ^ extract128_256(v_shuffle16x16(v72, v72, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128)) >> 48) & 1) != 0) {
                        *(uint32_u *)v66 = 0;
                    }
                    v75 = v55 + 128;
                    v76 = v55 + 144;
                    v77 = v_shuffle64x2((uint128_t)(uint64_t)v75, (uint128_t)(uint64_t)v76, 0, 2);
                    v78 = v_truncsats32to16x4(v_eq64x2(v77, 0));
                    v79 = v_truncsats32to16x4(v11 ^ (((uint128_t)v78 << 64) | v78));
                    if (((uint8_t)v79 & 1) != 0) {
                        *(uint32_u *)v75 = 0;
                    }
                    v80 = v55 + 160;
                    v81 = v55 + 176;
                    if (((uint8_t)(v79 >> 16) & 1) != 0) {
                        *(uint32_u *)v76 = 0;
                    }
                    v82 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v80, (uint128_t)(uint64_t)v81, 0, 2), v77), *(v256_u *)&g_145f437e0));
                    v83 = concat256_128(v82, v82);
                    v84 = v_truncsats32to16x4(v11 ^ extract128_256(v_shuffle64x4(v83, v83, 0, 2, 1, 3), 128));
                    if (((uint8_t)v84 & 1) != 0) {
                        *(uint32_u *)v80 = 0;
                    }
                    if (((uint8_t)(v84 >> 16) & 1) != 0) {
                        *(uint32_u *)v81 = 0;
                    }
                    v85 = v55 + 192;
                    v86 = v55 + 224;
                    v87 = v55 + 208;
                    v88 = v55 + 240;
                    v89 = v_shuffle64x2((uint128_t)(uint64_t)v85, (uint128_t)(uint64_t)v87, 0, 2);
                    v90 = v_truncsats32to16x4(v_eq64x2(v89, 0));
                    v91 = v_truncsats32to16x4(v11 ^ (((uint128_t)v90 << 64) | v90));
                    if (((uint8_t)(v91 >> 32) & 1) != 0) {
                        *(uint32_u *)v85 = 0;
                    }
                    if (((uint8_t)(v91 >> 48) & 1) != 0) {
                        *(uint32_u *)v87 = 0;
                    }
                    v92 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v86, (uint128_t)(uint64_t)v88, 0, 2), v89), *(v256_u *)&g_145f437e0);
                    v93 = v_truncsats32to16x8(v92);
                    v94 = concat256_128(v93, v93);
                    if (((uint8_t)(v_truncsats32to16x4(v11 ^ extract128_256(v_shuffle64x4(v94, v94, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                        *(uint32_u *)v86 = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(v11 ^ extract128_256(v_shuffle16x16(v92, v92, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128)) >> 48) & 1) != 0) {
                        *(uint32_u *)v88 = 0;
                    }
                    if (v50 != NULL) {
                        sub_144d9c130(v50);
                    }
                    *(uint16_u *)&g_14ab46952 = v52;
                    *(ptr_u *)&g_14ab46948 = v53;
                    v51 = *(uint16_u *)&g_14ab46950;
                    v50 = v53;
                }
                v95 = *(ptr_u *)&local_1a8[16];
                *(uint16_u *)&g_14ab46950 = v51 + 1;
                v96 = v50 + ((uint32_t)(uint16_t)v51 << 4);
                *(uint32_u *)v96 = v20;
                *(ptr_u *)(v96 + 8) = v95;
                *(uint32_u *)&local_180[44] = (uint32_t)*(uint16_u *)&g_14ab46938 - 1;
                v97 = v95->f0x48_32;
                if ((v97 & 8) != 0) {
                    v98 = *(uint16_u *)&g_14ab468c8;
                    v99 = *(ptr_u *)&g_14ab468c0;
                    if (v98 != *(uint16_u *)&g_14ab468ca) {
                        v100 = v98;
                        v101 = (void *)&g_14ab468c8;
                    } else {
                        v102 = (void *)sub_144d9c140(4, ((uint64_t)v98 << 2) + 64);
                        if (v98 != 0) {
                            memcpy(v102, v99, (uint32_t)v98 << 2);
                        }
                        if (v99 != NULL) {
                            sub_144d9c130(v99);
                        }
                        *(uint16_u *)&g_14ab468ca = v98 + 16;
                        *(ptr_u *)&g_14ab468c0 = v102;
                        v100 = *(uint16_u *)&g_14ab468c8;
                        v101 = (void *)&g_14ab468c8;
                        v99 = v102;
                        v9 = local_1d8;
                    }
                } else {
                    if ((v97 & 0x20) == 0) goto L_b114;
                    v103 = *(uint16_u *)&g_14ab468d8;
                    v104 = *(ptr_u *)&g_14ab468d0;
                    if (v103 != *(uint16_u *)&g_14ab468da) {
                        v100 = v103;
                        v101 = (void *)&g_14ab468d8;
                        v99 = v104;
                    } else {
                        v99 = (void *)sub_144d9c140(4, ((uint64_t)v103 << 2) + 64);
                        if (v103 != 0) {
                            memcpy(v99, v104, (uint32_t)v103 << 2);
                        }
                        if (v104 != NULL) {
                            sub_144d9c130(v104);
                        }
                        *(uint16_u *)&g_14ab468da = v103 + 16;
                        *(ptr_u *)&g_14ab468d0 = v99;
                        v100 = *(uint16_u *)&g_14ab468d8;
                        v101 = (void *)&g_14ab468d8;
                        v9 = local_1d8;
                    }
                }
                v105 = *(uint32_u *)&local_180[44];
                *(uint16_u *)v101 = v100 + 1;
                *(uint32_u *)(v99 + ((uint64_t)(uint16_t)v100 << 2)) = v105;
            L_b114:
                if (*(uint32_u *)&local_180[20] != 0) {
                    v106 = *(uint16_u *)&g_14ab468e8;
                    v107 = *(ptr_u *)&g_14ab468e0;
                    if (v106 != *(uint16_u *)&g_14ab468ea) {
                        v108 = v106;
                        v109 = v107;
                    } else {
                        v109 = (void *)sub_144d9c140(4, ((uint64_t)v106 << 2) + 64);
                        if (v106 != 0) {
                            memcpy(v109, v107, (uint32_t)v106 << 2);
                        }
                        if (v107 != NULL) {
                            sub_144d9c130(v107);
                        }
                        *(uint16_u *)&g_14ab468ea = v106 + 16;
                        *(ptr_u *)&g_14ab468e0 = v109;
                        v108 = *(uint16_u *)&g_14ab468e8;
                    }
                    v110 = *(uint32_u *)&local_180[44];
                    *(uint16_u *)&g_14ab468e8 = v108 + 1;
                    v9 = local_1d8;
                    *(uint32_u *)(v109 + ((uint64_t)(uint16_t)v108 << 2)) = v110;
                }
                v111 = (void *)(v9 + 4);
                v112 = *(uint32_u *)v111;
                v113 = (v112 >> 5) & 0x3f;
                if (v113 == 0) {
                    v114 = NULL;
                } else {
                    v115 = v19 + ((uint64_t)(v112 & 0x1f) << 2);
                    v116 = v115;
                    for (;;) {
                        v114 = v116 + 4;
                        if (*(uint32_u *)v116 == 0xfc5f660a) break;
                        v116 = v114;
                        do {
                            v117 = *(uint32_u *)v116;
                            v116 = v116 + 4;
                        } while ((~((0x1010100 - v117) | v117) & 0x80808080) == 0);
                        if ((uint64_t)v116 == (uint64_t)v115 + ((uint64_t)v113 << 2)) {
                            v114 = NULL;
                            break;
                        }
                    }
                }
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v114,   &v118);
                v119 = *(uint16_u *)&g_14ab47ec0;
                if (v119 == 0) {
                    v120 = 0xffffffff;
                } else {
                    v121 = *(ptr_u *)&g_14ab47eb8;
                    v122 = (uint32_t)v119 << 2;
                    v123 = v121;
                    v124 = v122;
                    for (;;) {
                        if (*(uint32_u *)v123 == (uint32_t)v118) {
                            v125 = (uint64_t)v123 - (uint64_t)v121;
                            if ((uint32_t)(v125 >> 2) == -1) break;
                            v120 = v125 >> 2;
                            goto L_b138;
                        }
                        if (v124 == 4) break;
                        v123 = v123 + 4;
                        v124 = v124 - 4;
                    }
                    v126 = v121;
                    while (*(uint32_u *)v126 != 0x21698269) {
                        if (v122 == 4) {
                            v120 = 0xffffffff;
                            goto L_b138;
                        }
                        v126 = v126 + 4;
                        v122 = v122 - 4;
                    }
                    v120 = ((uint64_t)v126 - (uint64_t)v121) >> 2;
                }
            L_b138:
                v127 = *(uint32_u *)v111;
                v128 = (v127 >> 5) & 0x3f;
                if (v128 == 0) {
                    v129 = 0;
                } else {
                    v130 = v19 + ((uint64_t)(v127 & 0x1f) << 2);
                    v131 = v130;
                    for (;;) {
                        v132 = v131 + 4;
                        if (*(uint32_u *)v131 == 0x72daaf79) break;
                        v131 = v132;
                        do {
                            v133 = *(uint32_u *)v131;
                            v131 = v131 + 4;
                        } while ((~((0x1010100 - v133) | v133) & 0x80808080) == 0);
                        if ((uint64_t)v131 == (uint64_t)v130 + ((uint64_t)v128 << 2)) {
                            v129 = 0;
                            goto L_b145;
                        }
                    }
                    v129 = atoi(v132);
                }
            L_b145:
                *(uint32_u *)(*(uint64_u *)&local_1a8[16] + 80) = v120 * 1000 + (uint32_t)v129;
                v134 = *(uint32_u *)v111;
                v135 = (v134 >> 5) & 0x3f;
                if (v135 == 0) {
                    v136 = 1.0f;
                } else {
                    v137 = v19 + ((uint64_t)(v134 & 0x1f) << 2);
                    v138 = v137;
                    for (;;) {
                        v139 = v138 + 4;
                        if (*(uint32_u *)v138 == 0x2db8d1aa) break;
                        v138 = v139;
                        do {
                            v140 = *(uint32_u *)v138;
                            v138 = v138 + 4;
                        } while ((~((0x1010100 - v140) | v140) & 0x80808080) == 0);
                        if ((uint64_t)v138 == (uint64_t)v137 + ((uint64_t)v135 << 2)) {
                            v136 = 1.0f;
                            goto L_b152;
                        }
                    }
                    v141 = atof(v139);
                    v136 = (float)as_f64((uint64_t)v141);
                }
            L_b152:
                *(float_u *)(*(uint64_u *)&local_1a8[16] + 88) = v136;
                v142 = *(uint32_u *)v111;
                if ((v142 >> 12) & 1) {
                    v143 = v19 + ((uint64_t)(v142 & 0x1f) << 2) + ((uint64_t)((v142 >> 5) & 0x3f) << 2);
                    v144 = v143->f0x0_32;
                    if (v144 != 0x3c78574d) {
                        v145 = v144;
                        v146 = 0;
                    } else {
                        v147 = v143->f0x4_32;
                        v148 = (void *)v143 + 8;
                        if ((v147 >> 12) & 1) {
                            v149 = v148 + ((uint64_t)(v147 & 0x1f) << 2) + ((uint64_t)((v147 >> 5) & 0x3f) << 2);
                            do {
                                v150 = v149->f0x4_32;
                                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (v150 >> 11) & 1 ? (uint64_t)v149 + ((uint64_t)(v150 & 0x1f) << 2) + 8 + ((uint64_t)((v150 >> 5) & 0x3f) << 2) + 4 : 0,   &v151);
                                v152 = v149->f0x4_32;
                                v153 = (v152 >> 5) & 0x3f;
                                if (v153 == 0) {
                                    v154 = 1.0f;
                                    v155 = 0x3f800000;
                                    v156 = 0;
                                    v21 = 1541;
                                    goto continue_b179;
                                }
                                v157 = (void *)v149 + ((uint64_t)(v152 & 0x1f) << 2) + 8;
                                v21 = (uint64_t)v157 + ((uint64_t)v153 << 2);
                                v158 = v157;
                                for (;;) {
                                    v159 = v158 + 4;
                                    if (*(uint32_u *)v158 == 0x2db8d1aa) {
                                        v160 = atof(v159);
                                        v155 = insert128(v160, as_u32((float)as_f64((uint64_t)v160)), 0, 32);
                                        break;
                                    }
                                    v158 = v159;
                                    do {
                                        v161 = *(uint32_u *)v158;
                                        v158 = v158 + 4;
                                    } while ((~((0x1010100 - v161) | v161) & 0x80808080) == 0);
                                    if ((uint64_t)v158 == v21) {
                                        v155 = 0x3f800000;
                                        break;
                                    }
                                }
                                v162 = v157;
                                for (;;) {
                                    v163 = v162 + 4;
                                    if (*(uint32_u *)v162 == 0x67d26872) {
                                        v156 = (uint32_t)atoi(v163);
                                        break;
                                    }
                                    v162 = v163;
                                    do {
                                        v164 = *(uint32_u *)v162;
                                        v162 = v162 + 4;
                                    } while ((~((0x1010100 - v164) | v164) & 0x80808080) == 0);
                                    if ((uint64_t)v162 == v21) {
                                        v156 = 0;
                                        break;
                                    }
                                }
                                for (;;) {
                                    v165 = v157 + 4;
                                    if (*(uint32_u *)v157 == 0x549eecb5) break;
                                    v157 = v165;
                                    do {
                                        v166 = *(uint32_u *)v157;
                                        v157 = v157 + 4;
                                    } while ((~((0x1010100 - v166) | v166) & 0x80808080) == 0);
                                    if ((uint64_t)v157 == v21) {
                                        v154 = 1.0f;
                                        goto continue_b179;
                                    }
                                }
                                v167 = atof(v165);
                                v154 = (float)as_f64((uint64_t)v167);
                            continue_b179:
                                sub_141f8b560(*(uint64_u *)&local_1a8[16], (uint32_t)v151, v155, v156, v154);
                                v168 = v149->f0x4_32;
                                v149 = (void *)v149 + 8 + ((uint64_t)(v168 >> 13) << 2);
                            } while (v168 > 8191);
                            v169 = *(uint16_u *)&g_14ab468f8;
                            v170 = *(uint16_u *)&g_14ab46938;
                            v171 = *(ptr_u *)&g_14ab468f0;
                            if (v169 != *(uint16_u *)&g_14ab468fa) {
                                v172 = v169;
                                v173 = v171;
                            } else {
                                v173 = (void *)sub_144d9c140(4, ((uint64_t)v169 << 2) + 64);
                                if (v169 != 0) {
                                    memcpy(v173, v171, (uint32_t)v169 << 2);
                                }
                                if (v171 != NULL) {
                                    sub_144d9c130(v171);
                                }
                                *(uint16_u *)&g_14ab468fa = v169 + 16;
                                *(ptr_u *)&g_14ab468f0 = v173;
                                v172 = *(uint16_u *)&g_14ab468f8;
                            }
                            v9 = local_1d8;
                            *(uint16_u *)&g_14ab468f8 = v172 + 1;
                            *(uint32_u *)(v173 + ((uint64_t)(uint16_t)v172 << 2)) = (uint32_t)v170 - 1;
                            v174 = v143->f0x4_32;
                            v146 = 1;
                        } else {
                            v174 = v147;
                            v146 = 0;
                        }
                        if (v174 <= 8191) {
                            v175 = *(uint32_u *)(v9 + 4);
                            goto L_b153;
                        }
                        v143 = v148 + ((uint64_t)(v174 >> 13) << 2);
                        v145 = v143->f0x0_32;
                    }
                    if (v145 != 0xa88ea8c6) {
                        if (*(uint32_u *)&local_180[20] == 0) {
                            v176 = *(uint16_u *)&g_14764b2d0;
                            do {
                                if (v176 != 0) {
                                    v177 = *(ptr_u *)&g_14764b2c8;
                                    v178 = v143->f0x0_32;
                                    v179 = v176;
                                    v180 = v179;
                                    v181 = v177;
                                    do {
                                        v182 = v180 >> 1;
                                        v183 = (void *)v181 + (v182 << 3);
                                        v184 = *(uint32_u *)v183;
                                        v180 = v184 >= v178 ? v182 : ~v182 + v180;
                                        v181 = (struct s_142598de0_43 *)(v184 < v178 ? (uint64_t)v183 + 8 : (uint64_t)v181);
                                    } while ((int64_t)v180 > 0);
                                    if ((uint64_t)v181 != (uint64_t)v177 + (v179 << 3) && v181->f0x0_32 == v178) {
                                        v185 = v181->f0x4_32;
                                        if (v185 != -1) {
                                            v186 = v143->f0x4_32;
                                            v187 = (void *)v143 + ((uint64_t)(v186 & 0x1f) << 2) + 8 + ((uint64_t)((v186 >> 5) & 0x3f) << 2) + 4;
                                            if ((v186 >> 11) & 1) {
                                                v188 = strlen(v187);
                                            } else {
                                                v188 = 0;
                                            }
                                            sub_1401bd1f0(local_180, (v186 >> 11) & 1 ? (uint64_t)v187 : 0, v188);
                                            sub_1428d8290(local_180);
                                            *(uint64_u *)local_1a8 = 0;
                                            *(uint32_u *)&local_1a8[8] = 0;
                                            sub_14221ea50(local_180, local_1a8);
                                            v189 = *(ptr_u *)local_1a8;
                                            v190 = *(uint64_u *)atof;
                                            v191 = (struct s_142598de0_44 *)v189->f0x0_64;
                                            v192 = ((fn_t)v190)((int8_t)v189->f0xf_8 < 0 ? (uint64_t)v189 : (v191 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v191));
                                            v193 = v189->f0x10_64;
                                            v194 = ((fn_t)v190)((int8_t)v189->f0x1f_8 < 0 ? (uint64_t)&v189->f0x10_64 : (v193 == 0 ? (uint64_t)&g_14678d1bb : v193));
                                            sub_1452aa990(*(uint64_u *)&local_1a8[16], v185, insert128(v192, as_u32((float)as_f64((uint64_t)v192)), 0, 32), insert128(v194, as_u32((float)as_f64((uint64_t)v194)), 0, 32));
                                            v195 = v143->f0x4_32;
                                            v9 = local_1d8;
                                            v196 = *(uint16_u *)&local_1a8[10];
                                            if (v196 != 0) {
                                                v197 = 0;
                                                do {
                                                    sub_1403c9020((void *)v189 + v197);
                                                    v197 = v197 + 16;
                                                } while ((uint32_t)v196 << 4 != v197);
                                                sub_144d9c130(v189);
                                            }
                                            sub_1403c9020(local_180);
                                            v143 = (struct s_142598de0_39 *)(v195 < 8192 ? 0 : (uint64_t)v143 + 8 + ((uint64_t)(v195 >> 13) << 2));
                                            v176 = *(uint16_u *)&g_14764b2d0;
                                            continue;
                                        }
                                    }
                                }
                                v198 = v143->f0x4_32;
                                if (v198 < 8192) {
                                    v199 = *(ptr_u *)&local_1a8[24];
                                    goto L_b565;
                                }
                                v143 = (void *)v143 + ((uint64_t)(v198 >> 13) << 2) + 8;
                            } while (v143 != NULL);
                            v199 = *(ptr_u *)&local_1a8[24];
                        } else {
                            v200 = *(uint16_u *)&g_14ab47ed0;
                            v201 = *(ptr_u *)&g_14ab47ec8;
                            do {
                                for (;;) {
                                    if (v200 == 0) goto continue_b206;
                                    v202 = v143->f0x0_32;
                                    v203 = v201;
                                    v204 = (uint32_t)v200 << 3;
                                    while (*(uint32_u *)v203 != v202) {
                                        if (v204 == 8) goto continue_b206;
                                        v203 = v203 + 8;
                                        v204 = v204 - 8;
                                    }
                                    v205 = (uint32_t)(((uint64_t)v203 - (uint64_t)v201) >> 3);
                                    if (v205 != -1) break;
                                continue_b206:
                                    v206 = v143->f0x4_32;
                                    if (v206 <= 8191) {
                                        v199 = *(ptr_u *)&local_1a8[24];
                                        goto L_b565;
                                    }
                                    v143 = (void *)v143 + ((uint64_t)(v206 >> 13) << 2) + 8;
                                }
                                v207 = v143->f0x4_32;
                                v208 = (void *)v143 + 8;
                                if (!((v207 >> 12) & 1)) {
                                    v209 = 0;
                                    v210 = 0x3f800000;
                                    v211 = 0;
                                    v212 = 0x3f800000;
                                    goto continue_b222;
                                }
                                v213 = v208 + ((uint64_t)(v207 & 0x1f) << 2) + ((uint64_t)((v207 >> 5) & 0x3f) << 2);
                                v211 = 0;
                                v210 = 0x3f800000;
                                v209 = 0;
                                v212 = 0x3f800000;
                                do {
                                    v214 = v213->f0x4_32;
                                    v215 = (void *)v213 + ((uint64_t)(v214 & 0x1f) << 2) + 8 + ((uint64_t)((v214 >> 5) & 0x3f) << 2) + 4;
                                    if ((v214 >> 11) & 1) {
                                        v216 = strlen(v215);
                                    } else {
                                        v216 = 0;
                                    }
                                    sub_1401bd1f0(local_180, (v214 >> 11) & 1 ? (uint64_t)v215 : 0, v216);
                                    v217 = *(uint64_u *)local_180;
                                    v218 = atof(*(int8_t *)&local_180[15] < 0 ? (uint64_t)local_180 : (v217 == 0 ? (uint64_t)&g_14678d1bb : v217));
                                    v219 = insert128(v218, as_u32((float)as_f64((uint64_t)v218)), 0, 32);
                                    sub_1403c9020(local_180);
                                    v220 = v213->f0x0_32;
                                    if (v220 > 1663333682) {
                                        if (v220 == 1663333683) {
                                            v209 = v219;
                                        } else {
                                            if (v220 != 1738938471) break;
                                            v211 = v219;
                                        }
                                    } else if (v220 == 153867444) {
                                        v212 = v219;
                                    } else {
                                        if (v220 != 1465275063) break;
                                        v210 = v219;
                                    }
                                    v221 = v213->f0x4_32;
                                    v222 = v221 > 8191;
                                    v213 = (struct s_142598de0_42 *)(v222 ? (uint64_t)v213 + 8 + ((uint64_t)(v221 >> 13) << 2) : 0);
                                } while (v222);
                            continue_b222:
                                v223 = *(ptr_u *)&local_1a8[16];
                                sub_1452aa990(v223, v205, v209, v210);
                                sub_1452aa990(v223, v205, v211, v212);
                                v224 = v143->f0x4_32;
                                v9 = local_1d8;
                                v200 = *(uint16_u *)&g_14ab47ed0;
                                v143 = v208 + ((uint64_t)(v224 >> 13) << 2);
                                v201 = *(ptr_u *)&g_14ab47ec8;
                            } while (v224 > 8191);
                            v199 = *(ptr_u *)&local_1a8[24];
                        }
                    } else {
                        v225 = *(uint32_u *)(v9 + 4);
                        if (!((v225 >> 12) & 1)) {
                            v226 = v225;
                            goto L_b567;
                        }
                        v227 = v19 + ((uint64_t)(v225 & 0x1f) << 2) + ((uint64_t)((v225 >> 5) & 0x3f) << 2);
                        v228 = v227;
                        v229 = 0;
                        do {
                            v230 = v228->f0x4_32;
                            v231 = v229 + 1;
                            v228 = (void *)v228 + ((uint64_t)(v230 >> 13) << 2) + 8;
                            v229 = v231;
                        } while (v230 > 8191);
                        *(uint32_u *)&local_180[40] = v231 - v146;
                        while (v227->f0x0_32 != 0xa88ea8c6) {
                            v232 = v227->f0x4_32;
                            if (v232 <= 8191) {
                                v199 = *(ptr_u *)&local_1a8[24];
                                goto L_b565;
                            }
                            v227 = (void *)v227 + ((uint64_t)(v232 >> 13) << 2) + 8;
                        }
                        v233 = *(uint32_u *)&local_180[20];
                        local_1d9 = (*(uint32_u *)&local_180[40] != 1) & (v233 != 0);
                        *(uint32_u *)&local_180[132] = v233 >> 7;
                        *(uint64_u *)&local_180[88] = 0;
                        *(uint32_u *)&local_180[36] = 0;
                        *(uint64_u *)&local_180[72] = 0;
                        *(uint32_u *)&local_180[100] = 0;
                        v234 = NULL;
                        v235 = 0;
                        do {
                            *(ptr_u *)&local_180[104] = (void *)v227 + 8;
                            *(ptr_u *)&local_180[56] = v227;
                            for (;;) {
                                v236 = v227->f0x4_32;
                                local_1e8 = (uint64_t)v234;
                                *(uint32_u *)&local_1a8[36] = v235;
                                v237 = (v236 >> 5) & 0x3f;
                                if (v237 == 0) {
                                    v238 = NULL;
                                } else {
                                    v239 = (void *)(*(uint64_u *)&local_180[104] + ((uint64_t)(v236 & 0x1f) << 2));
                                    v240 = v239;
                                    for (;;) {
                                        v238 = v240 + 4;
                                        if (*(uint32_u *)v240 == 0x2454f066) break;
                                        v240 = v238;
                                        do {
                                            v241 = *(uint32_u *)v240;
                                            v240 = v240 + 4;
                                        } while ((~((0x1010100 - v241) | v241) & 0x80808080) == 0);
                                        if ((uint64_t)v240 == (uint64_t)v239 + ((uint64_t)v237 << 2)) {
                                            v238 = NULL;
                                            break;
                                        }
                                    }
                                }
                                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v238,   &v242);
                                v243 = *(uint16_u *)&g_14ab47ed0;
                                if (v243 == 0) {
                                    *(uint64_u *)&local_180[48] = *(uint32_u *)&g_14ab47edc;
                                    v244 = *(ptr_u *)&local_180[56];
                                } else {
                                    v245 = *(ptr_u *)&g_14ab47ec8;
                                    v246 = v245;
                                    v247 = (uint32_t)v243 << 3;
                                    while (*(uint32_u *)v246 != (uint32_t)v242) {
                                        if (v247 == 8) {
                                            *(uint64_u *)&local_180[48] = *(uint32_u *)&g_14ab47edc;
                                            v244 = *(ptr_u *)&local_180[56];
                                            goto L_b258;
                                        }
                                        v246 = v246 + 8;
                                        v247 = v247 - 8;
                                    }
                                    v244 = *(ptr_u *)&local_180[56];
                                    v248 = (uint64_t)v246 - (uint64_t)v245;
                                    if ((uint32_t)(v248 >> 3) != -1) {
                                        v249 = v248 >> 3;
                                        *(uint64_u *)&local_180[48] = v249;
                                    } else {
                                        v250 = *(uint32_u *)&g_14ab47edc;
                                        *(uint64_u *)&local_180[48] = v250;
                                    }
                                }
                            L_b258:
                                ((void (*)(FD_ANYARGS))sub_14043b510)(v244, 0x63247533,   &v251);
                                ((void (*)(FD_ANYARGS))sub_14043b510)(v244, 0x575652b7,   &v252);
                                v253 = v244->f0x4_32;
                                local_1c8 = 0;
                                v254 = v253 & 0x1f;
                                v255 = (v253 >> 5) & 0x3f;
                                if (v255 == 0) {
                                    v256 = v253;
                                    v257 = 0;
                                } else {
                                    v258 = (void *)(*(uint64_u *)&local_180[104] + (v254 << 2));
                                    v259 = v258;
                                    for (;;) {
                                        v260 = v259 + 4;
                                        if (*(uint32_u *)v259 == 0x46ba753a) break;
                                        v259 = v260;
                                        do {
                                            v261 = *(uint32_u *)v259;
                                            v259 = v259 + 4;
                                        } while ((~((0x1010100 - v261) | v261) & 0x80808080) == 0);
                                        if ((uint64_t)v259 == (uint64_t)v258 + ((uint64_t)v255 << 2)) {
                                            v256 = v253;
                                            v257 = v255;
                                            goto L_b288;
                                        }
                                    }
                                    local_1c8 = 0;
                                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v260,   &v262);
                                    if ((int32_t)v262 < 43194157) {
                                        v263 = *(ptr_u *)&local_180[56];
                                        if ((int32_t)v262 > -468128362) {
                                            if ((uint32_t)v262 == 0xe418ed97) {
                                                v264 = 8;
                                            } else {
                                                if ((uint32_t)v262 != 0xf6c0b95d) {
                                                    v265 = v263->f0x4_32;
                                                    v256 = v265;
                                                    v254 = v265 & 0x1f;
                                                    v257 = (v265 >> 5) & 0x3f;
                                                    goto L_b288;
                                                }
                                                v264 = 5;
                                            }
                                        } else if ((uint32_t)v262 == 0x879a6e76) {
                                            v264 = 9;
                                        } else {
                                            if ((uint32_t)v262 != 0xb823ac10) {
                                                v266 = v263->f0x4_32;
                                                v256 = v266;
                                                v254 = v266 & 0x1f;
                                                v257 = (v266 >> 5) & 0x3f;
                                                goto L_b288;
                                            }
                                            v264 = 6;
                                        }
                                    } else {
                                        v263 = *(ptr_u *)&local_180[56];
                                        if ((int32_t)v262 < 547320673) {
                                            if ((uint32_t)v262 == 0x293172d) {
                                                v264 = 7;
                                            } else {
                                                if ((uint32_t)v262 != 0x1b668e8a) {
                                                    v267 = v263->f0x4_32;
                                                    v256 = v267;
                                                    v254 = v267 & 0x1f;
                                                    v257 = (v267 >> 5) & 0x3f;
                                                    goto L_b288;
                                                }
                                                v264 = 3;
                                            }
                                        } else if ((uint32_t)v262 == 0x209f7361) {
                                            v264 = 4;
                                        } else if ((uint32_t)v262 == 0x6de13d08) {
                                            v264 = 2;
                                        } else {
                                            if ((uint32_t)v262 != 0x2e2f833f) {
                                                v268 = v263->f0x4_32;
                                                v256 = v268;
                                                v254 = v268 & 0x1f;
                                                v257 = (v268 >> 5) & 0x3f;
                                                goto L_b288;
                                            }
                                            v264 = 1;
                                        }
                                    }
                                    local_1c8 = v264;
                                    v269 = v263->f0x4_32;
                                    v256 = v269;
                                    v254 = v269 & 0x1f;
                                    v257 = (v269 >> 5) & 0x3f;
                                }
                            L_b288:
                                v270 = *(uint64_u *)&local_180[104] + (v254 << 2) + (v257 << 2);
                                v271 = (v256 >> 12) & 1 ? v270 : 0;
                                if (*(uint32_u *)&local_1a8[36] == 0) {
                                    if ((v256 >> 12) & 1) {
                                        v272 = 0;
                                        do {
                                            v273 = *(uint32_u *)(v270 + 4);
                                            v272 = (uint32_t)v272 + 1;
                                            v270 = v270 + ((uint64_t)(v273 >> 13) << 2) + 8;
                                        } while (v273 > 8191);
                                    } else {
                                        v272 = 0;
                                    }
                                    v274 = *(uint32_u *)(v271 + 4);
                                    v275 = v272 - 1;
                                    v276 = (void *)(v271 + 8);
                                    local_1c0 = v271;
                                    if (v274 < 8192) {
                                        v277 = v275;
                                    } else {
                                        v277 = *(uint32_u *)(v276 + ((uint64_t)(v274 >> 13) << 2)) == 0x45e9e064 ? (uint32_t)v272 - 2 : v275;
                                    }
                                    v278 = v276 + ((uint64_t)(v274 & 0x1f) << 2) + ((uint64_t)((v274 >> 5) & 0x3f) << 2) + 4;
                                    if ((v274 >> 11) & 1) {
                                        v279 = strlen(v278);
                                    } else {
                                        v279 = 0;
                                    }
                                    *(ptr_u *)&local_180[24] = v276;
                                    *(uint64_u *)&local_180[88] = v277;
                                    local_1d8 = v9;
                                    sub_1401bd1f0(local_180, (v274 >> 11) & 1 ? (uint64_t)v278 : 0, v279);
                                    sub_1428d8290(local_180);
                                    *(uint64_u *)local_1a8 = 0;
                                    *(uint32_u *)&local_1a8[8] = 0;
                                    sub_14221ea50(local_180, local_1a8);
                                    v280 = *(uint16_u *)&local_1a8[8];
                                    v281 = *(ptr_u *)local_1a8;
                                    *(uint64_u *)local_1b0 = v280;
                                    if (v280 == 0) {
                                        *(uint64_u *)&local_180[64] = 0;
                                        v282 = NULL;
                                    } else {
                                        *(uint64_u *)&local_180[64] = 0;
                                        v283 = v281;
                                        v284 = 0;
                                        v285 = NULL;
                                        v286 = 0;
                                        v287 = (uint32_t)v280 << 4;
                                        do {
                                            v288 = (struct s_142598de0_47 *)v283->f0x0_64;
                                            v289 = atof((int8_t)v283->f0xf_8 < 0 ? (uint64_t)v283 : (v288 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v288));
                                            v290 = *(uint16_u *)&local_180[64];
                                            if (v284 != v290) {
                                                v282 = v285;
                                                v21 = v290;
                                            } else {
                                                v282 = (void *)sub_144d9c140(4, ((uint64_t)v290 << 2) + 64);
                                                if ((uint16_t)v284 != 0) {
                                                    if ((uint16_t)v284 != 16) {
                                                        if ((uint16_t)v284 != 32) {
                                                            memcpy(v282, v285, v286);
                                                            goto L_b300;
                                                        }
                                                        v291 = *(v256_u *)(v285 + 64);
                                                        v292 = *(v256_u *)v285;
                                                        v293 = *(v256_u *)(v285 + 32);
                                                        *(v256_u *)(v282 + 96) = *(v256_u *)(v285 + 96);
                                                        *(v256_u *)(v282 + 64) = v291;
                                                        v294 = trunc128_256(v293);
                                                        v295 = extract128_256(v293, 128);
                                                        v296 = trunc128_256(v292);
                                                        v297 = extract128_256(v292, 128);
                                                    } else {
                                                        v298 = *(v256_u *)v285;
                                                        v299 = *(v256_u *)(v285 + 32);
                                                        v294 = trunc128_256(v299);
                                                        v295 = extract128_256(v299, 128);
                                                        v296 = trunc128_256(v298);
                                                        v297 = extract128_256(v298, 128);
                                                    }
                                                    *(v256_u *)(v282 + 32) = concat256_128(v295, v294);
                                                    *(v256_u *)v282 = concat256_128(v297, v296);
                                                    sub_144d9c130(v285);
                                                    v21 = (uint32_t)v290 + 16;
                                                    *(uint64_u *)&local_180[64] = v21;
                                                    v285 = v282;
                                                    goto continue_b310;
                                                }
                                            L_b300:
                                                if (v285 == NULL) {
                                                    v21 = (uint32_t)v290 + 16;
                                                    *(uint64_u *)&local_180[64] = v21;
                                                    v285 = v282;
                                                } else {
                                                    sub_144d9c130(v285);
                                                    v21 = (uint32_t)v290 + 16;
                                                    *(uint64_u *)&local_180[64] = v21;
                                                    v285 = v282;
                                                }
                                            }
                                        continue_b310:
                                            *(float_u *)(v282 + v286) = (float)as_f64((uint64_t)v289);
                                            v283 = (void *)v283 + 16;
                                            v284 = v284 + 1;
                                            v286 = v286 + 4;
                                            v287 = v287 - 16;
                                        } while (v287 != 0);
                                    }
                                    v300 = *(uint16_u *)&local_1a8[10];
                                    *(ptr_u *)local_1b8 = v282;
                                    if (v300 == 0) {
                                        v244 = (struct s_142598de0_45 *)(uint64_t)v300;
                                    } else {
                                        v244 = (struct s_142598de0_45 *)(uint64_t)((uint32_t)v300 << 4);
                                        v301 = NULL;
                                        do {
                                            sub_1403c9020((void *)v281 + (uint64_t)v301);
                                            v301 = v301 + 16;
                                        } while (v244 != v301);
                                        if (v281 != NULL) {
                                            sub_144d9c130(v281);
                                        }
                                    }
                                    sub_1403c9020(local_180);
                                    if (local_1d9 == 0) {
                                        v302 = *(uint16_u *)&g_14ab46970;
                                        v303 = *(ptr_u *)&g_14ab46968;
                                        if (v302 != *(uint16_u *)&g_14ab46972) {
                                            v304 = v302;
                                        } else {
                                            v305 = (uint64_t)v302 + 16;
                                            v306 = (void *)sub_144d9c140(8, v305 * 112);
                                            if (v302 != 0) {
                                                v307 = 0;
                                                do {
                                                    v308 = v306 + v307;
                                                    if (v308 != NULL) {
                                                        v309 = (uint64_t)v303 + 106 + v307;
                                                        v310 = *(v256_u *)(v309 - 106);
                                                        *(v256_u *)(v308 + 32) = *(v256_u *)(v309 - 74);
                                                        *(v256_u *)v308 = v310;
                                                        v311 = (void *)(v309 - 42);
                                                        *(uint64_u *)(v308 + 64) = *(uint64_u *)v311;
                                                        v312 = (void *)(v309 - 34);
                                                        *(uint32_u *)(v308 + 72) = *(uint32_u *)v312;
                                                        *(uint64_u *)v311 = 0;
                                                        *(uint32_u *)v312 = 0;
                                                        v313 = (void *)(v309 - 26);
                                                        *(uint64_u *)(v308 + 80) = *(uint64_u *)v313;
                                                        v314 = (void *)(v309 - 18);
                                                        *(uint32_u *)(v308 + 88) = *(uint32_u *)v314;
                                                        *(uint64_u *)v313 = 0;
                                                        *(uint32_u *)v314 = 0;
                                                        v315 = (void *)(v309 - 10);
                                                        *(uint64_u *)(v308 + 96) = *(uint64_u *)v315;
                                                        v316 = (void *)(v309 - 2);
                                                        *(uint32_u *)(v308 + 104) = *(uint32_u *)v316;
                                                        *(uint64_u *)v315 = 0;
                                                        *(uint32_u *)v316 = 0;
                                                    }
                                                    v307 = v307 + 112;
                                                } while ((uint64_t)v302 * 112 != v307);
                                            }
                                            v317 = 0;
                                            do {
                                                v318 = (uint64_t)v306 + (uint64_t)v302 * 112 + v317;
                                                if (v318 != 0) {
                                                    *(uint64_u *)(v318 + 64) = 0;
                                                    *(uint32_u *)(v318 + 72) = 0;
                                                    *(uint64_u *)(v318 + 80) = 0;
                                                    *(uint32_u *)(v318 + 88) = 0;
                                                    *(uint64_u *)(v318 + 96) = 0;
                                                    *(uint32_u *)(v318 + 104) = 0;
                                                }
                                                v317 = v317 + 112;
                                            } while (v317 != 1792);
                                            v319 = *(uint16_u *)&g_14ab46972;
                                            if (v319 != 0) {
                                                v320 = 0;
                                                do {
                                                    v321 = v303 + v320;
                                                    v322 = *(uint16_u *)(v321 + 106);
                                                    if (v322 != 0) {
                                                        sub_145eb5d20(*(uint64_u *)(v321 + 96), v322);
                                                    }
                                                    if (*(uint16_u *)(v321 + 90) != 0) {
                                                        v323 = *(uint64_u *)(v321 + 80);
                                                        if (v323 != 0) {
                                                            sub_144d9c130(v323);
                                                        }
                                                    }
                                                    if (*(uint16_u *)(v321 + 74) == 0) goto continue_b338;
                                                    v324 = *(uint64_u *)(v321 + 64);
                                                    if (v324 != 0) {
                                                        sub_144d9c130(v324);
                                                    }
                                                continue_b338:
                                                    v320 = v320 + 112;
                                                } while ((uint64_t)v319 * 112 != v320);
                                            }
                                            if (v303 != NULL) {
                                                sub_144d9c130(v303);
                                            }
                                            *(uint16_u *)&g_14ab46972 = v305;
                                            *(ptr_u *)&g_14ab46968 = v306;
                                            v304 = *(uint16_u *)&g_14ab46970;
                                            v303 = v306;
                                        }
                                        v325 = *(ptr_u *)&local_1a8[16];
                                        v326 = *(uint32_u *)&local_180[40];
                                        v327 = *(uint64_u *)&local_180[88];
                                        v328 = *(uint64_u *)local_1b0;
                                        v329 = *(uint32_u *)&local_180[44];
                                        *(uint16_u *)&g_14ab46970 = v304 + 1;
                                        v330 = *(uint64_u *)&local_180[48];
                                        v234 = v303 + (uint64_t)(uint16_t)v304 * 112;
                                        *(uint32_u *)v234 = v329;
                                        *(uint32_u *)((void *)v234 + 16) = v330;
                                        v234->f0x4_32 = v326;
                                        *(uint32_u *)((void *)v234 + 12) = v327;
                                        v234->f0x8_32 = v328;
                                        v325->f0x54_32 = v302;
                                        local_1e8 = (uint64_t)v234;
                                        if (v234->f0x4a_16 >= (uint16_t)v328) {
                                            v331 = v328;
                                        } else {
                                            v332 = v234->f0x48_16;
                                            v333 = (void *)v234->f0x40_64;
                                            v334 = (void *)sub_144d9c140(4, v328 << 2);
                                            if (v332 != 0) {
                                                if (v332 != 16) {
                                                    if (v332 != 32) {
                                                        memcpy(v334, v333, (uint32_t)v332 << 2);
                                                        goto L_b351;
                                                    }
                                                    v335 = *(v256_u *)(v333 + 64);
                                                    v336 = *(v256_u *)v333;
                                                    v337 = *(v256_u *)(v333 + 32);
                                                    *(v256_u *)(v334 + 96) = *(v256_u *)(v333 + 96);
                                                    *(v256_u *)(v334 + 64) = v335;
                                                    v338 = trunc128_256(v337);
                                                    v339 = extract128_256(v337, 128);
                                                    v340 = trunc128_256(v336);
                                                    v341 = extract128_256(v336, 128);
                                                } else {
                                                    v342 = *(v256_u *)v333;
                                                    v343 = *(v256_u *)(v333 + 32);
                                                    v338 = trunc128_256(v343);
                                                    v339 = extract128_256(v343, 128);
                                                    v340 = trunc128_256(v342);
                                                    v341 = extract128_256(v342, 128);
                                                }
                                                *(v256_u *)(v334 + 32) = concat256_128(v339, v338);
                                                *(v256_u *)v334 = concat256_128(v341, v340);
                                                sub_144d9c130(v333);
                                                goto L_b365;
                                            }
                                        L_b351:
                                            if (v333 != NULL) {
                                                sub_144d9c130(v333);
                                            }
                                        L_b365:
                                            v234 = (struct s_142598de0_45 *)local_1e8;
                                            v234->f0x4a_16 = v328;
                                            v234->f0x40_64 = (uint64_t)v334;
                                            v331 = v234->f0x8_32;
                                        }
                                        v234->f0x48_16 = v328;
                                        if (v331 > v234->f0x5a_16) {
                                            v344 = v234->f0x58_16;
                                            v345 = (void *)v234->f0x50_64;
                                            v346 = (void *)sub_144d9c140(4, (int64_t)(int32_t)v331 << 2);
                                            if (v344 != 0) {
                                                if (v344 != 16) {
                                                    if (v344 != 32) {
                                                        memcpy(v346, v345, (uint32_t)v344 << 2);
                                                        goto L_b368;
                                                    }
                                                    v347 = *(v256_u *)(v345 + 64);
                                                    v348 = *(v256_u *)v345;
                                                    v349 = *(v256_u *)(v345 + 32);
                                                    *(v256_u *)(v346 + 96) = *(v256_u *)(v345 + 96);
                                                    *(v256_u *)(v346 + 64) = v347;
                                                    v350 = trunc128_256(v349);
                                                    v351 = extract128_256(v349, 128);
                                                    v352 = trunc128_256(v348);
                                                    v353 = extract128_256(v348, 128);
                                                } else {
                                                    v354 = *(v256_u *)v345;
                                                    v355 = *(v256_u *)(v345 + 32);
                                                    v350 = trunc128_256(v355);
                                                    v351 = extract128_256(v355, 128);
                                                    v352 = trunc128_256(v354);
                                                    v353 = extract128_256(v354, 128);
                                                }
                                                *(v256_u *)(v346 + 32) = concat256_128(v351, v350);
                                                *(v256_u *)v346 = concat256_128(v353, v352);
                                                sub_144d9c130(v345);
                                                goto L_b376;
                                            }
                                        L_b368:
                                            if (v345 != NULL) {
                                                sub_144d9c130(v345);
                                            }
                                        L_b376:
                                            v234 = (struct s_142598de0_45 *)local_1e8;
                                            v234->f0x5a_16 = v331;
                                            v234->f0x50_64 = (uint64_t)v346;
                                        }
                                        v234->f0x58_16 = v331;
                                        v356 = v234->f0x4_32;
                                        if (v356 <= v234->f0x6a_16) {
                                            v244 = (struct s_142598de0_45 *)(uint64_t)v356;
                                        } else {
                                            v357 = v234->f0x68_16;
                                            v358 = (void *)v234->f0x60_64;
                                            v359 = (int64_t)(int32_t)v356 << 4;
                                            v360 = sub_144d9c140(8, v359);
                                            if (v357 != 0) {
                                                v361 = 0;
                                                for (;;) {
                                                    v362 = (void *)(v360 + v361);
                                                    if (v362 != NULL) {
                                                        v363 = v358 + v361;
                                                        *(uint64_u *)v362 = *(uint64_u *)v363;
                                                        v364 = v363 + 8;
                                                        *(uint32_u *)(v362 + 8) = *(uint32_u *)v364;
                                                        *(uint64_u *)v363 = 0;
                                                        *(uint32_u *)v364 = 0;
                                                    }
                                                    v361 = v361 + 16;
                                                    if ((uint32_t)v357 << 4 == v361) break;
                                                }
                                            }
                                            v234 = (struct s_142598de0_45 *)local_1e8;
                                            if (v356 != v357) {
                                                v365 = (uint32_t)v357 << 4;
                                                v366 = (struct s_142598de0_51 *)(v360 + v365);
                                                v367 = v359 - v365;
                                                do {
                                                    if (v366 != NULL) {
                                                        v366->f0x0_64 = 0;
                                                        v366->f0x8_32 = 0;
                                                    }
                                                    v366 = (void *)v366 + 16;
                                                    v367 = v367 - 16;
                                                } while (v367 != 0);
                                            }
                                            v368 = v234->f0x6a_16;
                                            if (v368 != 0) {
                                                v369 = 0;
                                                for (;;) {
                                                    v370 = v358 + v369;
                                                    v371 = *(uint16_u *)(v370 + 10);
                                                    if (v371 != 0) {
                                                        sub_145eb5cd0(*(uint64_u *)v370, v371);
                                                    }
                                                    v369 = v369 + 16;
                                                    if ((uint32_t)v368 << 4 == v369) {
                                                        v234 = (struct s_142598de0_45 *)local_1e8;
                                                        break;
                                                    }
                                                }
                                            }
                                            if (v358 != NULL) {
                                                sub_144d9c130(v358);
                                                v234 = (struct s_142598de0_45 *)local_1e8;
                                            }
                                            v234->f0x6a_16 = v356;
                                            v234->f0x60_64 = v360;
                                            v244 = (struct s_142598de0_45 *)(uint64_t)v234->f0x4_32;
                                        }
                                        v234->f0x68_16 = v356;
                                        if ((int32_t)(uint64_t)v244 >= 1) {
                                            v372 = *(uint32_u *)&local_180[88] << ((uint8_t)*(uint32_u *)&local_180[132] & 0x1f);
                                            *(uint64_u *)local_1b0 = ((int64_t)(int32_t)v372 << 2) + ((int64_t)(int32_t)v372 << 3);
                                            v373 = v234->f0x8_32;
                                            v374 = 0;
                                            v375 = v373;
                                            do {
                                                v376 = (void *)v234->f0x60_64;
                                                *(uint64_u *)&local_180[112] = v374;
                                                v377 = v374 << 4;
                                                v378 = v376 + v377;
                                                v379 = v378 + 10;
                                                if (v373 <= *(uint16_u *)v379) {
                                                    v380 = v373;
                                                    v381 = v373;
                                                } else {
                                                    v382 = *(uint16_u *)(v378 + 8);
                                                    v383 = *(ptr_u *)v378;
                                                    v384 = (int64_t)(int32_t)v373 << 4;
                                                    v385 = sub_144d9c140(8, v384);
                                                    if (v382 != 0) {
                                                        v386 = 0;
                                                        for (;;) {
                                                            v387 = (void *)(v385 + v386);
                                                            if (v387 != NULL) {
                                                                v388 = v383 + v386;
                                                                *(uint64_u *)v387 = *(uint64_u *)v388;
                                                                v389 = v388 + 8;
                                                                *(uint32_u *)(v387 + 8) = *(uint32_u *)v389;
                                                                *(uint64_u *)v388 = 0;
                                                                *(uint32_u *)v389 = 0;
                                                            }
                                                            v386 = v386 + 16;
                                                            if ((uint32_t)v382 << 4 == v386) break;
                                                        }
                                                    }
                                                    v234 = (struct s_142598de0_45 *)local_1e8;
                                                    if (v373 == v382) {
                                                        v21 = v382;
                                                    } else {
                                                        v21 = (uint32_t)v382 << 4;
                                                        v390 = (struct s_142598de0_52 *)(v385 + v21);
                                                        v391 = v384 - v21;
                                                        do {
                                                            if (v390 != NULL) {
                                                                v390->f0x0_64 = 0;
                                                                v390->f0x8_32 = 0;
                                                            }
                                                            v390 = (void *)v390 + 16;
                                                            v391 = v391 - 16;
                                                        } while (v391 != 0);
                                                    }
                                                    v392 = *(uint16_u *)v379;
                                                    if (v392 != 0) {
                                                        v21 = 0;
                                                        for (;;) {
                                                            v393 = v383 + v21;
                                                            v394 = *(uint16_u *)(v393 + 10);
                                                            *(uint64_u *)&local_180[80] = v385;
                                                            if (v394 != 0) {
                                                                v395 = *(uint64_u *)v393;
                                                                if (v395 != 0) {
                                                                    sub_144d9c130(v395);
                                                                }
                                                            }
                                                            v385 = *(uint64_u *)&local_180[80];
                                                            v21 = v21 + 16;
                                                            if ((uint32_t)v392 << 4 == v21) {
                                                                v234 = (struct s_142598de0_45 *)local_1e8;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    if (v383 != NULL) {
                                                        sub_144d9c130(v383);
                                                        v234 = (struct s_142598de0_45 *)local_1e8;
                                                    }
                                                    *(uint16_u *)v379 = v373;
                                                    *(uint64_u *)v378 = v385;
                                                    v381 = v234->f0x8_32;
                                                    v380 = v373;
                                                    v374 = *(uint64_u *)&local_180[112];
                                                    v375 = v381;
                                                }
                                                *(uint16_u *)(v378 + 8) = v380;
                                                if (v381 < 1) {
                                                    v373 = v381;
                                                    goto continue_b421;
                                                }
                                                if (v374 == 0) {
                                                    v396 = 0;
                                                    v397 = 10;
                                                    do {
                                                        v398 = v396 << 2;
                                                        *(uint32_u *)(v234->f0x40_64 + v398) = *(uint32_u *)(*(uint64_u *)local_1b8 + v398);
                                                        *(uint32_u *)(v234->f0x50_64 + v398) = 0x3f800000;
                                                        v399 = *(uint64_u *)v234->f0x60_64 + v397;
                                                        if (v372 <= *(uint16_u *)v399) goto continue_b417;
                                                        v400 = *(uint16_u *)(v399 - 2);
                                                        v401 = (void *)(v399 - 10);
                                                        v402 = *(ptr_u *)v401;
                                                        v403 = (void *)sub_144d9c140(4, *(uint64_u *)local_1b0);
                                                        if (v400 != 0) {
                                                            memcpy(v403, v402, (uint64_t)((uint32_t)v400 << 2) * 3);
                                                        }
                                                        if (v402 != NULL) {
                                                            sub_144d9c130(v402);
                                                            v234 = (struct s_142598de0_45 *)local_1e8;
                                                        } else {
                                                            v234 = (struct s_142598de0_45 *)local_1e8;
                                                        }
                                                        *(uint16_u *)v399 = v372;
                                                        *(ptr_u *)v401 = v403;
                                                        v375 = v234->f0x8_32;
                                                    continue_b417:
                                                        *(uint16_u *)(v399 - 2) = v372;
                                                        v396 = v396 + 1;
                                                        v397 = v397 + 16;
                                                    } while (v396 < v375);
                                                    v373 = v375;
                                                } else {
                                                    v404 = 10;
                                                    v21 = 0;
                                                    do {
                                                        v405 = *(uint64_u *)(v234->f0x60_64 + v377) + v404;
                                                        if (v372 <= *(uint16_u *)v405) goto continue_b408;
                                                        v406 = *(uint16_u *)(v405 - 2);
                                                        v407 = (void *)(v405 - 10);
                                                        v408 = *(ptr_u *)v407;
                                                        v409 = (void *)sub_144d9c140(4, *(uint64_u *)local_1b0);
                                                        if (v406 != 0) {
                                                            memcpy(v409, v408, (uint64_t)((uint32_t)v406 << 2) * 3);
                                                        }
                                                        if (v408 != NULL) {
                                                            sub_144d9c130(v408);
                                                            v234 = (struct s_142598de0_45 *)local_1e8;
                                                        } else {
                                                            v234 = (struct s_142598de0_45 *)local_1e8;
                                                        }
                                                        *(uint16_u *)v405 = v372;
                                                        *(ptr_u *)v407 = v409;
                                                        v375 = v234->f0x8_32;
                                                    continue_b408:
                                                        *(uint16_u *)(v405 - 2) = v372;
                                                        v21 = v21 + 1;
                                                        v404 = v404 + 16;
                                                    } while ((int64_t)v21 < v375);
                                                    v373 = v375;
                                                }
                                            continue_b421:
                                                v374 = *(uint64_u *)&local_180[112] + 1;
                                            } while (v374 < (int32_t)v234->f0x4_32);
                                            v244 = (struct s_142598de0_45 *)(uint64_t)(int32_t)v372;
                                        }
                                        v410 = *(uint32_u *)(local_1c0 + 4);
                                        if (v410 > 8191) {
                                            v271 = *(uint64_u *)&local_180[24] + ((uint64_t)(v410 >> 13) << 2);
                                            if (*(uint32_u *)v271 != 0x45e9e064) {
                                                v9 = local_1d8;
                                            } else {
                                                v411 = (void *)(v271 + 4);
                                                v412 = *(uint32_u *)v411;
                                                v413 = (void *)(v271 + ((uint64_t)(v412 & 0x1f) << 2) + 8 + ((uint64_t)((v412 >> 5) & 0x3f) << 2) + 4);
                                                if ((v412 >> 11) & 1) {
                                                    v414 = strlen(v413);
                                                } else {
                                                    v414 = 0;
                                                }
                                                sub_1401bd1f0(local_180, (v412 >> 11) & 1 ? (uint64_t)v413 : 0, v414);
                                                sub_1428d8290(local_180);
                                                *(uint64_u *)local_1a8 = 0;
                                                *(uint32_u *)&local_1a8[8] = 0;
                                                sub_14221ea50(local_180, local_1a8);
                                                v415 = *(uint64_u *)atof;
                                                v416 = *(uint32_u *)(local_1e8 + 8);
                                                if (v416 >= 1) {
                                                    v417 = *(ptr_u *)(local_1e8 + 80);
                                                    v418 = *(ptr_u *)local_1a8;
                                                    v419 = 0;
                                                    do {
                                                        v420 = (struct s_142598de0_56 *)v418->f0x0_64;
                                                        *(float_u *)(v417 + (v419 << 2)) = (float)as_f64((uint64_t)((fn_t)v415)((int8_t)v418->f0xf_8 < 0 ? (uint64_t)v418 : (v420 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v420)));
                                                        v419 = v419 + 1;
                                                        v418 = (void *)v418 + 16;
                                                    } while ((uint64_t)v416 != v419);
                                                }
                                                v421 = *(uint32_u *)v411;
                                                v422 = *(uint16_u *)&local_1a8[10];
                                                v9 = local_1d8;
                                                v21 = v271 + 8;
                                                v271 = v421 > 8191 ? v21 + ((uint64_t)(v421 >> 13) << 2) : 0;
                                                if (v422 == 0) {
                                                    v244 = (struct s_142598de0_45 *)(uint64_t)v422;
                                                    sub_1403c9020(local_180);
                                                    v234 = (struct s_142598de0_45 *)local_1e8;
                                                } else {
                                                    v423 = *(uint64_u *)local_1a8;
                                                    v244 = (struct s_142598de0_45 *)(uint64_t)((uint32_t)v422 << 4);
                                                    v424 = NULL;
                                                    do {
                                                        sub_1403c9020(v424 + v423);
                                                        v424 = v424 + 16;
                                                    } while (v244 != v424);
                                                    if (v423 == 0) {
                                                        sub_1403c9020(local_180);
                                                        v234 = (struct s_142598de0_45 *)local_1e8;
                                                    } else {
                                                        sub_144d9c130(v423);
                                                        sub_1403c9020(local_180);
                                                        v234 = (struct s_142598de0_45 *)local_1e8;
                                                    }
                                                }
                                            }
                                        } else {
                                            v271 = 0;
                                            v9 = local_1d8;
                                        }
                                    } else {
                                        v425 = (struct s_142598de0_48 *)local_1d8;
                                        if (v425 != NULL) {
                                            v426 = v425->f0x4_32;
                                            v234 = (struct s_142598de0_45 *)local_1e8;
                                            v271 = local_1c0;
                                            if (v426 < 8192) {
                                                v9 = 0;
                                                goto L_b449;
                                            }
                                            v9 = (uint64_t)v425 + ((uint64_t)(v426 >> 13) << 2) + 8;
                                        } else {
                                            v271 = local_1c0;
                                            v427 = *(uint32_u *)(*(uint64_u *)&local_1a8[24] + 4);
                                            if (!((v427 >> 12) & 1)) {
                                                v234 = (struct s_142598de0_45 *)local_1e8;
                                                v9 = 0;
                                                goto L_b449;
                                            }
                                            v9 = *(uint64_u *)&local_180[120] + ((uint64_t)(v427 & 0x1f) << 2) + ((uint64_t)((v427 >> 5) & 0x3f) << 2);
                                            v234 = (struct s_142598de0_45 *)local_1e8;
                                        }
                                        while (*(uint32_u *)v9 != 0x65484f47) {
                                            v428 = *(uint32_u *)(v9 + 4);
                                            if (v428 <= 8191) {
                                                v9 = 0;
                                                break;
                                            }
                                            v9 = v9 + ((uint64_t)(v428 >> 13) << 2) + 8;
                                        }
                                    }
                                L_b449:
                                    if (*(uint16_u *)&local_180[64] == 0 || *(uint64_u *)local_1b8 == 0) goto continue_b452;
                                    sub_144d9c130(*(uint64_u *)local_1b8);
                                    v244 = v234;
                                    goto continue_b452;
                                }
                                v429 = *(uint32_u *)&local_1a8[36];
                                v234 = (struct s_142598de0_45 *)local_1e8;
                                if (v429 > 2) {
                                    v430 = v429;
                                    break;
                                }
                                v431 = v429;
                            L_b468:
                                v432 = (void *)v234 + ((int64_t)v431 << 4);
                                *(uint32_u *)(v432 + 16) = *(uint64_u *)&local_180[48];
                                v433 = local_1c8;
                                *(uint32_u *)(v432 + 20) = v251;
                                *(uint32_u *)(v432 + 24) = v252;
                                *(uint32_u *)(v432 + 28) = v433;
                                v430 = v431;
                                break;
                            continue_b452:
                                if (local_1d9 == 0) {
                                    v431 = 0;
                                    goto L_b468;
                                }
                                v227 = *(ptr_u *)&local_180[56];
                                v235 = 0;
                            }
                            *(uint64_u *)&local_180[80] = v430;
                            *(uint64_u *)&local_180[24] = 0;
                            local_1d8 = v9;
                            local_1e8 = (uint64_t)v234;
                            for (;;) {
                                if (*(uint32_u *)&local_180[20] == 0) {
                                    if (v271 != 0) {
                                        v434 = *(uint16_u *)&g_14764b2d0;
                                        if (v434 != 0) {
                                            v435 = *(ptr_u *)&g_14764b2c8;
                                            for (;;) {
                                                v436 = *(uint32_u *)v271;
                                                local_1c0 = v271;
                                                v437 = v434;
                                                v438 = v435;
                                                do {
                                                    v439 = v437 >> 1;
                                                    v440 = (void *)v438 + (v439 << 3);
                                                    v441 = *(uint32_u *)v440;
                                                    v437 = v441 >= v436 ? v439 : ~v439 + v437;
                                                    v438 = (struct s_142598de0_61 *)(v441 < v436 ? (uint64_t)v440 + 8 : (uint64_t)v438);
                                                } while ((int64_t)v437 > 0);
                                                if ((uint64_t)v438 == (uint64_t)v435 + ((uint64_t)v434 << 3) || v438->f0x0_32 != v436) goto continue_b534;
                                                v442 = v438->f0x4_32;
                                                if (v442 != -1) break;
                                            continue_b534:
                                                v443 = (struct s_142598de0_62 *)local_1c0;
                                                v444 = v443->f0x4_32;
                                                if (v444 <= 8191) goto L_b558;
                                                v271 = (uint64_t)v443 + ((uint64_t)(v444 >> 13) << 2) + 8;
                                            }
                                            if (*(uint32_u *)&local_1a8[36] != 0) {
                                                v445 = (struct s_142598de0_63 *)local_1c0;
                                            } else {
                                                v446 = *(uint32_u *)&local_180[100];
                                                if (v446 != *(uint16_u *)&local_180[36]) {
                                                    v447 = *(ptr_u *)&local_180[72];
                                                    v448 = v447;
                                                } else {
                                                    v449 = (uint64_t)v446 << 2;
                                                    v447 = (void *)sub_144d9c140(4, v449 + 64);
                                                    if (v446 != 0) {
                                                        memcpy(v447, *(uint64_u *)&local_180[72], v449);
                                                    }
                                                    v450 = *(uint64_u *)&local_180[72];
                                                    if (v450 != 0) {
                                                        sub_144d9c130(v450);
                                                    }
                                                    *(uint32_u *)&local_180[36] = (uint64_t)v446 + 16;
                                                    v448 = v447;
                                                }
                                                *(ptr_u *)&local_180[72] = v447;
                                                *(uint32_u *)(v448 + ((uint64_t)v446 << 2)) = v442;
                                                *(uint32_u *)&local_180[100] = (uint64_t)v446 + 1;
                                                v445 = (struct s_142598de0_63 *)local_1c0;
                                            }
                                            *(uint32_u *)local_1b8 = v442;
                                            *(uint64_u *)local_180 = 0;
                                            *(uint32_u *)&local_180[8] = 0;
                                            v451 = v445->f0x4_32;
                                            v452 = (void *)v445 + ((uint64_t)(v451 & 0x1f) << 2) + ((uint64_t)((v451 >> 5) & 0x3f) << 2) + 12;
                                            if ((v451 >> 11) & 1) {
                                                v453 = strlen(v452);
                                            } else {
                                                v453 = 0;
                                            }
                                            sub_1401bd1f0(local_1a8, (v451 >> 11) & 1 ? (uint64_t)v452 : 0, v453);
                                            sub_1428d8290(local_1a8);
                                            sub_14221ea50(local_1a8, local_180);
                                            sub_1403c9020(local_1a8);
                                            v454 = *(uint16_u *)&local_180[8];
                                            v455 = *(uint64_u *)atof;
                                            *(uint64_u *)local_1b0 = v454;
                                            v21 = *(uint64_u *)&local_180[24];
                                            v456 = *(uint32_u *)local_1b8;
                                            if (v454 != 0) {
                                                v457 = *(ptr_u *)local_180;
                                                v458 = *(ptr_u *)(*(uint64_u *)(local_1e8 + 96) + (*(uint64_u *)&local_180[80] << 4));
                                                *(uint64_u *)local_1b0 = (uint32_t)*(uint64_u *)local_1b0 << 4;
                                                v459 = 0;
                                                do {
                                                    v460 = v457 + v459;
                                                    v461 = *(uint64_u *)v460;
                                                    v462 = ((fn_t)v455)(*(int8_t *)(v460 + 15) < 0 ? (uint64_t)v460 : (v461 == 0 ? (uint64_t)&g_14678d1bb : v461));
                                                    v463 = v459 + 16;
                                                    v464 = *(uint64_u *)(v458 + v459) + v21 * 12;
                                                    *(float_u *)(v464 + 4) = (float)as_f64((uint64_t)v462);
                                                    *(uint32_u *)(v464 + 8) = 0x3f800000;
                                                    *(uint32_u *)v464 = v456;
                                                    v459 = v463;
                                                } while (*(uint64_u *)local_1b0 != v459);
                                            }
                                            if (*(uint32_u *)&local_1a8[36] == 0) {
                                                v465 = (struct s_142598de0_65 *)local_1e8;
                                                v466 = *(uint64_u *)*(uint64_u *)v465->f0x60_64 + *(uint64_u *)&local_180[24] * 12;
                                                sub_1452aa990(*(uint64_u *)(*(uint64_u *)&g_14ab46930 + ((uint64_t)v465->f0x0_32 << 3)), *(uint32_u *)local_1b8, *(uint32_u *)(v466 + 4), *(uint32_u *)(v466 + 8));
                                            }
                                            v467 = *(uint16_u *)&local_180[10];
                                            v9 = local_1d8;
                                            if (v467 == 0) {
                                                v244 = (struct s_142598de0_45 *)(uint64_t)v467;
                                                v468 = (struct s_142598de0_66 *)local_1c0;
                                                *(uint64_u *)&local_180[24] = *(uint64_u *)&local_180[24] + 1;
                                                v469 = v468->f0x4_32;
                                                v271 = v469 > 8191 ? (uint64_t)v468 + ((uint64_t)(v469 >> 13) << 2) + 8 : 0;
                                                continue;
                                            }
                                            v470 = *(uint64_u *)local_180;
                                            v244 = (struct s_142598de0_45 *)(uint64_t)((uint32_t)v467 << 4);
                                            v471 = NULL;
                                            do {
                                                sub_1403c9020(v471 + v470);
                                                v471 = v471 + 16;
                                            } while (v244 != v471);
                                            if (v470 == 0) {
                                                v472 = (struct s_142598de0_66 *)local_1c0;
                                                *(uint64_u *)&local_180[24] = *(uint64_u *)&local_180[24] + 1;
                                                v473 = v472->f0x4_32;
                                                v271 = v473 > 8191 ? (uint64_t)v472 + ((uint64_t)(v473 >> 13) << 2) + 8 : 0;
                                                continue;
                                            }
                                            sub_144d9c130(v470);
                                            v474 = (struct s_142598de0_66 *)local_1c0;
                                            *(uint64_u *)&local_180[24] = *(uint64_u *)&local_180[24] + 1;
                                            v475 = v474->f0x4_32;
                                            v271 = v475 > 8191 ? (uint64_t)v474 + ((uint64_t)(v475 >> 13) << 2) + 8 : 0;
                                            continue;
                                        }
                                    }
                                } else if (v271 != 0) {
                                    v476 = *(uint64_u *)&local_180[24] << 1;
                                    local_1c8 = v476;
                                    *(uint64_u *)&local_180[48] = v476 + 1;
                                    for (;;) {
                                        v477 = *(uint16_u *)&g_14ab47ed0;
                                        if (v477 == 0) {
                                            v478 = 0xffffffff;
                                        } else {
                                            v479 = *(ptr_u *)&g_14ab47ec8;
                                            v480 = *(uint32_u *)v271;
                                            v481 = v479;
                                            v482 = (uint32_t)v477 << 3;
                                            while (*(uint32_u *)v481 != v480) {
                                                if (v482 == 8) {
                                                    v478 = 0xffffffff;
                                                    goto L_b479;
                                                }
                                                v481 = v481 + 8;
                                                v482 = v482 - 8;
                                            }
                                            v478 = (uint32_t)(((uint64_t)v481 - (uint64_t)v479) >> 3);
                                        }
                                    L_b479:
                                        *(uint64_u *)local_180 = 0;
                                        *(uint64_u *)local_1a8 = 0;
                                        *(uint64_u *)local_e8 = 0;
                                        *(uint64_u *)local_f8 = 0;
                                        *(uint32_u *)&local_180[8] = 0;
                                        *(uint32_u *)&local_1a8[8] = 0;
                                        *(uint32_u *)&local_e8[8] = 0;
                                        *(uint32_u *)&local_f8[8] = 0;
                                        local_1c0 = v271;
                                        v483 = *(uint32_u *)(v271 + 4);
                                        if ((v483 >> 12) & 1) {
                                            *(uint32_u *)local_1b0 = v478;
                                            v484 = local_1c0 + 8;
                                            *(uint64_u *)local_1b8 = v484;
                                            v21 = v484 + ((uint64_t)(v483 & 0x1f) << 2) + ((uint64_t)((v483 >> 5) & 0x3f) << 2);
                                            do {
                                                v485 = (void *)(v21 + 4);
                                                v486 = *(uint32_u *)v485;
                                                v487 = (void *)(v21 + ((uint64_t)(v486 & 0x1f) << 2) + 8 + ((uint64_t)((v486 >> 5) & 0x3f) << 2) + 4);
                                                if ((v486 >> 11) & 1) {
                                                    v488 = strlen(v487);
                                                } else {
                                                    v488 = 0;
                                                }
                                                sub_1401bd1f0(local_d8, (v486 >> 11) & 1 ? (uint64_t)v487 : 0, v488);
                                                sub_1428d8290(local_d8);
                                                v489 = *(uint32_u *)v21;
                                                v244 = (struct s_142598de0_45 *)(((uint64_t)v244 & 0xffffffffffffff00) | 1);
                                                if (v489 > 1663333682) {
                                                    if (v489 == 1663333683) {
                                                        v490 = (uint64_t)local_180;
                                                    } else {
                                                        if (v489 != 1738938471) goto continue_b492;
                                                        v490 = (uint64_t)local_e8;
                                                    }
                                                } else if (v489 == 153867444) {
                                                    v490 = (uint64_t)local_f8;
                                                } else {
                                                    if (v489 != 1465275063) goto continue_b492;
                                                    v490 = (uint64_t)local_1a8;
                                                }
                                                sub_14221ea50(local_d8, v490);
                                                v244 = NULL;
                                            continue_b492:
                                                v491 = *(uint32_u *)v485;
                                                sub_1403c9020(local_d8);
                                                v21 = v491 > 8191 ? v21 + 8 + ((uint64_t)(v491 >> 13) << 2) : 0;
                                            } while (v491 >= 8192 && (uint8_t)(uint64_t)v244 == 0);
                                            v492 = *(uint16_u *)&local_180[8];
                                            v493 = *(uint16_u *)&local_e8[8];
                                            if (v492 != v493 || v492 != *(uint16_u *)&local_1a8[8] || v493 != *(uint16_u *)&local_f8[8]) {
                                                v494 = *(uint32_u *)(local_1c0 + 4);
                                                local_1c0 = v494 > 8191 ? *(uint64_u *)local_1b8 + ((uint64_t)(v494 >> 13) << 2) : 0;
                                                v21 = 0;
                                                goto L_b503;
                                            }
                                            v495 = *(uint64_u *)atof;
                                            *(uint64_u *)local_1b8 = v492;
                                            v496 = local_1c8;
                                            v497 = *(uint64_u *)&local_180[48];
                                            if (v492 == 0) {
                                                v478 = *(uint32_u *)local_1b0;
                                            } else {
                                                v21 = *(uint64_u *)local_1a8;
                                                v498 = *(ptr_u *)local_e8;
                                                v499 = *(ptr_u *)local_f8;
                                                *(uint64_u *)&local_180[64] = *(uint64_u *)local_180;
                                                *(uint64_u *)&local_180[112] = *(uint64_u *)(*(uint64_u *)(local_1e8 + 96) + (*(uint64_u *)&local_180[80] << 4));
                                                *(uint64_u *)local_1b8 = (uint32_t)*(uint64_u *)local_1b8 << 4;
                                                v500 = 0;
                                                do {
                                                    v501 = *(ptr_u *)&local_180[64];
                                                    v502 = v501 + v500;
                                                    v503 = *(uint64_u *)v502;
                                                    v504 = ((fn_t)v495)(*(int8_t *)(v502 + 15) < 0 ? (uint64_t)v502 : (v503 == 0 ? (uint64_t)&g_14678d1bb : v503), v501);
                                                    v505 = (struct s_142598de0_58 *)(v21 + v500);
                                                    v506 = (struct s_142598de0_58 *)v505->f0x0_64;
                                                    v507 = ((fn_t)v495)((int8_t)v505->f0xf_8 < 0 ? (uint64_t)v505 : (v506 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v506));
                                                    v508 = v498 + v500;
                                                    v509 = *(uint64_u *)v508;
                                                    v510 = ((fn_t)v495)(*(int8_t *)(v508 + 15) < 0 ? (uint64_t)v508 : (v509 == 0 ? (uint64_t)&g_14678d1bb : v509));
                                                    v511 = v499 + v500;
                                                    v512 = *(uint64_u *)v511;
                                                    v513 = ((fn_t)v495)(*(int8_t *)(v511 + 15) < 0 ? (uint64_t)v511 : (v512 == 0 ? (uint64_t)&g_14678d1bb : v512));
                                                    v514 = *(uint32_u *)local_1b0;
                                                    v515 = *(ptr_u *)(*(uint64_u *)&local_180[112] + v500);
                                                    v500 = v500 + 16;
                                                    v516 = v515 + v496 * 12;
                                                    *(uint64_u *)(v516 + 4) = v_fconvert64to32x2(insert128(v504, (uint64_t)v507, 64, 64));
                                                    *(uint32_u *)v516 = v514;
                                                    v517 = v515 + v497 * 12;
                                                    *(uint64_u *)(v517 + 4) = v_fconvert64to32x2(insert128(v510, (uint64_t)v513, 64, 64));
                                                    *(uint32_u *)v517 = v514;
                                                } while (*(uint64_u *)local_1b8 != v500);
                                                v478 = v514;
                                            }
                                        }
                                        v21 = (v21 & 0xffffffffffffff00) | 1;
                                        if (*(uint32_u *)&local_1a8[36] == 0) {
                                            v518 = (struct s_142598de0_59 *)local_1e8;
                                            v519 = *(ptr_u *)(*(uint64_u *)&g_14ab46930 + ((uint64_t)v518->f0x0_32 << 3));
                                            v520 = *(ptr_u *)*(uint64_u *)v518->f0x60_64;
                                            v521 = v520 + local_1c8 * 12;
                                            v522 = v520 + *(uint64_u *)&local_180[48] * 12;
                                            v523 = *(uint32_u *)(v522 + 4);
                                            v524 = *(uint32_u *)(v522 + 8);
                                            sub_1452aa990(v519, v478, *(uint32_u *)(v521 + 4), *(uint32_u *)(v521 + 8));
                                            sub_1452aa990(v519, (uint32_t)v478, v523, v524);
                                        }
                                    L_b503:
                                        v525 = *(uint16_u *)&local_f8[10];
                                        v9 = local_1d8;
                                        if (v525 != 0) {
                                            v526 = *(uint64_u *)local_f8;
                                            v527 = 0;
                                            do {
                                                sub_1403c9020(v526 + v527);
                                                v527 = v527 + 16;
                                            } while ((uint32_t)v525 << 4 != v527);
                                            if (v526 != 0) {
                                                sub_144d9c130(v526);
                                            }
                                        }
                                        v528 = *(uint16_u *)&local_e8[10];
                                        if (v528 != 0) {
                                            v529 = *(uint64_u *)local_e8;
                                            v530 = 0;
                                            do {
                                                sub_1403c9020(v529 + v530);
                                                v530 = v530 + 16;
                                            } while ((uint32_t)v528 << 4 != v530);
                                            if (v529 != 0) {
                                                sub_144d9c130(v529);
                                            }
                                        }
                                        v531 = *(uint16_u *)&local_1a8[10];
                                        if (v531 != 0) {
                                            v532 = *(uint64_u *)local_1a8;
                                            v533 = 0;
                                            do {
                                                sub_1403c9020(v532 + v533);
                                                v533 = v533 + 16;
                                            } while ((uint32_t)v531 << 4 != v533);
                                            if (v532 != 0) {
                                                sub_144d9c130(v532);
                                            }
                                        }
                                        v534 = *(uint16_u *)&local_180[10];
                                        if (v534 == 0) {
                                            v244 = (struct s_142598de0_45 *)(uint64_t)v534;
                                        } else {
                                            v535 = *(uint64_u *)local_180;
                                            v244 = (struct s_142598de0_45 *)(uint64_t)((uint32_t)v534 << 4);
                                            v536 = NULL;
                                            do {
                                                sub_1403c9020(v536 + v535);
                                                v536 = v536 + 16;
                                            } while (v244 != v536);
                                            if (v535 != 0) {
                                                sub_144d9c130(v535);
                                            }
                                        }
                                        if ((uint8_t)v21 != 0) break;
                                        v271 = local_1c0;
                                        if (v271 == 0) goto L_b558;
                                    }
                                    v537 = (struct s_142598de0_66 *)local_1c0;
                                    *(uint64_u *)&local_180[24] = *(uint64_u *)&local_180[24] + 1;
                                    v538 = v537->f0x4_32;
                                    v271 = v538 > 8191 ? (uint64_t)v537 + ((uint64_t)(v538 >> 13) << 2) + 8 : 0;
                                    continue;
                                }
                            L_b558:
                                v539 = *(uint64_u *)&local_180[24];
                                if (*(uint32_u *)&local_180[88] == v539) break;
                                *(uint32_u *)(local_1e8 + 12) = v539;
                                break;
                            }
                            v540 = *(uint32_u *)(*(uint64_u *)&local_180[56] + 4);
                            v227 = (struct s_142598de0_41 *)(*(uint64_u *)&local_180[104] + ((uint64_t)(v540 >> 13) << 2));
                            v234 = (struct s_142598de0_45 *)local_1e8;
                            v235 = (uint32_t)*(uint64_u *)&local_180[80] + 1;
                        } while (v540 > 8191);
                        v199 = *(ptr_u *)&local_1a8[24];
                        if (*(uint16_u *)&local_180[36] != 0) {
                            v541 = *(uint64_u *)&local_180[72];
                            if (v541 != 0) {
                                sub_144d9c130(v541);
                                v199 = *(ptr_u *)&local_1a8[24];
                            }
                        }
                    }
                L_b565:
                    if (v9 == 0) {
                        v542 = v199->f0x4_32;
                        if ((v542 >> 12) & 1) {
                            v9 = *(uint64_u *)&local_180[120] + ((uint64_t)(v542 & 0x1f) << 2) + ((uint64_t)((v542 >> 5) & 0x3f) << 2);
                            goto L_b571;
                        }
                        sub_1401086f0(*(uint64_u *)&local_1a8[24]); return;
                    }
                    v226 = *(uint32_u *)(v9 + 4);
                L_b567:
                    if (v226 < 8192) {
                        sub_1401086f0(*(uint64_u *)&local_1a8[24]); return;
                    }
                    v9 = v9 + ((uint64_t)(v226 >> 13) << 2) + 8;
                    for (;;) {
                    L_b571:
                        if (*(uint32_u *)v9 == 0x65484f47) goto continue_b15;
                        v543 = *(uint32_u *)(v9 + 4);
                        if (v543 <= 8191) {
                            sub_1401086f0(*(uint64_u *)&local_1a8[24]); return;
                        }
                        v9 = v9 + ((uint64_t)(v543 >> 13) << 2) + 8;
                    }
                } else {
                    v175 = v142;
                }
            L_b153:
                if (v175 < 8192) {
                    sub_1401086f0(*(uint64_u *)&local_1a8[24]); return;
                }
                v9 = (uint64_t)v19 + ((uint64_t)(v175 >> 13) << 2);
                while (*(uint32_u *)v9 != 0x65484f47) {
                    v544 = *(uint32_u *)(v9 + 4);
                    if (v544 <= 8191) {
                        sub_1401086f0(*(uint64_u *)&local_1a8[24]); return;
                    }
                    v9 = v9 + ((uint64_t)(v544 >> 13) << 2) + 8;
                }
            } else {
                v545 = *(uint32_u *)v12;
                if (v545 < 8192) {
                    sub_1401086f0(*(uint64_u *)&local_1a8[24]); return;
                }
                v9 = (uint64_t)v19 + ((uint64_t)(v545 >> 13) << 2);
                while (*(uint32_u *)v9 != 0x65484f47) {
                    v546 = *(uint32_u *)(v9 + 4);
                    if (v546 <= 8191) {
                        sub_1401086f0(*(uint64_u *)&local_1a8[24]); return;
                    }
                    v9 = v9 + ((uint64_t)(v546 >> 13) << 2) + 8;
                }
            }
        } else {
            v547 = *(uint32_u *)v12;
            if (v547 < 8192) {
                sub_1401086f0(*(uint64_u *)&local_1a8[24]); return;
            }
            v9 = (uint64_t)v19 + ((uint64_t)(v547 >> 13) << 2);
            while (*(uint32_u *)v9 != 0x65484f47) {
                v548 = *(uint32_u *)(v9 + 4);
                if (v548 <= 8191) {
                    sub_1401086f0(*(uint64_u *)&local_1a8[24]); return;
                }
                v9 = v9 + ((uint64_t)(v548 >> 13) << 2) + 8;
            }
        }
    }
}
