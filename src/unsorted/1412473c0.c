#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412473c0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003b530.h"
#include "unsorted/1402e0b00.h"
#include "unsorted/140af4350.h"
#include "unsorted/141e07720.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145503b80.h"

void sub_1412473c0(struct s_1412473c0_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v26, v27, v28, v43, v55, v63, v66;
    void *v2, *v4, *v16, *v33, *v36, *v39, *v51, *v56, *v57, *v58, *v60, *v62, *v64, *v65;
    uint32_t v3, v6, v7, v9, v10, v11, v12, v14, v15, v18, v19, v20, v21, v22, v23, v24, v25, v29, v32,
        v34, v35, v38, v40, v41, v42, v44, v45, v46, v47, v48, v49, v50, v52, v53, v54, v59, v61, v67;
    bool v8;
    uint128_t v13, v17, v37;
    uint8_t v30;
    struct s_141247920_0 *v31;
    uint8_t local_98[8];
    uint64_t local_90;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;

    v1 = *(uint64_u *)sub_14003b530(a1, a2);
    v2 = (void *)a1 + 576;
    sub_140004b40(v2);
    v3 = a1->f0x230_32;
    local_90 = v1;
    local_84 = a2;
    if (v3 == 0) {
        v4 = (void *)a1->f0x238_64;
        v5 = v3 << 4;
        v6 = v5;
    } else {
        v4 = (void *)a1->f0x238_64;
        v7 = a2 & 0x3fffff;
        v8 = v7 != 0x3fffff;
        v9 = v8 ? v7 : 0xffffffff;
        v10 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
        v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
        v12 = (v11 >> 16) ^ v11;
        v13 = (uint8_t)v12 & 0x7f;
        v14 = v12 >> 7;
        for (;;) {
            v15 = v14 & (v3 - 1);
            v16 = v4 + (uint64_t)v15 * 400;
            v17 = *(uint128_t *)v16;
            v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v18 != 0) {
                v19 = (uint16_t)v18;
                do {
                    v20 = ctz32(v19);
                    v21 = *(uint32_u *)(v16 + 16 + (uint64_t)v20 * 24) & 0x3fffff;
                    if ((uint8_t)(v21 != 0x3fffff ? (uint32_t)((v7 == v21) & v8) : (uint32_t)(v7 == 0x3fffff)) == 0) goto continue_141247745;
                    v22 = v20 | (v15 << 4);
                    if (v22 == -1) {
                        v5 = v3 << 4;
                        v6 = v5;
                        goto L_b9;
                    }
                    v23 = v3 << 4;
                    if (v22 == v23) {
                        v6 = v22;
                        v5 = v22;
                        goto L_b9;
                    }
                    v6 = v22;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 400 + (v6 & 0xf)))) {
                            v5 = v23;
                            goto L_b9;
                        }
                        v24 = v6 + 1;
                        if (v23 == v24) {
                            v5 = v23;
                            v6 = v5;
                            goto L_b9;
                        }
                        v6 = v24;
                    }
                continue_141247745:
                    v25 = (v19 - 1) & v19;
                    v19 = v25;
                } while (v19 != 0);
            }
            if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
            v14 = v15 + 1;
        }
        v5 = v3 << 4;
        v6 = v5;
    }
