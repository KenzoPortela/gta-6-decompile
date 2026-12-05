#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14188ee20.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007de0.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140054850.h"
#include "unsorted/140072420.h"
#include "unsorted/1400feec0.h"
#include "unsorted/14017eb10.h"
#include "unsorted/140194bd0.h"
#include "unsorted/1401ad270.h"
#include "unsorted/1402264d0.h"
#include "unsorted/14031c540.h"
#include "unsorted/140333c90.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/1404da710.h"
#include "unsorted/14053dc50.h"
#include "unsorted/14053ed90.h"
#include "unsorted/140a54dc0.h"
#include "unsorted/140db6a70.h"
#include "unsorted/140e1f6b0.h"
#include "unsorted/141338700.h"
#include "unsorted/141890420.h"
#include "unsorted/141f903c0.h"
#include "unsorted/14266bc20.h"
#include "unsorted/14266d2e0.h"
#include "unsorted/142affe70.h"
#include "unsorted/142afff30.h"
#include "unsorted/143b42770.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da42e0.h"
#include "unsorted/145258940.h"
#include "unsorted/1455b4430.h"
#include "unsorted/1457d1770.h"
#include "unsorted/1457d1ec0.h"

int32_t sub_14188ee20(uint64_t a1, struct s_14188ee20_1 *a2, uint16_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t rbp;
    void *v1, *v8, *v14, *v15, *v19, *v25, *v33, *v49, *v54, *v58, *v82, *v83, *v87, *v90, *v91, *v92,
        *v93, *v94, *v95, *v96, *v97, *v98, *v99, *v100, *v101, *v102, *v103, *v104, *v105, *v107, *v108,
        *v109, *v110, *v111, *v112, *v113, *v114, *v115, *v116, *v117, *v118, *v119, *v120, *v121, *v122,
        *v123, *v126, *v127, *v129, *v131;
    struct s_14188ee20_32 *v2;
    uint64_t v3, v10, v17, v20, v23, v26, v27, v30, v35, v38, v39, v45, v46, v48, v51, v53, v64, v70,
        v71, v73, v80, v89, v106, v125, v128, v130, v132;
    uint32_t v4, v11, v16, v18, v21, v22, v29, v31, v32, v34, v36, v37, v40, v41, v42, v43, v44, v47,
        v50, v52, v56, v57, v60, v61, v62, v63, v66, v72, v74, v75, v76, v77, v78, v79, v81, v84, v85,
        v86, v88, v124;
    struct s_14188ee20_33 *v5, *v6;
    uint128_t v7, v24, v28, v55, v59;
    int32_t v9, v13;
    struct s_14188ee20_35 *v12;
    struct s_14188ee20_34 *v65;
    uint8_t v67, v68, v69;
    uint8_t local_258[80];
    uint8_t local_208[48];
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint8_t local_1b8[17];
    uint8_t local_1a0[24];
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[153];
    uint8_t local_c8[100];

    v1 = (void *)a5;
    sub_14188fa90(local_1a0, a2, v1);
    v2 = *(ptr_u *)&local_1a0[16];
    if (v2 == NULL) {
        v3 = (rbp & 0xffffffffffffff00) | 1;
    } else {
        *(uint128_t *)local_208 = 0;
        v4 = v2->f0x4_32;
        if (v4 == 0) {
            v3 = (rbp & 0xffffffffffffff00) | 1;
        } else {
            *(uint64_u *)&local_208[40] = a4;
            v5 = (struct s_14188ee20_33 *)v2->f0x8_64;
            *(uint64_u *)&local_258[72] = a1;
            *(uint16_u *)&local_258[60] = a3;
            v6 = v5;
            for (;;) {
                v7 = *(uint128_t *)v6;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) == 0) {
                    v7 = *(uint128_t *)v1;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) == 0) {
                        v7 = *(uint128_t *)((void *)a2 + 48);
                    }
                }
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) != 0 || a2->f0x20_8 != 3) {
                    *(uint128_t *)local_168 = 0;
                    *(uint64_u *)&local_168[14] = 0;
                    *(v256_u *)&local_168[56] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_168[24] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_168[84] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_168[128] = 0;
                    *(uint32_u *)&local_168[136] = 0;
                    *(uint64_u *)&local_168[144] = 0xffffffffffffffff;
                    *(uint8_t *)&local_168[152] = 0;
                    *(ptr_u *)&local_168[120] = (void *)&g_1466fe130;
                    local_178 = v7;
                    sub_14188fd20(v6, &local_178, local_168);
                    v8 = *(ptr_u *)&g_14a4bbff8;
                    *(uint32_u *)&local_c8[96] = 0;
                    sub_14188fba0(v8, local_168, local_c8);
                    v9 = *(uint32_u *)&local_c8[96];
                    if (v9 != 0) {
                        *(ptr_u *)&local_208[16] = (void *)local_258 + v9 + 400;
                        v10 = (uint64_t)local_c8;
                        for (;;) {
                            *(uint128_t *)local_1d8 = 0;
                            *(uint64_u *)&local_258[40] = v10;
                            if (v6->f0x34_32 != 0) {
                                if ((uint8_t)sub_14266c900(*(uint64_u *)&g_14a4bbff8, *(uint8_t *)v10, local_1b8) != 0) {
                                    v11 = v6->f0x34_32;
                                    if (v11 != 0) {
                                        v12 = *(ptr_u *)local_1b8;
                                        v13 = v12->f0x14_32;
                                        if (v13 != 0) {
                                            v14 = (void *)v6->f0x38_64;
                                            v15 = v14;
                                            do {
                                                v16 = *(uint32_u *)v15;
                                                v17 = 0;
                                                do {
                                                    if (*(uint32_u *)((void *)v12 + v17) == v16) goto L_b73;
                                                    v17 = v17 + 4;
                                                } while ((uint64_t)((int64_t)v13 << 2) != v17);
                                                v15 = v15 + 4;
                                            } while ((uint64_t)v15 != (uint64_t)v14 + ((uint64_t)v11 << 2));
                                        }
                                    }
                                }
                                v10 = *(uint64_u *)&local_258[40];
                            }
                            if ((uint8_t)sub_14188ff50(*(uint64_u *)&local_258[72], v10, local_1d8) == 0) {
                                v18 = *(uint32_u *)local_208;
                                v19 = *(ptr_u *)&local_208[8];
                                v3 = 0;
                                goto break_b13;
                            }
                            v20 = *(uint64_u *)&local_1d8[8];
                            v21 = *(uint32_u *)local_208;
                            v22 = *(uint32_u *)&local_1d8[4];
                            *(uint64_u *)&local_258[48] = v20;
                            if (v21 != 0) {
                                v23 = *(uint64_u *)&local_208[8];
                                *(uint64_u *)&local_258[64] = (uint32_t)v20 >> 7;
                                *(uint64_u *)&local_208[32] = v23;
                                v24 = (uint8_t)v20 & 0x7f;
                                for (;;) {
                                    v25 = *(ptr_u *)&local_208[32];
                                    v26 = (uint32_t)*(uint64_u *)&local_258[64] & (v21 - 1);
                                    v27 = v26 * 272;
                                    *(uint64_u *)&local_258[64] = v26;
                                    v28 = *(uint128_t *)(v25 + v27);
                                    v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v29 != 0 && ((v22 == 0) & (*(uint64_u *)&local_258[48] == 0)) == 0) {
                                        v30 = v27 + *(uint64_u *)&local_208[32] + 16;
                                        v31 = (uint16_t)v29;
                                        do {
                                            v32 = ctz32(v31);
                                            *(uint32_u *)&local_208[28] = v32;
                                            v33 = (void *)(v30 + (v32 << 4));
                                            v34 = *(uint32_u *)(v33 + 4);
                                            v35 = *(uint64_u *)(v33 + 8);
                                            if (((v34 == 0) & (v35 == 0)) != 0 || ((v34 == v22) & (v35 == *(uint64_u *)&local_258[48])) == 0) goto continue_14188f711;
                                            if ((*(uint32_u *)&local_208[28] | ((uint32_t)*(uint64_u *)&local_258[64] << 4)) == -1) {
                                                v20 = *(uint64_u *)&local_258[48];
                                                goto break_b71;
                                            }
                                            goto L_b73;
                                        continue_14188f711:
                                            v36 = (v31 - 1) & v31;
                                            v31 = v36;
                                        } while (v31 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) {
                                        v20 = *(uint64_u *)&local_258[48];
                                        break;
                                    }
                                    *(uint64_u *)&local_258[64] = (uint32_t)*(uint64_u *)&local_258[64] + 1;
                                }
                            }
                        break_b71:
                            *(uint32_u *)local_1c8 = *(uint32_u *)local_1d8;
                            *(uint32_u *)&local_1c8[4] = v22;
                            *(uint64_u *)&local_1c8[8] = v20;
                            sub_141890030(local_208, local_1b8, local_1c8);
                            if (*(uint8_t *)&local_1b8[16] == 1) {
                                v37 = *(uint32_u *)&local_1b8[12];
                                v38 = *(uint64_u *)&local_258[48];
                                v39 = ((v37 & 0xf) << 4) + ((uint64_t)(v37 >> 4) * 272 + *(uint64_u *)local_1b8);
                                *(uint64_u *)(v39 + 16) = *(uint64_u *)local_1c8;
                                *(uint64_u *)(v39 + 24) = v38;
                            }
                        L_b73:
                            v10 = *(uint64_u *)&local_258[40] + 1;
                            if (v10 == *(uint64_u *)&local_208[16]) break;
                        }
                    }
                }
                v6 = (void *)v6 + 80;
                if ((uint64_t)v6 != (uint64_t)v4 * 80 + (uint64_t)v5) continue;
                v19 = *(ptr_u *)&local_208[8];
                v40 = *(uint32_u *)local_208;
                v3 = ((uint64_t)local_c8 & 0xffffffffffffff00) | 1;
                if (*(uint32_u *)&local_208[4] == 0) {
                    v18 = v40;
                    break;
                }
                v41 = a2->f0x24_32 & 0x40000;
                v42 = v40 << 4;
                *(uint128_t *)local_c8 = 0;
                *(uint32_u *)&local_258[40] = v42;
                if (v42 == 0) {
                    v43 = 0;
                } else {
                    v43 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v43 >> 4) * 272 + (v43 & 0xf)))) break;
                        v44 = v43 + 1;
                        if (*(uint32_u *)&local_258[40] == v44) {
                            v43 = *(uint32_u *)&local_258[40];
                            break;
                        }
                        v43 = v44;
                    }
                }
                v45 = (uint64_t)(v40 & 0xfffffff) * 272;
                *(uint64_u *)&local_258[48] = v45 + 16;
                v46 = (uint64_t)(v43 >> 4) * 272 + (uint8_t)(v43 << 4);
                if (v46 != v45) {
                    v47 = *(int16_u *)&local_258[60];
                    v3 = v41 >> 18;
                    *(uint32_u *)&local_258[60] = v47;
                    *(uint32_u *)&local_258[72] = v47;
                    v48 = v46 + 16;
                    for (;;) {
                        v49 = v19 + v48;
                        v50 = *(uint32_u *)v49;
                        if (v50 != 1) {
                            v51 = *(uint32_u *)&local_258[72];
                            if (v50 == 0) {
                                v51 = (v51 & 0xffffffffffffff00) | 1;
                            }
                        } else {
                            local_188 = *(uint128_u *)(*(uint64_u *)(v49 + 8) + 8);
                            sub_145258940(&local_188, local_168);
                            v52 = *(uint32_u *)&g_14a922c08;
                            if (v52 == 0) {
                                v51 = 0;
                            } else {
                                v53 = *(uint64_u *)local_168;
                                v54 = *(ptr_u *)&g_14a922c10;
                                v55 = (uint8_t)v53 & 0x7f;
                                v56 = (uint32_t)v53 >> 7;
                                for (;;) {
                                    v57 = v56 & (v52 - 1);
                                    v58 = v54 + (uint64_t)v57 * 272;
                                    v59 = *(uint128_t *)v58;
                                    v60 = movemask8x16(v_eq8x16(v59, v_shuffle8x16(v55, v55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v60 != 0) {
                                        v61 = (uint16_t)v60;
                                        do {
                                            v62 = ctz32(v61);
                                            if (*(uint64_u *)(v58 + 16 + (v62 << 4)) != v53) goto continue_14188f4ec;
                                            v63 = (v57 << 4) | v62;
                                            if (v63 == -1) {
                                                v51 = 0;
                                                goto L_b53;
                                            }
                                            v64 = (uint64_t)(v63 >> 4) * 272;
                                            v65 = *(ptr_u *)(v54 + v64 + ((v62 & 0xf) << 4) + 24);
                                            if (v65 == NULL) {
                                                v51 = 0;
                                                goto L_b53;
                                            }
                                            v51 = (v64 & 0xffffffffffffff00) | (uint8_t)(v65->f0x20_8 == 8);
                                            goto L_b53;
                                        continue_14188f4ec:
                                            v66 = (v61 - 1) & v61;
                                            v61 = v66;
                                        } while (v61 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0)) != 0) break;
                                    v56 = v57 + 1;
                                }
                                v51 = 0;
                            }
                        }
                    L_b53:
                        v67 = a2->f0x20_8;
                        if (v67 == 3 || v67 == 8) {
                            v68 = 0;
                        } else {
                            v68 = v51;
                        }
                        *(uint32_u *)&local_258[72] = v51;
                        v69 = v68 & 1;
                        v70 = sub_141890420(v49, v69);
                        if (v41 == 0 || (uint32_t)v70 != 6) {
                            if ((uint32_t)v70 != 0) break;
                            if (v69 != 0) {
                                v71 = (v70 & 0xffffffffffffff00) | 1;
                                goto L_b169;
                            }
                            v72 = *(uint32_u *)v49;
                            if (v72 != 1) {
                                v71 = ((uint64_t)v72 & 0xffffffffffffff00) | *(uint8_t *)&local_208[16];
                                if (v72 == 0) break;
                            } else {
                                v71 = sub_1457d1770(*(uint64_u *)(v49 + 8), *(uint32_u *)&local_258[60]);
                            }
                        } else {
                            v73 = ((uint64_t)*(uint32_u *)(v49 + 4) << 32) | *(uint64_u *)(v49 + 8);
                            *(uint64_u *)local_1b8 = v73;
                            sub_141f903c0(local_c8, local_168, local_1b8);
                            if (*(uint8_t *)&local_168[16] == 1) {
                                v74 = *(uint32_u *)&local_168[12];
                                *(uint64_u *)((uint64_t)(v74 >> 4) * 144 + *(uint64_u *)local_168 + ((uint64_t)(v74 & 0xf) << 3) + 16) = v73;
                            }
                            v71 = v3;
                        }
                        if (((uint8_t)v71 & 1) == 0) break;
                    L_b169:
                        v75 = *(uint32_u *)&local_258[40];
                        *(uint8_t *)&local_208[16] = v71;
                        if (v43 == v75) {
                            v76 = v75;
                            goto continue_b170;
                        }
                        v76 = v43 + 1;
                        for (;;) {
                            v77 = *(uint32_u *)&local_258[40];
                            if (v76 >= v77) {
                                if (v76 == v77) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v76 >> 4) * 272 + (v76 & 0xf)))) goto continue_b170;
                            v76 = v76 + 1;
                        }
                        v76 = *(uint32_u *)&local_258[40];
                    continue_b170:
                        v48 = (uint64_t)(v76 >> 4) * 272 + (uint8_t)(v76 << 4) + 16;
                        if (v48 == *(uint64_u *)&local_258[48]) goto L_b171;
                        v43 = v76;
                    }
                    v3 = 0;
                    goto L_b64;
                }
            L_b171:
                v3 = (v3 & 0xffffffffffffff00) | 1;
                if (*(uint64_u *)&local_208[40] != 0) {
                    if (*(uint32_u *)&local_258[40] == 0) {
                        v78 = 0;
                    } else {
                        v78 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v78 >> 4) * 272 + (v78 & 0xf)))) break;
                            v79 = v78 + 1;
                            if (*(uint32_u *)&local_258[40] == v79) {
                                v78 = *(uint32_u *)&local_258[40];
                                break;
                            }
                            v78 = v79;
                        }
                    }
                    v80 = (uint64_t)(v78 >> 4) * 272 + (uint8_t)(v78 << 4) + 16;
                    v81 = *(uint32_u *)local_c8;
                    v82 = *(ptr_u *)&local_c8[8];
                    while (v80 != *(uint64_u *)&local_258[48]) {
                        v83 = v19 + v80;
                        if ((uint32_t)sub_1455b4430(v81, v82, ((uint64_t)*(uint32_u *)(v83 + 4) << 32) | *(uint64_u *)(v83 + 8)) == -1) {
                            sub_142affe70(*(uint64_u *)&local_208[40], v83);
                        }
                        v84 = *(uint32_u *)&local_258[40];
                        if (v78 == v84) {
                            v85 = v84;
                            goto continue_b183;
                        }
                        v85 = v78 + 1;
                        for (;;) {
                            v86 = *(uint32_u *)&local_258[40];
                            if (v85 >= v86) {
                                if (v85 == v86) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v85 >> 4) * 272 + (v85 & 0xf)))) goto continue_b183;
                            v85 = v85 + 1;
                        }
                        v85 = *(uint32_u *)&local_258[40];
                    continue_b183:
                        v80 = (uint64_t)(v85 >> 4) * 272 + (uint8_t)(v85 << 4) + 16;
                        v78 = v85;
                    }
                }
            L_b64:
                v87 = *(ptr_u *)&local_c8[8];
                v88 = *(uint32_u *)local_c8;
                if (v88 != 0) {
                    v89 = 0;
                    for (;;) {
                        v90 = v87 + v89;
                        if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                            *(uint8_t *)v90 = 128;
                        }
                        v91 = v90 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                            *(uint8_t *)v91 = 128;
                        }
                        v92 = v90 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                            *(uint8_t *)v92 = 128;
                        }
                        v93 = v90 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                            *(uint8_t *)v93 = 128;
                        }
                        v94 = v90 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                            *(uint8_t *)v94 = 128;
                        }
                        v95 = v90 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                            *(uint8_t *)v95 = 128;
                        }
                        v96 = v90 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                            *(uint8_t *)v96 = 128;
                        }
                        v97 = v90 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                            *(uint8_t *)v97 = 128;
                        }
                        v98 = v90 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                            *(uint8_t *)v98 = 128;
                        }
                        v99 = v90 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                            *(uint8_t *)v99 = 128;
                        }
                        v100 = v90 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                            *(uint8_t *)v100 = 128;
                        }
                        v101 = v90 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                            *(uint8_t *)v101 = 128;
                        }
                        v102 = v90 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                            *(uint8_t *)v102 = 128;
                        }
                        v103 = v90 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                            *(uint8_t *)v103 = 128;
                        }
                        v104 = v90 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                            *(uint8_t *)v104 = 128;
                        }
                        v105 = v90 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                            *(uint8_t *)v105 = 128;
                        }
                        v89 = v89 + 144;
                        if (((uint64_t)v88 << 4) + ((uint64_t)v88 << 7) == v89) break;
                    }
                }
                if (v87 == NULL) {
                    v18 = v40;
                    break;
                }
                sub_144d9c130(v87);
                v18 = v40;
                break;
            }
        break_b13:
            if (v18 != 0) {
                v106 = 0;
                for (;;) {
                    v107 = v19 + v106;
                    if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                        *(uint8_t *)v107 = 128;
                    }
                    v108 = v107 + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                        *(uint8_t *)v108 = 128;
                    }
                    v109 = v107 + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                        *(uint8_t *)v109 = 128;
                    }
                    v110 = v107 + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                        *(uint8_t *)v110 = 128;
                    }
                    v111 = v107 + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                        *(uint8_t *)v111 = 128;
                    }
                    v112 = v107 + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                        *(uint8_t *)v112 = 128;
                    }
                    v113 = v107 + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                        *(uint8_t *)v113 = 128;
                    }
                    v114 = v107 + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                        *(uint8_t *)v114 = 128;
                    }
                    v115 = v107 + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                        *(uint8_t *)v115 = 128;
                    }
                    v116 = v107 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                        *(uint8_t *)v116 = 128;
                    }
                    v117 = v107 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                        *(uint8_t *)v117 = 128;
                    }
                    v118 = v107 + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                        *(uint8_t *)v118 = 128;
                    }
                    v119 = v107 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                        *(uint8_t *)v119 = 128;
                    }
                    v120 = v107 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                        *(uint8_t *)v120 = 128;
                    }
                    v121 = v107 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                        *(uint8_t *)v121 = 128;
                    }
                    v122 = v107 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                        *(uint8_t *)v122 = 128;
                    }
                    v106 = v106 + 272;
                    if ((uint64_t)v18 * 272 == v106) break;
                }
            }
            if (v19 != NULL) {
                sub_144d9c130(v19);
            }
        }
    }
    v123 = *(ptr_u *)&local_1a0[8];
    v124 = *(uint32_u *)&local_1a0[4];
    if (v124 != 0) {
        v125 = 0;
        do {
            v126 = v123 + v125;
            *(uint32_u *)(v126 + 68) = 0;
            v127 = v126 + 72;
            v128 = *(uint64_u *)v127;
            if (v128 != 0) {
                sub_144d9c130(v128);
            }
            *(uint32_u *)(v126 + 64) = 0;
            *(uint64_u *)v127 = 0;
            *(uint32_u *)(v126 + 52) = 0;
            v129 = v126 + 56;
            v130 = *(uint64_u *)v129;
            if (v130 != 0) {
                sub_144d9c130(v130);
            }
            *(uint32_u *)(v126 + 48) = 0;
            *(uint64_u *)v129 = 0;
            *(uint32_u *)(v126 + 36) = 0;
            v131 = v126 + 40;
            v132 = *(uint64_u *)v131;
            if (v132 != 0) {
                sub_144d9c130(v132);
            }
            *(uint32_u *)(v126 + 32) = 0;
            *(uint64_u *)v131 = 0;
            v125 = v125 + 80;
        } while (((uint64_t)v124 << 4) + ((uint64_t)v124 << 6) != v125);
        v123 = *(ptr_u *)&local_1a0[8];
    }
    *(uint32_u *)&local_1a0[4] = 0;
    if (v123 != NULL) {
        sub_144d9c130(v123);
    }
    return v3;
}

