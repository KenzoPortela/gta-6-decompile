#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145413420.h"
#include "unsorted/140014c20.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140196e10.h"
#include "unsorted/140450610.h"
#include "unsorted/1408dff00.h"
#include "unsorted/140ef9a50.h"
#include "unsorted/141dc8f20.h"
#include "unsorted/144d9a260.h"

void sub_145413420(void)
{
    uint128_t xmm7;
    uint16_t v1, v2;
    uint64_t v3, v12, v19, v32, v36, v37, v40, v42, v43, v49, v50, v53, v55, v56, v57, v59, v66, v73,
        v81, v85, v86, v89, v91, v92, v98, v99, v109, v111, v113, v117, v119;
    void *v4, *v7, *v13, *v26, *v33, *v46, *v51, *v52, *v58, *v62, *v67, *v76, *v82, *v95, *v100, *v101,
        *v105, *v106, *v107, *v110, *v112, *v115, *v118, *v120, *v122;
    uint32_t v5, v8, v9, v11, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v47, v48, v61, v63,
        v65, v68, v69, v70, v71, v72, v74, v75, v96, v97, v102, v104, v108, v114, v116, v121, v123;
    struct s_145413420_32 *v6;
    bool v10, v64;
    v256_t v27, v28, v29, v31, v34, v35, v39, v41, v44, v45, v77, v78, v79, v83, v84, v88, v90, v93, v94;
    uint128_t v30, v38, v54, v80, v87;
    struct s_145413420_33 *v60;
    struct s_145413420_34 *v103;
    uint64_t local_100;
    uint8_t local_f8[48];
    uint8_t local_c8[48];

    v1 = *(uint16_u *)&g_148fe66c0;
    *(uint128_t *)local_f8 = 0;
    sub_1408dff00(local_f8, v1);
    v2 = *(uint16_u *)&g_148fe66c0;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)&g_148fe66b8;
        xmm7 = v_eq32x4(xmm7, xmm7);
        *(ptr_u *)&local_f8[16] = v4 + ((uint64_t)v2 << 3);
        *(v256_u *)&local_c8[16] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v5 = 0;
        do {
            v6 = *(ptr_u *)v4;
            v7 = *(ptr_u *)&local_f8[8];
            local_100 = v5 + 1;
            v8 = v6->f0x8_32;
            for (;;) {
                v9 = *(uint32_u *)local_f8;
                v10 = v9 == 0;
                if (!v10) {
                    v11 = v9 - 1;
                    v12 = v11 & v8;
                    v13 = v7 + v12 * 24;
                    v14 = *(uint32_u *)v13;
                    if (v14 != v8) {
                        v15 = v14;
                        while (v15 != 0) {
                            v12 = ((uint32_t)(((uint64_t)v13 - (uint64_t)v7 + 24) >> 3) * 0xaaaaaaab) & v11;
                            v13 = v7 + v12 * 24;
                            v16 = *(uint32_u *)v13;
                            if (v16 == v8) goto L_b38;
                            v15 = v16;
                        }
                        v17 = *(uint32_u *)&local_f8[4];
                        if (v17 == v9 * 75 / 100) goto L_145413540;
                        *(uint32_u *)v13 = v8;
                        *(uint32_u *)&local_f8[4] = v17 + 1;
                        v18 = (uint32_t)(((uint64_t)v13 - (uint64_t)v7) >> 3) * 0xaaaaaaab;
                        if (v9 == v18) {
                            v19 = v9;
                            v20 = local_100;
                            break;
                        }
                        v20 = local_100;
                        v21 = v18;
                        for (;;) {
                            v19 = v21;
                            if (*(uint32_u *)(v7 + v19 * 24) != 0) break;
                            v22 = v21 + 1;
                            if (v9 == v22) {
                                v19 = v9;
                                goto break_b40;
                            }
                            v21 = v22;
                        }
                        break;
                    }
                L_b38:
                    if (v9 == (uint32_t)v12) {
                        v19 = v9;
                        v20 = local_100;
                        break;
                    }
                    v20 = local_100;
                    for (;;) {
                        v19 = (uint32_t)v12;
                        if (*(uint32_u *)(v7 + v19 * 24) != 0) break;
                        v23 = (uint32_t)v12 + 1;
                        if (v9 == v23) {
                            v19 = v9;
                            goto break_b40;
                        }
                        v12 = v23;
                    }
                    break;
                }
            L_145413540:
                v24 = v9 << 1;
                v25 = v24 < 33 ? 32 : v24;
                v26 = (void *)sub_144d9c140(8, ((uint64_t)v25 << 3) + ((uint64_t)v25 << 4));
                v27 = *(v256_u *)&local_c8[16];
                *(ptr_u *)&local_f8[8] = v26;
                *(uint32_u *)local_f8 = v25;
                v28 = zext256_64((uint64_t)v25 - 1);
                v29 = v_shuffle64x4(v28, v28, 0, 0, 0, 0);
                v30 = trunc128_256(v29) ^ u128(0x8000000000000000, 0x8000000000000000);
                v31 = xor256(v27, v29);
                v32 = 0;
                v33 = v26;
                do {
                    v34 = v_shuffle64x4(zext256_64(v32), zext256_64(v32), 0, 0, 0, 0);
                    v35 = or256(v34, v256(0x3, 0x2, 0x1, 0x0));
                    v36 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v35) ^ u128(0x8000000000000000, 0x8000000000000000), v30));
                    v37 = v_truncsats32to16x4((((uint128_t)v36 << 64) | v36) ^ xmm7);
                    if (((uint8_t)v37 & 1) != 0) {
                        *(uint32_u *)v33 = 0;
                    }
                    if (((uint8_t)(v37 >> 16) & 1) != 0) {
                        *(uint32_u *)(v33 + 24) = 0;
                    }
                    v38 = v_truncsats32to16x8(zext256_128(v30));
                    v39 = concat256_128(v38, v_truncsats32to16x8(v_sgt64x4(xor256(v27, v35), v31)));
                    v40 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), 128) ^ xmm7);
                    if (((uint8_t)v40 & 1) != 0) {
                        *(uint32_u *)(v33 + 48) = 0;
                    }
                    if (((uint8_t)(v40 >> 16) & 1) != 0) {
                        *(uint32_u *)(v33 + 72) = 0;
                    }
                    v41 = or256(v34, v256(0x7, 0x6, 0x5, 0x4));
                    v42 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v41) ^ u128(0x8000000000000000, 0x8000000000000000), v30));
                    v43 = v_truncsats32to16x4((((uint128_t)v42 << 64) | v42) ^ xmm7);
                    if (((uint8_t)(v43 >> 32) & 1) != 0) {
                        *(uint32_u *)(v33 + 96) = 0;
                    }
                    if (((uint8_t)(v43 >> 48) & 1) != 0) {
                        *(uint32_u *)(v33 + 120) = 0;
                    }
                    v44 = v_sgt64x4(xor256(v27, v41), v31);
                    v45 = concat256_128(v_truncsats32to16x8(v44), v38);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), 128) ^ xmm7) >> 32) & 1) != 0) {
                        *(uint32_u *)(v33 + 144) = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v44, v44, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm7) >> 48) & 1) != 0) {
                        *(uint32_u *)(v33 + 168) = 0;
                    }
                    v32 = v32 + 8;
                    v33 = v33 + 192;
                } while ((((uint64_t)v25 + 7) & 0x1fffffff8) != v32);
                if (!v10) {
                    v46 = v7;
                    do {
                        v47 = *(uint32_u *)v46;
                        if (v47 == 0) goto continue_b35;
                        v48 = *(uint32_u *)local_f8 - 1;
                        v49 = v48 & v47;
                        if (*(uint32_u *)(v26 + v49 * 24) == 0) {
                            v50 = v49 * 3;
                        } else {
                            do {
                                v49 = ((uint32_t)(((uint64_t)v26 + 24 + v49 * 24 - (uint64_t)v26) >> 3) * 0xaaaaaaab) & v48;
                            } while (*(uint32_u *)(v26 + v49 * 24) != 0);
                            v50 = v49 * 3;
                        }
                        v51 = v26 + (v50 << 3);
                        *(uint32_u *)v51 = v47;
                        *(uint128_u *)(v51 + 8) = *(uint128_u *)(v46 + 8);
                        *(uint32_u *)v46 = 0;
                    continue_b35:
                        v46 = v46 + 24;
                    } while ((uint64_t)v46 != (uint64_t)v7 + (uint64_t)v9 * 24);
                }
                if (v7 == NULL) {
                    v7 = v26;
                } else {
                    sub_144d9c130(v7);
                    v7 = v26;
                }
            }
        break_b40:
            v4 = v4 + 8;
            v52 = v7 + (uint64_t)(uint32_t)v19 * 24;
            *(ptr_u *)(v52 + 8) = v6;
            *(uint32_u *)(v52 + 16) = v5;
            v5 = v20;
        } while ((uint64_t)v4 != *(uint64_u *)&local_f8[16]);
        v3 = *(uint16_u *)&g_148fe66c0;
    }
    *(uint64_u *)local_c8 = 0;
    *(uint32_u *)&local_c8[8] = 0;
    ((void (*)(FD_ANYARGS))sub_141dc8f20)(local_c8, v3,   &v53);
    if (*(uint16_u *)&g_148fe66c0 != 0) {
        v54 = v_eq32x4(xmm7, xmm7);
        *(v256_u *)&local_c8[16] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v55 = (v53 & 0xffffffffffff0000) | 1;
        v56 = 0;
        do {
            if ((uint16_t)v55 == 0) {
                v55 = 0;
            } else {
                v57 = 0;
                v58 = *(ptr_u *)local_c8;
                do {
                    v59 = v57 >> 5;
                    if ((*(uint32_u *)(v58 + (v59 << 2)) >> ((uint32_t)v57 & 0x1f)) & 1) goto continue_b58;
                    v60 = *(ptr_u *)(*(uint64_u *)&g_148fe66b8 + (v57 << 3));
                    if (v60 != NULL) {
                        v61 = v60->f0xc_32;
                        if (v61 != 0) {
                            v62 = *(ptr_u *)&local_f8[8];
                            *(uint64_u *)&local_f8[40] = v59;
                            local_100 = v57;
                            for (;;) {
                                v63 = *(uint32_u *)local_f8;
                                v64 = v63 == 0;
                                if (!v64) {
                                    v65 = v63 - 1;
                                    v66 = v65 & v61;
                                    v67 = v62 + v66 * 24;
                                    v68 = *(uint32_u *)v67;
                                    if (v68 != v61) {
                                        v69 = v68;
                                        while (v69 != 0) {
                                            v66 = ((uint32_t)(((uint64_t)v67 - (uint64_t)v62 + 24) >> 3) * 0xaaaaaaab) & v65;
                                            v67 = v62 + v66 * 24;
                                            v70 = *(uint32_u *)v67;
                                            if (v70 == v61) goto L_b99;
                                            v69 = v70;
                                        }
                                        v71 = *(uint32_u *)&local_f8[4];
                                        if (v71 == v63 * 75 / 100) goto L_145413970;
                                        *(uint32_u *)v67 = v61;
                                        *(uint32_u *)&local_f8[4] = v71 + 1;
                                        v72 = (uint32_t)(((uint64_t)v67 - (uint64_t)v62) >> 3) * 0xaaaaaaab;
                                        for (;;) {
                                            if (v63 == v72) {
                                                v73 = v63;
                                                goto break_b102;
                                            }
                                            v73 = v72;
                                            if (*(uint32_u *)(v62 + v73 * 24) != 0) goto break_b102;
                                            v72 = v72 + 1;
                                        }
                                    }
                                    for (;;) {
                                    L_b99:
                                        if (v63 == (uint32_t)v66) {
                                            v73 = v63;
                                            goto break_b102;
                                        }
                                        v73 = (uint32_t)v66;
                                        if (*(uint32_u *)(v62 + v73 * 24) != 0) goto break_b102;
                                        v66 = (uint32_t)v66 + 1;
                                    }
                                }
                            L_145413970:
                                v74 = v63 << 1;
                                v75 = v74 < 33 ? 32 : v74;
                                v76 = (void *)sub_144d9c140(8, ((uint64_t)v75 << 3) + ((uint64_t)v75 << 4));
                                *(ptr_u *)&local_f8[8] = v76;
                                *(uint32_u *)local_f8 = v75;
                                v77 = zext256_64((uint64_t)v75 - 1);
                                v78 = v_shuffle64x4(v77, v77, 0, 0, 0, 0);
                                v79 = xor256(v78, *(v256_u *)&local_c8[16]);
                                v80 = trunc128_256(v78) ^ u128(0x8000000000000000, 0x8000000000000000);
                                v81 = 0;
                                v82 = v76;
                                do {
                                    v83 = v_shuffle64x4(zext256_64(v81), zext256_64(v81), 0, 0, 0, 0);
                                    v84 = or256(v83, *(v256_u *)&g_145f43780);
                                    v85 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v84) ^ u128(0x8000000000000000, 0x8000000000000000), v80));
                                    v86 = v_truncsats32to16x4((((uint128_t)v85 << 64) | v85) ^ v54);
                                    if (((uint8_t)v86 & 1) != 0) {
                                        *(uint32_u *)v82 = 0;
                                    }
                                    if (((uint8_t)(v86 >> 16) & 1) != 0) {
                                        *(uint32_u *)(v82 + 24) = 0;
                                    }
                                    v87 = v_truncsats32to16x8(zext256_128(v80));
                                    v88 = concat256_128(v87, v_truncsats32to16x8(v_sgt64x4(xor256(v84, *(v256_u *)&local_c8[16]), v79)));
                                    v89 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v88, v88, 0, 2, 1, 3), 128) ^ v54);
                                    if (((uint8_t)v89 & 1) != 0) {
                                        *(uint32_u *)(v82 + 48) = 0;
                                    }
                                    if (((uint8_t)(v89 >> 16) & 1) != 0) {
                                        *(uint32_u *)(v82 + 72) = 0;
                                    }
                                    v90 = or256(v83, *(v256_u *)&g_145f437a0);
                                    v91 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v90) ^ u128(0x8000000000000000, 0x8000000000000000), v80));
                                    v92 = v_truncsats32to16x4((((uint128_t)v91 << 64) | v91) ^ v54);
                                    if (((uint8_t)(v92 >> 32) & 1) != 0) {
                                        *(uint32_u *)(v82 + 96) = 0;
                                    }
                                    if (((uint8_t)(v92 >> 48) & 1) != 0) {
                                        *(uint32_u *)(v82 + 120) = 0;
                                    }
                                    v93 = v_sgt64x4(xor256(v90, *(v256_u *)&local_c8[16]), v79);
                                    v94 = concat256_128(v_truncsats32to16x8(v93), v87);
                                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v94, v94, 0, 2, 1, 3), 128) ^ v54) >> 32) & 1) != 0) {
                                        *(uint32_u *)(v82 + 144) = 0;
                                    }
                                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v93, v93, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v54) >> 48) & 1) != 0) {
                                        *(uint32_u *)(v82 + 168) = 0;
                                    }
                                    v81 = v81 + 8;
                                    v82 = v82 + 192;
                                } while ((((uint64_t)v75 + 7) & 0x1fffffff8) != v81);
                                if (!v64) {
                                    v95 = v62;
                                    do {
                                        v96 = *(uint32_u *)v95;
                                        if (v96 == 0) goto continue_b95;
                                        v97 = *(uint32_u *)local_f8 - 1;
                                        v98 = v97 & v96;
                                        if (*(uint32_u *)(v76 + v98 * 24) == 0) {
                                            v99 = v98 * 3;
                                        } else {
                                            do {
                                                v98 = ((uint32_t)(((uint64_t)v76 + 24 + v98 * 24 - (uint64_t)v76) >> 3) * 0xaaaaaaab) & v97;
                                            } while (*(uint32_u *)(v76 + v98 * 24) != 0);
                                            v99 = v98 * 3;
                                        }
                                        v100 = v76 + (v99 << 3);
                                        *(uint32_u *)v100 = v96;
                                        *(uint128_u *)(v100 + 8) = *(uint128_u *)(v95 + 8);
                                        *(uint32_u *)v95 = 0;
                                    continue_b95:
                                        v95 = v95 + 24;
                                    } while ((uint64_t)v95 != (uint64_t)v62 + (uint64_t)v63 * 24);
                                }
                                if (v62 == NULL) {
                                    v62 = v76;
                                } else {
                                    sub_144d9c130(v62);
                                    v62 = v76;
                                }
                            }
                        break_b102:
                            v58 = *(ptr_u *)local_c8;
                            v101 = v62 + (uint64_t)(uint32_t)v73 * 24;
                            v102 = *(uint32_u *)(v101 + 16);
                            if (!((*(uint32_u *)(v58 + ((uint64_t)(v102 >> 5) << 2)) >> (v102 & 0x1f)) & 1)) {
                                v57 = local_100;
                                goto continue_b58;
                            }
                            *(ptr_u *)&local_f8[24] = v58;
                            *(uint64_u *)&local_f8[32] = v56;
                            v103 = *(ptr_u *)(v101 + 8);
                            if (v103 != NULL) {
                                *(ptr_u *)&local_f8[16] = v103;
                                v104 = v103->f0x14_32;
                                if (v104 != 0) {
                                    v105 = *(ptr_u *)(*(uint64_u *)&local_f8[16] + 24);
                                    v106 = v105;
                                    do {
                                        v107 = *(ptr_u *)v106;
                                        v108 = v60->f0x14_32;
                                        if (v108 == 0) {
                                            v109 = 0;
                                        } else {
                                            v110 = (void *)v60->f0x18_64;
                                            v111 = 0;
                                            for (;;) {
                                                v112 = *(ptr_u *)(v110 + v111);
                                                v113 = VCALL(v112, 2)(v112);
                                                if ((uint32_t)v113 == (uint32_t)VCALL(v107, 2)(v107)) goto continue_b114;
                                                v111 = v111 + 8;
                                                if ((uint64_t)v108 << 3 == v111) {
                                                    v109 = v60->f0x14_32;
                                                    break;
                                                }
                                            }
                                        }
                                        if ((uint32_t)v109 == v60->f0x10_32) {
                                            v114 = ((uint32_t)v109 < 2 ? 1 : (uint32_t)v109 >> 1) + (uint32_t)v109;
                                            v115 = (void *)sub_144d9c140(8, (uint64_t)v114 << 3);
                                            v116 = v60->f0x14_32;
                                            if (v116 != 0) {
                                                memcpy(v115, v60->f0x18_64, (uint64_t)v116 << 3);
                                            }
                                            v117 = v60->f0x18_64;
                                            if (v117 != 0) {
                                                sub_144d9c130(v117);
                                            }
                                            v60->f0x18_64 = (uint64_t)v115;
                                            v60->f0x10_32 = v114;
                                            v109 = v60->f0x14_32;
                                        } else {
                                            v115 = (void *)v60->f0x18_64;
                                        }
                                        v60->f0x14_32 = v109 + 1;
                                        *(ptr_u *)(v115 + ((uint64_t)(uint32_t)v109 << 3)) = v107;
                                    continue_b114:
                                        v106 = v106 + 8;
                                    } while ((uint64_t)v106 != (uint64_t)v105 + ((uint64_t)v104 << 3));
                                }
                                v60->f0x30_64 = *(uint64_u *)&local_f8[16];
                            }
                            v56 = *(uint64_u *)&local_f8[32];
                            v57 = local_100;
                            v58 = *(ptr_u *)&local_f8[24];
                            v59 = *(uint64_u *)&local_f8[40];
                        }
                    }
                    v118 = v58 + (v59 << 2);
                    *(uint32_u *)v118 = *(uint32_u *)v118 | ((uint32_t)1 << ((uint8_t)v57 & 0x1f));
                    v56 = (uint32_t)v56 + 1;
                continue_b58:
                    v55 = *(uint16_u *)&g_148fe66c0;
                    v57 = v57 + 1;
                } while (v57 < v55);
            }
        } while ((int32_t)v56 < (uint16_t)v55);
    }
    v119 = *(uint64_u *)local_c8;
    if (v119 != 0) {
        sub_144d9c130(v119);
    }
    v120 = *(ptr_u *)&local_f8[8];
    v121 = *(uint32_u *)&local_f8[4];
    if (v121 == 0) {
        if (v120 == NULL) {
            return;
        }
        sub_144d9c130(v120); return;
    }
    v122 = v120;
    v123 = v121;
    do {
        if (*(uint32_u *)v122 != 0) {
            *(uint32_u *)v122 = 0;
            v123 = v123 - 1;
        }
        v122 = v122 + 24;
    } while (v123 != 0);
    if (v120 == NULL) {
        return;
    }
    sub_144d9c130(v120); return;
}
