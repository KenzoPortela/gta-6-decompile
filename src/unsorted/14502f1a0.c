#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14502f1a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140040870.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14018d860.h"
#include "unsorted/1401a0620.h"
#include "unsorted/1402529b0.h"
#include "unsorted/1405de930.h"
#include "unsorted/140669640.h"
#include "unsorted/140691000.h"
#include "unsorted/140691060.h"
#include "unsorted/1411ccdd0.h"
#include "unsorted/1413476d0.h"
#include "unsorted/142114340.h"
#include "unsorted/1422b2820.h"
#include "unsorted/14479ea20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ec8bd0.h"
#include "unsorted/14502fd00.h"
#include "unsorted/145108360.h"

int8_t sub_14502f1a0(struct s_14502f3a0_2 *a1, void *a2, struct s_14502f3a0_1 *a3, uint8_t a4)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_249;
    uint8_t local_248[32];
    uint8_t local_228[16];
    uint8_t local_218[512];

    *(ptr_u *)local_248 = &local_249;
    local_249 = a4;
    *(ptr_u *)&local_248[8] = (void *)sub_14479ea20;
    *(ptr_u *)&local_228[8] = local_218;
    *(uint64_u *)local_228 = 64;
    *(ptr_u *)&local_248[16] = (void *)sub_1422b2820;
    *(ptr_u *)&local_248[24] = (void *)sub_140004380;
    sub_14502f3a0(a2, a3, a1, local_228, local_248);
    v1 = *(uint32_u *)&local_228[4];
    *(uint32_u *)&local_228[4] = 0;
    v2 = *(uint64_u *)&local_228[8];
    if ((uint64_t)local_218 != v2 && v2 != 0) {
        sub_144d9c130(v2);
    }
    return v1 != 0;
}

int8_t sub_14502f240(struct s_14502f240_0 *a1)
{
    uint64_t v1;
    uint8_t local_48[48];

    v1 = *(uint64_u *)(a1->f0x10_64 + 8);
    *(uint128_t *)local_48 = 0;
    *(uint32_u *)&local_48[16] = 0;
    *(uint128_u *)&local_48[24] = 0;
    *(uint64_u *)&local_48[40] = 0;
    sub_140178040(local_48, &g_14a020cb0, v1 & 0xfffffffffffffff0, 0);
    return sub_14502f1a0((void *)a1 + 24, &g_149e48a58, local_48, 1);
}

void *sub_14502f2b0(struct s_14502f2b0_0 *a1)
{
    uint64_t v1, v5, v6;
    void *v2, *v3, *v4, *v7, *v11;
    uint32_t v8, v9, v10, v12, v13;
    uint8_t local_5c[28];

    v1 = *(uint64_u *)&g_14ab83ef0 + 31;
    if ((uint32_t)(v1 >> 5) == 0) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14ab83ed8;
        v4 = *(ptr_u *)&g_14ab83ed0;
        v5 = 0;
        v2 = NULL;
        v6 = (v1 >> 5) & 0xffffffff;
        do {
            v7 = v3 + (v5 << 2);
            v8 = ctz32(*(uint32_u *)v7);
            if (v8 >= 32) goto continue_b3;
            v9 = v8;
            v10 = 0xffffffff;
            for (;;) {
                v11 = v4 + (uint64_t)(v9 | ((uint32_t)v5 << 5)) * 592;
                if ((*(uint8_t *)(v11 + 292) & 1) != 0) {
                    *(ptr_u *)&local_5c[20] = v2;
                    *(ptr_u *)&local_5c[12] = a1;
                    *(uint64_u *)&local_5c[4] = v6;
                    sub_145108360(*(uint32_u *)(v11 + 144), local_5c);
                    a1 = *(ptr_u *)&local_5c[12];
                    v2 = (void *)(*(uint32_u *)local_5c == a1->f0x9c_32 ? (uint64_t)v11 : *(uint64_u *)&local_5c[20]);
                    v6 = *(uint64_u *)&local_5c[4];
                }
                v12 = v10 & ~((uint32_t)1 << (v9 & 0x1f));
                v13 = ctz32(*(uint32_u *)v7 & v12);
                if (v13 > 31) break;
                v9 = v13;
                v10 = v12;
            }
        continue_b3:
            v5 = v5 + 1;
        } while (v5 != v6);
    }
    return v2;
}

