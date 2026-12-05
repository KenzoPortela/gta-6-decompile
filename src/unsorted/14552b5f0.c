#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14552b5f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1409a3510.h"
#include "unsorted/14112e780.h"
#include "unsorted/14112e9d0.h"
#include "unsorted/14112ea40.h"
#include "unsorted/1416f6140.h"
#include "unsorted/142ab3d70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1457b7de0.h"

void sub_14552b5f0(struct s_14552b5f0_0 *a1)
{
    uint32_t v1, v7, v9, v12, v15, v16, v17, v18, v19, v20, v21, v22, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v40, v43, v44, v47, v62, v63, v67, v72, v74, v79, v81, v82, v83, v92, v95,
        v96, v99;
    uint64_t v2, v10, v23, v24, v36, v37, v41, v46, v48, v49, v50, v51, v52, v53, v54, v55, v56, v58,
        v61, v64, v68, v77, v84, v85, v86, v89, v91, v93, v97;
    void *v3, *v5, *v6, *v8, *v13, *v38, *v39, *v42, *v45, *v57, *v59, *v60, *v65, *v69, *v70, *v71, *v73,
        *v75, *v76, *v78, *v80, *v88, *v90;
    uint16_t v4, v87;
    uint8_t v11, v98;
    uint128_t v14, v66;
    struct s_14552b5f0_32 *v94;

    if (a1 == NULL) {
        return;
    }
    if (a1->f0x10_16 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_147bd7974;
    if (v1 == *(uint32_u *)&g_147bd7970) {
        sub_1457b7de0((v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = *(uint32_u *)&g_147bd7974;
    } else {
        v2 = v1;
    }
    v3 = *(ptr_u *)&g_147bd7978;
    *(uint32_u *)&g_147bd7974 = v2 + 1;
    *(ptr_u *)(v3 + ((uint64_t)(uint32_t)v2 << 3)) = a1;
    v4 = a1->f0x10_16;
    if (v4 != 0) {
        v5 = (void *)a1->f0x8_64;
        v6 = v5;
        for (;;) {
            v7 = *(uint32_u *)&g_147bd7940;
            v8 = *(ptr_u *)&g_147bd7948;
            if (v7 != 0) {
                v9 = v7 - 1;
                v10 = *(uint64_u *)v6;
                v11 = (uint8_t)v10 & 0x7f;
                v12 = ((uint32_t)v10 >> 7) & v9;
                for (;;) {
                    v13 = v8 + (uint64_t)v12 * 400;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v15 != 0) {
                        v16 = (uint16_t)v15;
                        do {
                            v17 = ctz32(v16);
                            if (*(uint64_u *)(v13 + 16 + (uint64_t)v17 * 24) != v10) goto continue_14552b6f8;
                            v18 = v7 << 4;
                            v19 = v17 | (v12 << 4);
                            if (v19 != v18) {
                                v20 = v19;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf)))) {
                                        v21 = v20;
                                        goto L_b31;
                                    }
                                    v22 = v20 + 1;
                                    v20 = v22;
                                } while (v18 != v20);
                                v21 = v18;
                            } else {
                                v21 = v18;
                            }
                        L_b31:
                            v23 = v21 >> 4;
                            v24 = v21 & 0xf;
                            goto break_b32;
                        continue_14552b6f8:
                            v25 = (v16 - 1) & v16;
                            v16 = v25;
                        } while (v16 != 0);
                    }
                    v26 = movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0));
                    if (v26 == 0) goto continue_14552bca0;
                    v27 = *(uint32_u *)&g_147bd7944;
                    if (v27 == v7 * 1392 / 100) {
                        v28 = v27;
                        v29 = v7;
                        goto L_b13;
                    }
                    v30 = ctz32(v26);
                    v31 = v7 << 4;
                    v32 = (v12 << 4) | v30;
                    *(uint8_t *)(v13 + v30) = v11;
                    *(uint32_u *)&g_147bd7944 = v27 + 1;
                    if (v32 != v31) {
                        v33 = v32;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v33 >> 4) * 400 + (v33 & 0xf)))) {
                                v34 = v33;
                                goto L_b77;
                            }
                            v35 = v33 + 1;
                            v33 = v35;
                        } while (v31 != v33);
                        v34 = v31;
                    } else {
                        v34 = v31;
                    }
                L_b77:
                    v24 = v34 & 0xf;
                    v23 = v34 >> 4;
                    v36 = v23 * 400 + (uint64_t)v8 + v24 * 24;
                    *(uint64_u *)(v36 + 16) = *(uint64_u *)v6;
                    *(uint128_u *)(v36 + 24) = 0;
                    break;
                continue_14552bca0:
                    v12 = (v12 + 1) & v9;
                }
            break_b32:
                v37 = (uint64_t)v8 + v23 * 400 + v24 * 24;
                v38 = (void *)(v37 + 24);
                v39 = (void *)(v37 + 28);
                v40 = *(uint32_u *)v39;
                if (v40 != *(uint32_u *)v38) {
                    v41 = v40;
                    v42 = *(ptr_u *)(v37 + 32);
                } else {
                    v43 = (v40 < 2 ? 1 : v40 >> 1) + v40;
                    v42 = (void *)sub_144d9c140(8, (uint64_t)v43 << 3);
                    v44 = *(uint32_u *)v39;
                    if (v44 != 0) {
                        memcpy(v42, *(uint64_u *)(v37 + 32), (uint64_t)v44 << 3);
                    }
                    v45 = (void *)(v37 + 32);
                    v46 = *(uint64_u *)v45;
                    if (v46 != 0) {
                        sub_144d9c130(v46);
                    }
                    *(ptr_u *)v45 = v42;
                    *(uint32_u *)v38 = v43;
                    v41 = *(uint32_u *)v39;
                }
                *(uint32_u *)v39 = v41 + 1;
                *(ptr_u *)(v42 + ((uint64_t)(uint32_t)v41 << 3)) = a1;
                v6 = v6 + 8;
                if ((uint64_t)v6 != (uint64_t)v5 + ((uint64_t)v4 << 3)) continue;
                break;
            }
            v28 = 0;
            v29 = 0;
        L_b13:
            v47 = v28 << 1;
            v48 = mulhi_u64((uint64_t)(v47 < 17 ? 16 : v47) * 100 + 86, 0x2f149902f149903) - 1;
            v49 = (v48 >> 1) | v48;
            v50 = (v49 >> 2) | v49;
            v51 = (v50 >> 4) | v50;
            v52 = (v51 >> 8) | v51;
            v53 = ((v52 >> 16) | v52) + 1;
            v54 = (v53 >> 4) * 400;
            v55 = sub_144d9c140(16, v54);
            *(uint64_u *)&g_147bd7948 = v55;
            *(uint32_u *)&g_147bd7940 = (uint32_t)(v53 >> 4);
            v56 = 0;
            do {
                *(uint64_u *)(v55 + v56) = 0x8080808080808080;
                *(uint64_u *)((void *)(v55 + v56) + 8) = 0x8080808080808080;
                v56 = v56 + 400;
            } while (v54 != v56);
            if (v29 != 0) {
                v57 = v8;
                do {
                    v58 = 0;
                    do {
                        v59 = v57 + v58;
                        if (sub_overflow_s8(0, *(uint8_t *)v59)) goto continue_b25;
                        v60 = *(ptr_u *)&g_147bd7948;
                        v61 = (uint64_t)v57 + 16 + v58 * 24;
                        v62 = *(uint64_u *)v61;
                        v63 = *(uint32_u *)&g_147bd7940 - 1;
                        v64 = (v62 >> 7) & v63;
                        for (;;) {
                            v65 = v60 + v64 * 400;
                            v66 = *(uint128_t *)v65;
                            v67 = movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0));
                            if (v67 != 0) break;
                            v64 = ((uint32_t)v64 + 1) & v63;
                        }
                        v68 = ctz32(v67);
                        *(uint8_t *)(v65 + v68) = (uint8_t)v62 & 0x7f;
                        v69 = v65 + v68 * 24;
                        *(uint64_u *)(v69 + 16) = *(uint64_u *)v61;
                        v70 = v69 + 24;
                        *(uint128_u *)v70 = 0;
                        v71 = (void *)(v61 + 12);
                        v72 = *(uint32_u *)v71;
                        v73 = (void *)(v61 + 8);
                        v74 = *(uint32_u *)v73;
                        if (((v74 != 0) | (v72 == 0)) != 1) {
                            v75 = (void *)sub_144d9c140(8, (uint64_t)v72 << 3);
                            v76 = v69 + 32;
                            *(ptr_u *)v76 = v75;
                            if (v75 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v70 = v72;
                            memcpy(v75, *(uint64_u *)(v61 + 16), (uint64_t)*(uint32_u *)v71 << 3);
                            v77 = *(uint64_u *)v76;
                            *(uint64_u *)v70 = *(uint64_u *)v73;
                            *(uint64_u *)v73 = 0;
                            if (v77 != 0) {
                                sub_144d9c130(v77);
                            }
                        } else {
                            *(uint32_u *)v70 = v74;
                            *(uint32_u *)(v69 + 28) = v72;
                            *(uint32_u *)v71 = 0;
                        }
                        v78 = v69 + 32;
                        *(uint64_u *)v78 = 0;
                        *(uint64_u *)v78 = *(uint64_u *)(v61 + 16);
                        *(uint8_t *)v59 = 128;
                        *(uint128_u *)v73 = 0;
                    continue_b25:
                        v58 = v58 + 1;
                    } while (v58 != 16);
                    v57 = v57 + 400;
                } while ((uint64_t)v57 != (uint64_t)v29 * 400 + (uint64_t)v8);
            }
            if (v8 != NULL) {
                sub_144d9c130(v8);
            }
        }
    }
    sub_140004b40(&g_147bd78e0);
    v79 = *(uint32_u *)&g_147bd7930;
    v80 = *(ptr_u *)&g_147bd7938;
    v81 = v79 << 4;
    if (v81 == 0) {
        v82 = 0;
    } else {
        v82 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v80 + (uint64_t)(v82 >> 4) * 2320 + (v82 & 0xf)))) break;
            v83 = v82 + 1;
            if (v81 == v83) {
                v82 = v81;
                break;
            }
            v82 = v83;
        }
    }
    v84 = (uint64_t)(v79 & 0xfffffff) * 2320;
    v85 = (uint64_t)(v82 >> 4) * 2320 + (v82 & 0xf) * 144;
    if (v85 == v84) {
        sub_144d9dab0(&g_147bd78e0); return;
    }
    v86 = v85 + 16;
    do {
        v87 = a1->f0x10_16;
        if (v87 != 0) {
            v88 = v80 + v86;
            v89 = *(uint64_u *)(v88 + 120);
            v90 = (void *)a1->f0x8_64;
            v91 = 0;
            do {
                if (*(uint64_u *)(v90 + v91) != v89) goto continue_14552bacf;
                v92 = *(uint32_u *)(v88 + 112);
                v93 = (uint64_t)v92 & 0x1ffff;
                if (v93 == 0x1ffff) break;
                v94 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v92 >> 17) & 0x1f) << 3));
                if (v94 == NULL) break;
                v95 = *(uint32_u *)(v94->f0x28_64 + (v93 << 2));
                if (((v95 >> 17) & 0x3ff) != v92 >> 22 || (v96 = v94->f0x30_32, (v95 & v96) != v96)) break;
                v97 = v94->f0x0_64;
                if (v97 == 0) break;
                v98 = *(uint8_t *)(v88 + 130);
                if ((v98 & 1) == 0) break;
                sub_1416f6140(a1, v97 + (uint32_t)v93 * v94->f0x8_32, v88, 0, (v98 & 2) >> 1, 1);
                break;
            continue_14552bacf:
                v91 = v91 + 8;
            } while ((uint32_t)v87 << 3 != v91);
        }
        if (v82 == v81) {
            v99 = v81;
            goto continue_b62;
        }
        v99 = v82 + 1;
        for (;;) {
            if (v99 >= v81) {
                if (v99 == v81) {
                    v99 = v81;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v80 + (uint64_t)(v99 >> 4) * 2320 + (v99 & 0xf)))) break;
            v99 = v99 + 1;
        }
    continue_b62:
        v86 = (uint64_t)(v99 >> 4) * 2320 + (v99 & 0xf) * 144 + 16;
        v82 = v99;
    } while (v86 != v84 + 16);
    sub_144d9dab0(&g_147bd78e0); return;
}
