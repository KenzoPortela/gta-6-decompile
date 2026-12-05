#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423cc8b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140007210.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1401377e0.h"
#include "unsorted/14014bac0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140323580.h"
#include "unsorted/1403d2c50.h"
#include "unsorted/140465670.h"
#include "unsorted/140c8f730.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da2360.h"
#include "unsorted/144e89be0.h"
#include "unsorted/144ea5b80.h"

uint64_t sub_1423cc8b0(struct s_1423cd290_0 *a1, uint64_t a2, struct s_1423cc8b0_2 *a3)
{
    sub_1423cd290(a1, a2, a3->f0x8_64);
    return a2;
}

void sub_1423cc8d0(struct s_1423cc8d0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a2 & 0x3fffff;
    v2 = v1 != 0x3fffff ? v1 : 0xffffffff;
    v3 = a1->f0xd0_64 + ((uint64_t)(v2 >> 5) << 2);
    *(uint32_u *)v3 = *(uint32_u *)v3 | ((uint32_t)1 << ((uint8_t)v2 & 0x1f));
    return;
}

uint64_t sub_1423cc900(struct s_1423cc900_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = a2 & 0x3fffff;
    v2 = v1 != 0x3fffff ? v1 : 0xffffffff;
    return (*(uint32_u *)(a1->f0xd0_64 + ((uint64_t)(v2 >> 5) << 2)) >> (v2 & 0x1f)) & 1 ? (uint64_t)a1 + 224 : 0;
}

