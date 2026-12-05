#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b96760.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140065fd0.h"
#include "unsorted/140066080.h"
#include "unsorted/1400fb700.h"
#include "unsorted/1401175d0.h"
#include "unsorted/140643e70.h"
#include "unsorted/140b7b6b0.h"
#include "unsorted/14131c000.h"
#include "unsorted/14153f2e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f61f30.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/1454bfed0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145de0960.h"

int32_t sub_141b96760(struct s_141b96760_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v14, v19, v21, v23, v24, v25, v26, v46, v61, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v74, v79, v91, v96, v99, v100, v110, v111, v112, v117;
    struct s_140004b40_0 *v2;
    uint32_t v3, v6, v7, v10, v11, v12, v13, v16, v27, v28, v31, v33, v34, v35, v36, v39, v40, v41, v42,
        v43, v44, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v62, v77, v78,
        v82, v83, v88, v90, v93, v95, v97, v98, v101, v102, v103, v104, v105, v115, v118, v119;
    void *v4, *v8, *v15, *v20, *v29, *v32, *v37, *v72, *v73, *v75, *v76, *v80, *v84, *v85, *v86, *v87,
        *v89, *v92, *v94, *v106, *v107, *v108, *v109, *v113, *v114, *v116;
    uint128_t v5, v9, v38, v81;
    uint8_t v17, v22, v30;
    struct s_141b96760_35 *v18;
    struct s_141b96760_37 *v45;
    uint8_t local_184[52];
    uint8_t local_150[40];
    uint8_t local_128[8];
    uint8_t local_120[8];
    uint8_t local_118[97];
    uint32_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_90[24];

    v1 = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) != 0) {
        v2 = (void *)a1 + 8;
        sub_140004b40(v2);
        v3 = a1->f0x38_32;
        if (v3 == 0) {
            sub_144d9dab0(v2);
        } else {
            v4 = (void *)a1->f0x40_64;
            v5 = (uint8_t)a2 & 0x7f;
            v6 = a2 >> 7;
            for (;;) {
                v7 = v6 & (v3 - 1);
                v8 = v4 + (uint64_t)v7 * 208;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = (uint16_t)v10;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(v8 + 16 + (uint64_t)v12 * 12) != a2) goto continue_141b9683b;
                        v13 = (v7 << 4) | v12;
                        if (v13 == -1) {
                            sub_144d9dab0(v2);
                            goto L_b22;
                        }
                        v14 = (uint64_t)v4 + (uint64_t)(v13 >> 4) * 208 + (uint64_t)(v12 & 0xf) * 12;
                        v15 = (void *)(v14 + 20);
                        sub_140644b10(local_128, 2);
                        sub_1454bfed0(local_184, *(uint32_u *)(v14 + 24));
                        v16 = *(uint32_u *)local_184;
                        if (v16 == 0) {
                            v17 = 0;
                        } else {
                            v18 = (struct s_141b96760_35 *)sub_144f61f30(v16);
                            if (v18 == NULL) {
                                v17 = 0;
                            } else if (v18->f0x344_8 == 7) {
                                v17 = 0;
                            } else {
                                v19 = sub_144f61f30(*(uint32_u *)local_184) + 836;
                                if (*(uint8_t *)v19 == 4) {
                                    v17 = 0;
                                } else {
                                    if (*(uint8_t *)v19 != 5) {
                                        if (*(uint8_t *)v19 == 6) {
                                            v17 = 0;
                                            sub_14131d9b0(v15);
                                            goto L_b20;
                                        }
                                        sub_140644b10(local_120, 2);
                                        v20 = (void *)sub_144f61f30(*(uint32_u *)local_184);
                                        *(v256_u *)local_118 = v256(0, 0, 0, 0);
                                        *(uint16_u *)&local_118[32] = 0;
                                        *(v256_u *)&local_118[40] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
                                        *(uint8_t *)&local_118[96] = 1;
                                        sub_140066080(v20, 0, local_118, 1, 0);
                                        v21 = sub_141540fd0(*(uint32_u *)v15);
                                        if (v21 == 0) {
                                            v22 = 0;
                                        } else {
                                            v23 = *(uint64_u *)&g_14abce178;
                                            *(uint64_u *)local_150 = v21;
                                            if (((v23 + 0x1fffff >= v21) & (v23 <= v21)) != 1) {
                                                v24 = v21;
                                            } else {
                                                v25 = *(uint64_u *)&g_14abce1e8;
                                                v26 = (uint64_t)local_150 - v25;
                                                if (((v26 > 0xffffff) | ((uint64_t)local_150 < v25)) != 0) {
                                                    v24 = v21;
                                                } else {
                                                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v26 >> 9)) = 1;
                                                    v24 = *(uint64_u *)local_150;
                                                }
                                            }
                                            *(uint64_u *)local_a8 = v24;
                                            *(uint64_u *)&local_a8[8] = a3;
                                            *(ptr_u *)local_90 = local_a8;
                                            *(uint64_u *)&local_90[16] = 0x100000002;
                                            *(ptr_u *)&local_90[8] = &local_b0;
                                            sub_140b7b6b0(local_90);
                                            v22 = local_b0 != 0;
                                        }
                                        if (*(uint8_t *)&local_118[96] == 1) {
                                            sub_140065fd0(local_118, __noarg);
                                        }
                                        sub_140644920(local_120);
                                        if (v21 != 0) {
                                            sub_140644920(local_128);
                                            v27 = (uint32_t)v22 + 1;
                                            sub_144d9dab0(v2);
                                            return v27;
                                        }
                                        sub_14131d9b0(v15);
                                        sub_140644920(local_128);
                                        v27 = (uint32_t)v22 + 1;
                                        sub_144d9dab0(v2);
                                        return v27;
                                    }
                                    v17 = 0;
                                }
                            }
                        }
                        sub_14131d9b0(v15);
                    L_b20:
                        sub_140644920(local_128);
                        v27 = (uint32_t)v17 + 1;
                        sub_144d9dab0(v2);
                        return v27;
                    continue_141b9683b:
                        v28 = (v11 - 1) & v11;
                        v11 = v28;
                    } while (v11 != 0);
                }
                if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
                v6 = v7 + 1;
            }
            sub_144d9dab0(v2);
        }
    }
