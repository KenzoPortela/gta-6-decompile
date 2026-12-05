#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14223cd80.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140100f40.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1401d63c0.h"
#include "unsorted/140977140.h"
#include "unsorted/1409934b0.h"
#include "unsorted/140b1b050.h"
#include "unsorted/140c18c80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14501bda0.h"
#include "unsorted/145171ef0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1458b2ad0.h"
#include "unsorted/145c92d40.h"
#include "unsorted/145ea7250.h"

void sub_14223cd80(struct s_14223cd80_0 *a1, struct s_14223cd80_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v11, v13, v17, v19, v20, v21, v42, v53, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v65, v67, v71, v75, v76, v77, v78, v79, v81, v84, v86, v91, v92, v93;
    struct s_14223cd80_35 *v8;
    void *v9, *v12, *v29, *v34, *v39, *v48, *v64, *v66, *v69, *v72, *v82, *v85;
    uint32_t v10, v16, v22, v23, v25, v26, v28, v30, v31, v32, v33, v36, v37, v38, v40, v41, v43, v44,
        v45, v46, v47, v49, v50, v51, v52, v54, v68, v70, v74, v83, v89, v94, v95, v97;
    bool v14, v24, v87, v96;
    uint16_t v15, v88;
    uint8_t v18, v27, v90;
    uint128_t v35, v73;
    struct s_14223cd80_37 *v80;
    uint32_t local_b4;
    uint64_t local_b0;
    uint64_t local_a8;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[12];
    uint8_t local_70[8];

    local_94 = a4;
    sub_14223d4a0(a1, a2, a3);
    if (a1->f0x0_64 != 0) {
        return;
    }
    sub_140b1b050(&g_14ab77b90, local_80, a3);
    sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, local_70, *(uint16_u *)local_80, *(uint8_t *)&local_80[2]);
    sub_1458b2ad0(local_80, local_70, &local_94);
    v1 = *(uint64_u *)local_80;
    sub_145c92d40(a1, v1);
    if (v1 != 0) {
        sub_145171ef0(*(uint32_u *)&local_80[8]);
    }
    v2 = a1->f0x0_64;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint64_u *)&g_14abce178;
    local_88 = v2;
    if (((v3 + 0x1fffff >= v2) & (v3 <= v2)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_88 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_88 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = local_88;
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
    v8 = *(ptr_u *)v7;
    v9 = (void *)v8->f0x1590_64;
    v10 = v8->f0x159c_32;
    v11 = v8->f0x1588_64;
    if ((~v11 & 0xffff00000000) == 0) {
        local_b0 = v8->f0x1598_32;
        __trap("bp");
    }
    for (;;) {
        v12 = v9 + (uint16_t)(v11 >> 32) * v10;
        v13 = v8->f0x1588_64;
        v14 = v11 == v13;
        v8->f0x1588_64 = v14 ? (uint32_t)(v11 + 1) | ((v11 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v12 << 32) : v13;
        v11 = v14 ? v11 : v13;
        if (v14) break;
        if ((~v11 & 0xffff00000000) == 0) {
            local_b0 = v8->f0x1598_32;
            __trap("bp");
        }
    }
    v15 = ((uint32_t)(uint64_t)v12 - v8->f0x1590_32) / v8->f0x159c_32;
    *(uint64_u *)v12 = (v6 & 0xffffffffffffff) + 0x100000000000000;
    v16 = v15;
    v17 = v15;
    v18 = (uint8_t)v15 & 0x1f;
    v19 = v16 >> 5 << 2;
    v20 = v8->f0x15a0_64 + v19;
    *(uint32_u *)v20 = *(uint32_u *)v20 | shl32(1, v18);
    v21 = v8->f0x15b0_64 + v19;
    *(uint32_u *)v21 = *(uint32_u *)v21 & rol32(0xfffffffe, v18);
    v22 = v8->f0x15c0_32;
    for (;;) {
        if (v22 > v16) break;
        v23 = v8->f0x15c0_32;
        v24 = v22 == v23;
        v8->f0x15c0_32 = v24 ? (uint32_t)(v17 + 1) : v23;
        v25 = v24 ? (uint64_t)v22 : (uint64_t)v23;
        if (v22 != v25) {
            v22 = v25;
        } else {
            break;
        }
    }
    local_b0 = v17;
    if (v16 == v8->f0x1598_32) {
        __trap("bp");
    }
    local_a8 = v7;
    v26 = v8->f0x17d0_32;
    local_98 = a3 >> 7;
    local_b4 = v26;
    v27 = (uint8_t)a3 & 0x7f;
    local_9c = ((uint64_t)a3 & 0xffffffffffffff00) | v27;
    for (;;) {
        v28 = a2->f0x0_32;
        v29 = (void *)a2->f0x8_64;
        if (v28 == 0) {
            v30 = 0;
            v31 = 0;
        } else {
            v32 = local_98;
            for (;;) {
                v33 = v32 & (v28 - 1);
                v34 = v29 + (uint64_t)v33 * 144;
                v35 = *(uint128_t *)v34;
                v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16((uint128_t)v27, (uint128_t)v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v36 != 0) {
                    v37 = (uint16_t)v36;
                    do {
                        v38 = ctz32(v37);
                        if (*(uint32_u *)(v34 + ((uint64_t)v38 << 3) + 16) != a3) goto continue_14223cff8;
                        v39 = (void *)local_a8;
                        v40 = v28 << 4;
                        v41 = v38 | (v33 << 4);
                        if (v41 == v40) goto break_b43;
                        v42 = v41;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v29 + (uint64_t)((uint32_t)v42 >> 4) * 144 + ((uint32_t)v42 & 0xf)))) goto break_b43;
                            if (v40 - 1 == (uint32_t)v42) goto break_b43;
                            v42 = (uint32_t)(v42 + 1);
                        }
                    continue_14223cff8:
                        v43 = (v37 - 1) & v37;
                        v37 = v43;
                    } while (v37 != 0);
                }
                v44 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                if (v44 != 0) break;
                v32 = v33 + 1;
            }
            v45 = a2->f0x4_32;
            if (v45 != v28 * 1392 / 100) {
                v46 = ctz32(v44);
                v47 = (v33 << 4) | v46;
                *(uint8_t *)(v34 + v46) = local_9c;
                a2->f0x4_32 = a2->f0x4_32 + 1;
                v48 = (void *)a2->f0x8_64;
                v49 = a2->f0x0_32 << 4;
                if (v47 == v49) {
                    v50 = v47;
                } else {
                    v50 = v47;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v48 + (uint64_t)(v50 >> 4) * 144 + (v50 & 0xf)))) break;
                        v51 = v50 + 1;
                        if (v49 == v51) {
                            v50 = v49;
                            break;
                        }
                        v50 = v51;
                    }
                }
                v39 = (void *)local_a8;
                v52 = ((uint32_t)local_b0 << 4) | (local_b4 << 28) | 0x80000000;
                v53 = (uint64_t)v48 + (uint64_t)(v50 >> 4) * 144 + ((uint64_t)(v50 & 0xf) << 3);
                *(uint32_u *)(v53 + 16) = a3;
                *(uint32_u *)(v53 + 20) = v52;
                break;
            }
            v30 = v45;
            v31 = v28;
        }
        v54 = v30 << 1;
        v55 = mulhi_u64((uint64_t)(v54 < 17 ? 16 : v54) * 100 + 86, 0x2f149902f149903) - 1;
        v56 = (v55 >> 1) | v55;
        v57 = (v56 >> 2) | v56;
        v58 = (v57 >> 4) | v57;
        v59 = (v58 >> 8) | v58;
        v60 = ((v59 >> 16) | v59) + 1;
        v61 = (v60 & 0xfffffffffffffff0) * 9;
        v62 = sub_144d9c140(16, v61);
        a2->f0x8_64 = v62;
        a2->f0x0_32 = (uint32_t)(v60 >> 4);
        v63 = 0;
        do {
            *(uint64_u *)(v62 + v63) = 0x8080808080808080;
            *(uint64_u *)((void *)(v62 + v63) + 8) = 0x8080808080808080;
            v63 = v63 + 144;
        } while (v61 != v63);
        if (v31 != 0) {
            v64 = v29;
            do {
                v65 = 0;
                do {
                    v66 = v64 + v65;
                    if (sub_overflow_s8(0, *(uint8_t *)v66)) goto continue_b35;
                    v67 = (uint64_t)v64 + (v65 << 3) + 16;
                    v68 = *(uint32_u *)v67;
                    v69 = (void *)a2->f0x8_64;
                    v70 = a2->f0x0_32 - 1;
                    v71 = (v68 >> 7) & v70;
                    for (;;) {
                        v72 = v69 + v71 * 144;
                        v73 = *(uint128_t *)v72;
                        v74 = movemask8x16(v_select8x16(v73, v_neg8x16(v73), v73) & v_ne8x16(v73, 0));
                        if (v74 != 0) break;
                        v71 = ((uint32_t)v71 + 1) & v70;
                    }
                    v75 = ctz32(v74);
                    *(uint8_t *)(v72 + v75) = (uint8_t)v68 & 0x7f;
                    *(uint64_u *)(v72 + (v75 << 3) + 16) = *(uint64_u *)v67;
                    *(uint8_t *)v66 = 128;
                continue_b35:
                    v65 = v65 + 1;
                } while (v65 != 16);
                v64 = v64 + 144;
            } while ((uint64_t)v64 != (uint64_t)v31 * 144 + (uint64_t)v29);
        }
        if (v29 != NULL) {
            sub_144d9c130(v29);
        }
    }