L_b9:
    v26 = (uint64_t)(v6 >> 4) * 400 + (v6 & 0xf) * 24;
    if (v26 == (uint64_t)(v3 & 0xfffffff) * 400) {
        sub_1402e0b00(a1, a2);
        sub_144d9dab0(v2); return;
    }
    v27 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
    v28 = ((v27 >> 33) ^ v27) * 0xc4ceb9fe1a85ec53;
    v29 = (v28 >> 33) ^ v28;
    v30 = (uint8_t)v29 & 0x7f;
    v31 = (void *)a1 + 560;
    for (;;) {
        v32 = a1->f0x260_32;
        if (v32 != 0) {
            v33 = (void *)a1->f0x268_64;
            v34 = v32 - 1;
            v35 = (v29 >> 7) & v34;
            for (;;) {
                v36 = v33 + (uint64_t)v35 * 400;
                v37 = *(uint128_t *)v36;
                v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16((uint128_t)v30, (uint128_t)v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v38 != 0) {
                    *(uint32_u *)local_98 = (uint16_t)v38;
                    v39 = v36 + 16;
                    local_70 = (uint64_t)v39;
                    local_78 = (uint64_t)v4;
                    local_68 = (uint64_t)&a1->f0x260_32;
                    local_80 = (uint64_t)a1;
                    do {
                        v40 = ctz32(*(uint32_u *)local_98);
                        if (*(uint64_u *)(v39 + (uint64_t)v40 * 24) != v1) goto continue_1412477ae;
                        v41 = v32 << 4;
                        v42 = v40 | (v35 << 4);
                        if (v42 == v41) goto break_b23;
                        v43 = v42;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v33 + (uint64_t)((uint32_t)v43 >> 4) * 400 + ((uint32_t)v43 & 0xf)))) goto break_b23;
                            if (v41 - 1 == (uint32_t)v43) goto break_b23;
                            v43 = (uint32_t)(v43 + 1);
                        }
                    continue_1412477ae:
                        v44 = *(uint32_u *)local_98;
                        v45 = (v44 - 1) & v44;
                        *(uint32_u *)local_98 = v45;
                    } while (v45 != 0);
                }
                v46 = movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0));
                if (v46 != 0) break;
                v35 = (v35 + 1) & v34;
            }
            v47 = a1->f0x264_32;
            if (v47 == v32 * 1392 / 100) {
                v48 = v47;
                goto continue_b37;
            }
            v49 = ctz32(v46);
            *(uint8_t *)(v36 + v49) = v30;
            a1->f0x264_32 = a1->f0x264_32 + 1;
            v50 = (v35 << 4) | v49;
            v51 = (void *)a1->f0x268_64;
            v52 = a1->f0x260_32 << 4;
            if (v50 == v52) {
                v53 = v50;
            } else {
                v53 = v50;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v51 + (uint64_t)(v53 >> 4) * 400 + (v53 & 0xf)))) break;
                    v54 = v53 + 1;
                    if (v52 == v54) {
                        v53 = v52;
                        break;
                    }
                    v53 = v54;
                }
            }
            v55 = (uint64_t)v51 + (uint64_t)(v53 >> 4) * 400 + (uint64_t)(v53 & 0xf) * 24;
            v56 = (void *)(v55 + 24);
            *(uint64_u *)(v55 + 16) = v1;
            *(uint128_u *)v56 = 0;
            v57 = v4 + (v26 + 16);
            v58 = v57 + 8;
            v59 = *(uint32_u *)v58;
            v60 = v57 + 12;
            v61 = *(uint32_u *)v60;
            if (v61 == 0 || v59 != 0) {
                *(uint32_u *)v56 = v59;
                *(uint32_u *)(v55 + 28) = v61;
                *(uint32_u *)v60 = 0;
            } else {
                sub_141e07720(v56, v61);
                v62 = (void *)(v55 + 32);
                memcpy(*(uint64_u *)v62, *(uint64_u *)(v57 + 16), (uint64_t)*(uint32_u *)v60 << 3);
                v63 = *(uint64_u *)v62;
                v5 = (uint32_t)v5;
                *(uint64_u *)v56 = *(uint64_u *)v58;
                *(uint64_u *)v58 = 0;
                if (v63 != 0) {
                    sub_144d9c130(v63);
                }
            }
            v64 = (void *)(v55 + 32);
            *(uint64_u *)v64 = 0;
            v65 = v57 + 16;
            *(uint64_u *)v64 = *(uint64_u *)v65;
            *(uint64_u *)v65 = 0;
            *(uint32_u *)v58 = 0;
            break;
        }
        v48 = 0;
    continue_b37:
        *(ptr_u *)local_98 = v31;
        sub_141247b60((void *)a1 + 608, v48 << 1);
        v31 = *(ptr_u *)local_98;
        v5 = (uint32_t)v5;
    }
break_b23:
    if (v6 == (uint32_t)v5) {
        sub_141247920(v31, v5);
    } else {
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 400 + (v6 & 0xf)))) goto continue_141247855;
            v66 = v6;
            sub_141247920(v31, v66);
            sub_1402e0b00(a1, a2);
            sub_144d9dab0(v2); return;
        continue_141247855:
            v67 = v6 + 1;
            v6 = v67;
        } while ((uint32_t)v5 != v6);
        sub_141247920(v31, v5);
    }
    sub_1402e0b00(a1, a2);
    sub_144d9dab0(v2); return;
}

