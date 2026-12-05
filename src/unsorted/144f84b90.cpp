#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f84b90.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14002e3c0.h"
#include "unsorted/1400607c0.h"
#include "unsorted/14006e3c0.h"
#include "unsorted/140077680.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f36f0.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1400f7440.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/1432ea460.h"
#include "unsorted/1432ea490.h"
#include "unsorted/1432eac20.h"
#include "unsorted/143394000.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e681a0.h"
#include "unsorted/144e682e0.h"
#include "unsorted/144eb7050.h"
#include "unsorted/144f85530.h"
#include "unsorted/144fd5130.h"
#include "unsorted/14515d910.h"

void sub_144f84b90(void *a1, struct s_144f84b90_1 *a2)
{
    struct s_144f84b90_32 *v1;
    void *v2;
    uint8_t local_20[13];

    if ((*(uint8_t *)(((char *)(a1)) + 597) & 0x10) == 0) {
        v1 = (struct s_144f84b90_32 *)sub_14515d910(a2->f0x9c_32);
        if (v1 != NULL) {
            *(ptr_u *)local_20 = a2;
            v2 = ((char *)(a1)) + 592;
            *(uint8_t *)&local_20[12] = (*(uint8_t *)v2 >> 1) & 1;
            *(uint32_u *)&local_20[8] = v1->f0x94_32;
            sub_144f84bf0(local_20);
            *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfd;
        }
    }
    return;
}