struct s_14188fa90_0 *sub_14188fa90(struct s_14188fa90_0 *a1, struct s_14188fa90_1 *a2, void *a3)
{
    struct s_14188fa90_0 *v1;
    struct s_14188fa90_32 *v2;
    uint64_t v3, v4, v7;
    struct s_14188fa90_33 *v5;
    uint32_t v6;
    void *v8;

    v1 = (void *)a2 + 192;
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0;
    if (a2->f0xc4_32 != 0) {
        a1->f0x10_64 = (uint64_t)v1;
        return a1;
    }
    if ((a2->f0x25_8 & 0x40) == 0) {
        a1->f0x10_64 = (uint64_t)v1;
        return a1;
    }
    v2 = *(ptr_u *)&g_14a922f78;
    v3 = sub_14188fc40(v2->f0x40_32, v2->f0x48_64, a2->f0x1c_32);
    if (v3 == 0) {
        return a1;
    }
    v4 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) != 0 ? (uint64_t)a3 : (uint64_t)a2 + 48;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v4)) & 7) == 0) {
        return a1;
    }
    v5 = (struct s_14188fa90_33 *)sub_142afff30(a1);
    *(uint128_t *)v5 = *(uint128_t *)v4;
    v5->f0x10_32 = 0x41000000;
    v6 = v5->f0x24_32;
    if (v6 != v5->f0x20_32) {
        v7 = v6;
    } else {
        sub_140054850((void *)v5 + 32, (v6 > 1 ? v6 >> 1 : 1) + v6);
        v7 = v5->f0x24_32;
    }
    v8 = (void *)v5->f0x28_64;
    v5->f0x24_32 = v7 + 1;
    *(uint32_u *)(v8 + ((uint64_t)(uint32_t)v7 << 2)) = *(uint32_u *)v3;
    v5->f0x1c_32 = a2->f0x14_32;
    v1 = a1;
    a1->f0x10_64 = (uint64_t)v1;
    return a1;
}

