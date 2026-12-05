#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143133040.h"
#include "unsorted/140005360.h"
#include "unsorted/140006c10.h"
#include "unsorted/14019a000.h"
#include "unsorted/1407ce9d0.h"
#include "unsorted/140a16ad0.h"
#include "unsorted/144d9a260.h"

int8_t class_1463cdb30::vf8(uint64_t a2, struct s_143133040_2 *a3)
{
    struct class_1463cdb30 *self = this;
    uint64_t r13;
    uint8_t v1, v2, v3, v39, v77, v132;
    uint128_t v4, v6, v16, v33, v34, v35, v36, v47, v48, v53, v60, v84, v112, v130;
    uint64_t v5, v7, v21, v27, v28, v29, v42, v67, v78, v90, v95, v96, v97, v98, v99, v100, v101, v102,
        v104, v107, v110, v114, v124, v128;
    float v8, v31, v32, v41, v73, v131;
    struct s_143133040_32 *v9;
    uint32_t v10, v11, v13, v14, v17, v18, v19, v20, v22, v24, v25, v26, v37, v38, v40, v43, v45, v46,
        v49, v50, v51, v54, v55, v56, v57, v58, v61, v62, v63, v64, v65, v70, v71, v72, v80, v81, v82,
        v85, v86, v87, v88, v89, v91, v92, v93, v94, v108, v109, v113, v118, v119, v121, v122, v123, v127,
        v129, v133, v134;
    void *v12, *v15, *v23, *v30, *v44, *v52, *v59, *v83, *v103, *v105, *v106, *v111, *v115, *v120;
    bool v66, v79;
    v256_t v68, v69, v74, v75, v76, v116, v117, v125, v126;
    struct s_143133040_33 *v135;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8[190];

    if (self->f0xa8_16 == 0) {
        v1 = 0;
        v2 = 0;
        v3 = 0;
    } else {
        local_1c8 = 0;
        local_1e8 = (uint64_t)self;
        local_1d8 = (uint32_t)a2 >> 7;
        v4 = (uint8_t)a2 & 0x7f;
        v5 = 0;
        v3 = 0;
        v6 = 0x7f7fffff;
        v7 = 0;
        v8 = 1.1754944e-38f;
        do {
            v9 = ((struct s_14019a870_32 *)(*(ptr_u *)(self->f0xa0_64 + (v5 << 3))));
            if (v9 != NULL) {
                v10 = v9->f0x58_32;
                if (v10 != 0) {
                    v11 = local_1d8;
                    v12 = (void *)v9->f0x60_64;
                    local_1e0 = v5;
                    v13 = v11;
                    for (;;) {
                        v14 = v13 & (v10 - 1);
                        v15 = ((char *)(v12)) + (uint64_t)v14 * 272;
                        v16 = *(uint128_t *)v15;
                        v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v17 != 0) {
                            v18 = (uint16_t)v17;
                            do {
                                v19 = ctz32(v18);
                                if (*(uint32_u *)(((char *)(v15)) + 16 + (v19 << 4)) != (uint32_t)a2) goto continue_14313317c;
                                v20 = (v14 << 4) | v19;
                                if (v20 == -1) {
                                    self = (struct class_1463cdb30 *)local_1e8;
                                    v5 = local_1e0;
                                    goto continue_b21;
                                }
                                v21 = *(uint64_u *)(((char *)(v12)) + (uint64_t)(v20 >> 4) * 272 + ((v19 & 0xf) << 4) + 24);
                                if (v21 == 0) {
                                    self = (struct class_1463cdb30 *)local_1e8;
                                    v5 = local_1e0;
                                    goto continue_b21;
                                }
                                if (*(uint32_u *)(v21 + 100) != 0) {
                                    v22 = *(uint32_u *)(v21 + 96);
                                    v23 = *(ptr_u *)(v21 + 104);
                                    local_1d0 = v21;
                                    v24 = v22 << 4;
                                    if (v24 == 0) {
                                        v25 = 0;
                                    } else {
                                        v25 = 0;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v23)) + (uint64_t)(v25 >> 4) * 1808 + (v25 & 0xf)))) break;
                                            v26 = v25 + 1;
                                            if (v24 == v26) {
                                                v25 = v24;
                                                break;
                                            }
                                            v25 = v26;
                                        }
                                    }
                                    local_1fc = v25;
                                    v27 = (uint64_t)(v22 & 0xfffffff) * 1808;
                                    v28 = (uint64_t)(v25 >> 4) * 1808 + (v25 & 0xf) * 112;
                                    if (v28 == v27) {
                                        v21 = local_1d0;
                                        v3 = 1;
                                    } else {
                                        *(uint128_t *)&local_1a8[96] = v6;
                                        local_1c0 = v7;
                                        local_1ec = a2;
                                        local_1d4 = v24;
                                        local_1b0 = (uint64_t)v23;
                                        local_1b8 = v27 + 16;
                                        v29 = v28 + 16;
                                        do {
                                            v30 = ((char *)(v23)) + v29;
                                            v31 = *(float_u *)(((char *)(v30)) + 24);
                                            v32 = *(float_u *)(((char *)(v30)) + 28);
                                            v33 = *(uint128_u *)(((char *)(v30)) + 32);
                                            v34 = *(uint128_u *)(((char *)(v30)) + 48);
                                            v35 = *(uint128_u *)(((char *)(v30)) + 64);
                                            v36 = *(uint128_u *)(((char *)(v30)) + 80);
                                            v37 = *(uint32_u *)v30;
                                            v38 = *(uint32_u *)(((char *)(v30)) + 96);
                                            r13 = (r13 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v30)) + 100);
                                            v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v30)) + 101);
                                            ((struct class_14671b038 *)((struct class_14671b038 *)local_1a8))->ctor();
                                            v39 = 1;
                                            local_1f0 = v37;
                                            *(uint64_u *)&local_1a8[8] = 0xff7fffff7f7fffff;
                                            v40 = a3->f0x60_32;
                                            if (v40 == 0) {
                                                v41 = 3.4028235e38f;
                                                v42 = v38;
                                                v43 = v37;
                                            } else {
                                                v44 = (void *)a3->f0x68_64;
                                                local_1f4 = v38;
                                                v45 = v40 - 1;
                                                v46 = v37 >> 7;
                                                local_1f8 = v45;
                                                v47 = (uint8_t)v37 & 0x7f;
                                                v48 = v_shuffle8x16(v47, v47, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                                                v49 = v46;
                                                v50 = v45;
                                                for (;;) {
                                                    v51 = v49 & v50;
                                                    v52 = ((char *)(v44)) + (uint64_t)v51 * 1808;
                                                    v53 = *(uint128_t *)v52;
                                                    v54 = movemask8x16(v_eq8x16(v53, v48));
                                                    if (v54 != 0) {
                                                        v55 = (uint16_t)v54;
                                                        do {
                                                            v56 = ctz32(v55);
                                                            if (*(uint32_u *)(((char *)(v52)) + 16 + (uint64_t)v56 * 112) != local_1f0) goto continue_14313337d;
                                                            r13 = (uint32_t)r13;
                                                            v7 = (uint32_t)v7;
                                                            v42 = local_1f4;
                                                            v57 = local_1f0;
                                                            if ((v56 | (v51 << 4)) == -1) {
                                                                v41 = 3.4028235e38f;
                                                                v43 = v57;
                                                                goto L_b45;
                                                            }
                                                            for (;;) {
                                                                v58 = v46 & local_1f8;
                                                                v59 = ((char *)(v44)) + (uint64_t)v58 * 1808;
                                                                v60 = *(uint128_t *)v59;
                                                                v61 = movemask8x16(v_eq8x16(v60, v48));
                                                                if (v61 != 0) {
                                                                    v62 = (uint16_t)v61;
                                                                    do {
                                                                        v63 = ctz32(v62);
                                                                        if (*(uint32_u *)(((char *)(v59)) + 16 + (uint64_t)v63 * 112) == v57) {
                                                                            v64 = v63 | (v58 << 4);
                                                                            goto break_b44;
                                                                        }
                                                                        v65 = (v62 - 1) & v62;
                                                                        v62 = v65;
                                                                    } while (v62 != 0);
                                                                }
                                                                if (movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0)) != 0) {
                                                                    v64 = 0xffffffff;
                                                                    break;
                                                                }
                                                                v46 = v58 + 1;
                                                            }
                                                        break_b44:
                                                            v66 = v64 == -1;
                                                            v67 = v66 ? 0 : (v66 ? 0 : (uint64_t)(v64 & 0xf) * 112 + ((uint64_t)v44 + (uint64_t)(v64 >> 4) * 1808) + 16) + 16;
                                                            v68 = *(v256_u *)(v67 + 8);
                                                            v69 = *(v256_u *)(v67 + 40);
                                                            *(v256_u *)&local_1a8[54] = *(v256_u *)(v67 + 54);
                                                            *(v256_u *)&local_1a8[40] = v69;
                                                            *(v256_u *)&local_1a8[8] = v68;
                                                            v41 = *(float_u *)&local_1a8[8];
                                                            v39 = 0;
                                                            v43 = v57;
                                                            goto L_b45;
                                                        continue_14313337d:
                                                            v70 = (v55 - 1) & v55;
                                                            v55 = v70;
                                                        } while (v55 != 0);
                                                    }
                                                    if (movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0)) != 0) break;
                                                    v49 = v51 + 1;
                                                    v50 = local_1f8;
                                                }
                                                v41 = 3.4028235e38f;
                                                r13 = (uint32_t)r13;
                                                v42 = local_1f4;
                                                v7 = (uint32_t)v7;
                                                v43 = local_1f0;
                                            }
                                        L_b45:
                                            if (!(v31 >= 0.0f)) {
                                                v71 = local_1fc;
                                            } else {
                                                v71 = local_1fc;
                                                if (v41 > v31) {
                                                    *(float_u *)&local_1a8[8] = v31;
                                                    *(uint128_t *)&local_1a8[16] = v33;
                                                    *(uint128_t *)&local_1a8[48] = v35;
                                                    v72 = ((uint8_t)r13 & 1) != 0 ? 133 : (uint32_t)v42;
                                                    *(uint32_u *)&local_1a8[80] = v72;
                                                    *(uint8_t *)&local_1a8[85] = v7;
                                                    v41 = v31;
                                                    v42 = v72;
                                                }
                                            }
                                            v73 = *(float_u *)&local_1a8[12];
                                            if (v32 > v73) {
                                                *(float_u *)&local_1a8[12] = v32;
                                                *(uint128_t *)&local_1a8[64] = v36;
                                                *(uint128_t *)&local_1a8[32] = v34;
                                                v73 = v32;
                                            }
                                            a2 = local_1ec;
                                            if (((v39 ^ 1) | !(v41 >= 0.0f)) == 0 && v73 >= 0.0f) {
                                                v74 = *(v256_u *)&local_1a8[54];
                                                v75 = *(v256_u *)&local_1a8[40];
                                                v76 = *(v256_u *)&local_1a8[8];
                                                v77 = (uint8_t)v43 & 0x7f;
                                                local_1f4 = v43 >> 7;
                                                local_1f8 = ((uint64_t)v43 & 0xffffffffffffff00) | v77;
                                                *(v256_u *)&local_1a8[158] = v74;
                                                *(v256_u *)&local_1a8[144] = v75;
                                                *(v256_u *)&local_1a8[112] = v76;
                                                v78 = v40;
                                                for (;;) {
                                                    v42 = a3->f0x68_64;
                                                    v79 = (uint32_t)v78 == 0;
                                                    if (v79) {
                                                        v80 = 0;
                                                    } else {
                                                        v81 = local_1f4;
                                                        for (;;) {
                                                            v82 = v81 & (uint32_t)(v78 - 1);
                                                            v83 = (void *)(v42 + (uint64_t)v82 * 1808);
                                                            v84 = *(uint128_t *)v83;
                                                            v85 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v77, (uint128_t)v77, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v84));
                                                            if (v85 != 0) {
                                                                v86 = (uint16_t)v85;
                                                                do {
                                                                    v87 = ctz32(v86);
                                                                    if (*(uint32_u *)(((char *)(v83)) + 16 + (uint64_t)v87 * 112) != v43) goto continue_1431335da;
                                                                    v71 = local_1fc;
                                                                    v88 = (uint32_t)v78 << 4;
                                                                    v89 = v87 | (v82 << 4);
                                                                    if (v89 == v88) {
                                                                        a2 = local_1ec;
                                                                        goto L_b90;
                                                                    }
                                                                    v90 = v89;
                                                                    for (;;) {
                                                                        if (!sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v90 & 0xf) + ((uint64_t)((uint32_t)v90 >> 4) * 1808 + v42)))) {
                                                                            a2 = local_1ec;
                                                                            goto L_b90;
                                                                        }
                                                                        if (v88 - 1 != (uint32_t)v90) {
                                                                            v90 = (uint32_t)(v90 + 1);
                                                                        } else {
                                                                            break;
                                                                        }
                                                                    }
                                                                    a2 = local_1ec;
                                                                    goto L_b90;
                                                                continue_1431335da:
                                                                    v91 = (v86 - 1) & v86;
                                                                    v86 = v91;
                                                                } while (v86 != 0);
                                                            }
                                                            v92 = movemask8x16(v_select8x16(v84, v_neg8x16(v84), v84) & v_ne8x16(v84, 0));
                                                            if (v92 != 0) break;
                                                            v81 = v82 + 1;
                                                        }
                                                        v93 = a3->f0x64_32;
                                                        if (v93 != (uint32_t)v78 * 1392 / 100) break;
                                                        v80 = v93;
                                                    }
                                                    v94 = v80 << 1;
                                                    v95 = mulhi_u64((uint64_t)(v94 < 17 ? 16 : v94) * 100 + 86, 0x2f149902f149903) - 1;
                                                    v96 = (v95 >> 1) | v95;
                                                    v97 = (v96 >> 2) | v96;
                                                    v98 = (v97 >> 4) | v97;
                                                    v99 = (v98 >> 8) | v98;
                                                    v100 = ((v99 >> 16) | v99) + 1;
                                                    r13 = v100 >> 4;
                                                    v7 = r13 * 1808;
                                                    v101 = sub_144d9c140(16, v7);
                                                    a3->f0x68_64 = v101;
                                                    a3->f0x60_32 = (uint32_t)(v100 >> 4);
                                                    v102 = 0;
                                                    do {
                                                        *(uint64_u *)(v101 + v102) = 0x8080808080808080;
                                                        *(uint64_u *)(((char *)((void *)(v101 + v102))) + 8) = 0x8080808080808080;
                                                        v102 = v102 + 1808;
                                                    } while (v7 != v102);
                                                    if (!v79) {
                                                        v103 = (void *)v42;
                                                        do {
                                                            v104 = 0;
                                                            do {
                                                                v105 = ((char *)(v103)) + v104;
                                                                if (sub_overflow_s8(0, *(uint8_t *)v105)) goto continue_b75;
                                                                v106 = (void *)a3->f0x68_64;
                                                                v107 = (uint64_t)v103 + 16 + v104 * 112;
                                                                v108 = *(uint32_u *)v107;
                                                                v109 = a3->f0x60_32 - 1;
                                                                v110 = (v108 >> 7) & v109;
                                                                for (;;) {
                                                                    r13 = v110 * 1808;
                                                                    v111 = ((char *)(v106)) + r13;
                                                                    v112 = *(uint128_t *)v111;
                                                                    v113 = movemask8x16(v_select8x16(v112, v_neg8x16(v112), v112) & v_ne8x16(v112, 0));
                                                                    if (v113 != 0) break;
                                                                    v110 = ((uint32_t)v110 + 1) & v109;
                                                                }
                                                                v114 = ctz32(v113);
                                                                *(uint8_t *)(((char *)(v111)) + v114) = (uint8_t)v108 & 0x7f;
                                                                v115 = ((char *)(v111)) + v114 * 112;
                                                                *(uint32_u *)(((char *)(v115)) + 16) = *(uint32_u *)v107;
                                                                *(ptr_u *)(((char *)(v115)) + 32) = (void *)&g_14671b038;
                                                                v116 = *(v256_u *)(v107 + 24);
                                                                v117 = *(v256_u *)(v107 + 70);
                                                                *(v256_u *)(((char *)(v115)) + 72) = *(v256_u *)(v107 + 56);
                                                                *(v256_u *)(((char *)(v115)) + 40) = v116;
                                                                *(v256_u *)(((char *)(v115)) + 86) = v117;
                                                                *(uint8_t *)v105 = 128;
                                                                v7 = v113;
                                                            continue_b75:
                                                                v104 = v104 + 1;
                                                            } while (v104 != 16);
                                                            v103 = ((char *)(v103)) + 1808;
                                                        } while ((uint64_t)v103 != (uint64_t)(uint32_t)v78 * 1808 + v42);
                                                    }
                                                    if (v42 != 0) {
                                                        sub_144d9c130(v42);
                                                    }
                                                    v78 = a3->f0x60_32;
                                                    v43 = local_1f0;
                                                }
                                                v118 = ctz32(v92);
                                                v119 = (v82 << 4) | v118;
                                                *(uint8_t *)(((char *)(v83)) + v118) = local_1f8;
                                                a3->f0x64_32 = a3->f0x64_32 + 1;
                                                v120 = (void *)a3->f0x68_64;
                                                v121 = a3->f0x60_32 << 4;
                                                if (v119 == v121) {
                                                    v122 = v119;
                                                } else {
                                                    v122 = v119;
                                                    for (;;) {
                                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v120)) + (uint64_t)(v122 >> 4) * 1808 + (v122 & 0xf)))) break;
                                                        v123 = v122 + 1;
                                                        if (v121 == v123) {
                                                            v122 = v121;
                                                            break;
                                                        }
                                                        v122 = v123;
                                                    }
                                                }
                                                v71 = local_1fc;
                                                v124 = (uint64_t)(v122 & 0xf) * 112 + ((uint64_t)v120 + (uint64_t)(v122 >> 4) * 1808);
                                                *(uint32_u *)(v124 + 16) = v43;
                                                *(ptr_u *)(v124 + 32) = (void *)&g_14671b038;
                                                v125 = *(v256_u *)&local_1a8[112];
                                                v126 = *(v256_u *)&local_1a8[158];
                                                *(v256_u *)(v124 + 72) = *(v256_u *)&local_1a8[144];
                                                *(v256_u *)(v124 + 40) = v125;
                                                *(v256_u *)(v124 + 86) = v126;
                                                a2 = local_1ec;
                                            }
                                        L_b90:
                                            v127 = local_1d4;
                                            v23 = (void *)local_1b0;
                                            v128 = local_1b8;
                                            if (v71 == v127) {
                                                v129 = v127;
                                                goto continue_b98;
                                            }
                                            v129 = v71 + 1;
                                            for (;;) {
                                                if (v129 >= v127) {
                                                    if (v129 == v127) break;
                                                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v23)) + (uint64_t)(v129 >> 4) * 1808 + (v129 & 0xf)))) goto continue_b98;
                                                v129 = v129 + 1;
                                            }
                                            v129 = v127;
                                        continue_b98:
                                            local_1fc = v129;
                                            v29 = (uint64_t)(v129 >> 4) * 1808 + (v129 & 0xf) * 112 + 16;
                                        } while (v29 != v128);
                                        v21 = local_1d0;
                                        v6 = *(uint128_t *)&local_1a8[96];
                                        v7 = local_1c0;
                                        v3 = 1;
                                    }
                                }
                                v130 = *(uint32_u *)(v21 + 8);
                                v131 = *(float_u *)(v21 + 12);
                                v132 = (uint8_t)((uint32_t)v_fcmp_uge32x4(v130, v6) | (uint32_t)v_fcmp_ugt32x4(0, v130)) & 1;
                                if (v132 == 0) {
                                    v6 = v130;
                                }
                                self = (struct class_1463cdb30 *)local_1e8;
                                v5 = local_1e0;
                                v7 = v132 == 0 ? v21 : v7;
                                if (!(v131 > v8)) goto continue_b21;
                                local_1c8 = v21;
                                v8 = v131;
                                goto continue_b21;
                            continue_14313317c:
                                v133 = (v18 - 1) & v18;
                                v18 = v133;
                            } while (v18 != 0);
                        }
                        if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                        v13 = v14 + 1;
                    }
                    self = (struct class_1463cdb30 *)local_1e8;
                    v5 = local_1e0;
                }
            }
        continue_b21:
            v5 = v5 + 1;
        } while (v5 < self->f0xa8_16);
        v2 = v7 != 0;
        if (v7 != 0) {
            *(uint128_t *)(((char *)((void *)a3)) + 16) = *(uint128_t *)(v7 + 16);
            *(uint128_t *)(((char *)((void *)a3)) + 48) = *(uint128_t *)(v7 + 48);
            a3->f0x8_32 = *(uint32_u *)(v7 + 8);
            if (*(uint8_t *)(v7 + 84) != 0) {
                v134 = 133;
            } else {
                v134 = *(uint32_u *)(v7 + 80);
            }
            a3->f0x50_32 = v134;
            a3->f0x55_8 = *(uint8_t *)(v7 + 85);
        }
        v135 = (struct s_143133040_33 *)local_1c8;
        if (v135 == NULL) {
            v1 = 0;
        } else {
            *(uint128_t *)(((char *)((void *)a3)) + 32) = *(uint128_t *)(((char *)((void *)v135)) + 32);
            *(uint128_t *)(((char *)((void *)a3)) + 64) = *(uint128_t *)(((char *)((void *)v135)) + 64);
            a3->f0xc_32 = v135->f0xc_32;
            v1 = 1;
        }
    }
    return ((v1 & v2) | v3) & 1;
}