void *sub_1423cc940(struct s_1423cc940_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    struct s_1423cc940_32 *v1;
    uint32_t v2, v3, v5, v6, v9, v11, v12, v13, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v30, v31, v32, v34, v49, v50, v54, v55;
    uint64_t v4, v7, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v48, v51;
    uint8_t v8;
    void *v10, *v15, *v29, *v44, *v46, *v47, *v52;
    uint128_t v16, v53;

    v1 = (struct s_1423cc940_32 *)sub_1401377e0(((struct class_14618dfd0 *)(((char *)((void *)a1)) + 96)), 24);
    if (v1 != NULL) {
        v1->f0x10_64 = 0;
        *(uint128_u *)v1 = 0;
    }
    v2 = ((uint64_t)v1 - a1->f0x70_64) / a1->f0x88_64;
    v3 = v2 & 0x3fffff;
    v4 = a1->f0xa0_64 + ((uint64_t)(v2 >> 5) << 2);
    *(uint32_u *)v4 = *(uint32_u *)v4 | ((uint32_t)1 << ((uint8_t)v2 & 0x1f));
    v5 = ((a1->f0xc_32 & 0x3f) << 22) | v3;
    *(uint32_u *)a2 = v5;
    if (a4 == 0) {
        v6 = v3 != 0x3fffff ? v3 : 0xffffffff;
        v7 = a1->f0xb0_64 + ((uint64_t)(v6 >> 5) << 2);
        *(uint32_u *)v7 = *(uint32_u *)v7 | ((uint32_t)1 << ((uint8_t)v6 & 0x1f));
    } else {
        v8 = (uint8_t)a4 & 0x7f;
        for (;;) {
            v9 = a1->f0x50_32;
            v10 = (void *)a1->f0x58_64;
            if (v9 == 0) {
                v11 = 0;
                v12 = 0;
            } else {
                v13 = (uint32_t)a4 >> 7;
                for (;;) {
                    v14 = v13 & (v9 - 1);
                    v15 = ((char *)(v10)) + (uint64_t)v14 * 272;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v17 != 0) {
                        v18 = (uint16_t)v17;
                        do {
                            v19 = ctz32(v18);
                            if (*(uint64_u *)(((char *)(v15)) + 16 + (v19 << 4)) != a4) goto continue_1423cca61;
                            v20 = v9 << 4;
                            v21 = v19 | (v14 << 4);
                            v22 = v21;
                            while (v20 != v22) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) break;
                                v23 = v22 + 1;
                                v22 = v23;
                            }
                            __trap("bp");
                        continue_1423cca61:
                            v24 = (v18 - 1) & v18;
                            v18 = v24;
                        } while (v18 != 0);
                    }
                    v25 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                    if (v25 != 0) break;
                    v13 = v14 + 1;
                }
                v26 = a1->f0x54_32;
                if (v26 != v9 * 1392 / 100) {
                    v27 = ctz32(v25);
                    v28 = (v14 << 4) | v27;
                    *(uint8_t *)(((char *)(v15)) + v27) = v8;
                    a1->f0x54_32 = a1->f0x54_32 + 1;
                    v29 = (void *)a1->f0x58_64;
                    v30 = a1->f0x50_32 << 4;
                    if (v28 != v30) {
                        v31 = v28;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v29)) + (uint64_t)(v31 >> 4) * 272 + (v31 & 0xf)))) break;
                            v32 = v31 + 1;
                            if (v30 == v32) {
                                v31 = v30;
                                break;
                            }
                            v31 = v32;
                        }
                    } else {
                        v31 = v28;
                    }
                    v33 = ((v31 & 0xf) << 4) + ((uint64_t)v29 + (uint64_t)(v31 >> 4) * 272);
                    *(uint64_u *)(v33 + 16) = a4;
                    *(uint32_u *)(v33 + 24) = v5;
                    break;
                }
                v11 = v26;
                v12 = v9;
            }
            v34 = v11 << 1;
            v35 = mulhi_u64((uint64_t)(v34 < 17 ? 16 : v34) * 100 + 86, 0x2f149902f149903) - 1;
            v36 = (v35 >> 1) | v35;
            v37 = (v36 >> 2) | v36;
            v38 = (v37 >> 4) | v37;
            v39 = (v38 >> 8) | v38;
            v40 = ((v39 >> 16) | v39) + 1;
            v41 = (v40 >> 4) * 272;
            v42 = sub_144d9c140(16, v41);
            a1->f0x58_64 = v42;
            a1->f0x50_32 = (uint32_t)(v40 >> 4);
            v43 = 0;
            do {
                *(uint64_u *)(v42 + v43) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v42 + v43))) + 8) = 0x8080808080808080;
                v43 = v43 + 272;
            } while (v41 != v43);
            if (v12 != 0) {
                v44 = v10;
                do {
                    v45 = 0;
                    do {
                        v46 = ((char *)(v44)) + v45;
                        if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b23;
                        v47 = (void *)a1->f0x58_64;
                        v48 = (uint64_t)v44 + 16 + (v45 << 4);
                        v49 = *(uint64_u *)v48;
                        v50 = a1->f0x50_32 - 1;
                        v51 = (v49 >> 7) & v50;
                        for (;;) {
                            v52 = ((char *)(v47)) + v51 * 272;
                            v53 = *(uint128_t *)v52;
                            v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                            if (v54 != 0) break;
                            v51 = ((uint32_t)v51 + 1) & v50;
                        }
                        v55 = ctz32(v54);
                        *(uint8_t *)(((char *)(v52)) + v55) = (uint8_t)v49 & 0x7f;
                        *(uint128_u *)(((char *)(v52)) + (v55 << 4) + 16) = *(uint128_u *)v48;
                        *(uint8_t *)v46 = 128;
                    continue_b23:
                        v45 = v45 + 1;
                    } while (v45 != 16);
                    v44 = ((char *)(v44)) + 272;
                } while ((uint64_t)v44 != (uint64_t)v12 * 272 + (uint64_t)v10);
            }
            if (v10 != NULL) {
                sub_144d9c130(((uint64_t)(v10)));
            }
        }
    }
    return a2;
}