void sub_14188fba0(void *a1, struct s_14188fba0_1 *a2, struct s_14188fba0_2 *a3)
{
    uint128_t v1;
    int32_t v2, v6;
    uint64_t v3;
    uint8_t v4;
    struct s_140db6a70_0 *v5;
    uint8_t local_c8[32];
    uint128_t local_a8;
    uint8_t local_94[100];

    *(uint32_u *)&local_94[96] = 0;
    v1 = a2->f0x10_32;
    local_a8 = *(uint128_t *)a2;
    sub_14266bd40(a1 + 0x8fd8, &local_a8, v1, local_94);
    v2 = *(uint32_u *)&local_94[96];
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = *(uint8_t *)(local_c8 + v3 + 52);
        v5 = (struct s_140db6a70_0 *)sub_140e1f6b0(a1, v4);
        if (v5 == NULL) goto continue_b5;
        if ((uint8_t)sub_140db6a70(v5, a2) != 0) {
            v6 = a3->f0x60_32;
            a3->f0x60_32 = v6 + 1;
            *(uint8_t *)((void *)a3 + v6) = v4;
        }
    continue_b5:
        v3 = v3 + 1;
    } while ((uint64_t)v2 != v3);
    return;
}

void *sub_14188fc40(uint64_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11;
    bool v2;
    uint128_t v3, v7;
    void *v6;
    uint64_t v12;

    if ((uint8_t)sub_144da4370((a1 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14aae3b70 + 256)) == 0) {
        if ((uint32_t)a1 == 0) {
            v1 = 0xffffffff;
            v2 = v1 == -1;
            return (void *)(v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 144 + ((uint64_t)(v1 & 0xf) << 3) + 16) + 4);
        }
        v3 = (uint8_t)a3 & 0x7f;
        v4 = a3 >> 7;
        for (;;) {
            v5 = v4 & ((uint32_t)a1 - 1);
            v6 = a2 + (uint64_t)v5 * 144;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v8 != 0) {
                v9 = (uint16_t)v8;
                do {
                    v10 = ctz32(v9);
                    if (*(uint32_u *)(v6 + ((uint64_t)v10 << 3) + 16) == a3) {
                        v1 = v10 | (v5 << 4);
                        v2 = v1 == -1;
                        return (void *)(v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 144 + ((uint64_t)(v1 & 0xf) << 3) + 16) + 4);
                    }
                    v11 = (v9 - 1) & v9;
                    v9 = v11;
                } while (v9 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
                v1 = 0xffffffff;
                break;
            }
            v4 = v5 + 1;
        }
        v2 = v1 == -1;
        v12 = v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 144 + ((uint64_t)(v1 & 0xf) << 3) + 16) + 4;
    } else {
        v12 = 0;
    }
    return (void *)v12;
}