void sub_141247920(struct s_141247920_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v16, v17, v18, v19, v25, v26;
    uint64_t v4, v6, v14, v20, v21, v27, v30, v31, v34;
    void *v5, *v7, *v13, *v22, *v23, *v28, *v29, *v32, *v33;
    uint128_t v8, v24;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 400;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            local_48 = v11;
            v12 = v11 - 1;
            local_54 = v12;
            local_50 = v10;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = *(uint32_u *)v13 & 0x3fffff, v16 = (v15 == 0x3fffff ? 0xffffffff : v15), v17 = ((v16 >> 16) ^ v16) * 0x85ebca6b, v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35, v19 = ((v18 >> 7) ^ (v18 >> 23)) & v12, (v2 < v19 ? v11 : 0) + (v2 - v19) > (v1 < v19 ? v11 : 0) + (v1 - v19))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v20 = v10;
                    goto L_b5;
                }
                v13 = v13 + 24;
            }
            v21 = v3;
            v22 = v5 + (uint64_t)v2 * 400;
            *(uint8_t *)(v22 + v21) = *(uint8_t *)(v7 + v14);
            v23 = v22 + v21 * 24;
            *(uint32_u *)(v23 + 16) = *(uint32_u *)v13;
            sub_140af4480(v23 + 24, v13 + 8);
            v7 = (void *)(a1->f0x8_64 + v6);
            v24 = *(uint128_t *)v7;
            v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
            v20 = v25 != 0 ? ctz32(v25) : 16;
        } else {
            v20 = v10;
            v14 = v3;
        }
        v26 = v20 - 1;
        if (v26 != (uint32_t)v14) {
            v27 = (uint32_t)v14;
            *(uint8_t *)(v7 + v27) = *(uint8_t *)(v7 + v26);
            v28 = v7 + (uint64_t)v26 * 24;
            v29 = v7 + v27 * 24;
            *(uint32_u *)(v29 + 16) = *(uint32_u *)(v28 + 16);
            sub_140af4480(v29 + 24, v28 + 24);
            v2 = v4;
            v3 = v26;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b5:
        if ((uint32_t)v20 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v30 = v3;
    v31 = (uint64_t)v2 * 400 + (uint64_t)v5;
    *(uint8_t *)(v30 + v31) = 128;
    v32 = (void *)(v31 + v30 * 24);
    *(uint32_u *)(v32 + 28) = 0;
    v33 = v32 + 32;
    v34 = *(uint64_u *)v33;
    if (v34 != 0) {
        sub_144d9c130(v34);
    }
    *(uint32_u *)(v32 + 24) = 0;
    *(uint64_u *)v33 = 0;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void sub_141247b60(struct s_141247b60_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v9, *v10, *v18, *v25, *v26, *v27, *v29, *v31, *v33;
    uint32_t v2, v3, v13, v16, v20, v22, v23, v28, v30;
    uint64_t v4, v5, v6, v8, v11, v12, v14, v15, v17, v24, v32;
    uint128_t v19, v21;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = v1;
    do {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b12;
            v10 = (void *)a1->f0x8_64;
            v11 = (uint64_t)v7 + 16 + v8 * 24;
            v12 = *(uint64_u *)v11;
            v13 = a1->f0x0_32 - 1;
            v14 = ((v12 >> 33) ^ v12) * 0xff51afd7ed558ccd;
            v15 = ((v14 >> 33) ^ v14) * 0xc4ceb9fe1a85ec53;
            v16 = (v15 >> 33) ^ v15;
            v17 = (v16 >> 7) & v13;
            v18 = v10 + v17 * 400;
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            if (v20 == 0) {
                for (;;) {
                    v17 = ((uint32_t)v17 + 1) & v13;
                    v18 = v10 + v17 * 400;
                    v21 = *(uint128_t *)v18;
                    v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                    if (v22 != 0) {
                        v23 = v22;
                        break;
                    }
                }
            } else {
                v23 = v20;
            }
            v24 = ctz32(v23);
            *(uint8_t *)(v18 + v24) = (uint8_t)v16 & 0x7f;
            v25 = v18 + v24 * 24;
            *(uint64_u *)(v25 + 16) = *(uint64_u *)v11;
            v26 = v25 + 24;
            *(uint128_u *)v26 = 0;
            v27 = (void *)(v11 + 12);
            v28 = *(uint32_u *)v27;
            v29 = (void *)(v11 + 8);
            v30 = *(uint32_u *)v29;
            if (((v30 != 0) | (v28 == 0)) != 1) {
                sub_141e07720(v26, v28);
                v31 = v25 + 32;
                memcpy(*(uint64_u *)v31, *(uint64_u *)(v11 + 16), (uint64_t)*(uint32_u *)v27 << 3);
                v32 = *(uint64_u *)v31;
                *(uint64_u *)v26 = *(uint64_u *)v29;
                *(uint64_u *)v29 = 0;
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
            } else {
                *(uint32_u *)v26 = v30;
                *(uint32_u *)(v25 + 28) = v28;
                *(uint32_u *)v27 = 0;
            }
            v33 = v25 + 32;
            *(uint64_u *)v33 = 0;
            *(uint64_u *)v33 = *(uint64_u *)(v11 + 16);
            *(uint8_t *)v9 = 128;
            *(uint128_u *)v29 = 0;
        continue_b12:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 400;
    } while ((uint64_t)v7 != (uint64_t)v2 * 400 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