void sub_1423cccf0(struct s_1423cccf0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v6, v8, v10, v13, v15, v16, v17, v21, v22, v23, v27, v28, v31, v32, v33, v34,
        v35, v36, v37, v43, v44, v47, v52, v53, v55, v56, v57, v61, v63, v65;
    bool v3, v62, v67, v71;
    void *v5, *v9, *v12, *v25, *v29, *v41, *v45;
    uint64_t v7, v11, v20, v24, v38, v39, v40, v46, v48, v49, v50, v54, v58, v59, v60;
    struct s_1423cccf0_32 *v14;
    struct s_1423cccf0_33 *v18;
    struct s_1423cccf0_34 *v19;
    uint128_t v26, v30, v42, v51;
    int64_t v64, v66, v68, v69, v70;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[16];
    uint8_t local_4c[12];

    v1 = a1->f0x38_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0x38_32;
            v3 = v1 == v2;
            a1->f0x38_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a2 & 0x3fffff;
            v5 = (void *)a1->f0x70_64;
            local_70 = (uint64_t)a1;
            v6 = v4 == 0x3fffff ? 0xffffffff : v4;
            v7 = (int32_t)v6 * a1->f0x88_64;
            v8 = *(uint32_u *)(((char *)(v5)) + v7 + 4);
            local_68 = v7;
            *(ptr_u *)&local_60[8] = v5;
            if (v8 != 0) {
                v9 = *(ptr_u *)(*(uint64_u *)&local_60[8] + local_68 + 8);
                v10 = *(uint32_u *)&g_14ab5d128;
                v11 = 0;
                v12 = *(ptr_u *)&g_14abcd210;
                do {
                    v13 = *(uint32_u *)(((char *)(v9)) + v11);
                    v14 = ((struct s_14014bac0_33 *)(*(ptr_u *)(((char *)(v12)) + ((uint64_t)v10 << 3))));
                    v15 = v14->f0x8_32;
                    v16 = v13 & 0xfffffff;
                    v17 = v16 == 0xfffffff ? 0xffffffff : v16;
                    if (v17 >= v15 && v17 - v15 < v14->f0x10_32) {
                        sub_144da2470(v15, v14->f0xc_32, local_4c, v13);
                        sub_144e89be0(*(uint32_u *)local_4c);
                        v10 = *(uint32_u *)&g_14ab5d128;
                        v12 = *(ptr_u *)&g_14abcd210;
                    }
                    v11 = v11 + 4;
                } while ((uint64_t)v8 << 2 != v11);
            }
            v18 = (struct s_1423cccf0_33 *)local_70;
            v19 = (struct s_1423cccf0_34 *)(local_68 + *(uint64_u *)&local_60[8]);
            v20 = v18->f0xb0_64 + ((uint64_t)(v6 >> 5) << 2);
            v21 = *(uint32_u *)v20;
            v22 = v6 & 0x1f;
            *(uint32_u *)v20 = v21 & ~shl32(1, v22);
            if (!(lshr32(v21, v22) & 1)) {
                v23 = v18->f0x50_32;
                if (v23 != 0) {
                    v24 = v19->f0x10_64;
                    v25 = (void *)v18->f0x58_64;
                    v26 = (uint8_t)v24 & 0x7f;
                    v27 = (uint32_t)v24 >> 7;
                    for (;;) {
                        v28 = v27 & (v23 - 1);
                        v29 = ((char *)(v25)) + (uint64_t)v28 * 272;
                        v30 = *(uint128_t *)v29;
                        v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v31 != 0) {
                            v32 = (uint16_t)v31;
                            do {
                                v33 = ctz32(v32);
                                if (*(uint64_u *)(((char *)(v29)) + 16 + (v33 << 4)) != v24) goto continue_1423ccfa1;
                                v18 = (struct s_1423cccf0_33 *)local_70;
                                v34 = (v28 << 4) | v33;
                                if (v34 == -1) goto break_b24;
                                v35 = v34 >> 4;
                                local_68 = (uint64_t)v19;
                                v36 = v35;
                                v37 = v33 & 0xf;
                                v38 = v23;
                                for (;;) {
                                    v39 = v35;
                                    v40 = v39 * 272;
                                    v41 = ((char *)(v25)) + v40;
                                    v42 = *(uint128_t *)v41;
                                    v43 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
                                    v44 = v43 == 0 ? 16 : ctz32(v43);
                                    if (v35 != v36) {
                                        if (v44 == 0) break;
                                        *(ptr_u *)&local_4c[4] = v25;
                                        v45 = ((char *)(v41)) + 16;
                                        v46 = 0;
                                        while ((v47 = (*(uint32_u *)v45 >> 7) & (uint32_t)(v38 - 1), (v36 < v47 ? (uint32_t)v38 : 0) + (v36 - v47) > v35 - v47 + (v35 < v47 ? (uint32_t)v38 : 0))) {
                                            v46 = v46 + 1;
                                            if (v44 == v46) {
                                                v48 = v44;
                                                v18 = (struct s_1423cccf0_33 *)local_70;
                                                v25 = *(ptr_u *)&local_4c[4];
                                                v19 = (struct s_1423cccf0_34 *)local_68;
                                                goto L_b50;
                                            }
                                            v45 = ((char *)(v45)) + 16;
                                        }
                                        v49 = v37;
                                        v19 = (struct s_1423cccf0_34 *)local_68;
                                        v50 = *(uint64_u *)&local_4c[4] + (uint64_t)v36 * 272;
                                        *(uint8_t *)(v49 + v50) = *(uint8_t *)(((char *)(v41)) + v46);
                                        v18 = (struct s_1423cccf0_33 *)local_70;
                                        *(uint128_u *)((v49 << 4) + v50 + 16) = *(uint128_u *)v45;
                                        v25 = (void *)v18->f0x58_64;
                                        v41 = ((char *)(v25)) + v40;
                                        v51 = *(uint128_t *)v41;
                                        v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                                        v48 = v52 == 0 ? 16 : ctz32(v52);
                                    } else {
                                        v48 = v44;
                                        v46 = v37;
                                    }
                                    v53 = v48 - 1;
                                    if (v53 != (uint32_t)v46) {
                                        v54 = (uint32_t)v46;
                                        *(uint8_t *)(((char *)(v41)) + v54) = *(uint8_t *)(((char *)(v41)) + v53);
                                        *(uint128_u *)(((char *)(v41)) + (v54 << 4) + 16) = *(uint128_u *)(((char *)(v41)) + ((uint64_t)v53 << 4) + 16);
                                        v25 = (void *)v18->f0x58_64;
                                        v36 = v39;
                                        v37 = v53;
                                    } else {
                                        v36 = v39;
                                        v37 = v46;
                                    }
                                L_b50:
                                    if ((uint32_t)v48 != 16) break;
                                    v55 = v18->f0x50_32;
                                    v35 = (v35 + 1) & (v55 - 1);
                                    v38 = v55;
                                }
                                *(uint8_t *)(((char *)(v25)) + (uint64_t)v36 * 272 + v37) = 128;
                                v18->f0x54_32 = v18->f0x54_32 - 1;
                                goto break_b24;
                            continue_1423ccfa1:
                                v56 = (v32 - 1) & v32;
                                v32 = v56;
                            } while (v32 != 0);
                        }
                        if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) {
                            v18 = (struct s_1423cccf0_33 *)local_70;
                            break;
                        }
                        v27 = v28 + 1;
                    }
                }
            }
        break_b24:
            if (*(uint64_u *)&local_60[8] != 0) {
                v57 = ((uint64_t)v19 - v18->f0x70_64) / v18->f0x88_64;
                v19->f0x4_32 = 0;
                v58 = v19->f0x8_64;
                if (v58 != 0) {
                    sub_144d9c130(v58);
                }
                v19->f0x0_32 = 0;
                v19->f0x8_64 = 0;
                sub_144ea5b80(((struct class_14618dfd0 *)(((char *)((void *)v18)) + 96)), v19);
                v59 = v18->f0xa0_64 + ((uint64_t)(v57 >> 5) << 2);
                *(uint32_u *)v59 = *(uint32_u *)v59 & rol32(0xfffffffe, (uint8_t)v57 & 0x1f);
            }
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 56))); return;
        }
        v60 = v1;
        v61 = a1->f0x38_32;
        v62 = v1 == v61;
        a1->f0x38_32 = v62 ? v1 + 0x10000 : v61;
        if (v1 != v61) {
            v1 = v62 ? v60 : (uint64_t)v61;
            continue;
        }
        v63 = ((uint32_t)a1->f0x48_64 >> 7) & 0xffffff;
        if (v63 != 0) {
            v64 = a1->f0x48_64;
            v65 = v63;
            for (;;) {
                if (v64 < 4294967296) {
                    pause();
                    v64 = a1->f0x48_64;
                } else {
                    v66 = a1->f0x48_64;
                    v67 = v64 == v66;
                    a1->f0x48_64 = v67 ? v64 + -4294967296 : v66;
                    v68 = v67 ? v64 : v66;
                    if (v64 == v68) goto L_b17;
                    v64 = v68;
                }
                if (v65 == 1) break;
                v65 = v65 - 1;
            }
        }
        v69 = a1->f0x48_64;
        do {
            *(uint64_u *)local_60 = v69;
            for (; v69 <= 4294967295; v69 = *(uint64_u *)local_60) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 72, 1, local_60) != 0) goto L_b17;
            }
            v70 = a1->f0x48_64;
            v71 = v69 == v70;
            a1->f0x48_64 = v71 ? v69 + -4294967296 : v70;
            v69 = v71 ? v69 : v70;
        } while (*(uint64_u *)local_60 != (uint64_t)v69);
    L_b17:
        v1 = v60;
    }
}