void sub_14502f3a0(void *a1, struct s_14502f3a0_1 *a2, struct s_14502f3a0_2 *a3, struct s_14502f3a0_3 *a4, uint64_t a5)
{
    struct s_14502f3a0_35 *v1;
    struct s_14502f3a0_32 *v2;
    void *v3, *v7, *v11, *v21, *v37, *v51, *v53, *v54, *v60;
    struct s_14502f3a0_33 *v4;
    struct s_14502f3a0_34 *v5;
    uint32_t v6, v8, v9, v12, v13, v17, v19, v20, v23, v24, v25, v26, v27, v28, v29, v30, v33, v35, v36,
        v39, v40, v41, v42, v43, v44, v45, v46, v58;
    bool v10;
    uint64_t v14, v15, v16, v31, v32, v47, v48, v49, v52, v55, v56, v57, v59;
    uint128_t v18, v22, v34, v38;
    uint8_t v50;

    v1 = (struct s_14502f3a0_35 *)a5;
    v2 = (struct s_14502f3a0_32 *)sub_14502fd00(a2->f0x20_64);
    if (a3->f0x4_32 == 0) {
        return;
    }
    v3 = (void *)a3->f0x8_64;
    for (;;) {
        v4 = *(ptr_u *)a1;
        v5 = *(ptr_u *)*(uint64_u *)v3;
        if (v4->f0x8_32 != 0x8451f94f) {
            if (v4->f0xc_32 == 1) {
                v6 = v4->f0x24_32;
                if (v6 < v2->f0x14_32) {
                    v7 = (void *)(v2->f0x18_64 + (uint64_t)v6 * 12);
                    if ((*(uint8_t *)(v7 + 8) & 1) == 0) goto L_b37;
                }
            } else {
                v8 = v4->f0x24_32;
                v9 = v2->f0x0_32;
                v10 = v9 == 0;
                if (v10) {
                    v11 = (void *)v2->f0x8_64;
                    v12 = v9 << 4;
                } else {
                    v13 = v5->f0x0_32;
                    v14 = ((uint64_t)v13 << 32) | v8;
                    v15 = ((v13 >> 1) ^ v14) * 0xff51afd7ed558ccd;
                    v11 = (void *)v2->f0x8_64;
                    v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
                    v17 = (v16 >> 33) ^ v16;
                    v18 = (uint8_t)v17 & 0x7f;
                    v19 = v17 >> 7;
                    for (;;) {
                        v20 = v19 & (v9 - 1);
                        v21 = v11 + (uint64_t)v20 * 400;
                        v22 = *(uint128_t *)v21;
                        v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v23 != 0) {
                            v24 = (uint16_t)v23;
                            for (;;) {
                                v25 = ctz32(v24);
                                if (*(uint64_u *)(v21 + 16 + (uint64_t)v25 * 24) == v14) {
                                    v26 = v25 | (v20 << 4);
                                    if (v26 == -1) {
                                        v12 = v9 << 4;
                                        goto L_b15;
                                    }
                                    v27 = v9 << 4;
                                    if (v26 == v27) {
                                        v12 = v26;
                                        goto L_b15;
                                    }
                                    v12 = v26;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf)))) goto L_b15;
                                        v28 = v12 + 1;
                                        if (v27 == v28) {
                                            v12 = v27;
                                            goto L_b15;
                                        }
                                        v12 = v28;
                                    }
                                }
                                v29 = (v24 - 1) & v24;
                                if (v29 == 0) break;
                                v24 = v29;
                            }
                        }
                        if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
                        v19 = v20 + 1;
                    }
                    v12 = v9 << 4;
                }
            L_b15:
                if (v10) {
                    v30 = v9 << 4;
                } else {
                    v31 = (uint64_t)v8 * 0xff51afd7ed558ccd;
                    v32 = ((v31 >> 33) ^ v31) * 0xc4ceb9fe1a85ec53;
                    v33 = (v32 >> 33) ^ v32;
                    v34 = (uint8_t)v33 & 0x7f;
                    v35 = v33 >> 7;
                    for (;;) {
                        v36 = v35 & (v9 - 1);
                        v37 = v11 + (uint64_t)v36 * 400;
                        v38 = *(uint128_t *)v37;
                        v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v39 != 0) {
                            v40 = (uint16_t)v39;
                            for (;;) {
                                v41 = ctz32(v40);
                                if (*(uint64_u *)(v37 + 16 + (uint64_t)v41 * 24) == v8) {
                                    v42 = v41 | (v36 << 4);
                                    if (v42 == -1) {
                                        v30 = v9 << 4;
                                        goto L_b30;
                                    }
                                    v43 = v9 << 4;
                                    if (v42 == v43) {
                                        v30 = v43;
                                        goto L_b30;
                                    }
                                    v44 = v42;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v44 >> 4) * 400 + (v44 & 0xf)))) {
                                            v30 = v44;
                                            goto L_b30;
                                        }
                                        v45 = v44 + 1;
                                        v44 = v45;
                                    } while (v43 != v44);
                                    v30 = v43;
                                    goto L_b30;
                                }
                                v46 = (v40 - 1) & v40;
                                if (v46 == 0) break;
                                v40 = v46;
                            }
                        }
                        if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) break;
                        v35 = v36 + 1;
                    }
                    v30 = v9 << 4;
                }
            L_b30:
                v47 = (uint64_t)(v9 & 0xfffffff) * 400;
                v48 = (uint64_t)(v12 >> 4) * 400;
                v49 = (v12 & 0xf) * 24 + v48;
                v50 = 1;
                v51 = v11 + v49;
                if (v49 != v47 && ((uint8_t)(v4->f0x18_32 ^ *(uint32_u *)(v51 + 28)) & 0xf) == 0) {
                    v50 = *(uint8_t *)(v51 + 32);
                }
                v52 = (uint64_t)(v30 >> 4) * 400 + (v30 & 0xf) * 24;
                if (v52 + 16 != v47 + 16) {
                    v53 = v11 + v52;
                    if (((uint8_t)(v4->f0x18_32 ^ *(uint32_u *)(v53 + 28)) & 0xf) != 0) {
                        v7 = NULL;
                    } else if ((*(uint8_t *)(v53 + 32) & 1) != 0) {
                        v7 = NULL;
                    } else {
                        v7 = v53 + 24;
                    }
                } else {
                    v7 = NULL;
                }
                if ((v50 & 1) == 0) {
                    v7 = v51 + 24;
                    goto L_b37;
                }
                if (v7 != NULL) goto L_b37;
            }
        }
        v7 = (void *)sub_144eca090(v4, a2->f0x8_64, v5->f0x10_64);
        if (v7 != NULL) {
        L_b37:
            v54 = (void *)v1->f0x0_64;
            v55 = v1->f0x8_64;
            if (v54 == NULL) {
                v56 = ((fn_t)v55)(v7);
            } else {
                if (v55 == (uint64_t)sub_14479ea20) {
                    if (*(uint8_t *)v7 == *(uint8_t *)v54) goto L_b58;
                    goto L_b40;
                }
                v56 = ((fn_t)v55)(v54, v7);
            }
            if ((uint8_t)v56 == 0) goto L_b40;
        L_b58:
            v57 = *(uint64_u *)v3;
            v58 = a4->f0x4_32;
            if (v58 == a4->f0x0_32) {
                sub_142114340(a4, (v58 > 1 ? v58 >> 1 : 1) + v58);
                v59 = a4->f0x4_32;
            } else {
                v59 = v58;
            }
            v60 = (void *)a4->f0x8_64;
            a4->f0x4_32 = v59 + 1;
            *(uint64_u *)(v60 + ((uint64_t)(uint32_t)v59 << 3)) = v57;
        }
    L_b40:
        v3 = v3 + 8;
        if ((uint64_t)v3 == ((uint64_t)a3->f0x4_32 << 3) + a3->f0x8_64) break;
    }
    return;
}