void sub_14188fd20(struct s_14188fd20_0 *a1, void *a2, struct s_14188fd20_2 *a3)
{
    uint32_t v1, v7, v10;
    void *v2;
    uint128_t v3;
    uint8_t v4;
    uint64_t v5, v8;
    int32_t v6, v9;
    uint8_t local_d8[116];
    uint8_t local_60[33];

    v1 = a1->f0x10_32;
    *(uint128_t *)local_d8 = *(uint128_t *)a2;
    *(uint32_u *)&local_d8[16] = v1;
    *(uint16_u *)&local_d8[20] = 0;
    *(v256_u *)&local_d8[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[24] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[84] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_60[8] = 0;
    *(uint32_u *)&local_60[16] = 0;
    *(uint64_u *)&local_60[24] = 0xffffffffffffffff;
    *(uint8_t *)&local_60[32] = 0;
    *(ptr_u *)local_60 = (void *)&g_1466fe130;
    *(uint128_t *)a3 = *(uint128_t *)local_d8;
    a3->f0xe_64 = *(uint64_u *)&local_d8[14];
    if ((void *)local_d8 != a3) {
        a3->f0x2c_32 = 0;
        a3->f0x70_32 = 0;
        VCALL(&a3->f0x78_64, 6)((void *)a3 + 120, local_60);
    }
    v2 = (void *)a3 + 128;
    a3->f0x89_32 = *(uint32_u *)&local_60[17];
    a3->f0x8d_16 = *(uint16_u *)&local_60[21];
    a3->f0x8f_8 = *(uint8_t *)&local_60[23];
    a3->f0x90_64 = *(uint64_u *)&local_60[24];
    a3->f0x98_8 = *(uint8_t *)&local_60[32];
    *(uint128_t *)v2 = *(uint128_t *)&local_60[8];
    *(v256_u *)&local_d8[8] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d8[24] = 0xffffffffffffffff;
    *(ptr_u *)local_d8 = (void *)&g_1466fe130;
    if ((void *)&a3->f0x78_64 != local_d8) {
        VCALL(&a3->f0x78_64, 6)((void *)a3 + 120, local_d8);
    }
    v3 = *(uint128_u *)&local_d8[8];
    a3->f0x89_32 = *(uint32_u *)&local_d8[17];
    a3->f0x8d_16 = *(uint16_u *)&local_d8[21];
    a3->f0x8f_8 = *(uint8_t *)&local_d8[23];
    a3->f0x90_64 = *(uint64_u *)&local_d8[24];
    v4 = *(uint8_t *)&local_d8[32];
    *(uint128_u *)v2 = v3;
    a3->f0x98_8 = v4;
    a3->f0x14_16 = a1->f0x14_16;
    if (a1->f0x24_32 != 0) {
        v5 = 0;
        do {
            v6 = a3->f0x2c_32;
            if (v6 == 5) {
                sub_1457d1ec0(&g_146ddf668, 1, 244, 0x780eee18);
                break;
            }
            v7 = *(uint32_u *)(a1->f0x28_64 + (v5 << 2));
            a3->f0x2c_32 = v6 + 1;
            v5 = v5 + 1;
            *(uint32_u *)((void *)a3 + ((int64_t)v6 << 2) + 24) = v7;
        } while (v5 < a1->f0x24_32);
    }
    if (a1->f0x44_32 == 0) {
        sub_14266d2e0((void *)a3 + 24, (void *)a3 + 48);
    } else {
        a3->f0x14_8 = a3->f0x14_8 | 0x20;
        v8 = 0;
        for (;;) {
            v9 = a3->f0x70_32;
            if (v9 == 16) break;
            v10 = *(uint32_u *)(a1->f0x48_64 + (v8 << 2));
            a3->f0x70_32 = v9 + 1;
            v8 = v8 + 1;
            *(uint32_u *)((void *)a3 + ((int64_t)v9 << 2) + 48) = v10;
            if (v8 >= a1->f0x44_32) {
                return;
            }
        }
        sub_1457d1ec0(&g_146ddf668, 1, 244, 0x780eee18);
    }
    return;
}

int32_t sub_14188ff50(struct s_14188ff50_0 *a1, void *a2, struct s_14188ff50_2 *a3)
{
    void *v1;
    uint32_t v2, v6, v8, v9, v12, v14;
    uint8_t v3;
    struct s_14188ff50_32 *v4;
    uint64_t v5, v10, v11;
    struct s_14188ff50_34 *v7;
    struct s_14188ff50_33 *v13;

    v1 = (void *)a1 + 32;
    sub_140004b40(v1);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = *(uint8_t *)a2;
        v4 = (struct s_14188ff50_32 *)a1->f0x8_64;
        v5 = (uint64_t)v2 << 3;
        do {
            if (v4->f0x0_8 != v3) goto continue_14188ff85;
            v6 = v4->f0x4_32;
            v7 = *(ptr_u *)&g_14a922ec8;
            v8 = v6 >> 8;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) == 0 && ((v9 ^ (v6 << 24)) & 0x7f000000) == 0) {
                v10 = v7->f0x0_64;
                if (v10 != 0) {
                    v11 = v8 * v7->f0x8_32;
                    a3->f0x0_64 = 1;
                    a3->f0x8_64 = v10 + v11;
                    v12 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
                    sub_144d9dab0(v1);
                    return v12;
                }
            }
            v12 = 0;
            sub_144d9dab0(v1);
            return v12;
        continue_14188ff85:
            v4 = (void *)v4 + 8;
            v5 = v5 - 8;
        } while (v5 != 0);
    }
    sub_144d9dab0(v1);
    v13 = *(ptr_u *)&g_149e256f0;
    v14 = (uint32_t)sub_143b44370(v13->f0x74_32, v13->f0x78_64, *(uint8_t *)a2);
    if (v14 == 0) {
        return 0;
    }
    a3->f0x0_32 = 0;
    a3->f0x4_32 = v14;
    a3->f0x8_64 = 0;
    return ((uint64_t)a3 & 0xffffffffffffff00) | 1;
}

