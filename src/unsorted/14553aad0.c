#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14553aad0.h"
#include "unsorted/140004380.h"
#include "unsorted/140007b80.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140057970.h"
#include "unsorted/140196e10.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/141516800.h"
#include "unsorted/141874de0.h"
#include "unsorted/141997e90.h"
#include "unsorted/141998070.h"
#include "unsorted/141e28400.h"
#include "unsorted/142eed590.h"
#include "unsorted/142ef5e80.h"
#include "unsorted/142f6da90.h"
#include "unsorted/144d9a260.h"

void sub_14553aad0(void)
{
    uint128_t xmm7;
    uint32_t v1, v3, v4, v5, v7, v8, v9, v11, v12, v13, v15, v16, v17, v19, v20, v21, v25, v30, v35, v39,
        v40, v41, v44, v46, v47, v48, v51, v52, v54, v55, v56, v58, v60, v61, v62, v63, v84, v86, v89,
        v91, v96, v98, v99, v103, v107, v112, v114, v115, v116, v117, v133, v136, v139;
    void *v2, *v6, *v10, *v14, *v18, *v26, *v28, *v29, *v31, *v33, *v34, *v36, *v38, *v45, *v53, *v70,
        *v93, *v101, *v102, *v104, *v109, *v124, *v130, *v140;
    uint64_t v22, v27, v32, v37, v57, v59, v64, v69, v73, v74, v77, v79, v80, v85, v87, v90, v92, v94,
        v95, v97, v106, v108, v110, v111, v113, v118, v123, v131, v132, v134, v137, v141;
    uint128_t v23, v68, v75, v121, v127, v129;
    struct s_14553aad0_32 *v24;
    struct s_14553aad0_33 *v42, *v43;
    struct s_14553aad0_34 *v49, *v83;
    bool v50, v105;
    v256_t v65, v66, v67, v71, v72, v76, v78, v81, v82, v119, v120, v122, v125, v126, v128;
    struct s_14553aad0_35 *v88;
    uint16_t v100;
    struct s_14553aad0_37 *v135;
    struct s_14553aad0_36 *v138;
    struct s_141997e90_0 *v142;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_100[72];
    uint8_t local_b8[16];
    uint8_t local_a8[32];
    uint8_t local_88[32];

    v1 = *(uint32_u *)&g_14a95166c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a951670;
        v3 = v1;
        for (;;) {
            if (*(uint64_u *)v2 != 0) {
                v4 = v3 - 1;
                *(uint64_u *)v2 = 0;
                *(uint32_u *)&g_14a95166c = v4;
                v3 = v4;
            }
            if (v3 == 0) break;
            v2 = v2 + 16;
        }
    }
    v5 = *(uint32_u *)&g_14a95167c;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_14a951680;
        v7 = v5;
        for (;;) {
            if (*(uint64_u *)v6 != 0) {
                v8 = v7 - 1;
                *(uint64_u *)v6 = 0;
                *(uint32_u *)&g_14a95167c = v8;
                v7 = v8;
            }
            if (v7 == 0) break;
            v6 = v6 + 16;
        }
    }
    v9 = *(uint32_u *)&g_14a95168c;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_14a951690;
        v11 = v9;
        for (;;) {
            if (*(uint64_u *)v10 != 0) {
                v12 = v11 - 1;
                *(uint64_u *)v10 = 0;
                *(uint32_u *)&g_14a95168c = v12;
                v11 = v12;
            }
            if (v11 == 0) break;
            v10 = v10 + 16;
        }
    }
    v13 = *(uint32_u *)&g_14a95169c;
    if (v13 != 0) {
        v14 = *(ptr_u *)&g_14a9516a0;
        v15 = v13;
        for (;;) {
            if (*(uint32_u *)v14 != 0) {
                v16 = v15 - 1;
                *(uint32_u *)v14 = 0;
                *(uint32_u *)&g_14a95169c = v16;
                v15 = v16;
            }
            if (v15 == 0) break;
            v14 = v14 + 16;
        }
    }
    v17 = *(uint32_u *)&g_14a9516ac;
    if (v17 != 0) {
        v18 = *(ptr_u *)&g_14a9516b0;
        v19 = v17;
        for (;;) {
            if (*(uint32_u *)v18 != 0) {
                v20 = v19 - 1;
                *(uint32_u *)v18 = 0;
                *(uint32_u *)&g_14a9516ac = v20;
                v19 = v20;
            }
            if (v19 == 0) break;
            v18 = v18 + 16;
        }
    }
    v21 = *(uint32_u *)&g_14a95165c;
    if (v21 == 0) {
        return;
    }
    v22 = *(uint64_u *)&g_14a951660;
    v23 = v_eq32x4(xmm7, xmm7);
    *(uint64_u *)&local_100[64] = v22 + ((uint64_t)v21 << 3);
    *(v256_u *)&local_100[24] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    do {
        v24 = *(ptr_u *)v22;
        local_108 = v22;
        v25 = v24->f0x0_32;
        v26 = (void *)v24->f0x8_64;
        if (v25 == 0) {
            v27 = 0;
        } else {
            v28 = v26;
            v27 = 0;
            while (*(uint32_u *)v28 == 0) {
                v27 = v27 + 1;
                if (v25 == v27) goto L_b34;
                v28 = v28 + 256;
            }
        }
        local_110 = v25;
        if ((uint32_t)v27 != v25) {
            for (;;) {
                v29 = v26 + ((uint64_t)(uint32_t)v27 << 8);
                v30 = *(uint32_u *)(v29 + 192);
                v31 = *(ptr_u *)(v29 + 200);
                if (v30 == 0) {
                    v32 = 0;
                } else {
                    v33 = v31;
                    v32 = 0;
                    while (*(uint32_u *)v33 == 0) {
                        v32 = v32 + 1;
                        if (v30 == v32) goto L_b28;
                        v33 = v33 + 96;
                    }
                }
                if ((uint32_t)v32 != v30) {
                    for (;;) {
                        v34 = v31 + (uint64_t)(uint32_t)v32 * 96;
                        v35 = *(uint32_u *)(v34 + 68);
                        if (v35 != 0) {
                            v36 = *(ptr_u *)(v34 + 72);
                            v37 = 0;
                            do {
                                v38 = *(ptr_u *)(v36 + v37);
                                if (v38 != NULL) {
                                    VCALL(v38, 13)(v38);
                                }
                                v37 = v37 + 8;
                            } while ((uint64_t)v35 << 3 != v37);
                        }
                        for (;;) {
                            v39 = (uint32_t)v32 + 1;
                            if (v39 >= v30) {
                                if (v39 == v30) goto L_b28;
                                v32 = v39;
                            } else {
                                if (*(uint32_u *)(v31 + (uint64_t)v39 * 96) != 0) break;
                                v32 = v39;
                            }
                        }
                        v32 = v39;
                    }
                }
            L_b28:
                v40 = local_110;
                v27 = (uint32_t)v27 + 1;
                for (;;) {
                    if ((uint32_t)v27 >= v40) {
                        if (v40 == (uint32_t)v27) {
                            v24 = *(ptr_u *)local_108;
                            goto L_b34;
                        }
                    } else if (*(uint32_u *)(v26 + ((uint64_t)(uint32_t)v27 << 8)) != 0) break;
                    v27 = (uint32_t)v27 + 1;
                }
            }
        }
    L_b34:
        v41 = v24->f0x14_32;
        if (v41 == 0) goto continue_b123;
        v42 = (struct s_14553aad0_33 *)v24->f0x18_64;
        v43 = v42;
        do {
            v44 = v43->f0x64_32;
            if (v44 != 0) {
                v45 = (void *)v43->f0x68_64;
                v46 = v44;
                for (;;) {
                    if (*(uint64_u *)v45 != 0) {
                        v47 = v46 - 1;
                        *(uint64_u *)v45 = 0;
                        v43->f0x64_32 = v47;
                        v46 = v47;
                    }
                    if (v46 == 0) break;
                    v45 = v45 + 16;
                }
            }
            if (v43->f0x0_32 != 0) {
                for (;;) {
                    v48 = *(uint32_u *)&g_14a9516a8;
                    v49 = *(ptr_u *)&g_14a9516b0;
                    v50 = v48 == 0;
                    if (!v50) {
                        v51 = v43->f0x0_32;
                        v52 = v48 - 1;
                        v53 = (void *)v49 + ((uint64_t)(v51 & v52) << 4);
                        v54 = *(uint32_u *)v53;
                        if (v54 == v51) break;
                        v55 = v54;
                        while (v55 != 0) {
                            v53 = (void *)v49 + ((uint64_t)((uint32_t)(((uint64_t)v53 - (uint64_t)v49 + 16) >> 4) & v52) << 4);
                            v56 = *(uint32_u *)v53;
                            if (v56 == v51) goto break_b78;
                            v55 = v56;
                        }
                        if (*(uint32_u *)&g_14a9516ac != v48 * 75 / 100) {
                            *(uint32_u *)v53 = v51;
                            *(uint32_u *)&g_14a9516ac = *(uint32_u *)&g_14a9516ac + 1;
                            v57 = *(uint64_u *)&g_14a9516b0;
                            v58 = *(uint32_u *)&g_14a9516a8;
                            v59 = (uint64_t)v53 - v57;
                            v60 = v59 >> 4;
                            if (v58 != (uint32_t)(v59 >> 4)) {
                                for (;;) {
                                    if (*(uint32_u *)(v57 + ((uint64_t)v60 << 4)) != 0) break;
                                    v61 = v60 + 1;
                                    if (v58 == v61) {
                                        v60 = v58;
                                        break;
                                    }
                                    v60 = v61;
                                }
                            }
                            *(ptr_u *)(v57 + ((uint64_t)v60 << 4) + 8) = v43;
                            break;
                        }
                    }
                    v62 = v48 << 1;
                    v63 = v62 < 33 ? 32 : v62;
                    v64 = sub_144d9c140(8, (uint64_t)v63 << 4);
                    *(uint64_u *)&g_14a9516b0 = v64;
                    *(uint32_u *)&g_14a9516a8 = v63;
                    v65 = zext256_64((uint64_t)v63 - 1);
                    v66 = v_shuffle64x4(v65, v65, 0, 0, 0, 0);
                    v67 = xor256(v66, *(v256_u *)&local_100[24]);
                    v68 = trunc128_256(v66) ^ u128(0x8000000000000000, 0x8000000000000000);
                    v69 = 0;
                    v70 = (void *)(v64 + 112);
                    do {
                        v71 = v_shuffle64x4(zext256_64(v69), zext256_64(v69), 0, 0, 0, 0);
                        v72 = or256(v71, *(v256_u *)&g_145f43780);
                        v73 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v72) ^ u128(0x8000000000000000, 0x8000000000000000), v68));
                        v74 = v_truncsats32to16x4((((uint128_t)v73 << 64) | v73) ^ v23);
                        if (((uint8_t)v74 & 1) != 0) {
                            *(uint32_u *)(v70 - 112) = 0;
                        }
                        if (((uint8_t)(v74 >> 16) & 1) != 0) {
                            *(uint32_u *)(v70 - 96) = 0;
                        }
                        v75 = v_truncsats32to16x8(zext256_128(v68));
                        v76 = concat256_128(v75, v_truncsats32to16x8(v_sgt64x4(xor256(v72, *(v256_u *)&local_100[24]), v67)));
                        v77 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v76, v76, 0, 2, 1, 3), 128) ^ v23);
                        if (((uint8_t)v77 & 1) != 0) {
                            *(uint32_u *)(v70 - 80) = 0;
                        }
                        if (((uint8_t)(v77 >> 16) & 1) != 0) {
                            *(uint32_u *)(v70 - 64) = 0;
                        }
                        v78 = or256(v71, *(v256_u *)&g_145f437a0);
                        v79 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v78) ^ u128(0x8000000000000000, 0x8000000000000000), v68));
                        v80 = v_truncsats32to16x4((((uint128_t)v79 << 64) | v79) ^ v23);
                        if (((uint8_t)(v80 >> 32) & 1) != 0) {
                            *(uint32_u *)(v70 - 48) = 0;
                        }
                        if (((uint8_t)(v80 >> 48) & 1) != 0) {
                            *(uint32_u *)(v70 - 32) = 0;
                        }
                        v81 = v_sgt64x4(xor256(v78, *(v256_u *)&local_100[24]), v67);
                        v82 = concat256_128(v_truncsats32to16x8(v81), v75);
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v82, v82, 0, 2, 1, 3), 128) ^ v23) >> 32) & 1) != 0) {
                            *(uint32_u *)(v70 - 16) = 0;
                        }
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v81, v81, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v23) >> 48) & 1) != 0) {
                            *(uint32_u *)v70 = 0;
                        }
                        v69 = v69 + 8;
                        v70 = v70 + 128;
                    } while ((((uint64_t)v63 + 7) & 0x1fffffff8) != v69);
                    if (!v50) {
                        v83 = v49;
                        do {
                            v84 = v83->f0x0_32;
                            if (v84 == 0) goto continue_b71;
                            v85 = *(uint64_u *)&g_14a9516b0;
                            v86 = *(uint32_u *)&g_14a9516a8 - 1;
                            v87 = v86 & v84;
                            v88 = (struct s_14553aad0_35 *)(v85 + (v87 << 4));
                            if (v88->f0x0_32 != 0) {
                                do {
                                    v87 = (uint32_t)(((v87 << 4) + (v85 + 16) - v85) >> 4) & v86;
                                    v88 = (struct s_14553aad0_35 *)(v85 + (v87 << 4));
                                } while (v88->f0x0_32 != 0);
                            }
                            v88->f0x0_32 = v84;
                            v88->f0x8_64 = v83->f0x8_64;
                            v83->f0x0_32 = 0;
                        continue_b71:
                            v83 = (void *)v83 + 16;
                        } while ((uint64_t)v83 != ((uint64_t)v48 << 4) + (uint64_t)v49);
                    }
                    if (v49 != NULL) {
                        sub_144d9c130(v49);
                    }
                }
            }
        break_b78:
            if (v43->f0x8_64 != 0) {
                for (;;) {
                    v89 = *(uint32_u *)&g_14a951668;
                    if (v89 == 0) goto continue_b122;
                    v90 = v43->f0x8_64;
                    v91 = v89 - 1;
                    v92 = *(uint64_u *)&g_14a951670;
                    v93 = (void *)(v92 + ((uint64_t)(v91 & (uint32_t)v90) << 4));
                    v94 = *(uint64_u *)v93;
                    if (v94 == v90) break;
                    while (v94 != 0) {
                        v93 = (void *)(v92 + ((uint64_t)((uint32_t)(((uint64_t)v93 - v92 + 16) >> 4) & v91) << 4));
                        v94 = *(uint64_u *)v93;
                        if (v94 == v90) goto break_b89;
                    }
                    if (*(uint32_u *)&g_14a95166c == v89 * 75 / 100) goto continue_b122;
                    *(uint64_u *)v93 = v90;
                    *(uint32_u *)&g_14a95166c = *(uint32_u *)&g_14a95166c + 1;
                    v95 = *(uint64_u *)&g_14a951670;
                    v96 = *(uint32_u *)&g_14a951668;
                    v97 = (uint64_t)v93 - v95;
                    v98 = v97 >> 4;
                    if (v96 != (uint32_t)(v97 >> 4)) {
                        for (;;) {
                            if (*(uint64_u *)(v95 + ((uint64_t)v98 << 4)) != 0) break;
                            v99 = v98 + 1;
                            if (v96 == v99) {
                                v98 = v96;
                                break;
                            }
                            v98 = v99;
                        }
                    }
                    *(ptr_u *)(v95 + ((uint64_t)v98 << 4) + 8) = v43;
                    break;
                continue_b122:
                    sub_141998190(&g_14a951668, v89 << 1);
                }
            }
        break_b89:
            v100 = v43->f0x48_16;
            if (v100 == 0) goto continue_b90;
            v101 = (void *)v43->f0x40_64;
            v102 = v101;
            for (;;) {
                if (*(uint64_u *)v102 != 0) {
                    sub_141998070(&g_14a951678, local_100, v102);
                    if (*(uint8_t *)&local_100[16] == 1) {
                        *(ptr_u *)(*(uint64_u *)local_100 + ((uint64_t)*(uint32_u *)&local_100[12] << 4) + 8) = v43;
                    }
                    for (;;) {
                        v103 = v43->f0x60_32;
                        v104 = (void *)v43->f0x68_64;
                        v105 = v103 != 0;
                        if (v105) {
                            v106 = *(uint64_u *)v102;
                            v107 = v103 - 1;
                            v108 = v107 & (uint32_t)v106;
                            v109 = v104 + (v108 << 4);
                            v110 = *(uint64_u *)v109;
                            while (v110 != v106) {
                                if (v110 != 0) goto continue_14553b514;
                                if (v43->f0x64_32 == v103 * 75 / 100) goto L_b97;
                                *(uint64_u *)v109 = v106;
                                v43->f0x64_32 = v43->f0x64_32 + 1;
                                v111 = v43->f0x68_64;
                                v112 = v43->f0x60_32;
                                v113 = (uint64_t)v109 - v111;
                                v114 = v113 >> 4;
                                if (v112 != (uint32_t)(v113 >> 4)) {
                                    for (;;) {
                                        if (*(uint64_u *)(v111 + ((uint64_t)v114 << 4)) != 0) break;
                                        v115 = v114 + 1;
                                        if (v112 == v115) {
                                            v114 = v112;
                                            break;
                                        }
                                        v114 = v115;
                                    }
                                }
                                *(ptr_u *)(v111 + ((uint64_t)v114 << 4) + 8) = v102;
                                goto break_b117;
                            continue_14553b514:
                                v108 = (uint32_t)(((uint64_t)v109 - (uint64_t)v104 + 16) >> 4) & v107;
                                v109 = v104 + (v108 << 4);
                                v110 = *(uint64_u *)v109;
                            }
                            if (v103 == (uint32_t)v108) break;
                            for (;;) {
                                if (*(uint64_u *)(v104 + ((uint64_t)(uint32_t)v108 << 4)) != 0) goto break_b117;
                                if (v107 == (uint32_t)v108) goto break_b117;
                                v108 = (uint32_t)(v108 + 1);
                            }
                        }
                    L_b97:
                        v116 = v103 << 1;
                        v117 = v116 < 33 ? 32 : v116;
                        v118 = sub_144d9c140(8, (uint64_t)v117 << 4);
                        v43->f0x68_64 = v118;
                        v43->f0x60_32 = v117;
                        v119 = zext256_64((uint64_t)v117 - 1);
                        v120 = v_shuffle64x4(v119, v119, 0, 0, 0, 0);
                        v121 = trunc128_256(v120) ^ u128(0x8000000000000000, 0x8000000000000000);
                        v122 = xor256(v120, *(v256_u *)&local_100[24]);
                        v123 = 0;
                        v124 = (void *)(v118 + 48);
                        do {
                            v125 = v_shuffle64x4(zext256_64(v123), zext256_64(v123), 0, 0, 0, 0);
                            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v125) ^ u128(0x8000000000000000, 0x8000000000000000), v121) & 1) != 0) {
                                *(uint64_u *)(v124 - 48) = 0;
                            }
                            v126 = or256(v125, *(v256_u *)&g_145f43780);
                            v127 = v_sgt64x2(trunc128_256(v126) ^ u128(0x8000000000000000, 0x8000000000000000), v121);
                            if (((uint8_t)((v_shuffle32x4(v127, v127, 2, 2, 2, 2) ^ v23) >> 32) & 1) != 0) {
                                *(uint64_u *)(v124 - 32) = 0;
                            }
                            v128 = v_sgt64x4(xor256(v126, *(v256_u *)&local_100[24]), v122);
                            v129 = extract64_256(v128, 128);
                            if (((uint8_t)((v_shuffle64x2(v129, v129, 0, 0) ^ v23) >> 64) & 1) != 0) {
                                *(uint64_u *)(v124 - 16) = 0;
                            }
                            if (((uint8_t)((v_shuffle32x4(extract128_256(v128, 128), extract128_256(v128, 128), 2, 2, 2, 2) ^ v23) >> 96) & 1) != 0) {
                                *(uint64_u *)v124 = 0;
                            }
                            v123 = v123 + 4;
                            v124 = v124 + 64;
                        } while ((((uint64_t)v117 + 3) & 0x1fffffffc) != v123);
                        if (v105) {
                            v130 = v104;
                            for (;;) {
                                v131 = *(uint64_u *)v130;
                                if (v131 != 0) {
                                    v132 = v43->f0x68_64;
                                    v133 = v43->f0x60_32 - 1;
                                    v134 = (uint32_t)v131 & v133;
                                    v135 = (struct s_14553aad0_37 *)(v132 + (v134 << 4));
                                    if (v135->f0x0_64 != 0) {
                                        do {
                                            v134 = (uint32_t)(((v134 << 4) + (v132 + 16) - v132) >> 4) & v133;
                                            v135 = (struct s_14553aad0_37 *)(v132 + (v134 << 4));
                                        } while (v135->f0x0_64 != 0);
                                    }
                                    v135->f0x0_64 = v131;
                                    v135->f0x8_64 = *(uint64_u *)(v130 + 8);
                                    *(uint64_u *)v130 = 0;
                                }
                                v130 = v130 + 16;
                                if ((uint64_t)v130 == ((uint64_t)v103 << 4) + (uint64_t)v104) break;
                            }
                        }
                        if (v104 != NULL) {
                            sub_144d9c130(v104);
                        }
                    }
                }
            break_b117:
                v102 = v102 + 24;
                if ((uint64_t)v102 == (uint64_t)v101 + (uint64_t)v100 * 24) break;
            }
        continue_b90:
            v43 = (void *)v43 + 112;
        } while ((uint64_t)v43 != (uint64_t)v41 * 112 + (uint64_t)v42);
    continue_b123:
        v22 = local_108 + 8;
    } while (v22 != *(uint64_u *)&local_100[64]);
    v136 = *(uint32_u *)&g_14a95165c;
    if (v136 == 0) {
        return;
    }
    v137 = *(uint64_u *)&g_14a951660;
    local_110 = v137 + ((uint64_t)v136 << 3);
    do {
        *(uint64_u *)&local_100[24] = v137;
        v138 = *(ptr_u *)v137;
        v139 = v138->f0x14_32;
        if (v139 == 0) goto continue_b131;
        v140 = (void *)v138->f0x18_64;
        v141 = (uint64_t)v139 * 112;
        do {
            v142 = *(ptr_u *)(v140 + 40);
            if (v142 != NULL) {
                *(ptr_u *)local_100 = (void *)&g_14a951650;
                *(ptr_u *)local_b8 = (void *)&g_14a951650;
                *(ptr_u *)&local_100[8] = v140;
                *(ptr_u *)&local_b8[8] = v140;
                *(ptr_u *)local_88 = local_100;
                *(ptr_u *)&local_88[8] = (void *)sub_142f6db30;
                *(ptr_u *)&local_88[16] = (void *)sub_1408d04c0;
                *(ptr_u *)local_a8 = local_b8;
                *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                *(ptr_u *)&local_a8[8] = (void *)sub_142f6df00;
                *(ptr_u *)&local_a8[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                sub_141997e90(v142, local_a8, local_88);
            }
            v140 = v140 + 112;
            v141 = v141 - 112;
        } while (v141 != 0);
    continue_b131:
        v137 = *(uint64_u *)&local_100[24] + 8;
    } while (v137 != local_110);
    return;
}