int32_t sub_1423cd160(struct s_1423cd160_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v7, v9, v11;
    bool v3, v8, v13, v17;
    uint64_t v6;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_48;

    v1 = a1->f0x38_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = a1->f0x38_32;
            v3 = v1 == v2;
            a1->f0x38_32 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a2 & 0x3fffff;
            if (v4 != 0x3fffff) {
                v5 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(a1->f0xa0_64 + ((uint64_t)(v4 >> 5) << 2)) >> (a2 & 0x1f)) & 1);
            } else {
                v5 = 0;
            }
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 56)));
            return v5;
        }
        v6 = v1;
        v7 = a1->f0x38_32;
        v8 = v1 == v7;
        a1->f0x38_32 = v8 ? v1 + 256 : v7;
        if (v1 != v7) {
            v1 = v8 ? v6 : (uint64_t)v7;
            continue;
        }
        v9 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
        v10 = a1->f0x40_64;
        v11 = v9;
        while (v11 != 0) {
            if (v10 < 4294967296) {
                pause();
                v10 = a1->f0x40_64;
            } else {
                v12 = a1->f0x40_64;
                v13 = v10 == v12;
                a1->f0x40_64 = v13 ? v10 + -4294967296 : v12;
                v14 = v13 ? v10 : v12;
                if (v10 == v14) goto L_b16;
                v10 = v14;
            }
            v11 = v11 - 1;
        }
        v15 = a1->f0x40_64;
        do {
            local_48 = v15;
            for (; v15 <= 4294967295; v15 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 64, 1, &local_48) != 0) goto L_b16;
            }
            v16 = a1->f0x40_64;
            v17 = v15 == v16;
            a1->f0x40_64 = v17 ? v15 + -4294967296 : v16;
            v15 = v17 ? v15 : v16;
        } while (local_48 != (uint64_t)v15);
    L_b16:
        v1 = v6;
    }
}

