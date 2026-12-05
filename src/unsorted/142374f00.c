#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142374f00.h"
#include "unsorted/140005030.h"
#include "unsorted/140060340.h"
#include "unsorted/1401f4640.h"
#include "unsorted/140b0bec0.h"

uint64_t sub_142374f00(struct s_142374f00_0 *a1, uint64_t a2, struct s_1401f4ec0_1 *a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint128_t v1, v3, v9, v13, v31, v32, v38, v48, v63, v67, v87, v91;
    void *v2, *v34, *v35, *v37, *v78, *v103;
    uint64_t v4, v6, v7, v8, v12, v17, v18, v19, v23, v27, v28, v29, v42, v43, v44, v47, v52, v53, v54,
        v60, v61, v62, v66, v71, v72, v73, v76, v77, v84, v85, v86, v90, v95, v96, v97, v101, v102;
    uint32_t v5, v10, v11, v14, v15, v16, v20, v21, v22, v24, v25, v26, v30, v33, v36, v39, v40, v41,
        v46, v49, v50, v51, v55, v56, v57, v58, v59, v64, v65, v68, v69, v70, v75, v79, v80, v81, v82,
        v83, v88, v89, v92, v93, v94, v98, v99, v100;
    struct s_140b11000_0 *v45;
    uint8_t v74;
    uint8_t local_100[8];
    uint8_t local_f8[40];
    uint8_t local_d0[17];
    uint8_t local_b4[12];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a4;
    v2 = a4 + 16;
    v3 = *(uint128_t *)v2;
    local_88 = v3;
    local_78 = v1;
    v4 = sub_140b11d00(a1, a3, &local_78, &local_88);
    if ((uint8_t)v4 == 0) {
        return v4;
    }
    *(uint64_u *)local_f8 = a2;
    *(uint64_u *)&local_f8[8] = 0x1ffffffff;
    v5 = a1->f0x7060_32;
    if (v5 != 0) {
        v6 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
        v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
        v8 = (v7 >> 33) ^ v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = (uint32_t)v8 >> 7;
        for (;;) {
            v11 = v10 & (v5 - 1);
            v12 = (uint64_t)a1 + 0x7070 + (uint64_t)v11 * 272;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                for (;;) {
                    v16 = ctz32(v15);
                    *(uint32_u *)local_100 = v15;
                    v17 = *(uint64_u *)(v12 + 16 + (v16 << 4));
                    v18 = ((v17 >> 33) ^ v17) * 0xff51afd7ed558ccd;
                    v19 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
                    if (((v19 >> 33) ^ v19) == v8) {
                        if ((v16 | (v11 << 4)) != -1) goto L_1423750b5;
                        goto break_14237509c;
                    }
                    v20 = *(uint32_u *)local_100;
                    v21 = (v20 - 1) & v20;
                    if (v21 == 0) break;
                    v15 = v21;
                }
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    }
break_14237509c:
    if (a1->f0x7064_32 != v5 * 1392 / 100) {
    L_1423750b5:
        sub_140b11f60((void *)a1 + 0x7060, local_d0, local_f8);
        if (*(uint8_t *)&local_d0[16] == 1) {
            v22 = *(uint32_u *)&local_d0[12];
            *(uint128_u *)(((v22 & 0xf) << 4) + ((uint64_t)(v22 >> 4) * 272 + *(uint64_u *)local_d0) + 16) = *(uint128_u *)local_f8;
        }
        v3 = *(uint128_t *)v2;
        v1 = *(uint128_t *)a4;
    }
    local_a8 = v3;
    local_98 = v1;
    v23 = sub_140b11e30(a1, a3, &local_98, &local_a8);
    v24 = v23;
    if ((uint8_t)v23 == 0) {
        v25 = a1->f0x5750_32;
        if (v25 != 0) {
            v26 = v25 - 1;
            v27 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
            v28 = ((v27 >> 33) ^ v27) * 0xc4ceb9fe1a85ec53;
            v29 = (v28 >> 33) ^ v28;
            v30 = (uint32_t)v29 >> 7;
            v31 = (uint8_t)v29 & 0x7f;
            v32 = v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v33 = v30;
            v34 = (void *)a1 + 0x5760;
            v35 = (void *)a1 + 0x5750;
            for (;;) {
                v36 = v33 & v26;
                v37 = v34 + (uint64_t)v36 * 400;
                v38 = *(uint128_t *)v37;
                v39 = movemask8x16(v_eq8x16(v38, v32));
                if (v39 != 0) {
                    *(ptr_u *)local_100 = v35;
                    *(ptr_u *)&local_f8[24] = v34;
                    v40 = (uint16_t)v39;
                    for (;;) {
                        v41 = ctz32(v40);
                        *(uint32_u *)&local_f8[20] = v40;
                        v42 = *(uint64_u *)(v37 + 16 + (uint64_t)v41 * 24);
                        v43 = ((v42 >> 33) ^ v42) * 0xff51afd7ed558ccd;
                        v44 = ((v43 >> 33) ^ v43) * 0xc4ceb9fe1a85ec53;
                        if (((v44 >> 33) ^ v44) == v29) {
                            v45 = *(ptr_u *)local_100;
                            if ((v41 | (v36 << 4)) == -1) goto break_142375137;
                            for (;;) {
                                v46 = v30 & v26;
                                v47 = *(uint64_u *)&local_f8[24] + (uint64_t)v46 * 400;
                                v48 = *(uint128_t *)v47;
                                v49 = movemask8x16(v_eq8x16(v48, v32));
                                if (v49 != 0) {
                                    v50 = (uint16_t)v49;
                                    for (;;) {
                                        v51 = ctz32(v50);
                                        v52 = *(uint64_u *)(v47 + 16 + (uint64_t)v51 * 24);
                                        v53 = ((v52 >> 33) ^ v52) * 0xff51afd7ed558ccd;
                                        v54 = ((v53 >> 33) ^ v53) * 0xc4ceb9fe1a85ec53;
                                        if (((v54 >> 33) ^ v54) == v29) {
                                            v55 = v51 | (v46 << 4);
                                            if (v55 == -1) goto break_142375137;
                                            sub_140b11000(v45, v55);
                                            goto break_142375137;
                                        }
                                        v56 = (v50 - 1) & v50;
                                        if (v56 == 0) break;
                                        v50 = v56;
                                    }
                                }
                                if (movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0)) != 0) goto break_142375137;
                                v30 = v46 + 1;
                            }
                        }
                        v57 = *(uint32_u *)&local_f8[20];
                        v58 = (v57 - 1) & v57;
                        if (v58 == 0) {
                            v34 = *(ptr_u *)&local_f8[24];
                            v35 = *(ptr_u *)local_100;
                            break;
                        }
                        v40 = v58;
                    }
                }
                if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) break;
                v33 = v36 + 1;
            }
        }
    }
