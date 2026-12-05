#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141476c80.h"
#include "unsorted/140006180.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14017c310.h"
#include "unsorted/140437800.h"
#include "unsorted/140465670.h"
#include "unsorted/141564910.h"

uint64_t sub_141476c80(struct s_141476c80_0 *a1, uint64_t a2, void *a3, uint16_t a4)
{
    uint32_t v1, v3, v5, v9, v12, v13, v16, v17, v18, v20, v30, v34, v36, v41, v42, v44, v46, v47, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v60, v62, v63, v66, v67, v68, v69, v70, v71, v72, v77,
        v79, v80, v84, v86, v88;
    uint64_t v2, v6, v7, v8, v19, v22, v23, v27, v32, v39, v73, v74, v75, v76, v78, v82;
    bool v4, v85, v90, v94;
    void *v10, *v14, *v24, *v26, *v28, *v31, *v33, *v37, *v40, *v43, *v48, *v59, *v64, *v81, *v83;
    uint128_t v11, v15, v45, v49, v61, v65;
    uint16_t v21, v25, v38;
    uint8_t v29, v35;
    int64_t v87, v89, v91, v92, v93;
    uint16_t local_72;
    uint8_t local_70[40];
    uint64_t local_48;

    local_72 = a4;
    *(ptr_u *)&local_70[24] = a3;
    v1 = a1->f0x4070_32;
    for (;;) {
    continue_b1:
        v2 = v1;
        if ((v1 & 0x10000ff) == 0) {
            v3 = a1->f0x4070_32;
            v4 = v1 == v3;
            a1->f0x4070_32 = v4 ? v1 | 0x1000000 : v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            local_48 = a2;
            v5 = a1->f0x3690_32;
            v6 = a2 >> 32;
            if (v5 != 0) {
                v7 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v6) * 0x9ddfea08eb382d69;
                v8 = ((v7 >> 47) ^ (v6 ^ v7)) * 0x9ddfea08eb382d69;
                v9 = ((v8 >> 47) ^ v8) * 0xeb382d69;
                v10 = (void *)a1->f0x36a0_64;
                v11 = (uint8_t)v9 & 0x7f;
                v12 = v9 >> 7;
                for (;;) {
                    v13 = v12 & (v5 - 1);
                    v14 = v10 + (uint64_t)v13 * 400;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = (uint16_t)v16;
                        for (;;) {
                            v18 = ctz32(v17);
                            v19 = (uint64_t)v14 + 16 + (uint64_t)v18 * 24;
                            if (*(uint32_u *)(v19 + 4) == (uint32_t)(a2 >> 32) && *(uint32_u *)v19 == (uint32_t)a2) {
                                v20 = (v13 << 4) | v18;
                                if (v20 == -1) goto break_b36;
                                v21 = local_72;
                                v22 = *(uint64_u *)*(uint64_u *)&local_70[24];
                                v23 = (uint64_t)v10 + (uint64_t)(v20 >> 4) * 400 + (uint64_t)(v18 & 0xf) * 24;
                                v24 = (void *)(v23 + 34);
                                v25 = *(uint16_u *)v24;
                                v26 = (void *)(v23 + 24);
                                v27 = *(uint64_u *)v26;
                                *(uint64_u *)v26 = v22;
                                *(uint16_u *)v24 = v21;
                                v28 = (void *)(v23 + 32);
                                v29 = *(uint8_t *)v28;
                                *(uint8_t *)v28 = v29 & 0xfe;
                                if ((v29 & 6) == 0) {
                                    return sub_140465670((void *)a1 + 0x4070);
                                }
                                v30 = a1->f0x4_32;
                                if (v30 == 0) {
                                    return sub_140465670((void *)a1 + 0x4070);
                                }
                                v31 = (void *)a1->f0x8_64;
                                v32 = 0;
                                do {
                                    v33 = v31 + v32;
                                    if (*(uint32_u *)v33 == (uint32_t)a2 && (((uint32_t)1 << ((uint8_t)(a2 >> 32) & 0x1f)) & *(uint8_t *)(v33 + 5)) != 0 && ((*(uint8_t *)(v33 + 4) >> 3) & (uint8_t)(v25 != 0 ? (uint32_t)(uint8_t)(((v27 != v22) << 3) | 4) : 6)) != 0) {
                                        sub_140437e10(a1, a2, 0);
                                        return sub_140465670((void *)a1 + 0x4070);
                                    }
                                    v32 = v32 + 24;
                                } while (((uint64_t)v30 << 3) + ((uint64_t)v30 << 4) != v32);
                                return sub_140465670((void *)a1 + 0x4070);
                            }
                            v34 = (v17 - 1) & v17;
                            if (v34 == 0) break;
                            v17 = v34;
                        }
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                    v12 = v13 + 1;
                }
            }
        break_b36:
            *(uint64_u *)&local_70[32] = v6;
            sub_141564910((void *)a1 + 0x3690, local_70, &local_48);
            v35 = *(uint8_t *)&local_70[16];
            if (v35 == 1) {
                v36 = *(uint32_u *)&local_70[12];
                v37 = *(ptr_u *)&local_70[24];
                v38 = local_72;
                v39 = (uint64_t)(v36 >> 4) * 400 + *(uint64_u *)local_70 + (uint64_t)(v36 & 0xf) * 24;
                *(uint64_u *)(v39 + 16) = a2;
                *(uint64_u *)(v39 + 24) = *(uint64_u *)v37;
                *(uint16_u *)(v39 + 34) = v38;
                v40 = (void *)(v39 + 32);
                *(uint8_t *)v40 = *(uint8_t *)v40 & 0xc0;
            }
            v41 = a1->f0x880_32;
            if (v41 == 0) {
                v42 = 0;
            } else {
                v43 = (void *)a1->f0x890_64;
                v44 = v41 << 4;
                v45 = (uint8_t)a2 & 0x7f;
                v46 = (uint32_t)a2 >> 7;
                for (;;) {
                    v47 = v46 & (v41 - 1);
                    v48 = v43 + (uint64_t)v47 * 144;
                    v49 = *(uint128_t *)v48;
                    v50 = movemask8x16(v_eq8x16(v49, v_shuffle8x16(v45, v45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v50 != 0) {
                        v51 = (uint16_t)v50;
                        do {
                            v52 = ctz32(v51);
                            if (*(uint32_u *)(v48 + ((uint64_t)v52 << 3) + 16) != (uint32_t)a2) goto continue_141476ff1;
                            v53 = v52 | (v47 << 4);
                            if (((v53 == v44) | (v53 == -1)) != 0) {
                                v42 = v44;
                                goto break_b52;
                            }
                            v54 = v53;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v43 + (uint64_t)(v54 >> 4) * 144 + (v54 & 0xf)))) {
                                    v42 = v54;
                                    goto break_b52;
                                }
                                v55 = v54 + 1;
                                v54 = v55;
                            } while (v44 != v54);
                            v42 = v44;
                            goto break_b52;
                        continue_141476ff1:
                            v56 = (v51 - 1) & v51;
                            v51 = v56;
                        } while (v51 != 0);
                    }
                    if (movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0)) != 0) {
                        v42 = v44;
                        break;
                    }
                    v46 = v47 + 1;
                }
            }
        break_b52:
            v57 = *(uint32_u *)&g_149aa4190;
            if (v57 == 0) {
                v58 = 0;
            } else {
                v59 = *(ptr_u *)&g_149aa41a0;
                v60 = v57 << 4;
                v61 = (uint8_t)a2 & 0x7f;
                v62 = (uint32_t)a2 >> 7;
                for (;;) {
                    v63 = v62 & (v57 - 1);
                    v64 = v59 + (uint64_t)v63 * 144;
                    v65 = *(uint128_t *)v64;
                    v66 = movemask8x16(v_eq8x16(v65, v_shuffle8x16(v61, v61, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v66 != 0) {
                        v67 = (uint16_t)v66;
                        do {
                            v68 = ctz32(v67);
                            if (*(uint32_u *)(v64 + ((uint64_t)v68 << 3) + 16) != (uint32_t)a2) goto continue_1414770d8;
                            v69 = v68 | (v63 << 4);
                            if (((v69 == v60) | (v69 == -1)) != 0) {
                                v58 = v60;
                                goto L_b62;
                            }
                            v70 = v69;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v59 + (uint64_t)(v70 >> 4) * 144 + (v70 & 0xf)))) {
                                    v58 = v70;
                                    goto L_b62;
                                }
                                v71 = v70 + 1;
                                v70 = v71;
                            } while (v60 != v70);
                            v58 = v60;
                            goto L_b62;
                        continue_1414770d8:
                            v72 = (v67 - 1) & v67;
                            v67 = v72;
                        } while (v67 != 0);
                    }
                    if (movemask8x16(v_select8x16(v65, v_neg8x16(v65), v65) & v_ne8x16(v65, 0)) != 0) break;
                    v62 = v63 + 1;
                }
                v58 = v60;
            }
        L_b62:
            v73 = (uint64_t)(v42 >> 4) * 144 + ((uint64_t)(v42 & 0xf) << 3) + 16;
            v74 = (uint64_t)(v41 & 0xfffffff) * 144 + 16;
            v75 = (uint64_t)(v57 & 0xfffffff) * 144 + 16;
            v76 = (uint64_t)(v58 >> 4) * 144 + ((uint64_t)(v58 & 0xf) << 3) + 16;
            if (v35 != 0) {
                v77 = *(uint32_u *)&local_70[12];
                v78 = (uint64_t)(v77 >> 4) * 400 + *(uint64_u *)local_70 + (uint64_t)(v77 & 0xf) * 24 + 32;
                *(uint8_t *)v78 = ((v76 != v75) << 2) | ((*(uint8_t *)v78 & 0xf9) | ((v73 != v74) << 1));
            }
            if (v73 == v74 && v76 == v75) {
                return sub_140465670((void *)a1 + 0x4070);
            }
            v79 = a1->f0x4_32;
            if (v79 == 0) {
                return sub_140465670((void *)a1 + 0x4070);
            }
            v80 = (uint32_t)1 << ((uint8_t)*(uint64_u *)&local_70[32] & 0x1f);
            v81 = (void *)a1->f0x8_64;
            v82 = 0;
            do {
                v83 = v81 + v82;
                if (*(uint32_u *)v83 == (uint32_t)a2 && (v80 & *(uint8_t *)(v83 + 5)) != 0 && (*(uint8_t *)(v83 + 4) & 0x30) != 0) {
                    sub_140437e10(a1, a2, 0);
                    return sub_140465670((void *)a1 + 0x4070);
                }
                v82 = v82 + 24;
            } while (((uint64_t)v79 << 3) + ((uint64_t)v79 << 4) != v82);
            return sub_140465670((void *)a1 + 0x4070);
        }
        v84 = a1->f0x4070_32;
        v85 = v1 == v84;
        a1->f0x4070_32 = v85 ? v1 + 0x10000 : v84;
        if (v1 != v84) {
            v1 = v85 ? v2 : (uint64_t)v84;
            continue;
        }
        v86 = ((uint32_t)a1->f0x4080_64 >> 7) & 0xffffff;
        v87 = a1->f0x4080_64;
        v88 = v86;
        while (v88 != 0) {
            if (v87 < 4294967296) {
                pause();
                v87 = a1->f0x4080_64;
            } else {
                v89 = a1->f0x4080_64;
                v90 = v87 == v89;
                a1->f0x4080_64 = v90 ? v87 + -4294967296 : v89;
                v91 = v90 ? v87 : v89;
                if (v87 == v91) {
                    v1 = v2;
                    goto continue_b1;
                }
                v87 = v91;
            }
            v88 = v88 - 1;
        }
        v92 = a1->f0x4080_64;
        do {
            *(uint64_u *)local_70 = v92;
            for (; v92 <= 4294967295; v92 = *(uint64_u *)local_70) {
                if ((uint8_t)sub_140006180((void *)a1 + 0x4080, 1, local_70) != 0) {
                    v1 = v2;
                    goto continue_b1;
                }
            }
            v93 = a1->f0x4080_64;
            v94 = v92 == v93;
            a1->f0x4080_64 = v94 ? v92 + -4294967296 : v93;
            v92 = v94 ? v92 : v93;
        } while (*(uint64_u *)local_70 != (uint64_t)v92);
        v1 = v2;
    }
}
