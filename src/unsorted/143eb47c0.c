#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143eb47c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400fb700.h"
#include "unsorted/140d95330.h"
#include "unsorted/1413a52c0.h"
#include "unsorted/141e81850.h"
#include "unsorted/143e81730.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f61f30.h"
#include "unsorted/145434ae0.h"
#include "unsorted/1454bfed0.h"
#include "unsorted/145996700.h"
#include "unsorted/145c5b480.h"
#include "unsorted/145dc3a60.h"

void sub_143eb47c0(void *a1)
{
    uint64_t v1, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v44, v45, v52, v58, v61, v62, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v97, v98, v104, v106, v112, v114, v116, v124, v128, v131, v139, v140;
    uint32_t v2, v3, v7, v43, v47, v49, v50, v51, v53, v54, v55, v56, v59, v63, v96, v100, v102, v103,
        v105, v113, v117, v118, v119, v120, v122, v129, v132, v133, v134, v135, v137;
    uint8_t v4, v60;
    void *v46, *v57, *v99, *v107, *v108, *v110, *v111, *v115, *v126, *v127, *v130;
    uint16_t v48, v101, v109, v125;
    int32_t v121, v136;
    struct s_143eb47c0_32 *v123;
    struct s_143eb47c0_34 *v138;
    uint8_t local_88[32];
    uint32_t local_5c;

    sub_140004b40(&g_1498f77a8);
    v1 = 0;
    for (;;) {
        v2 = *(uint32_u *)&g_1498f7818;
        if (v2 != 0) {
            v3 = *(uint32_u *)a1;
            *(v256_u *)local_88 = v256(0, 0, 0, 0);
            local_5c = (uint16_t)v3;
            sub_145434ae0(local_88, &local_5c, 4);
            v4 = *(uint8_t *)&local_88[16];
            v5 = *(uint64_u *)local_88;
            v6 = *(uint64_u *)&local_88[8];
            v7 = (uint32_t)v4 & 0xf;
            if (v7 != 12) {
                switch ((uint64_t)v7) {
                case 0:
                    goto L_b15;
                case 1:
                    v8 = 0;
                    v9 = *(uint8_t *)&local_88[17] ^ v8;
                    v5 = v5 ^ ((((v9 * 0x87c37b91114253d5) >> 33) | (v9 * 0x88a129ea80000000)) * 0x4cf5ad432745937f);
                    goto L_b15;
                case 2:
                    v10 = 0;
                    v11 = v10 ^ ((uint32_t)*(uint8_t *)&local_88[18] << 8);
                    goto L_b14;
                case 3:
                    v12 = 0;
                    v13 = v12 ^ ((uint32_t)*(uint8_t *)&local_88[19] << 16);
                    goto L_b13;
                case 4:
                    v14 = 0;
                    v15 = v14 ^ (*(uint32_u *)&local_88[20] << 24);
                    goto L_b12;
                case 5:
                    v16 = 0;
                    v17 = v16 ^ ((uint64_t)*(uint8_t *)&local_88[21] << 32);
                    goto L_b11;
                case 6:
                    v18 = 0;
                    v19 = v18 ^ ((uint64_t)*(uint8_t *)&local_88[22] << 40);
                    goto L_b10;
                case 7:
                    v20 = 0;
                    v21 = v20 | ((uint64_t)*(uint8_t *)&local_88[23] << 48);
                    goto L_b9;
                case 8:
                    v22 = (uint64_t)*(uint32_u *)&local_88[24] << 56;
                    goto L_b8;
                case 9:
                    v23 = 0;
                    v24 = *(uint8_t *)&local_88[25] ^ v23;
                    v6 = v6 ^ ((((v24 * 0x4cf5ad432745937f) >> 31) | (v24 * 0x4e8b26fe00000000)) * 0x87c37b91114253d5);
                    goto L_b7;
                case 10:
                    v25 = 0;
                    v26 = v25 ^ ((uint32_t)*(uint8_t *)&local_88[26] << 8);
                    goto L_b6;
                case 11:
                    v27 = 0;
                    v28 = v27 ^ ((uint32_t)*(uint8_t *)&local_88[27] << 16);
                    goto L_b5;
                case 12:
                    __trap("bp");
                case 13:
                    v29 = 0;
                    goto L_b69;
                case 14:
                    v30 = 0;
                    break;
                case 15:
                    v30 = (uint64_t)*(uint8_t *)&local_88[31] << 48;
                    break;
                default:
                    __unreachable();
                }
                v29 = v30 | ((uint64_t)*(uint8_t *)&local_88[30] << 40);
            L_b69:
                v31 = v29 ^ ((uint64_t)*(uint8_t *)&local_88[29] << 32);
                v32 = v31 ^ (*(uint32_u *)&local_88[28] << 24);
            } else {
                v33 = 0;
                v32 = v33 ^ (*(uint32_u *)&local_88[28] << 24);
            }
            v28 = v32 ^ ((uint32_t)*(uint8_t *)&local_88[27] << 16);
        L_b5:
            v26 = v28 ^ ((uint32_t)*(uint8_t *)&local_88[26] << 8);
        L_b6:
            v34 = *(uint8_t *)&local_88[25] ^ v26;
            v6 = v6 ^ ((((v34 * 0x4cf5ad432745937f) >> 31) | (v34 * 0x4e8b26fe00000000)) * 0x87c37b91114253d5);
        L_b7:
            v22 = (uint64_t)*(uint32_u *)&local_88[24] << 56;
        L_b8:
            v21 = v22 | ((uint64_t)*(uint8_t *)&local_88[23] << 48);
        L_b9:
            v19 = v21 ^ ((uint64_t)*(uint8_t *)&local_88[22] << 40);
        L_b10:
            v17 = v19 ^ ((uint64_t)*(uint8_t *)&local_88[21] << 32);
        L_b11:
            v15 = v17 ^ (*(uint32_u *)&local_88[20] << 24);
        L_b12:
            v13 = v15 ^ ((uint32_t)*(uint8_t *)&local_88[19] << 16);
        L_b13:
            v11 = v13 ^ ((uint32_t)*(uint8_t *)&local_88[18] << 8);
        L_b14:
            v35 = *(uint8_t *)&local_88[17] ^ v11;
            v5 = v5 ^ ((((v35 * 0x87c37b91114253d5) >> 33) | (v35 * 0x88a129ea80000000)) * 0x4cf5ad432745937f);
        L_b15:
            v36 = v6 ^ v4;
            v37 = (v5 ^ v4) + v36;
            v38 = v36 + v37;
            v39 = ((v37 >> 33) ^ v37) * 0xff51afd7ed558ccd;
            v40 = ((v38 >> 33) ^ v38) * 0xff51afd7ed558ccd;
            v41 = ((v39 >> 33) ^ v39) * 0xc4ceb9fe1a85ec53;
            v42 = ((v40 >> 33) ^ v40) * 0xc4ceb9fe1a85ec53;
            v43 = v2 - 1;
            v44 = *(uint64_u *)&g_1498f7820;
            v45 = (((uint32_t)(v42 >> 33) ^ (uint32_t)v42) + ((uint32_t)(v41 >> 33) ^ (uint32_t)v41)) & v43;
            v46 = (void *)(v44 + v45 * 24);
            v47 = *(uint32_u *)v46;
            if (v47 != v3) {
                v48 = v47;
                for (;;) {
                    if (v48 == 0xffff) {
                        v49 = *(uint32_u *)&g_1498f781c;
                        if (v49 == v2 * 75 / 100) {
                            v50 = v2;
                            goto L_b65;
                        }
                        *(uint32_u *)v46 = v3;
                        *(uint32_u *)&g_1498f781c = v49 + 1;
                        v51 = (uint32_t)(((uint64_t)v46 - v44) >> 3) * 0xaaaaaaab;
                        if (v2 == v51) {
                            v52 = v2;
                            *(uint128_u *)(v44 + (uint64_t)(uint32_t)v52 * 24 + 8) = 0;
                            goto L_b32;
                        }
                        v53 = v51;
                        for (;;) {
                            v52 = v53;
                            if (*(uint16_u *)(v44 + v52 * 24) != 0xffff) break;
                            v54 = v53 + 1;
                            if (v2 == v54) {
                                v52 = v2;
                                *(uint128_u *)(v44 + (uint64_t)(uint32_t)v52 * 24 + 8) = 0;
                                goto L_b32;
                            }
                            v53 = v54;
                        }
                        *(uint128_u *)(v44 + (uint64_t)(uint32_t)v52 * 24 + 8) = 0;
                        goto L_b32;
                    }
                    v45 = ((uint32_t)(((uint64_t)v46 - v44 + 24) >> 3) * 0xaaaaaaab) & v43;
                    v46 = (void *)(v44 + v45 * 24);
                    v55 = *(uint32_u *)v46;
                    if (v55 == v3) break;
                    v48 = v55;
                }
            }
            if (v2 == (uint32_t)v45) {
                v52 = v2;
            } else {
                for (;;) {
                    v52 = (uint32_t)v45;
                    if (*(uint16_u *)(v44 + v52 * 24) != 0xffff) break;
                    v56 = (uint32_t)v45 + 1;
                    if (v2 == v56) {
                        v52 = v2;
                        goto L_b32;
                    }
                    v45 = v56;
                }
            }
        L_b32:
            if (v1 >= *(uint32_u *)(v44 + (uint64_t)(uint32_t)v52 * 24 + 12)) {
                v57 = (void *)sub_145dc3a60(*(uint32_u *)a1);
                if (v57 != NULL) {
                    sub_145996700(v57);
                }
                sub_144d9dab0(&g_1498f77a8); return;
            }
            v58 = v2;
            for (;;) {
                if ((uint32_t)v58 == 0) goto continue_b53;
                v59 = *(uint32_u *)a1;
                *(v256_u *)local_88 = v256(0, 0, 0, 0);
                local_5c = (uint16_t)v59;
                sub_145434ae0(local_88, &local_5c, 4);
                v60 = *(uint8_t *)&local_88[16];
                v61 = *(uint64_u *)local_88;
                v62 = *(uint64_u *)&local_88[8];
                v63 = (uint32_t)v60 & 0xf;
                if (v63 != 12) {
                    switch ((uint64_t)v63) {
                    case 0:
                        goto L_b47;
                    case 1:
                        v64 = 0;
                        goto L_b46;
                    case 2:
                        v65 = 0;
                        goto L_b45;
                    case 3:
                        v66 = 0;
                        goto L_b44;
                    case 4:
                        v67 = 0;
                        v66 = v67 ^ (*(uint32_u *)&local_88[20] << 24);
                        goto L_b44;
                    case 5:
                        v68 = 0;
                        v69 = v68 ^ ((uint64_t)*(uint8_t *)&local_88[21] << 32);
                        goto L_b43;
                    case 6:
                        v70 = 0;
                        v71 = v70 ^ ((uint64_t)*(uint8_t *)&local_88[22] << 40);
                        goto L_b42;
                    case 7:
                        v72 = 0;
                        v73 = v72 | ((uint64_t)*(uint8_t *)&local_88[23] << 48);
                        goto L_b41;
                    case 8:
                        v74 = (uint64_t)*(uint32_u *)&local_88[24] << 56;
                        goto L_b40;
                    case 9:
                        v75 = 0;
                        v76 = *(uint8_t *)&local_88[25] ^ v75;
                        v62 = v62 ^ ((((v76 * 0x4cf5ad432745937f) >> 31) | (v76 * 0x4e8b26fe00000000)) * 0x87c37b91114253d5);
                        goto L_b39;
                    case 10:
                        v77 = 0;
                        v78 = v77 ^ ((uint32_t)*(uint8_t *)&local_88[26] << 8);
                        goto L_b38;
                    case 11:
                        v79 = 0;
                        v80 = v79 ^ ((uint32_t)*(uint8_t *)&local_88[27] << 16);
                        goto L_b37;
                    case 12:
                        __trap("bp");
                    case 13:
                        v81 = 0;
                        break;
                    case 14:
                        v82 = 0;
                        v81 = v82 | ((uint64_t)*(uint8_t *)&local_88[30] << 40);
                        break;
                    case 15:
                        v83 = (uint64_t)*(uint8_t *)&local_88[31] << 48;
                        v81 = v83 | ((uint64_t)*(uint8_t *)&local_88[30] << 40);
                        break;
                    default:
                        __unreachable();
                    }
                    v84 = v81 ^ ((uint64_t)*(uint8_t *)&local_88[29] << 32);
                    v85 = v84 ^ (*(uint32_u *)&local_88[28] << 24);
                } else {
                    v86 = 0;
                    v85 = v86 ^ (*(uint32_u *)&local_88[28] << 24);
                }
                v80 = v85 ^ ((uint32_t)*(uint8_t *)&local_88[27] << 16);
            L_b37:
                v78 = v80 ^ ((uint32_t)*(uint8_t *)&local_88[26] << 8);
            L_b38:
                v87 = *(uint8_t *)&local_88[25] ^ v78;
                v62 = v62 ^ ((((v87 * 0x4cf5ad432745937f) >> 31) | (v87 * 0x4e8b26fe00000000)) * 0x87c37b91114253d5);
            L_b39:
                v74 = (uint64_t)*(uint32_u *)&local_88[24] << 56;
            L_b40:
                v73 = v74 | ((uint64_t)*(uint8_t *)&local_88[23] << 48);
            L_b41:
                v71 = v73 ^ ((uint64_t)*(uint8_t *)&local_88[22] << 40);
            L_b42:
                v69 = v71 ^ ((uint64_t)*(uint8_t *)&local_88[21] << 32);
            L_b43:
                v66 = v69 ^ (*(uint32_u *)&local_88[20] << 24);
            L_b44:
                v65 = v66 ^ ((uint32_t)*(uint8_t *)&local_88[19] << 16);
            L_b45:
                v64 = v65 ^ ((uint32_t)*(uint8_t *)&local_88[18] << 8);
            L_b46:
                v88 = *(uint8_t *)&local_88[17] ^ v64;
                v61 = v61 ^ ((((v88 * 0x87c37b91114253d5) >> 33) | (v88 * 0x88a129ea80000000)) * 0x4cf5ad432745937f);
            L_b47:
                v89 = v62 ^ v60;
                v90 = (v61 ^ v60) + v89;
                v91 = v89 + v90;
                v92 = ((v90 >> 33) ^ v90) * 0xff51afd7ed558ccd;
                v93 = ((v91 >> 33) ^ v91) * 0xff51afd7ed558ccd;
                v94 = ((v92 >> 33) ^ v92) * 0xc4ceb9fe1a85ec53;
                v95 = ((v93 >> 33) ^ v93) * 0xc4ceb9fe1a85ec53;
                v96 = v58 - 1;
                v97 = *(uint64_u *)&g_1498f7820;
                v98 = (((uint32_t)(v95 >> 33) ^ (uint32_t)v95) + ((uint32_t)(v94 >> 33) ^ (uint32_t)v94)) & v96;
                v99 = (void *)(v97 + v98 * 24);
                v100 = *(uint32_u *)v99;
                if (v100 != v59) {
                    v101 = v100;
                    for (;;) {
                        if (v101 == 0xffff) {
                            v102 = *(uint32_u *)&g_1498f781c;
                            if (v102 == (uint32_t)v58 * 75 / 100) goto continue_b53;
                            *(uint32_u *)v99 = v59;
                            *(uint32_u *)&g_1498f781c = v102 + 1;
                            v103 = (uint32_t)(((uint64_t)v99 - v97) >> 3) * 0xaaaaaaab;
                            for (;;) {
                                if ((uint32_t)v58 == v103) break;
                                v104 = v103;
                                if (*(uint16_u *)(v97 + v104 * 24) != 0xffff) {
                                    v58 = v104;
                                    break;
                                }
                                v103 = v103 + 1;
                            }
                            *(uint128_u *)(v97 + (uint64_t)(uint32_t)v58 * 24 + 8) = 0;
                            goto break_b74;
                        }
                        v98 = ((uint32_t)(((uint64_t)v99 - v97 + 24) >> 3) * 0xaaaaaaab) & v96;
                        v99 = (void *)(v97 + v98 * 24);
                        v105 = *(uint32_u *)v99;
                        if (v105 == v59) break;
                        v101 = v105;
                    }
                }
                for (;;) {
                    if ((uint32_t)v58 == (uint32_t)v98) goto break_b74;
                    v106 = (uint32_t)v98;
                    if (*(uint16_u *)(v97 + v106 * 24) != 0xffff) {
                        v58 = v106;
                        goto break_b74;
                    }
                    v98 = (uint32_t)v98 + 1;
                }
            continue_b53:
                sub_145c5b480((uint32_t)v58 << 1);
                v58 = *(uint32_u *)&g_1498f7818;
            }
        break_b74:
            v107 = (void *)(*(uint64_u *)(v97 + (uint64_t)(uint32_t)v58 * 24 + 16) + (v1 << 5));
            if (*(uint8_t *)(v107 + 8) == 0) {
                v108 = v107 + 24;
                v109 = *(uint16_u *)v108;
                if (v109 != 0) {
                    v110 = v107 + 16;
                    v111 = *(ptr_u *)v110;
                    v112 = 0;
                    do {
                        v113 = *(uint32_u *)(v111 + (v112 << 2));
                        if (v113 == 0) goto continue_143eb4dc1;
                        v114 = ((uint32_t)(uint16_t)v112 << 5) | ctz32(v113);
                        for (;;) {
                            if (*(int16_u *)(*(uint64_u *)&g_14aad4518 + ((uint64_t)(uint32_t)v114 << 1)) < 0) goto L_b112;
                            v115 = *(ptr_u *)v110;
                            v116 = (uint32_t)((int32_t)((int32_t)v114 > -1 ? (uint32_t)v114 : (uint32_t)(v114 + 31)) >> 5);
                            v117 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v114 & 0x1f) + 1)) & *(uint32_u *)(v115 + (v116 << 2));
                            if (v117 != 0) {
                                v118 = v117;
                                goto continue_b85;
                            }
                            v119 = (uint32_t)*(uint16_u *)v108 - 1;
                            do {
                                if (v119 == (uint32_t)v116) goto break_143eb4e50;
                                v116 = (uint32_t)v116 + 1;
                                v120 = *(uint32_u *)(v115 + (v116 << 2));
                            } while (v120 == 0);
                            v118 = v120;
                        continue_b85:
                            v121 = ((uint32_t)v116 << 5) | ctz32(v118);
                            if (((v121 == -1) | (v121 >= *(uint16_u *)(v107 + 26))) != 0) goto break_143eb4e50;
                            v114 = (uint32_t)v121;
                        }
                    continue_143eb4dc1:
                        v112 = v112 + 1;
                    } while (v109 != v112);
                }
            break_143eb4e50:
                sub_1454bfed0(local_88, *(uint32_u *)v107);
                v122 = *(uint32_u *)local_88;
                if (v122 == 0) {
                    v114 = __clobbered_rdx;
                } else {
                    v123 = (struct s_143eb47c0_32 *)sub_144f61f30(v122);
                    if (v123 == NULL) {
                        v114 = __clobbered_rdx;
                    } else if (v123->f0x344_8 == 7) {
                        v114 = __clobbered_rdx;
                    } else {
                        v124 = sub_144f61f30(*(uint32_u *)local_88) + 836;
                        if (*(uint8_t *)v124 == 4 || *(uint8_t *)v124 == 5) {
                            v114 = __clobbered_rdx;
                        } else if (*(uint8_t *)v124 == 6) {
                            v114 = __clobbered_rdx;
                        } else {
                            v125 = *(uint16_u *)v108;
                            if (v125 != 0) {
                                v126 = v107 + 16;
                                v127 = *(ptr_u *)v126;
                                v128 = 0;
                                do {
                                    v129 = *(uint32_u *)(v127 + (v128 << 2));
                                    if (v129 == 0) goto continue_143eb4ed7;
                                    v114 = ((uint32_t)(uint16_t)v128 << 5) | ctz32(v129);
                                    for (;;) {
                                        if (*(int16_u *)(*(uint64_u *)&g_14aad4518 + ((uint64_t)(uint32_t)v114 << 1)) < 0) goto L_b112;
                                        v130 = *(ptr_u *)v126;
                                        v131 = (uint32_t)((int32_t)((int32_t)v114 > -1 ? (uint32_t)v114 : (uint32_t)(v114 + 31)) >> 5);
                                        v132 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v114 & 0x1f) + 1)) & *(uint32_u *)(v130 + (v131 << 2));
                                        if (v132 != 0) {
                                            v133 = v132;
                                            goto continue_b102;
                                        }
                                        v134 = (uint32_t)*(uint16_u *)v108 - 1;
                                        do {
                                            if (v134 == (uint32_t)v131) goto break_143eb4f66;
                                            v131 = (uint32_t)v131 + 1;
                                            v135 = *(uint32_u *)(v130 + (v131 << 2));
                                        } while (v135 == 0);
                                        v133 = v135;
                                    continue_b102:
                                        v136 = ((uint32_t)v131 << 5) | ctz32(v133);
                                        if (((v136 == -1) | (v136 >= *(uint16_u *)(v107 + 26))) != 0) goto break_143eb4f66;
                                        v114 = (uint32_t)v136;
                                    }
                                continue_143eb4ed7:
                                    v128 = v128 + 1;
                                } while (v125 != v128);
                            }
                        break_143eb4f66:
                            sub_1454bfed0(local_88, *(uint32_u *)v107);
                            v137 = *(uint32_u *)local_88;
                            if (v137 == 0) {
                                v114 = __clobbered_rdx;
                            } else {
                                v138 = (struct s_143eb47c0_34 *)sub_144f61f30(v137);
                                if (v138 == NULL || v138->f0x344_8 == 7) {
                                    v114 = __clobbered_rdx;
                                } else {
                                    v139 = sub_144f61f30(*(uint32_u *)local_88) + 836;
                                    if (*(uint8_t *)v139 != 4 && *(uint8_t *)v139 != 5 && *(uint8_t *)v139 != 6) {
                                        v140 = (__clobbered_rdx & 0xffffffffffffff00) | 7;
                                        goto L_b110;
                                    }
                                    v114 = __clobbered_rdx;
                                }
                            }
                        }
                    }
                }
            L_b112:
                v140 = (v114 & 0xffffffffffffff00) | 6;
            L_b110:
                sub_1413a52c0(v107, v140);
            }
            v1 = v1 + 1;
            continue;
        }
        v50 = 0;
    L_b65:
        sub_145c5b480(v50 << 1);
    }
}