void sub_144f84bf0(void *a1)
{
    struct s_144f84bf0_32 *v1;
    uint32_t v2, v6, v14, v16, v18, v19, v20, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v52, v54, v58, v61, v62, v63, v66, v67, v70, v71, v72, v73, v79, v81, v83,
        v85;
    struct s_144f84bf0_33 *v3;
    struct s_144f84bf0_34 *v4;
    uint8_t v5, v15;
    uint64_t v7, v10, v12, v39, v40, v41, v42, v43, v44, v45, v46, v47, v49, v51, v55, v59, v75, v76,
        v77, v78, v82, v86;
    int64_t v8;
    struct s_144f84bf0_35 *v9;
    struct s_144f84bf0_36 *v11;
    struct s_144f84bf0_37 *v13;
    void *v17, *v21, *v48, *v50, *v53, *v56, *v64, *v68, *v74, *v84, *v87, *v88, *v89, *v90, *v91, *v92,
        *v93, *v94, *v95, *v96, *v97, *v98, *v99, *v100, *v101, *v102;
    uint128_t v22, v57, v65, v69;
    struct s_144e682e0_0 *v60;
    struct s_144f84bf0_39 *v80;
    uint8_t local_2a8[48];
    uint8_t local_274[20];
    uint8_t local_25c[26];
    uint8_t local_230[17];
    uint8_t local_218[24];
    uint8_t local_1f8[160];
    uint8_t local_d8[40];
    uint8_t local_a0[40];

    v1 = ((struct s_1401ee7c0_32 *)(*(ptr_u *)a1));
    v2 = v1->f0x9c_32;
    v3 = (struct s_144f84bf0_33 *)sub_14515d910(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144f84bf0_34 *)sub_144da0df0(v2);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = (v4->f0x28_8 & 6) == 0;
    }
    v6 = v3->f0x58_32;
    v7 = sub_144f854a0(v1->f0x30_8, v2);
    if (v5 == 0 && (v6 & 2) == 0) {
        if ((~(uint8_t)v7 & (v1->f0xfa_8 != 1)) != 0) {
            return;
        }
    }
    *(ptr_u *)&local_274[12] = v1;
    *(ptr_u *)&local_274[4] = a1;
    *(ptr_u *)&local_218[16] = local_1f8;
    *(uint64_u *)local_218 = 2;
    *(uint64_u *)local_1f8 = 0x8080808080808080;
    *(uint64_u *)&local_1f8[8] = 0x8080808080808080;
    *(uint64_u *)&local_1f8[144] = 0x8080808080808080;
    *(uint64_u *)&local_1f8[152] = 0x8080808080808080;
    if ((int32_t)v3->f0x94_32 >= 1) {
        *(ptr_u *)&local_2a8[40] = v3;
        v8 = 0;
        do {
            v9 = ((struct s_14002e3c0_33 *)(*(ptr_u *)(v3->f0x98_64 + (v8 << 3))));
            v10 = sub_144f85470(((struct s_1400016d0_33 *)(v9->f0x1160_64)), (uint16_t)v9->f0x11a0_32);
            v11 = ((struct class_1462e6510 *)(*(ptr_u *)&local_274[12]));
            v12 = *(uint64_u *)(v11->f0x0_64 + 176);
            if (v12 != (uint64_t)class_1462e6510__vf22) {
                v13 = (struct s_144f84bf0_37 *)((fn_t)v12)(v11, class_1462e6510__vf22);
            } else {
                v13 = (struct s_144f84bf0_37 *)class_1462e6510__vf22((struct class_1462e6510 *)v11);
            }
            v14 = *(uint32_u *)(v13->f0x28_64 + (int64_t)(int32_t)v10 * 80 + 28);
            v15 = (uint8_t)v14 & 0x7f;
            for (;;) {
                v16 = *(uint32_u *)local_218;
                v17 = *(ptr_u *)&local_218[16];
                if (v16 == 0) {
                    v18 = 0;
                } else {
                    v19 = v16 - 1;
                    v20 = v19 & (v14 >> 7);
                    for (;;) {
                        v21 = ((char *)(v17)) + (uint64_t)v20 * 144;
                        v22 = *(uint128_t *)v21;
                        v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v23 != 0) {
                            v24 = (uint16_t)v23;
                            do {
                                v25 = ctz32(v24);
                                if (*(uint32_u *)(((char *)(v21)) + ((uint64_t)v25 << 3) + 16) != v14) goto continue_144f84db0;
                                v26 = v16 << 4;
                                v27 = v25 | (v20 << 4);
                                if (v27 == v26) {
                                    v28 = v26;
                                    v3 = ((struct s_144f84bf0_33 *)(*(ptr_u *)&local_2a8[40]));
                                    goto break_b38;
                                }
                                v3 = ((struct s_144f84bf0_33 *)(*(ptr_u *)&local_2a8[40]));
                                v29 = v27;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v29 >> 4) * 144 + (v29 & 0xf)))) {
                                        v28 = v29;
                                        goto break_b38;
                                    }
                                    v30 = v29 + 1;
                                    v29 = v30;
                                } while (v26 != v29);
                                v28 = v26;
                                goto break_b38;
                            continue_144f84db0:
                                v31 = (v24 - 1) & v24;
                                v24 = v31;
                            } while (v24 != 0);
                        }
                        v32 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                        if (v32 != 0) break;
                        v20 = (v20 + 1) & v19;
                    }
                    v33 = *(uint32_u *)&local_218[4];
                    if (v33 != v16 * 1392 / 100) {
                        v34 = ctz32(v32);
                        *(uint8_t *)(((char *)(v21)) + v34) = v15;
                        *(uint32_u *)&local_218[4] = *(uint32_u *)&local_218[4] + 1;
                        v35 = (v20 << 4) | v34;
                        v17 = *(ptr_u *)&local_218[16];
                        v36 = *(uint32_u *)local_218 << 4;
                        if (v35 != v36) {
                            v3 = ((struct s_144f84bf0_33 *)(*(ptr_u *)&local_2a8[40]));
                            v28 = v35;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v28 >> 4) * 144 + (v28 & 0xf)))) break;
                                v37 = v28 + 1;
                                if (v36 == v37) {
                                    v28 = v36;
                                    break;
                                }
                                v28 = v37;
                            }
                        } else {
                            v28 = v35;
                            v3 = ((struct s_144f84bf0_33 *)(*(ptr_u *)&local_2a8[40]));
                        }
                        *(uint32_u *)(((char *)(v17)) + (uint64_t)(v28 >> 4) * 144 + ((uint64_t)(v28 & 0xf) << 3) + 16) = v14;
                        break;
                    }
                    v18 = v33;
                }
                v38 = v18 << 1;
                v39 = mulhi_u64((uint64_t)(v38 < 17 ? 16 : v38) * 100 + 86, 0x2f149902f149903) - 1;
                v40 = (v39 >> 1) | v39;
                v41 = (v40 >> 2) | v40;
                v42 = (v41 >> 4) | v41;
                v43 = (v42 >> 8) | v42;
                v44 = (v43 >> 16) | v43;
                v45 = v44 + 1;
                if (v44 < 47) {
                    v46 = (uint64_t)local_1f8;
                } else {
                    v46 = sub_144d9c140(16, (v45 & 0xfffffffffffffff0) * 9);
                }
                *(uint64_u *)&local_218[16] = v46;
                *(uint32_u *)local_218 = (uint32_t)(v45 >> 4);
                v47 = 0;
                do {
                    *(uint64_u *)(v46 + v47) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v46 + v47))) + 8) = 0x8080808080808080;
                    v47 = v47 + 144;
                } while ((v45 & 0xfffffffffffffff0) * 9 != v47);
                if (v16 != 0) {
                    v48 = v17;
                    do {
                        v49 = 0;
                        do {
                            v50 = ((char *)(v48)) + v49;
                            if (sub_overflow_s8(0, *(uint8_t *)v50)) goto continue_b30;
                            v51 = (uint64_t)v48 + (v49 << 3) + 16;
                            v52 = *(uint32_u *)v51;
                            v53 = *(ptr_u *)&local_218[16];
                            v54 = *(uint32_u *)local_218 - 1;
                            v55 = (v52 >> 7) & v54;
                            for (;;) {
                                v56 = ((char *)(v53)) + v55 * 144;
                                v57 = *(uint128_t *)v56;
                                v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                                if (v58 != 0) break;
                                v55 = ((uint32_t)v55 + 1) & v54;
                            }
                            v59 = ctz32(v58);
                            *(uint8_t *)(((char *)(v56)) + v59) = (uint8_t)v52 & 0x7f;
                            *(uint64_u *)(((char *)(v56)) + (v59 << 3) + 16) = *(uint64_u *)v51;
                            *(uint8_t *)v50 = 128;
                        continue_b30:
                            v49 = v49 + 1;
                        } while (v49 != 16);
                        v48 = ((char *)(v48)) + 144;
                    } while ((uint64_t)v48 != (uint64_t)v16 * 144 + (uint64_t)v17);
                }
                if (((v17 == NULL) | ((void *)local_1f8 == v17)) == 0) {
                    sub_144d9c130(((uint64_t)(v17)));
                }
            }
        break_b38:
            *(uint32_u *)(((char *)(v17)) + (uint64_t)(v28 >> 4) * 144 + ((uint64_t)(v28 & 0xf) << 3) + 20) = v8;
            v8 = v8 + 1;
        } while (v8 < (int32_t)v3->f0x94_32);
    }
    *(uint128_t *)&local_25c[4] = 0;
    *(uint64_u *)&local_25c[18] = 0;
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_a0))->ctor();
    for (;;) {
        if ((uint8_t)sub_144e681a0(*(uint32_u *)(*(uint64_u *)&local_274[12] + 156), ((struct s_144e68240_1 *)(local_a0))) == 0) break;
        sub_1432eac20(((void *)(*(uint64_u *)&local_a0[32])), local_25c);
        v60 = ((struct class_1463e2310 *)(*(ptr_u *)&local_a0[24]));
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_d8))->ctor_62();
        v61 = *(uint32_u *)local_25c;
        for (;;) {
        break_b101:
            if ((uint8_t)sub_144e682e0(v60, ((struct s_144e68240_1 *)(local_d8))) == 0) break;
            v62 = *(uint32_u *)sub_1432ea490(((void *)(*(uint64_u *)&local_d8[32])));
            *(uint32_u *)local_274 = v62;
            if (v62 == 0) continue;
            v63 = *(uint32_u *)local_218;
            if (v63 == 0) continue;
            v64 = *(ptr_u *)&local_218[16];
            v65 = (uint8_t)v62 & 0x7f;
            v66 = v62 >> 7;
            for (;;) {
                v67 = v66 & (v63 - 1);
                v68 = ((char *)(v64)) + (uint64_t)v67 * 144;
                v69 = *(uint128_t *)v68;
                v70 = movemask8x16(v_eq8x16(v69, v_shuffle8x16(v65, v65, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v70 != 0) {
                    v71 = (uint16_t)v70;
                    do {
                        v72 = ctz32(v71);
                        if (*(uint32_u *)(((char *)(v68)) + ((uint64_t)v72 << 3) + 16) != v62) goto continue_144f853c1;
                        if ((v72 | (v67 << 4)) == -1) goto break_b101;
                        sub_143394000(((struct s_1400056a0_0 *)(local_218)), ((struct s_1400155c0_1 *)(local_230)), local_274);
                        v73 = *(uint32_u *)&local_230[12];
                        v74 = *(ptr_u *)local_230;
                        v75 = v73 & 0xf;
                        v76 = v73 >> 4;
                        if (*(uint8_t *)&local_230[16] == 1) {
                            *(uint32_u *)(((char *)(v74)) + v76 * 144 + (v75 << 3) + 16) = v62;
                        }
                        v77 = *(uint32_u *)(((char *)(v74)) + v76 * 144 + (v75 << 3) + 20);
                        v78 = (uint64_t)local_2a8 + v77 + 80;
                        if (*(uint8_t *)v78 != 0) goto break_b101;
                        sub_1400f3720(((struct s_1400f3720_0 *)(*(uint64_u *)(v3->f0x98_64 + (v77 << 3)))), ((struct s_14006e3c0_1 *)(*(uint64_u *)&local_274[4])), v61);
                        *(uint8_t *)v78 = 1;
                        goto break_b101;
                    continue_144f853c1:
                        v79 = (v71 - 1) & v71;
                        v71 = v79;
                    } while (v71 != 0);
                }
                if (movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0)) != 0) break;
                v66 = v67 + 1;
            }
        }
    }
    v80 = ((struct s_14006e3c0_1 *)(*(ptr_u *)&local_274[4]));
    v81 = v80->f0x8_32;
    if (v81 != 0) {
        v82 = 0;
        v83 = v81;
        do {
            if (*(uint8_t *)(local_2a8 + v82 + 80) == 0) {
                sub_1400f3720(((struct s_1400f3720_0 *)(*(uint64_u *)(v3->f0x98_64 + (v82 << 3)))), v80, 0);
                v83 = v80->f0x8_32;
            }
            v82 = v82 + 1;
        } while (v82 < v83);
    }
    v84 = *(ptr_u *)&local_218[16];
    v85 = *(uint32_u *)local_218;
    if (v85 != 0) {
        v86 = 0;
        do {
            v87 = ((char *)(v84)) + v86;
            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                *(uint8_t *)v87 = 128;
            }
            v88 = ((char *)(v87)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                *(uint8_t *)v88 = 128;
            }
            v89 = ((char *)(v87)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                *(uint8_t *)v89 = 128;
            }
            v90 = ((char *)(v87)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                *(uint8_t *)v90 = 128;
            }
            v91 = ((char *)(v87)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                *(uint8_t *)v91 = 128;
            }
            v92 = ((char *)(v87)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                *(uint8_t *)v92 = 128;
            }
            v93 = ((char *)(v87)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                *(uint8_t *)v93 = 128;
            }
            v94 = ((char *)(v87)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                *(uint8_t *)v94 = 128;
            }
            v95 = ((char *)(v87)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                *(uint8_t *)v95 = 128;
            }
            v96 = ((char *)(v87)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                *(uint8_t *)v96 = 128;
            }
            v97 = ((char *)(v87)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                *(uint8_t *)v97 = 128;
            }
            v98 = ((char *)(v87)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                *(uint8_t *)v98 = 128;
            }
            v99 = ((char *)(v87)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                *(uint8_t *)v99 = 128;
            }
            v100 = ((char *)(v87)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                *(uint8_t *)v100 = 128;
            }
            v101 = ((char *)(v87)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                *(uint8_t *)v101 = 128;
            }
            v102 = ((char *)(v87)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                *(uint8_t *)v102 = 128;
            }
            v86 = v86 + 144;
        } while (((uint64_t)v85 << 4) + ((uint64_t)v85 << 7) != v86);
        v84 = *(ptr_u *)&local_218[16];
    }
    *(uint32_u *)&local_218[4] = 0;
    if (((v84 == NULL) | ((void *)local_1f8 == v84)) == 0) {
        sub_144d9c130(((uint64_t)(v84)));
    }
    return;
}

