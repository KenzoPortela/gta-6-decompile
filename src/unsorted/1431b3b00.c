#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431b3b00.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14047ee80.h"
#include "unsorted/14049e200.h"
#include "unsorted/140c753c0.h"
#include "unsorted/14128d7b0.h"
#include "unsorted/14161a790.h"
#include "unsorted/141e49eb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e9b630.h"
#include "unsorted/1455db8cc.h"

void sub_1431b3b00(struct s_1431b3b00_0 *a1, struct s_1431b3b00_1 *a2, uint32_t a3, uint32_t a4)
{
    uint8_t v1, v24, v32, v37, v38, v45, v47, v48, v51, v52, v57;
    struct s_1431b3b00_33 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v27, v29, v39, v40, v41, v53, v54,
        v55, v59, v61, v63, v64, v65, v66, v69, v70, v71, v72, v73, v75, v76, v77, v78, v93, v94, v95,
        v96, v97, v101, v106, v107, v109, v110, v111, v112, v114;
    void *v9, *v13, *v20, *v21, *v23, *v25, *v26, *v46, *v49, *v50, *v56, *v62, *v67, *v88, *v90, *v91,
        *v99, *v103, *v108;
    uint128_t v10, v14, v68, v100;
    uint64_t v19, v28, v30, v31, v33, v34, v42, v43, v44, v60, v74, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v89, v92, v98, v102, v104, v105, v113;
    uint16_t v22, v35, v36;
    struct s_1431b3b00_35 *v58;
    uint8_t local_af;
    uint8_t local_ae;
    uint8_t local_ad;
    uint16_t local_ac;
    uint16_t local_aa;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint8_t local_9c[12];
    uint32_t local_90;
    uint8_t local_8c[12];
    uint8_t local_7e[22];

    *(uint32_u *)local_9c = a3;
    local_a0 = a4;
    local_a8 = a3;
    local_a4 = a4;
    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v4 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    sub_140c75480(&g_148009ac0);
    v5 = *(uint32_u *)&g_148009970;
    if (v5 != 0) {
        v6 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = *(ptr_u *)&g_148009978;
        v10 = (uint8_t)v8 & 0x7f;
        v11 = v8 >> 7;
        for (;;) {
            v12 = v11 & (v5 - 1);
            v13 = v9 + (uint64_t)v12 * 336;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(v13 + 16 + (uint64_t)v17 * 20) != v4) goto continue_1431b3c0b;
                    v18 = (v12 << 4) | v17;
                    v19 = (uint64_t)v9 + (uint64_t)(v18 >> 4) * 336 + (uint64_t)(v17 & 0xf) * 20;
                    if (v18 == -1) goto break_b11;
                    sub_14047fe70(local_7e);
                    v20 = (void *)(v19 + 28);
                    *(uint16_u *)local_7e = *(uint16_u *)v20;
                    v21 = (void *)(v19 + 30);
                    v22 = *(uint16_u *)v21;
                    *(uint16_u *)&local_7e[2] = v22;
                    v23 = (void *)(v19 + 32);
                    v24 = *(uint8_t *)v23;
                    *(uint8_t *)&local_7e[4] = v24;
                    v25 = (void *)(v19 + 33);
                    *(uint8_t *)&local_7e[5] = *(uint8_t *)v25;
                    v26 = (void *)(v19 + 24);
                    v27 = *(uint32_u *)v26;
                    *(uint32_u *)local_8c = v27;
                    v28 = (v18 != -1 ? v19 + 16 : 0) + 4;
                    v29 = *(uint32_u *)v28;
                    local_90 = v29;
                    if ((uint8_t)sub_14047fd50(a2->f0x2_16, a2->f0x4_8, v22, v24) == 0) {
                        v30 = sub_14161ae70(local_7e);
                        v31 = sub_14128d7b0(a2);
                        v32 = (uint8_t)v31 | (uint8_t)v30;
                    } else {
                        v32 = 0;
                    }
                    if (v27 != local_a8) {
                        v33 = sub_14161abc0(local_8c);
                        v32 = v32 | ((uint8_t)sub_1431b4450(local_9c) | (uint8_t)v33);
                    }
                    if (v29 != local_a4) {
                        v34 = sub_14161abc0(&local_90);
                        v32 = v32 | ((uint8_t)sub_1431b4450(&local_a0) | (uint8_t)v34);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v35 = a2->f0x0_16;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            v36 = a2->f0x2_16;
                            v37 = a2->f0x4_8;
                        } else {
                            sub_1455db994();
                            v36 = a2->f0x2_16;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                v37 = a2->f0x4_8;
                            } else {
                                sub_1455db994();
                                v37 = a2->f0x4_8;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                            }
                        }
                    } else {
                        v35 = a2->f0x0_16;
                        v36 = a2->f0x2_16;
                        v37 = a2->f0x4_8;
                    }
                    v38 = a2->f0x5_8;
                    v39 = local_a8;
                    v40 = local_a4;
                    *(uint16_u *)v20 = v35;
                    *(uint16_u *)v21 = v36;
                    *(uint8_t *)v23 = v37;
                    *(uint8_t *)v25 = v38;
                    *(uint32_u *)v26 = v39;
                    *(uint32_u *)v28 = v40;
                    goto L_b99;
                continue_1431b3c0b:
                    v41 = (v16 - 1) & v16;
                    v16 = v41;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    }