L_b22:
    v29 = (void *)a1 + 8;
    *(uint64_u *)&local_184[4] = a3;
    *(ptr_u *)&local_184[12] = v29;
    sub_140004b40(v29);
    *(ptr_u *)&local_184[20] = a1;
    *(uint32_u *)&local_184[40] = a2;
    v30 = (uint8_t)a2 & 0x7f;
    *(uint32_u *)&local_184[36] = a2 >> 7;
    *(uint32_u *)&local_184[32] = (v1 & 0xffffffffffffff00) | v30;
    for (;;) {
        v31 = a1->f0x28_32;
        v32 = (void *)a1->f0x30_64;
        if (v31 == 0) {
            v33 = 0;
            v34 = 0;
        } else {
            v35 = *(uint32_u *)&local_184[36];
            for (;;) {
                v36 = v35 & (v31 - 1);
                v37 = v32 + (uint64_t)v36 * 528;
                v38 = *(uint128_t *)v37;
                v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16((uint128_t)v30, (uint128_t)v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v39 != 0) {
                    v40 = (uint16_t)v39;
                    do {
                        v41 = ctz32(v40);
                        if (*(uint32_u *)(v37 + 16 + (v41 << 5)) != (uint32_t)v1) goto continue_141b969bb;
                        v42 = v31 << 4;
                        v43 = v41 | (v36 << 4);
                        if (v43 == v42) {
                            v44 = v42;
                            v45 = *(ptr_u *)&local_184[4];
                            v2 = *(ptr_u *)&local_184[12];
                            v46 = v44 >> 4;
                            v47 = v44 & 0xf;
                            goto break_b69;
                        }
                        v2 = *(ptr_u *)&local_184[12];
                        v45 = *(ptr_u *)&local_184[4];
                        v48 = v43;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v48 >> 4) * 528 + (v48 & 0xf)))) goto continue_141b96e13;
                            v49 = v48;
                            v46 = v49 >> 4;
                            v47 = v49 & 0xf;
                            goto break_b69;
                        continue_141b96e13:
                            v50 = v48 + 1;
                            v48 = v50;
                        } while (v42 != v48);
                        v51 = v42;
                        v46 = v51 >> 4;
                        v47 = v51 & 0xf;
                        goto break_b69;
                    continue_141b969bb:
                        v52 = (v40 - 1) & v40;
                        v40 = v52;
                    } while (v40 != 0);
                }
                v53 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
                if (v53 != 0) break;
                v35 = v36 + 1;
            }
            v54 = a1->f0x2c_32;
            if (v54 != v31 * 1392 / 100) {
                v55 = ctz32(v53);
                *(uint8_t *)(v37 + v55) = *(uint32_u *)&local_184[32];
                a1->f0x2c_32 = a1->f0x2c_32 + 1;
                v32 = (void *)a1->f0x30_64;
                v56 = (v36 << 4) | v55;
                v57 = a1->f0x28_32 << 4;
                if (v56 != v57) {
                    v2 = *(ptr_u *)&local_184[12];
                    v45 = *(ptr_u *)&local_184[4];
                    v58 = v56;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v58 >> 4) * 528 + (v58 & 0xf)))) break;
                        v59 = v58 + 1;
                        if (v57 == v59) {
                            v58 = v57;
                            break;
                        }
                        v58 = v59;
                    }
                } else {
                    v58 = v56;
                    v45 = *(ptr_u *)&local_184[4];
                    v2 = *(ptr_u *)&local_184[12];
                }
                v60 = v58 & 0xf;
                v46 = v58 >> 4;
                v61 = (v60 << 5) + (v46 * 528 + (uint64_t)v32);
                *(uint32_u *)(v61 + 16) = v1;
                *(uint128_u *)(v61 + 24) = 0;
                *(uint64_u *)(v61 + 40) = 0;
                v47 = v60;
                break;
            }
            v33 = v54;
            v34 = v31;
        }
        v62 = v33 << 1;
        *(ptr_u *)&local_184[44] = v32;
        v63 = mulhi_u64((uint64_t)(v62 < 17 ? 16 : v62) * 100 + 86, 0x2f149902f149903) - 1;
        v64 = (v63 >> 1) | v63;
        v65 = (v64 >> 2) | v64;
        v66 = (v65 >> 4) | v65;
        v67 = (v66 >> 8) | v66;
        v68 = ((v67 >> 16) | v67) + 1;
        v69 = (v68 >> 4) * 528;
        sub_144fc9930(local_118, 0);
        v70 = sub_144d9c140(16, v69);
        sub_144fd9d80(*(uint64_u *)local_118);
        a1->f0x30_64 = v70;
        a1->f0x28_32 = (uint32_t)(v68 >> 4);
        v71 = 0;
        do {
            *(uint64_u *)(v70 + v71) = 0x8080808080808080;
            *(uint64_u *)((void *)(v70 + v71) + 8) = 0x8080808080808080;
            v71 = v71 + 528;
        } while (v69 != v71);
        if (v34 != 0) {
            v72 = *(ptr_u *)&local_184[44];
            *(ptr_u *)&local_150[8] = v72 + (uint64_t)v34 * 528;
            do {
                v73 = v72 + 16;
                *(ptr_u *)&local_150[32] = v72;
                *(ptr_u *)&local_150[24] = v73;
                v74 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v72 + v74))) goto continue_b55;
                    v75 = (void *)a1->f0x30_64;
                    v76 = v73 + (v74 << 5);
                    v77 = *(uint32_u *)v76;
                    v78 = a1->f0x28_32 - 1;
                    v79 = (v77 >> 7) & v78;
                    for (;;) {
                        v80 = v75 + v79 * 528;
                        v81 = *(uint128_t *)v80;
                        v82 = movemask8x16(v_select8x16(v81, v_neg8x16(v81), v81) & v_ne8x16(v81, 0));
                        if (v82 != 0) break;
                        v79 = ((uint32_t)v79 + 1) & v78;
                    }
                    v83 = ctz32(v82);
                    v84 = v76 + 12;
                    *(uint8_t *)(v80 + v83) = (uint8_t)v77 & 0x7f;
                    v85 = v80 + (v83 << 5);
                    *(uint32_u *)(v85 + 16) = *(uint32_u *)v76;
                    v86 = v85 + 24;
                    *(uint128_u *)v86 = 0;
                    v87 = v85 + 40;
                    *(uint64_u *)v87 = 0;
                    v88 = *(uint32_u *)v84;
                    v89 = v76 + 8;
                    v90 = *(uint32_u *)v89;
                    if (((v90 != 0) | (v88 == 0)) == 0) {
                        *(ptr_u *)&local_150[16] = v84;
                        sub_144fc9930(local_118, 0);
                        sub_144fd9d80(*(uint64_u *)local_118);
                        *(uint64_u *)v87 = 0;
                        *(uint32_u *)v86 = 0;
                        sub_144fc9930(local_118, 0);
                        v91 = sub_144d9c140(8, ((uint64_t)v88 << 3) + ((uint64_t)v88 << 4));
                        sub_144fd9d80(*(uint64_u *)local_118);
                        *(uint64_u *)v87 = v91;
                        if (v91 == 0) {
                            __trap("bp");
                        }
                        v92 = *(ptr_u *)&local_150[16];
                        *(uint32_u *)v86 = v88;
                        if (*(uint32_u *)v92 == 0) {
                            v93 = 0;
                            a1 = *(ptr_u *)&local_184[20];
                        } else {
                            v94 = v85 + 36;
                            a1 = *(ptr_u *)&local_184[20];
                            v95 = *(uint32_u *)v94;
                            v96 = 0;
                            do {
                                v97 = *(uint32_u *)(v76 + 16);
                                v98 = *(uint32_u *)v89;
                                v99 = *(uint64_u *)(v76 + 24) + (uint64_t)(v97 - ((uint32_t)(v96 + v97) < v98 ? 0 : v98) + (uint32_t)v96) * 24;
                                v100 = *(uint64_u *)v87 + (uint64_t)v95 * 24;
                                *(uint64_u *)(v100 + 16) = *(uint64_u *)(v99 + 16);
                                *(uint128_u *)v100 = *(uint128_u *)v99;
                                v101 = *(uint32_u *)v94;
                                v102 = *(uint32_u *)v86;
                                v103 = (uint32_t)v96 + 1;
                                v104 = v101 + (uint64_t)-(v101 + 1 < v102 ? 0 : v102) + 1;
                                *(uint32_u *)v94 = v104;
                                v105 = *(uint32_u *)v84;
                                v95 = v104;
                                v96 = v103;
                            } while (v103 < v105);
                            v93 = v105;
                        }
                        v106 = v85 + 28;
                        *(uint32_u *)v106 = *(uint32_u *)v106 + v93;
                        v84 = v92;
                    } else {
                        *(uint32_u *)v86 = v90;
                        *(uint32_u *)v89 = 0;
                        *(uint32_u *)(v85 + 28) = v88;
                        *(uint32_u *)v84 = 0;
                        v107 = v76 + 16;
                        *(uint64_u *)(v85 + 32) = *(uint64_u *)v107;
                        *(uint64_u *)v107 = 0;
                        sub_144fc9930(local_118, 0);
                        sub_144fd9d80(*(uint64_u *)local_118);
                        *(uint64_u *)v87 = 0;
                        a1 = *(ptr_u *)&local_184[20];
                        v108 = v76 + 24;
                        *(uint64_u *)v87 = *(uint64_u *)v108;
                        *(uint64_u *)v108 = 0;
                        v92 = v89;
                    }
                    *(uint32_u *)v92 = 0;
                    v72 = *(ptr_u *)&local_150[32];
                    *(uint8_t *)(v72 + v74) = 128;
                    if (*(uint32_u *)v84 != 0) {
                        *(uint32_u *)v84 = 0;
                    }
                    *(uint64_u *)(v76 + 16) = 0;
                    v109 = v76 + 24;
                    v110 = *(uint64_u *)v109;
                    sub_144fc9930(local_118, 0);
                    if (v110 != 0) {
                        sub_144d9c130(v110);
                    }
                    sub_144fd9d80(*(uint64_u *)local_118);
                    *(uint64_u *)v109 = 0;
                    *(uint32_u *)v89 = 0;
                    sub_144fc9930(local_118, 0);
                    sub_144fd9d80(*(uint64_u *)local_118);
                    v73 = *(ptr_u *)&local_150[24];
                    *(uint64_u *)v109 = 0;
                continue_b55:
                    v74 = v74 + 1;
                } while (v74 != 16);
                v72 = v72 + 528;
            } while ((uint64_t)v72 != *(uint64_u *)&local_150[8]);
        }
        sub_144fc9930(local_118, 0);
        v111 = *(uint64_u *)&local_184[44];
        if (v111 != 0) {
            sub_144d9c130(v111);
        }
        sub_144fd9d80(*(uint64_u *)local_118);
        v1 = *(uint32_u *)&local_184[40];
    }
break_b69:
    v112 = (v47 << 5) + (v46 * 528 + (uint64_t)v32);
    v113 = (void *)(v112 + 24);
    v114 = (void *)(v112 + 28);
    v115 = *(uint32_u *)v114;
    if (v115 == *(uint32_u *)v113) {
        sub_145de0960(v113, (v115 > 1 ? v115 >> 1 : 1) + v115);
    }
    v116 = (void *)(v112 + 36);
    v117 = *(uint64_u *)(v112 + 40) + (uint64_t)*(uint32_u *)v116 * 24;
    *(uint64_u *)(v117 + 16) = v45->f0x10_64;
    *(uint128_u *)v117 = *(uint128_u *)v45;
    v118 = *(uint32_u *)v116;
    v119 = *(uint32_u *)v113;
    *(uint32_u *)v116 = v118 + (uint64_t)-(v118 + 1 >= v119 ? v119 : 0) + 1;
    *(uint32_u *)v114 = *(uint32_u *)v114 + 1;
    v27 = 1;
    sub_144d9dab0(v2);
    return v27;
}