void sub_141890030(struct s_141890030_0 *a1, struct s_141890030_1 *a2, struct s_141890030_2 *a3)
{
    uint32_t v1, v2, v4, v5, v10, v11, v16, v17, v18, v22, v23, v24, v25, v26, v27, v28, v29, v30, v32,
        v33, v34;
    uint64_t v3, v8, v13, v20;
    void *v6, *v14, *v19, *v31;
    uint8_t v7, v21;
    uint128_t v9, v12, v15;
    uint8_t local_51;
    uint8_t local_50[4];
    uint32_t local_4c;
    uint64_t local_48;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 == 0) {
            v2 = 0;
            goto continue_b2;
        }
        v3 = a3->f0x8_64;
        v4 = a3->f0x4_32;
        v5 = v1 - 1;
        v6 = (void *)a1->f0x8_64;
        v7 = (uint8_t)v3 & 0x7f;
        v8 = ((uint32_t)v3 >> 7) & v5;
        if (((v3 != 0) | (v4 != 0)) != 1) {
            v9 = *(uint128_t *)(v6 + v8 * 272);
            v10 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
            v11 = v8;
            while (v10 == 0) {
                v8 = (v11 + 1) & v5;
                v12 = *(uint128_t *)(v6 + v8 * 272);
                v10 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                v11 = v8;
            }
            v13 = v8;
            v8 = v11;
        } else {
            for (;;) {
                v13 = (uint32_t)v8;
                v14 = v6 + v13 * 272;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        v19 = v14 + (v18 << 4);
                        v20 = *(uint64_u *)(v19 + 24);
                        *(uint32_u *)local_50 = *(uint32_u *)(v19 + 20);
                        local_48 = v20;
                        v21 = *(uint32_u *)local_50 != 0;
                        local_51 = v21;
                        if (((v20 != 0) | v21) != 1) goto continue_1418901ea;
                        *(uint8_t *)local_50 = *(uint32_u *)local_50 == v4;
                        if ((*(uint8_t *)local_50 & (v20 == v3)) == 0) goto continue_1418901ea;
                        v22 = v1 << 4;
                        v23 = v18 | ((uint32_t)v8 << 4);
                        if (v23 != v22) {
                            v24 = v23;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v24 >> 4) * 272 + (v24 & 0xf)))) {
                                    v25 = v24;
                                    goto L_b23;
                                }
                                v26 = v24 + 1;
                                v24 = v26;
                            } while (v22 != v24);
                            v25 = v22;
                        } else {
                            v25 = v22;
                        }
                    L_b23:
                        a2->f0x8_32 = v22;
                        a2->f0xc_32 = v25;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v6;
                        return;
                    continue_1418901ea:
                        v17 = (v17 - 1) & v17;
                        local_4c = v17;
                    } while (v17 != 0);
                }
                v27 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                if (v27 != 0) {
                    v10 = v27;
                    break;
                }
                v8 = ((uint32_t)v8 + 1) & v5;
            }
        }
        v28 = a1->f0x4_32;
        if (v28 == v1 * 1392 / 100) {
            v2 = v28;
            goto continue_b2;
        }
        v29 = ctz32(v10);
        *(uint8_t *)(v6 + v13 * 272 + v29) = v7;
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v30 = ((uint32_t)v8 << 4) | v29;
        v31 = (void *)a1->f0x8_64;
        v32 = a1->f0x0_32 << 4;
        if (v30 == v32) {
            v33 = v30;
        } else {
            v33 = v30;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v31 + (uint64_t)(v33 >> 4) * 272 + (v33 & 0xf)))) break;
                v34 = v33 + 1;
                if (v32 == v34) {
                    v33 = v32;
                    break;
                }
                v33 = v34;
            }
        }
        a2->f0x0_64 = (uint64_t)v31;
        a2->f0x8_32 = v32;
        a2->f0xc_32 = v33;
        a2->f0x10_8 = 1;
        break;
    continue_b2:
        sub_141890280(a1, v2 << 1);
    }
    return;
}