break_b43:
    v76 = a1->f0x0_64;
    v77 = *(uint64_u *)&g_14abce178;
    local_90 = v76;
    if (((v77 + 0x1fffff >= v76) & (v77 <= v76)) == 1) {
        v78 = *(uint64_u *)&g_14abce1e8;
        v79 = (uint64_t)&local_90 - v78;
        if (((v79 > 0xffffff) | ((uint64_t)&local_90 < v78)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v79 >> 9)) = 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v80 = *(ptr_u *)v39;
    v81 = local_90;
    v82 = (void *)v80->f0x1590_64;
    v83 = v80->f0x159c_32;
    v84 = v80->f0x1588_64;
    if ((~v84 & 0xffff00000000) == 0) {
        __trap("bp");
    }
    for (;;) {
        v85 = v82 + (uint16_t)(v84 >> 32) * v83;
        v86 = v80->f0x1588_64;
        v87 = v84 == v86;
        v80->f0x1588_64 = v87 ? (uint32_t)(v84 + 1) | ((v84 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v85 << 32) : v86;
        v84 = v87 ? v84 : v86;
        if (v87) break;
        if ((~v84 & 0xffff00000000) == 0) {
            __trap("bp");
        }
    }
    v88 = ((uint32_t)(uint64_t)v85 - v80->f0x1590_32) / v80->f0x159c_32;
    *(uint64_u *)v85 = (v81 & 0xffffffffffffff) + 0x100000000000000;
    v89 = v88;
    v90 = (uint8_t)v88 & 0x1f;
    v91 = v89 >> 5 << 2;
    v92 = v80->f0x15a0_64 + v91;
    *(uint32_u *)v92 = *(uint32_u *)v92 | shl32(1, v90);
    v93 = v80->f0x15b0_64 + v91;
    *(uint32_u *)v93 = *(uint32_u *)v93 & rol32(0xfffffffe, v90);
    v94 = v80->f0x15c0_32;
    for (;;) {
        if (v94 > v89) break;
        v95 = v80->f0x15c0_32;
        v96 = v94 == v95;
        v80->f0x15c0_32 = v96 ? (uint32_t)((uint64_t)v88 + 1) : v95;
        v97 = v96 ? (uint64_t)v94 : (uint64_t)v95;
        if (v94 != v97) {
            v94 = v97;
        } else {
            break;
        }
    }
    if (v89 != v80->f0x1598_32) {
        sub_145ea7250(v76 + 8, (v89 << 4) | (v80->f0x17d0_32 << 28) | 0x80000000);
        return;
    }
    __trap("bp");
}

void sub_14223d4a0(struct s_14223d4a0_0 *a1, struct s_14223d4a0_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13, v16, v22, v28, v30, v33, v34, v35, v36, v37, v38, v39,
        v45, v46, v49, v54, v55, v57, v58, v59;
    void *v2, *v8, *v23, *v25, *v26, *v27, *v29, *v31, *v43, *v52;
    uint128_t v4, v5, v9, v32, v44, v53;
    bool v14;
    uint64_t v15, v17, v18, v19, v20, v21, v24, v40, v41, v42, v47, v48, v50, v51, v56;
    uint64_t local_60;

    *(uint128_u *)a1 = 0;
    a1->f0x8_32 = 0xffffffff;
    v1 = a2->f0x0_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = a3 >> 7;
    v4 = (uint8_t)a3 & 0x7f;
    v5 = v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v6 = v3;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = v2 + (uint64_t)v7 * 144;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v5));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + ((uint64_t)v12 << 3) + 16) != a3) goto continue_14223d520;
                v13 = (v7 << 4) | v12;
                v14 = v13 != -1;
                if (!v14) {
                    return;
                }
                v15 = (v14 ? (uint64_t)v2 + (uint64_t)(v13 >> 4) * 144 + ((uint64_t)(v12 & 0xf) << 3) + 16 : 0) + 4;
                v16 = *(uint32_u *)v15;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if ((int32_t)v16 < 0) {
                    v17 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((v16 & 0xf) << 6);
                    v18 = *(uint64_u *)(*(uint64_u *)(v17 + 5520) + ((v16 >> 4) & 0xffff) * *(uint32_u *)(v17 + 5532)) & 0xffffffffffffff;
                } else {
                    v18 = 0;
                }
                v19 = *(uint64_u *)&g_14abce178;
                local_60 = v18;
                if (((v19 + 0x1fffff >= v18) & (v19 <= v18)) == 1) {
                    v20 = *(uint64_u *)&g_14abce1e8;
                    v21 = (uint64_t)&local_60 - v20;
                    if (((v21 > 0xffffff) | ((uint64_t)&local_60 < v20)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v21 >> 9)) = 1;
                        v18 = local_60;
                    }
                }
                sub_145c92d40(a1, v18);
                if (a1->f0x0_64 != 0) {
                    return;
                }
                v22 = *(uint32_u *)v15;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v23 = (void *)*(uint64_t __seg_gs *)0x58;
                v24 = *(uint64_u *)v23 + 5208;
                v25 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v24 << 3)) + 136);
                sub_140004b40(v25);
                if (*(uint8_t *)(*(uint64_u *)(v23 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v26 = (void *)*(uint64_t __seg_gs *)0x58;
                    v27 = *(ptr_u *)(*(uint64_u *)v26 + 5232);
                    if (*(uint8_t *)(*(uint64_u *)(v26 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v27 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
                }
                sub_140c18c80(v27 + 5512, v22, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v24 << 3)) + 129) & 1);
                sub_144d9dab0(v25);
                v28 = a2->f0x0_32;
                if (v28 == 0) {
                    return;
                }
                v29 = (void *)a2->f0x8_64;
                for (;;) {
                    v30 = v3 & (v28 - 1);
                    v31 = v29 + (uint64_t)v30 * 144;
                    v32 = *(uint128_t *)v31;
                    v33 = movemask8x16(v_eq8x16(v32, v5));
                    if (v33 != 0) {
                        v34 = (uint16_t)v33;
                        do {
                            v35 = ctz32(v34);
                            if (*(uint32_u *)(v31 + ((uint64_t)v35 << 3) + 16) != a3) goto continue_14223d78c;
                            v36 = (v30 << 4) | v35;
                            if (v36 == -1) {
                                return;
                            }
                            v37 = v36 >> 4;
                            v38 = v37;
                            v39 = v35 & 0xf;
                            v40 = v28;
                            for (;;) {
                                v41 = v37;
                                v42 = v41 * 144;
                                v43 = v29 + v42;
                                v44 = *(uint128_t *)v43;
                                v45 = movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0));
                                v46 = v45 == 0 ? 16 : ctz32(v45);
                                if (v37 != v38) {
                                    if (v46 == 0) break;
                                    v47 = 0;
                                    for (;;) {
                                        v48 = (uint64_t)v43 + (v47 << 3) + 16;
                                        v49 = (*(uint32_u *)v48 >> 7) & (uint32_t)(v40 + 0x1ffffff);
                                        if ((v38 < v49 ? (uint32_t)v40 : 0) + (v38 - v49) <= (v37 < v49 ? (uint32_t)v40 : 0) + (v37 - v49)) break;
                                        v47 = v47 + 1;
                                        if (v46 == v47) {
                                            v50 = v46;
                                            goto L_b46;
                                        }
                                    }
                                    v51 = v39;
                                    v52 = v29 + (uint64_t)v38 * 144;
                                    *(uint8_t *)(v52 + v51) = *(uint8_t *)(v43 + v47);
                                    *(uint64_u *)(v52 + (v51 << 3) + 16) = *(uint64_u *)v48;
                                    v29 = (void *)a2->f0x8_64;
                                    v43 = v29 + v42;
                                    v53 = *(uint128_t *)v43;
                                    v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                                    v50 = v54 == 0 ? 16 : ctz32(v54);
                                } else {
                                    v50 = v46;
                                    v47 = v39;
                                }
                                v55 = v50 - 1;
                                if (v55 != (uint32_t)v47) {
                                    v56 = (uint32_t)v47;
                                    *(uint8_t *)(v43 + v56) = *(uint8_t *)(v43 + v55);
                                    *(uint64_u *)(v43 + (v56 << 3) + 16) = *(uint64_u *)(v43 + ((uint64_t)v55 << 3) + 16);
                                    v29 = (void *)a2->f0x8_64;
                                    v38 = v41;
                                    v39 = v55;
                                } else {
                                    v38 = v41;
                                    v39 = v47;
                                }
                            L_b46:
                                if ((uint32_t)v50 != 16) break;
                                v57 = a2->f0x0_32;
                                v37 = (v37 + 1) & (v57 - 1);
                                v40 = v57;
                            }
                            *(uint8_t *)(v29 + (uint64_t)v38 * 144 + v39) = 128;
                            a2->f0x4_32 = a2->f0x4_32 - 1;
                            return;
                        continue_14223d78c:
                            v58 = (v34 - 1) & v34;
                            v34 = v58;
                        } while (v34 != 0);
                    }
                    if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) {
                        return;
                    }
                    v3 = v30 + 1;
                }
            continue_14223d520:
                v59 = (v11 - 1) & v11;
                v11 = v59;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}
