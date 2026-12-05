#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145400210.h"
#include "unsorted/1401cdae0.h"
#include "unsorted/140423a80.h"
#include "unsorted/1406c0e90.h"
#include "unsorted/140876210.h"
#include "unsorted/140876250.h"
#include "unsorted/1408762e0.h"
#include "unsorted/1408764b0.h"
#include "unsorted/1408766e0.h"
#include "unsorted/1408768c0.h"
#include "unsorted/141e70010.h"
#include "unsorted/1425bef70.h"
#include "unsorted/1425c2120.h"
#include "unsorted/142608700.h"
#include "unsorted/142617e10.h"
#include "unsorted/144db65a0.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144e3ee00.h"
#include "unsorted/144fefc30.h"
#include "unsorted/1456dcf30.h"

void sub_145400210(void)
{
    uint64_t v1, v2, v3, v5, v7, v9, v10, v12, v13, v30, v33, v35, v36, v37, v51, v55, v58, v60, v62,
        v64, v65, v66, v68, v70, v72, v73, v75, v76, v93, v96, v98, v99, v100, v114, v118, v121, v123,
        v125, v129;
    uint32_t v4, v14, v15, v17, v18, v19, v21, v22, v25, v26, v27, v28, v31, v34, v38, v40, v41, v44,
        v45, v46, v47, v48, v49, v50, v52, v56, v57, v63, v67, v77, v78, v80, v81, v82, v84, v85, v88,
        v89, v90, v91, v94, v97, v101, v103, v104, v107, v108, v109, v110, v111, v112, v113, v115, v119,
        v120, v126, v127;
    void *v6, *v16, *v23, *v32, *v42, *v53, *v59, *v69, *v79, *v86, *v95, *v105, *v116, *v122, *v128,
        *v130, *v131, *v132, *v133, *v134, *v135, *v136, *v137, *v138, *v139, *v140, *v141, *v142, *v143,
        *v144, *v145;
    int32_t v8, v71;
    uint8_t v11, v54, v61, v74, v117, v124;
    uint128_t v20, v24, v39, v43, v83, v87, v102, v106;
    bool v29, v92;
    uint8_t local_79;
    uint64_t local_78;
    uint8_t local_70[17];

    if (*(uint32_u *)&g_14765f9dc != 0) {
        v1 = 0;
        do {
            v2 = v1 * 144;
            v3 = v2 + (uint64_t)g_14765f9e0;
            v4 = *(uint32_u *)v3;
            if (v4 == 0) goto continue_b29;
            if ((uint8_t)sub_140876210(v4) != 0 || *(uint8_t *)(g_14765fa6c + v2) == 1) {
                v5 = v2 + (uint64_t)g_14765fa57;
                *(uint8_t *)v5 = *(uint8_t *)v5 | 0x40;
            }
            v6 = (void *)g_14765f9e8 + v2;
            if ((uint8_t)sub_140423a80(v4, v6, 1, 0) == 0) goto continue_b29;
            v7 = v2 + (uint64_t)g_14765fa55;
            if ((*(uint8_t *)v7 & 3) == 1 && *(uint32_u *)(g_14765f9f0 + v2) != 0) {
                if ((*(uint8_t *)(g_14765fa56 + v2) & 0x30) == 0) {
                    if (*(int8_t *)(g_14765fa57 + v2) >= 0) {
                        if ((uint8_t)sub_140876250(v6) == 0) goto L_b14;
                    }
                } else {
                    sub_1408762e0(v6);
                    if (*(uint64_u *)(g_14765fa28 + v2) == 0) goto L_b14;
                }
                *(uint8_t *)v7 = (*(uint8_t *)v7 & 0xf8) | 2;
                goto L_b17;
            }
        L_b14:
            if ((*(uint8_t *)v7 & 4) != 0) {
                v8 = *(uint32_u *)(g_14765fa40 + v2);
                if (v8 >= 0) {
                    if ((uint32_t)(((int32_t)((v8 - (uint32_t)sub_144db65a0()) << 1) >> 1) - 4) > 0xfffffffc) goto L_b15;
                }
                sub_1408764b0(v6);
                v9 = v2 + (uint64_t)g_14765fa38;
                v10 = v2 + (uint64_t)g_14765fa28;
                if ((*(uint64_u *)v9 | *(uint64_u *)v10) == 0) {
                    v11 = *(uint8_t *)v7;
                    if ((v11 & 0x40) != 0) {
                        *(uint8_t *)v7 = (v11 & 0xf8) + 1;
                    } else {
                        *(uint8_t *)v7 = v11 & 0xb8;
                        *(uint64_u *)v10 = 0;
                        *(uint64_u *)v9 = 0;
                    }
                }
            }
        L_b15:
            if ((*(uint64_u *)(g_14765fa38 + v2) | *(uint64_u *)(g_14765fa28 + v2)) == 0 && (*(uint8_t *)v7 & 7) == 0) {
                *(uint32_u *)v3 = 0;
                *(uint16_u *)(g_14765f9e4 + v2) = 0xffff;
                *(uint64_u *)v6 = 0;
                *(v256_u *)(g_14765fa20 + v2) = v256(0, 0, 0, 0);
                v12 = v2 + (uint64_t)g_14765fa57;
                *(uint8_t *)v12 = *(uint8_t *)v12 & 0x7f;
                *(uint128_u *)(g_14765fa10 + v2) = 0;
                *(uint32_u *)(g_14765fa52 + v2) = 0xffff;
                *(uint32_u *)(g_14765fa40 + v2) = 0x80000000;
                *(uint8_t *)(g_14765fa59 + v2) = 0;
                *(uint32_u *)(g_14765f9f0 + v2) = 0;
                v13 = v2 + (uint64_t)g_14765fa56;
                *(uint8_t *)v13 = *(uint8_t *)v13 & 0xc8;
                *(uint64_u *)(g_14765f9f8 + v2) = 0;
                *(uint64_u *)(g_14765fa08 + v2) = 0;
                sub_144e3af50(g_14765fa04 + v2);
                sub_144fefc30((void *)&g_14765fa00 + v2);
                *(uint16_u *)(g_14765fa5a + v2) = 0xffff;
                *(uint32_u *)(g_14765fa5c + v2) = 0;
                *(uint8_t *)v13 = *(uint8_t *)v13 & 0x3f;
                *(uint16_u *)(g_14765fa60 + v2) = 0xffff;
                *(uint8_t *)v12 = (*(uint8_t *)v12 & 0x80) + 1;
                *(uint64_u *)(g_14765fa48 + v2) = 0;
                goto continue_b29;
            }
        L_b17:
            v14 = *(uint32_u *)&g_147663c58;
            if (v14 != 0) {
                v15 = *(uint32_u *)v3;
                v16 = *(ptr_u *)&g_147663c60;
                v17 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
                v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35;
                v19 = (v18 >> 16) ^ v18;
                v20 = (uint8_t)v19 & 0x7f;
                v21 = v19 >> 7;
                for (;;) {
                    v22 = v21 & (v14 - 1);
                    v23 = v16 + (uint64_t)v22 * 144;
                    v24 = *(uint128_t *)v23;
                    v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v25 != 0) {
                        v26 = (uint16_t)v25;
                        do {
                            v27 = ctz32(v26);
                            if (*(uint32_u *)(v23 + ((uint64_t)v27 << 3) + 16) != v15) goto continue_145400387;
                            v28 = (v22 << 4) | v27;
                            v29 = v28 == -1;
                            v30 = v29 ? 0 : (v29 ? 0 : (uint64_t)v16 + (uint64_t)(v28 >> 4) * 144 + ((uint64_t)(v27 & 0xf) << 3) + 16) + 4;
                            if (v28 == -1) goto break_b26;
                            sub_1456dcf30(v15);
                            v31 = *(uint32_u *)&g_1476611f8;
                            v32 = *(ptr_u *)&g_147661200;
                            if (v31 == 0) {
                                v33 = v31 << 4;
                                v34 = v33;
                            } else {
                                v35 = *(uint32_u *)v3;
                                v36 = v35 * 0xff51afd7ed558ccd;
                                v37 = ((v36 >> 33) ^ v36) * 0xc4ceb9fe1a85ec53;
                                v38 = (v37 >> 33) ^ v37;
                                v39 = (uint8_t)v38 & 0x7f;
                                v40 = v38 >> 7;
                                for (;;) {
                                    v41 = v40 & (v31 - 1);
                                    v42 = v32 + (uint64_t)v41 * 272;
                                    v43 = *(uint128_t *)v42;
                                    v44 = movemask8x16(v_eq8x16(v43, v_shuffle8x16(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v44 != 0) {
                                        v45 = (uint16_t)v44;
                                        do {
                                            v46 = ctz32(v45);
                                            if (*(uint64_u *)(v42 + 16 + (v46 << 4)) != v35) goto continue_145400bae;
                                            v47 = v46 | (v41 << 4);
                                            if (v47 == -1) {
                                                v33 = v31 << 4;
                                                v34 = v33;
                                                goto L_b50;
                                            }
                                            v48 = v31 << 4;
                                            if (v47 == v48) {
                                                v34 = v47;
                                                v33 = v47;
                                                goto L_b50;
                                            }
                                            v34 = v47;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v34 >> 4) * 272 + (v34 & 0xf)))) {
                                                    v33 = v48;
                                                    goto L_b50;
                                                }
                                                v49 = v34 + 1;
                                                if (v48 == v49) {
                                                    v33 = v48;
                                                    v34 = v33;
                                                    goto L_b50;
                                                }
                                                v34 = v49;
                                            }
                                        continue_145400bae:
                                            v50 = (v45 - 1) & v45;
                                            v45 = v50;
                                        } while (v45 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0)) != 0) break;
                                    v40 = v41 + 1;
                                }
                                v33 = v31 << 4;
                                v34 = v33;
                            }
                        L_b50:
                            v51 = (uint64_t)(v34 >> 4) * 272 + (uint8_t)(v34 << 4);
                            if (v51 != (uint64_t)(v31 & 0xfffffff) * 272) {
                                if (v34 != (uint32_t)v33) {
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v34 >> 4) * 272 + (v34 & 0xf)))) {
                                            v33 = v34;
                                            goto L_b53;
                                        }
                                        v52 = v34 + 1;
                                        v34 = v52;
                                    } while ((uint32_t)v33 != v34);
                                }
                            L_b53:
                                v53 = v32 + (v51 + 16);
                                v54 = *(uint8_t *)(v53 + 9);
                                local_79 = *(uint8_t *)(v53 + 8);
                                sub_1408766e0(v33);
                                v55 = *(uint32_u *)v30;
                                local_78 = v55;
                                sub_1408768c0(local_70, &local_78);
                                v56 = *(uint32_u *)&local_70[12];
                                v57 = v56 & 0xf;
                                v58 = v56 >> 4;
                                if (*(uint8_t *)&local_70[16] != 0) {
                                    v59 = *(ptr_u *)local_70;
                                    v60 = (v57 << 4) + (v58 * 272 + (uint64_t)v59);
                                    *(uint64_u *)(v60 + 16) = v55;
                                    *(uint16_u *)(v60 + 24) = 0;
                                } else {
                                    v59 = *(ptr_u *)local_70;
                                }
                                v61 = local_79;
                                v62 = (v57 << 4) + (v58 * 272 + (uint64_t)v59);
                                *(uint8_t *)(v62 + 25) = v54;
                                *(uint8_t *)(v62 + 24) = v61;
                            }
                            *(uint32_u *)v3 = *(uint32_u *)v30;
                            goto break_b26;
                        continue_145400387:
                            v63 = (v26 - 1) & v26;
                            v26 = v63;
                        } while (v26 != 0);
                    }
                    if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
                    v21 = v22 + 1;
                }
            }
        break_b26:
            if ((*(uint8_t *)(g_14765fa56 + v2) & 0x20) != 0 && *(uint64_u *)(g_14765fa28 + v2) != 0 && *(uint64_u *)(g_14765fa08 + v2) != 0) {
                sub_144e3ee00(*(uint32_u *)(g_14765fa04 + v2));
            }
        continue_b29:
            v1 = v1 + 1;
        } while (v1 < *(uint32_u *)&g_14765f9dc);
    }
    if (*(uint32_u *)&g_147660be4 != 0) {
        v64 = 0;
        do {
            v65 = v64 * 144;
            v66 = v65 + (uint64_t)g_147660be8;
            v67 = *(uint32_u *)v66;
            if (v67 == 0) goto continue_b93;
            if ((uint8_t)sub_140876210(v67) != 0 || *(uint8_t *)(g_147660c74 + v65) == 1) {
                v68 = v65 + (uint64_t)g_147660c5f;
                *(uint8_t *)v68 = *(uint8_t *)v68 | 0x40;
            }
            v69 = (void *)g_147660bf0 + v65;
            if ((uint8_t)sub_140423a80(v67, v69, 1, 0) == 0) goto continue_b93;
            v70 = v65 + (uint64_t)g_147660c5d;
            if ((*(uint8_t *)v70 & 3) == 1 && *(uint32_u *)(g_147660bf8 + v65) != 0) {
                if ((*(uint8_t *)(g_147660c5e + v65) & 0x30) == 0) {
                    if (*(int8_t *)(g_147660c5f + v65) >= 0) {
                        if ((uint8_t)sub_140876250(v69) == 0) goto L_b78;
                    }
                } else {
                    sub_1408762e0(v69);
                    if (*(uint64_u *)(g_147660c30 + v65) == 0) goto L_b78;
                }
                *(uint8_t *)v70 = (*(uint8_t *)v70 & 0xf8) | 2;
                goto L_b81;
            }
        L_b78:
            if ((*(uint8_t *)v70 & 4) != 0) {
                v71 = *(uint32_u *)(g_147660c48 + v65);
                if (v71 >= 0) {
                    if ((uint32_t)(((int32_t)((v71 - (uint32_t)sub_144db65a0()) << 1) >> 1) - 4) > 0xfffffffc) goto L_b79;
                }
                sub_1408764b0(v69);
                v72 = v65 + (uint64_t)g_147660c40;
                v73 = v65 + (uint64_t)g_147660c30;
                if ((*(uint64_u *)v72 | *(uint64_u *)v73) == 0) {
                    v74 = *(uint8_t *)v70;
                    if ((v74 & 0x40) != 0) {
                        *(uint8_t *)v70 = (v74 & 0xf8) + 1;
                    } else {
                        *(uint8_t *)v70 = v74 & 0xb8;
                        *(uint64_u *)v73 = 0;
                        *(uint64_u *)v72 = 0;
                    }
                }
            }
        L_b79:
            if ((*(uint64_u *)(g_147660c40 + v65) | *(uint64_u *)(g_147660c30 + v65)) == 0 && (*(uint8_t *)v70 & 7) == 0) {
                *(uint32_u *)v66 = 0;
                *(uint16_u *)(g_147660bec + v65) = 0xffff;
                *(uint64_u *)v69 = 0;
                *(v256_u *)(g_147660c28 + v65) = v256(0, 0, 0, 0);
                v75 = v65 + (uint64_t)g_147660c5f;
                *(uint8_t *)v75 = *(uint8_t *)v75 & 0x7f;
                *(uint128_u *)(g_147660c18 + v65) = 0;
                *(uint32_u *)(g_147660c5a + v65) = 0xffff;
                *(uint32_u *)(g_147660c48 + v65) = 0x80000000;
                *(uint8_t *)(g_147660c61 + v65) = 0;
                *(uint32_u *)(g_147660bf8 + v65) = 0;
                v76 = v65 + (uint64_t)g_147660c5e;
                *(uint8_t *)v76 = *(uint8_t *)v76 & 0xc8;
                *(uint64_u *)(g_147660c00 + v65) = 0;
                *(uint64_u *)(g_147660c10 + v65) = 0;
                sub_144e3af50(g_147660c0c + v65);
                sub_144fefc30((void *)&g_147660c08 + v65);
                *(uint16_u *)(g_147660c62 + v65) = 0xffff;
                *(uint32_u *)(g_147660c64 + v65) = 0;
                *(uint8_t *)v76 = *(uint8_t *)v76 & 0x3f;
                *(uint16_u *)(g_147660c68 + v65) = 0xffff;
                *(uint8_t *)v75 = (*(uint8_t *)v75 & 0x80) + 1;
                *(uint64_u *)(g_147660c50 + v65) = 0;
                goto continue_b93;
            }
        L_b81:
            v77 = *(uint32_u *)&g_147663c58;
            if (v77 != 0) {
                v78 = *(uint32_u *)v66;
                v79 = *(ptr_u *)&g_147663c60;
                v80 = ((v78 >> 16) ^ v78) * 0x85ebca6b;
                v81 = ((v80 >> 13) ^ v80) * 0xc2b2ae35;
                v82 = (v81 >> 16) ^ v81;
                v83 = (uint8_t)v82 & 0x7f;
                v84 = v82 >> 7;
                for (;;) {
                    v85 = v84 & (v77 - 1);
                    v86 = v79 + (uint64_t)v85 * 144;
                    v87 = *(uint128_t *)v86;
                    v88 = movemask8x16(v_eq8x16(v87, v_shuffle8x16(v83, v83, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v88 != 0) {
                        v89 = (uint16_t)v88;
                        do {
                            v90 = ctz32(v89);
                            if (*(uint32_u *)(v86 + ((uint64_t)v90 << 3) + 16) != v78) goto continue_145400868;
                            v91 = (v85 << 4) | v90;
                            v92 = v91 == -1;
                            v93 = v92 ? 0 : (v92 ? 0 : (uint64_t)v79 + (uint64_t)(v91 >> 4) * 144 + ((uint64_t)(v90 & 0xf) << 3) + 16) + 4;
                            if (v91 == -1) goto break_b90;
                            sub_1456dcf30(v78);
                            v94 = *(uint32_u *)&g_1476611f8;
                            v95 = *(ptr_u *)&g_147661200;
                            if (v94 == 0) {
                                v96 = v94 << 4;
                                v97 = v96;
                            } else {
                                v98 = *(uint32_u *)v66;
                                v99 = v98 * 0xff51afd7ed558ccd;
                                v100 = ((v99 >> 33) ^ v99) * 0xc4ceb9fe1a85ec53;
                                v101 = (v100 >> 33) ^ v100;
                                v102 = (uint8_t)v101 & 0x7f;
                                v103 = v101 >> 7;
                                for (;;) {
                                    v104 = v103 & (v94 - 1);
                                    v105 = v95 + (uint64_t)v104 * 272;
                                    v106 = *(uint128_t *)v105;
                                    v107 = movemask8x16(v_eq8x16(v106, v_shuffle8x16(v102, v102, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v107 != 0) {
                                        v108 = (uint16_t)v107;
                                        do {
                                            v109 = ctz32(v108);
                                            if (*(uint64_u *)(v105 + 16 + (v109 << 4)) != v98) goto continue_145400bff;
                                            v110 = v109 | (v104 << 4);
                                            if (v110 == -1) {
                                                v96 = v94 << 4;
                                                v97 = v96;
                                                goto L_b141;
                                            }
                                            v111 = v94 << 4;
                                            if (v110 == v111) {
                                                v97 = v110;
                                                v96 = v110;
                                                goto L_b141;
                                            }
                                            v97 = v110;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v95 + (uint64_t)(v97 >> 4) * 272 + (v97 & 0xf)))) {
                                                    v96 = v111;
                                                    goto L_b141;
                                                }
                                                v112 = v97 + 1;
                                                if (v111 == v112) {
                                                    v96 = v111;
                                                    v97 = v96;
                                                    goto L_b141;
                                                }
                                                v97 = v112;
                                            }
                                        continue_145400bff:
                                            v113 = (v108 - 1) & v108;
                                            v108 = v113;
                                        } while (v108 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v106, v_neg8x16(v106), v106) & v_ne8x16(v106, 0)) != 0) break;
                                    v103 = v104 + 1;
                                }
                                v96 = v94 << 4;
                                v97 = v96;
                            }
                        L_b141:
                            v114 = (uint64_t)(v97 >> 4) * 272 + (uint8_t)(v97 << 4);
                            if (v114 != (uint64_t)(v94 & 0xfffffff) * 272) {
                                if (v97 != (uint32_t)v96) {
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v95 + (uint64_t)(v97 >> 4) * 272 + (v97 & 0xf)))) {
                                            v96 = v97;
                                            goto L_b144;
                                        }
                                        v115 = v97 + 1;
                                        v97 = v115;
                                    } while ((uint32_t)v96 != v97);
                                }
                            L_b144:
                                v116 = v95 + (v114 + 16);
                                v117 = *(uint8_t *)(v116 + 9);
                                local_79 = *(uint8_t *)(v116 + 8);
                                sub_1408766e0(v96);
                                v118 = *(uint32_u *)v93;
                                local_78 = v118;
                                sub_1408768c0(local_70, &local_78);
                                v119 = *(uint32_u *)&local_70[12];
                                v120 = v119 & 0xf;
                                v121 = v119 >> 4;
                                if (*(uint8_t *)&local_70[16] != 0) {
                                    v122 = *(ptr_u *)local_70;
                                    v123 = (v120 << 4) + (v121 * 272 + (uint64_t)v122);
                                    *(uint64_u *)(v123 + 16) = v118;
                                    *(uint16_u *)(v123 + 24) = 0;
                                } else {
                                    v122 = *(ptr_u *)local_70;
                                }
                                v124 = local_79;
                                v125 = (v120 << 4) + (v121 * 272 + (uint64_t)v122);
                                *(uint8_t *)(v125 + 25) = v117;
                                *(uint8_t *)(v125 + 24) = v124;
                            }
                            *(uint32_u *)v66 = *(uint32_u *)v93;
                            goto break_b90;
                        continue_145400868:
                            v126 = (v89 - 1) & v89;
                            v89 = v126;
                        } while (v89 != 0);
                    }
                    if (movemask8x16(v_select8x16(v87, v_neg8x16(v87), v87) & v_ne8x16(v87, 0)) != 0) break;
                    v84 = v85 + 1;
                }
            }
        break_b90:
            if ((*(uint8_t *)(g_147660c5e + v65) & 0x20) != 0 && *(uint64_u *)(g_147660c30 + v65) != 0 && *(uint64_u *)(g_147660c10 + v65) != 0) {
                sub_144e3ee00(*(uint32_u *)(g_147660c0c + v65));
            }
        continue_b93:
            v64 = v64 + 1;
        } while (v64 < *(uint32_u *)&g_147660be4);
    }
    v127 = *(uint32_u *)&g_147663c58;
    if (v127 == 0) {
        *(uint32_u *)&g_147663c5c = 0;
        return;
    }
    v128 = *(ptr_u *)&g_147663c60;
    v129 = 0;
    do {
        v130 = v128 + v129;
        if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
            *(uint8_t *)v130 = 128;
        }
        v131 = v130 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
            *(uint8_t *)v131 = 128;
        }
        v132 = v130 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
            *(uint8_t *)v132 = 128;
        }
        v133 = v130 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
            *(uint8_t *)v133 = 128;
        }
        v134 = v130 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
            *(uint8_t *)v134 = 128;
        }
        v135 = v130 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
            *(uint8_t *)v135 = 128;
        }
        v136 = v130 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
            *(uint8_t *)v136 = 128;
        }
        v137 = v130 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
            *(uint8_t *)v137 = 128;
        }
        v138 = v130 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
            *(uint8_t *)v138 = 128;
        }
        v139 = v130 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
            *(uint8_t *)v139 = 128;
        }
        v140 = v130 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
            *(uint8_t *)v140 = 128;
        }
        v141 = v130 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
            *(uint8_t *)v141 = 128;
        }
        v142 = v130 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
            *(uint8_t *)v142 = 128;
        }
        v143 = v130 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
            *(uint8_t *)v143 = 128;
        }
        v144 = v130 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
            *(uint8_t *)v144 = 128;
        }
        v145 = v130 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
            *(uint8_t *)v145 = 128;
        }
        v129 = v129 + 144;
    } while (((uint64_t)v127 << 4) + ((uint64_t)v127 << 7) != v129);
    *(uint32_u *)&g_147663c5c = 0;
    return;
}