break_142375137:
    v59 = a1->f0x5750_32;
    if (v59 != 0) {
        v60 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
        v61 = ((v60 >> 33) ^ v60) * 0xc4ceb9fe1a85ec53;
        v62 = (v61 >> 33) ^ v61;
        v63 = (uint8_t)v62 & 0x7f;
        v64 = (uint32_t)v62 >> 7;
        for (;;) {
            v65 = v64 & (v59 - 1);
            v66 = (uint64_t)a1 + 0x5760 + (uint64_t)v65 * 400;
            v67 = *(uint128_t *)v66;
            v68 = movemask8x16(v_eq8x16(v67, v_shuffle8x16(v63, v63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v68 != 0) {
                *(ptr_u *)&local_f8[32] = a4;
                v69 = (uint16_t)v68;
                for (;;) {
                    v70 = ctz32(v69);
                    *(uint32_u *)local_100 = v69;
                    v71 = *(uint64_u *)(v66 + 16 + (uint64_t)v70 * 24);
                    v72 = ((v71 >> 33) ^ v71) * 0xff51afd7ed558ccd;
                    v73 = ((v72 >> 33) ^ v72) * 0xc4ceb9fe1a85ec53;
                    if (((v73 >> 33) ^ v73) == v62) {
                        v74 = v24;
                        a4 = *(ptr_u *)&local_f8[32];
                        if ((v70 | (v65 << 4)) == -1) {
                            v24 = v74;
                            goto break_b47;
                        }
                        sub_140b121a0((void *)a1 + 0x5750, local_d0, local_f8);
                        v75 = *(uint32_u *)&local_d0[12];
                        if (*(uint8_t *)&local_d0[16] == 0) {
                            v76 = v75 >> 4;
                            v77 = v75 & 0xf;
                            v78 = *(ptr_u *)local_d0;
                        } else {
                            v78 = *(ptr_u *)local_d0;
                            v77 = v75 & 0xf;
                            v76 = v75 >> 4;
                            *(uint128_u *)(v78 + v76 * 400 + v77 * 24 + 16) = *(uint128_u *)local_f8;
                        }
                        if ((*(uint8_t *)(v78 + v76 * 400 + v77 * 24 + 32) & (uint8_t)v24) == 0) {
                            v24 = v74;
                            goto break_b47;
                        }
                        return v77 * 3;
                    }
                    v79 = *(uint32_u *)local_100;
                    v24 = v24;
                    v80 = (v79 - 1) & v79;
                    if (v80 == 0) {
                        a4 = *(ptr_u *)&local_f8[32];
                        break;
                    }
                    v69 = v80;
                }
            }
            if (movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0)) != 0) break;
            v64 = v65 + 1;
        }
    }