uint64_t class_1461cf360::vf31()
{
    return this->f0x78_64 - this->f0x80_64;
}

void sub_1423cd290(struct s_1423cd290_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2, v4, v6, v9, v10, v13, v14, v15, v16, v17, v18, v19, v21, v23, v25, v27;
    bool v3, v24, v29, v33;
    void *v5, *v7, *v11;
    uint128_t v8, v12;
    uint64_t v20, v22;
    int64_t v26, v28, v30, v31, v32;
    uint64_t local_50;
    uint64_t local_48;

    local_50 = a2;
    v1 = a1->f0x38_32;
    for (;;) {
    continue_b1:
        if ((v1 & 0x1ff0000) == 0) {
            v2 = a1->f0x38_32;
            v3 = v1 == v2;
            a1->f0x38_32 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x50_32;
            if (v4 == 0) {
                v5 = (void *)a1->f0x58_64;
                v6 = v4 << 4;
                v7 = (void *)local_50;
            } else {
                v5 = (void *)a1->f0x58_64;
                v8 = (uint8_t)a3 & 0x7f;
                v9 = (uint32_t)a3 >> 7;
                for (;;) {
                    v10 = v9 & (v4 - 1);
                    v11 = ((char *)(v5)) + (uint64_t)v10 * 272;
                    v12 = *(uint128_t *)v11;
                    v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v13 != 0) {
                        v14 = (uint16_t)v13;
                        do {
                            v15 = ctz32(v14);
                            if (*(uint64_u *)(((char *)(v11)) + 16 + (v15 << 4)) != a3) goto continue_1423cd3cc;
                            v16 = v15 | (v10 << 4);
                            if (v16 == -1) {
                                v6 = v4 << 4;
                                v7 = (void *)local_50;
                                goto L_b26;
                            }
                            v7 = (void *)local_50;
                            v17 = v4 << 4;
                            if (v16 == v17) {
                                v6 = v16;
                                goto L_b26;
                            }
                            v6 = v16;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v6 >> 4) * 272 + (v6 & 0xf)))) goto L_b26;
                                v18 = v6 + 1;
                                if (v17 == v18) {
                                    v6 = v17;
                                    goto L_b26;
                                }
                                v6 = v18;
                            }
                        continue_1423cd3cc:
                            v19 = (v14 - 1) & v14;
                            v14 = v19;
                        } while (v14 != 0);
                    }
                    if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                    v9 = v10 + 1;
                }
                v6 = v4 << 4;
                v7 = (void *)local_50;
            }
        L_b26:
            v20 = (uint64_t)(v6 >> 4) * 272 + (uint8_t)(v6 << 4);
            if (v20 == (uint64_t)(v4 & 0xfffffff) * 272) {
                v21 = 0x3fffff;
            } else {
                v21 = *(uint32_u *)(((char *)(v5)) + (v20 + 16) + 8);
            }
            *(uint32_u *)v7 = v21;
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 56))); return;
        }
        v22 = v1;
        v23 = a1->f0x38_32;
        v24 = v1 == v23;
        a1->f0x38_32 = v24 ? v1 + 256 : v23;
        if (v1 != v23) {
            v1 = v24 ? v22 : (uint64_t)v23;
            continue;
        }
        v25 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
        v26 = a1->f0x40_64;
        v27 = v25;
        while (v27 != 0) {
            if (v26 < 4294967296) {
                pause();
                v26 = a1->f0x40_64;
            } else {
                v28 = a1->f0x40_64;
                v29 = v26 == v28;
                a1->f0x40_64 = v29 ? v26 + -4294967296 : v28;
                v30 = v29 ? v26 : v28;
                if (v26 == v30) {
                    v1 = v22;
                    goto continue_b1;
                }
                v26 = v30;
            }
            v27 = v27 - 1;
        }
        v31 = a1->f0x40_64;
        do {
            local_48 = v31;
            for (; v31 <= 4294967295; v31 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 64, 1, &local_48) != 0) {
                    v1 = v22;
                    goto continue_b1;
                }
            }
            v32 = a1->f0x40_64;
            v33 = v31 == v32;
            a1->f0x40_64 = v33 ? v31 + -4294967296 : v32;
            v31 = v33 ? v31 : v32;
        } while (local_48 != (uint64_t)v31);
        v1 = v22;
    }
}