int32_t sub_144f85470(struct s_144f85470_0 *a1, int16_t a2)
{
    if (a1 == NULL) {
        return 0xffffffff;
    }
    return (int32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + ((int64_t)a2 << 1));
}

int32_t sub_144f854a0(uint8_t a1, uint32_t a2)
{
    struct s_144dc20d0_0 *v1;
    int32_t v2, v3, v7;
    uint32_t v4;
    uint64_t v5;
    struct s_144f854a0_32 *v6;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_144dc20d0_0 *)sub_144f85530(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    local_2c = 0;
    local_30 = 0;
    sub_144dc20d0(v1, &local_2c, &local_30, 1);
    v2 = local_2c;
    v3 = local_30;
    if (v2 >= v3) {
        return 0;
    }
    v4 = v2;
    v5 = 2;
    for (;;) {
        v6 = (struct s_144f854a0_32 *)sub_144eb7050(v1, v4);
        if (v6 == NULL) break;
        if ((v6->f0xd_8 & 0x20) != 0) {
            return (v5 & 0xffffffffffffff00) | 1;
        }
        v7 = v4 + 1;
        if ((((uint32_t)v5 > 1) & (v7 < v3)) == 1) {
            v4 = v7;
            v5 = (uint32_t)(v5 - 1);
        } else {
            break;
        }
    }
    return 0;
}