break_b47:
    v81 = a6;
    v82 = a5;
    *(uint64_u *)local_b4 = 0x100000001;
    *(uint32_u *)&local_b4[8] = 1;
    v4 = sub_1401f4ec0(a1, a3, a4, local_b4, v82, v81, 0, 1, 0xffffffff);
    if (((uint8_t)v24 & (uint8_t)v4) != 1 || a1->f0x817e_8 != 1) {
        return v4;
    }
    v83 = a1->f0x5750_32;
    if (v83 != 0) {
        v84 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
        v85 = ((v84 >> 33) ^ v84) * 0xc4ceb9fe1a85ec53;
        v86 = (v85 >> 33) ^ v85;
        v87 = (uint8_t)v86 & 0x7f;
        v88 = (uint32_t)v86 >> 7;
        for (;;) {
            v89 = v88 & (v83 - 1);
            v90 = (uint64_t)a1 + 0x5760 + (uint64_t)v89 * 400;
            v91 = *(uint128_t *)v90;
            v92 = movemask8x16(v_eq8x16(v91, v_shuffle8x16(v87, v87, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v92 != 0) {
                v93 = (uint16_t)v92;
                for (;;) {
                    v94 = ctz32(v93);
                    v95 = *(uint64_u *)(v90 + 16 + (uint64_t)v94 * 24);
                    v96 = ((v95 >> 33) ^ v95) * 0xff51afd7ed558ccd;
                    v97 = ((v96 >> 33) ^ v96) * 0xc4ceb9fe1a85ec53;
                    if (((v97 >> 33) ^ v97) == v86) {
                        if ((v94 | (v89 << 4)) != -1) goto L_142375678;
                        goto break_b59;
                    }
                    v98 = (v93 - 1) & v93;
                    if (v98 == 0) break;
                    v93 = v98;
                }
            }
            if (movemask8x16(v_select8x16(v91, v_neg8x16(v91), v91) & v_ne8x16(v91, 0)) != 0) break;
            v88 = v89 + 1;
        }
    }
break_b59:
    v99 = v83 * 1392 / 100;
    if (a1->f0x5754_32 == v99) {
        return v99;
    }
L_142375678:
    sub_140b121a0((void *)a1 + 0x5750, local_d0, local_f8);
    v100 = *(uint32_u *)&local_d0[12];
    if (*(uint8_t *)&local_d0[16] == 0) {
        v101 = v100 >> 4;
        v102 = v100 & 0xf;
        v103 = *(ptr_u *)local_d0;
    } else {
        v103 = *(ptr_u *)local_d0;
        v102 = v100 & 0xf;
        v101 = v100 >> 4;
        *(uint128_u *)(v103 + v101 * 400 + v102 * 24 + 16) = *(uint128_u *)local_f8;
    }
    *(uint8_t *)(v103 + v101 * 400 + v102 * 24 + 32) = 1;
    return v102 * 3;
}