void sub_141890280(struct s_141890280_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v15, *v16, *v18, *v22, *v26;
    uint32_t v2, v19, v20, v24, v25;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v17, v21;
    uint128_t v23;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 272;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
        v12 = v12 + 272;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v13 = v1;
    for (;;) {
        v14 = 0;
        do {
            v15 = v13 + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b12;
            v16 = (void *)a1->f0x8_64;
            v17 = (uint64_t)v13 + 16 + (v14 << 4);
            v18 = (void *)(v17 + 8);
            v19 = *(uint64_u *)v18;
            v20 = a1->f0x0_32 - 1;
            v21 = (v19 >> 7) & v20;
            for (;;) {
                v22 = v16 + v21 * 272;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v24 != 0) break;
                v21 = ((uint32_t)v21 + 1) & v20;
            }
            v25 = ctz32(v24);
            *(uint8_t *)(v22 + v25) = (uint8_t)v19 & 0x7f;
            v26 = v22 + (v25 << 4);
            *(uint64_u *)(v26 + 16) = *(uint64_u *)v17;
            *(uint64_u *)(v26 + 24) = *(uint64_u *)v18;
            *(uint8_t *)v15 = 128;
        continue_b12:
            v14 = v14 + 1;
        } while (v14 != 16);
        v13 = v13 + 272;
        if ((uint64_t)v13 == (uint64_t)v2 * 272 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