break_b11:
    v42 = sub_14128d7b0(a2);
    v43 = sub_1431b4450(local_9c);
    v44 = sub_1431b4450(&local_a0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v45 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        local_aa = a2->f0x0_16;
        if (v45 != 0) {
            v44 = (uint32_t)v44;
            local_ac = a2->f0x2_16;
            v46 = (void *)a2 + 4;
            local_ae = *(uint8_t *)v46;
        } else {
            sub_1455db994();
            v47 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            local_ac = a2->f0x2_16;
            if (v47 == 0) {
                sub_1455db994();
                v48 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                local_ae = a2->f0x4_8;
                if (v48 == 0) {
                    sub_1455db994();
                }
                v44 = (uint32_t)v44;
            } else {
                v49 = (void *)a2 + 4;
                v44 = (uint32_t)v44;
                local_ae = *(uint8_t *)v49;
            }
        }
    } else {
        local_aa = a2->f0x0_16;
        local_ac = a2->f0x2_16;
        v50 = (void *)a2 + 4;
        local_ae = *(uint8_t *)v50;
    }
    v51 = (uint8_t)v43 | (uint8_t)v42 | (uint8_t)v44;
    v52 = a2->f0x5_8;
    local_af = v51;
    local_ad = v52;
    v53 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v54 = ((v53 >> 13) ^ v53) * 0xc2b2ae35;
    v55 = (v54 >> 16) ^ v54;
    *(uint32_u *)&local_9c[8] = v55 >> 7;
    v56 = (void *)*(uint64_t __seg_gs *)0x58;
    v57 = (uint8_t)v55 & 0x7f;
    *(uint32_u *)&local_9c[4] = ((uint64_t)v55 & 0xffffffffffffff00) | v57;
    v58 = *(ptr_u *)v56;
    *(uint64_u *)&local_7e[6] = v4;
    v59 = v4;
    v60 = ((uint64_t)(uint32_t)v43 & 0xffffffffffffff00) | v51;
    for (;;) {
        v61 = *(uint32_u *)&g_148009970;
        v62 = *(ptr_u *)&g_148009978;
        if (v61 == 0) {
            v63 = 0;
            v64 = 0;
        } else {
            v65 = *(uint32_u *)&local_9c[8];
            for (;;) {
                v66 = v65 & (v61 - 1);
                v67 = v62 + (uint64_t)v66 * 336;
                v68 = *(uint128_t *)v67;
                v69 = movemask8x16(v_eq8x16(v68, v_shuffle8x16((uint128_t)v57, (uint128_t)v57, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v69 != 0) {
                    v70 = (uint16_t)v69;
                    do {
                        v71 = ctz32(v70);
                        v60 = (uint64_t)v71 * 5;
                        if (*(uint32_u *)(v67 + 16 + (uint64_t)v71 * 20) != v59) goto continue_1431b3de3;
                        v32 = local_af;
                        v72 = v61 << 4;
                        v73 = v71 | (v66 << 4);
                        if (v73 == v72) goto L_b99;
                        v74 = v73;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v62 + (uint64_t)((uint32_t)v74 >> 4) * 336 + ((uint32_t)v74 & 0xf)))) goto L_b99;
                            if (v72 - 1 != (uint32_t)v74) {
                                v74 = (uint32_t)(v74 + 1);
                            } else {
                                break;
                            }
                        }
                        goto L_b99;
                    continue_1431b3de3:
                        v75 = (v70 - 1) & v70;
                        v70 = v75;
                    } while (v70 != 0);
                }
                v76 = movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0));
                if (v76 != 0) break;
                v65 = v66 + 1;
            }
            v77 = *(uint32_u *)&g_148009974;
            if (v77 != v61 * 1392 / 100) break;
            v63 = v77;
            v64 = v61;
        }
        v78 = v63 << 1;
        *(ptr_u *)&local_8c[4] = v62;
        v60 = v64;
        v79 = mulhi_u64((uint64_t)(v78 < 17 ? 16 : v78) * 100 + 86, 0x2f149902f149903) - 1;
        v80 = (v79 >> 1) | v79;
        v81 = (v80 >> 2) | v80;
        v82 = (v81 >> 4) | v81;
        v83 = (v82 >> 8) | v82;
        v84 = ((v83 >> 16) | v83) + 1;
        v85 = (v84 >> 4) * 336;
        v86 = sub_144d9c140(16, v85);
        *(uint64_u *)&g_148009978 = v86;
        *(uint32_u *)&g_148009970 = (uint32_t)(v84 >> 4);
        v87 = 0;
        do {
            *(uint64_u *)(v86 + v87) = 0x8080808080808080;
            *(uint64_u *)((void *)(v86 + v87) + 8) = 0x8080808080808080;
            v87 = v87 + 336;
        } while (v85 != v87);
        if (v64 != 0) {
            v88 = *(ptr_u *)&local_8c[4];
            *(ptr_u *)&local_7e[14] = v88 + v60 * 336;
            do {
                v89 = 0;
                do {
                    v90 = v88 + v89;
                    if (sub_overflow_s8(0, *(uint8_t *)v90)) goto continue_b51;
                    v91 = *(ptr_u *)&g_148009978;
                    v92 = (uint64_t)v88 + 16 + v89 * 20;
                    v93 = *(uint32_u *)v92;
                    v94 = *(uint32_u *)&g_148009970 - 1;
                    v95 = ((v93 >> 16) ^ v93) * 0x85ebca6b;
                    v96 = ((v95 >> 13) ^ v95) * 0xc2b2ae35;
                    v97 = (v96 >> 16) ^ v96;
                    v98 = (v97 >> 7) & v94;
                    for (;;) {
                        v99 = v91 + v98 * 336;
                        v100 = *(uint128_t *)v99;
                        v101 = movemask8x16(v_select8x16(v100, v_neg8x16(v100), v100) & v_ne8x16(v100, 0));
                        if (v101 != 0) break;
                        v98 = ((uint32_t)v98 + 1) & v94;
                    }
                    v102 = ctz32(v101);
                    *(uint8_t *)(v99 + v102) = (uint8_t)v97 & 0x7f;
                    v103 = v99 + v102 * 20;
                    v60 = (uint64_t)v103 + 16;
                    *(uint32_u *)v60 = *(uint32_u *)v92;
                    *(uint32_u *)(v103 + 20) = *(uint32_u *)(v92 + 4);
                    *(uint32_u *)(v103 + 24) = *(uint32_u *)(v92 + 8);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v104 = v58->f0x1448_64;
                    if (v104 == 0) {
                        *(uint16_u *)(v103 + 28) = 0;
                    }
                    *(uint16_u *)(v103 + 28) = *(uint16_u *)(v92 + 12);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v104 = v58->f0x1448_64;
                    }
                    if (v104 == 0) {
                        *(uint16_u *)(v103 + 30) = 0;
                    }
                    *(uint16_u *)(v103 + 30) = *(uint16_u *)(v92 + 14);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v104 = v58->f0x1448_64;
                    }
                    if (v104 == 0) {
                        *(uint8_t *)(v103 + 32) = 0;
                    }
                    *(uint8_t *)(v103 + 32) = *(uint8_t *)(v92 + 16);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v104 = v58->f0x1448_64;
                    }
                    if (v104 == 0) {
                        *(uint8_t *)(v103 + 33) = 0;
                    }
                    *(uint8_t *)(v103 + 33) = *(uint8_t *)(v92 + 17);
                    *(uint8_t *)v90 = 128;
                continue_b51:
                    v89 = v89 + 1;
                } while (v89 != 16);
                v88 = v88 + 336;
            } while ((uint64_t)v88 != *(uint64_u *)&local_7e[14]);
        }
        v105 = *(uint64_u *)&local_8c[4];
        v59 = *(uint64_u *)&local_7e[6];
        if (v105 != 0) {
            sub_144d9c130(v105);
        }
    }
    v106 = ctz32(v76);
    v107 = (v66 << 4) | v106;
    *(uint8_t *)(v67 + v106) = *(uint32_u *)&local_9c[4];
    *(uint32_u *)&g_148009974 = *(uint32_u *)&g_148009974 + 1;
    v108 = *(ptr_u *)&g_148009978;
    v109 = *(uint32_u *)&g_148009970 << 4;
    if (v107 != v109) {
        v32 = local_af;
        v110 = v107;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v108 + (uint64_t)(v110 >> 4) * 336 + (v110 & 0xf)))) break;
            v111 = v110 + 1;
            if (v109 == v111) {
                v110 = v109;
                break;
            }
            v110 = v111;
        }
    } else {
        v110 = v107;
        v32 = local_af;
    }
    v112 = local_a4;
    v113 = (uint64_t)v108 + (uint64_t)(v110 >> 4) * 336 + (uint64_t)(v110 & 0xf) * 20;
    v114 = local_a8;
    *(uint32_u *)(v113 + 16) = v59;
    *(uint32_u *)(v113 + 20) = v112;
    *(uint32_u *)(v113 + 24) = v114;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint16_u *)(v113 + 28) = local_aa;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint16_u *)(v113 + 30) = local_ac;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)(v113 + 32) = local_ae;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)(v113 + 33) = local_ad;
L_b99:
    if (v32 != 0) {
        sub_14161ae40();
    }
    sub_144e9b630(&g_148009ac0);
    return;
}

int8_t sub_1431b4450(void *a1)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3, v4, v5;
    void *v6;
    uint8_t local_28[17];

    sub_141e49eb0(&g_148009990, local_28, a1);
    v1 = *(uint32_u *)&local_28[12];
    v2 = *(uint8_t *)&local_28[16];
    v3 = v1 & 0xf;
    v4 = *(uint64_u *)local_28 + (uint64_t)(v1 >> 4) * 144;
    if (v2 != 1) {
        v5 = v4 + (v3 << 3) + 20;
        *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
    } else {
        v6 = (void *)(v4 + (v3 << 3));
        *(uint32_u *)(v6 + 16) = *(uint32_u *)a1;
        *(uint32_u *)(v6 + 20) = 1;
    }
    return v2;
}
