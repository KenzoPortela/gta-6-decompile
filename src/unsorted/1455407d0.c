#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455407d0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1407b0760.h"
#include "unsorted/14259e340.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"

void sub_1455407d0(void *a1, uint32_t a2)
{
    uint32_t v1, v4, v6, v7, v10, v11, v12, v13, v24, v27, v28, v29, v32, v33, v34, v35, v36, v37, v38,
        v42, v43, v47, v51, v52, v53, v54, v68, v73, v75, v79, v80, v99, v100, v101, v102, v103, v104,
        v105;
    void *v2, *v8, *v15, *v17, *v18, *v19, *v23, *v30, *v63, *v66, *v67, *v70, *v71, *v72, *v77, *v81,
        *v82, *v92, *v97, *v98;
    uint8_t v3, v74;
    uint128_t v5, v9, v31, v78;
    uint64_t v14, v21, v22, v25, v39, v40, v41, v44, v45, v46, v48, v49, v50, v55, v56, v57, v58, v59,
        v60, v61, v62, v64, v65, v69, v76, v84, v85, v86, v87, v88, v89, v90, v91, v96, v106, v107, v108,
        v109;
    bool v16, v26;
    int32_t v20, v83;
    v256_t v93, v94, v95;
    uint32_t local_d4;

    sub_140004b40(&g_14764b4a0);
    v1 = *(uint32_u *)&g_14764b4c0;
    v2 = *(ptr_u *)&g_14764b4c8;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    if (v1 == 0) {
        v5 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v5 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v6 = v4;
        for (;;) {
            v7 = v6 & (v1 - 1);
            v8 = v2 + (uint64_t)v7 * 1296;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v5));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v8 + 16 + v12 * 80) != a2) goto continue_14554087a;
                    v13 = (v7 << 4) | v12;
                    v14 = (v12 & 0xf) * 80 + ((uint64_t)(v13 >> 4) * 1296 + (uint64_t)v2);
                    v15 = (void *)(v14 + 16);
                    v16 = v13 == -1;
                    v17 = (void *)((v16 ? 0 : (uint64_t)v15) + 8);
                    v18 = v13 != -1 ? v17 : NULL;
                    if (v16) goto break_b7;
                    v19 = (void *)(v14 + 88);
                    v20 = *(uint32_u *)v19;
                    if (v20 == 8) goto break_b7;
                    if (v20 < 1) {
                        v21 = (uint32_t)v20;
                        goto L_b46;
                    }
                    v22 = (uint64_t)(uint32_t)v20 << 3;
                    for (;;) {
                        if (*(uint64_u *)v17 == (uint64_t)a1) break;
                        v23 = v17 + 8;
                        if ((uint64_t)v17 == (uint64_t)v15 + v22) {
                            v17 = v23;
                            break;
                        }
                        v17 = v23;
                    }
                    if ((uint64_t)v17 == (uint64_t)v18 + v22) {
                        v21 = (uint32_t)v20;
                        goto L_b46;
                    }
                    if ((uint32_t)(~((uint64_t)v17 - (uint64_t)v18) >> 3) != 0) {
                        sub_144d9dab0(&g_14764b4a0); return;
                    }
                    v21 = (uint32_t)v20;
                    goto L_b46;
                continue_14554087a:
                    v24 = (v11 - 1) & v11;
                    v11 = v24;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b7:
    v25 = v1;
    for (;;) {
        v26 = (uint32_t)v25 == 0;
        if (v26) {
            v27 = 0;
        } else {
            v28 = v4;
            for (;;) {
                v29 = v28 & (uint32_t)(v25 - 1);
                v30 = v2 + (uint64_t)v29 * 1296;
                v31 = *(uint128_t *)v30;
                v32 = movemask8x16(v_eq8x16(v31, v5));
                if (v32 != 0) {
                    v33 = (uint16_t)v32;
                    do {
                        v34 = ctz32(v33);
                        if (*(uint32_u *)(v30 + 16 + v34 * 80) != a2) goto continue_1455408fc;
                        v35 = (uint32_t)v25 << 4;
                        v36 = v34 | (v29 << 4);
                        if (v36 != v35) {
                            v37 = v36;
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v37 >> 4) * 1296 + (v37 & 0xf)))) goto continue_145540cf4;
                                v38 = v37;
                                v39 = v38 >> 4;
                                v40 = v38 & 0xf;
                                v41 = ((uint32_t)(v40 * 5) << 4) + ((uint64_t)v2 + v39 * 1296);
                                v19 = (void *)(v41 + 88);
                                v21 = *(uint32_u *)v19;
                                v18 = (void *)(v41 + 24);
                                goto L_b45;
                            continue_145540cf4:
                                v42 = v37 + 1;
                                v37 = v42;
                            } while (v35 != v37);
                            v43 = v35;
                            v44 = v43 >> 4;
                            v45 = v43 & 0xf;
                            v46 = ((uint32_t)(v45 * 5) << 4) + ((uint64_t)v2 + v44 * 1296);
                            v19 = (void *)(v46 + 88);
                            v21 = *(uint32_u *)v19;
                            v18 = (void *)(v46 + 24);
                        } else {
                            v47 = v35;
                            v48 = v47 >> 4;
                            v49 = v47 & 0xf;
                            v50 = ((uint32_t)(v49 * 5) << 4) + ((uint64_t)v2 + v48 * 1296);
                            v19 = (void *)(v50 + 88);
                            v21 = *(uint32_u *)v19;
                            v18 = (void *)(v50 + 24);
                        }
                    L_b45:
                        goto L_b46;
                    continue_1455408fc:
                        v51 = (v33 - 1) & v33;
                        v33 = v51;
                    } while (v33 != 0);
                }
                v52 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                if (v52 != 0) break;
                v28 = v29 + 1;
            }
            v53 = *(uint32_u *)&g_14764b4c4;
            if (v53 != (uint32_t)v25 * 1392 / 100) break;
            v27 = v53;
        }
        v54 = v27 << 1;
        v55 = mulhi_u64((uint64_t)(v54 < 17 ? 16 : v54) * 100 + 86, 0x2f149902f149903) - 1;
        v56 = (v55 >> 1) | v55;
        v57 = (v56 >> 2) | v56;
        v58 = (v57 >> 4) | v57;
        v59 = (v58 >> 8) | v58;
        v60 = ((v59 >> 16) | v59) + 1;
        v61 = v60 >> 4;
        v62 = v61 * 1296;
        v63 = (void *)sub_144d9c140(16, v62);
        *(ptr_u *)&g_14764b4c8 = v63;
        *(uint32_u *)&g_14764b4c0 = (uint32_t)(v60 >> 4);
        v64 = 0;
        do {
            *(uint64_u *)(v63 + v64) = 0x8080808080808080;
            *(uint64_u *)(v63 + v64 + 8) = 0x8080808080808080;
            v64 = v64 + 1296;
        } while (v62 != v64);
        if (!v26) {
            v65 = 0;
            v66 = v2;
            v67 = v2 + 120;
            v68 = v61 - 1;
            do {
                v69 = 0;
                v70 = v67;
                do {
                    v71 = v66 + v69;
                    if (sub_overflow_s8(0, *(uint8_t *)v71)) goto continue_b21;
                    v72 = v66 + 16 + v69 * 80;
                    v73 = *(uint32_u *)v72;
                    v74 = (uint8_t)v73 & 0x7f;
                    local_d4 = ((uint64_t)v73 & 0xffffffffffffff00) | v74;
                    v75 = (v73 >> 7) & (uint32_t)(v61 + 0x1ffffff);
                    do {
                        v76 = (uint64_t)v75 * 1296;
                        v77 = v63 + v76;
                        v78 = *(uint128_t *)v77;
                        v79 = movemask8x16(v_select8x16(v78, v_neg8x16(v78), v78) & v_ne8x16(v78, 0));
                        if (v79 == 0) goto continue_b25;
                        v80 = ctz32(v79);
                        *(uint8_t *)(v77 + v80) = v74;
                        v81 = v77 + v80 * 80;
                        v82 = v81 + 16;
                        *(uint32_u *)v82 = *(uint32_u *)v72;
                        v83 = *(uint32_u *)(v72 + 72);
                        *(uint32_u *)(v81 + 88) = v83;
                        if (v83 == 0) {
                            *(uint8_t *)v71 = 128;
                        } else {
                            v84 = (int64_t)v83 << 3;
                            v85 = v84 - 8;
                            if (v85 > 119) {
                                v86 = (uint64_t)(v80 << 4) * 5;
                                if (v65 * 0xfffffffffffffaf0 + ((uint64_t)v63 - (uint64_t)v2) - ((v69 << 4) + (v69 << 6)) + v76 + v86 > 127) {
                                    v87 = (v85 >> 3) + 1;
                                    v88 = v87 & 0xfffffffffffffff0;
                                    v89 = v88 << 3;
                                    v90 = 0;
                                    do {
                                        v91 = v90 << 3;
                                        v92 = v70 + v91;
                                        v93 = *(v256_u *)(v92 - 64);
                                        v94 = *(v256_u *)(v92 - 32);
                                        v95 = *(v256_u *)v92;
                                        v96 = v76 + v86 + ((uint64_t)v63 + 120) + v91;
                                        *(v256_u *)(v96 - 96) = *(v256_u *)(v92 - 96);
                                        *(v256_u *)(v96 - 64) = v93;
                                        *(v256_u *)(v96 - 32) = v94;
                                        *(v256_u *)v96 = v95;
                                        v90 = v90 + 16;
                                    } while (v88 != v90);
                                    v68 = v68;
                                    if (v87 == v88) {
                                        *(uint8_t *)v71 = 128;
                                        goto continue_b25;
                                    }
                                    v82 = v82 + v89;
                                    v97 = v72 + v89;
                                } else {
                                    v68 = v68;
                                    v97 = v72;
                                }
                            } else {
                                v97 = v72;
                            }
                            v98 = v82 + 8;
                            do {
                                v97 = v97 + 8;
                                *(uint64_u *)v98 = *(uint64_u *)v97;
                                v98 = v98 + 8;
                            } while ((uint64_t)v97 != (uint64_t)v72 + v84);
                            *(uint8_t *)v71 = 128;
                        }
                    continue_b25:
                        v75 = (v75 + 1) & v68;
                    } while ((uint16_t)v79 == 0);
                continue_b21:
                    v69 = v69 + 1;
                    v70 = v70 + 80;
                } while (v69 != 16);
                v66 = v66 + 1296;
                v65 = v65 + 1;
                v67 = v67 + 1296;
            } while ((uint64_t)v66 != (uint64_t)(uint32_t)v25 * 1296 + (uint64_t)v2);
        }
        if (v2 == NULL) {
            v2 = v63;
            v25 = v61;
        } else {
            sub_144d9c130(v2);
            v2 = *(ptr_u *)&g_14764b4c8;
            v25 = *(uint32_u *)&g_14764b4c0;
        }
    }
    v99 = ctz32(v52);
    v100 = (uint32_t)v25 << 4;
    v101 = (v29 << 4) | v99;
    *(uint8_t *)(v30 + v99) = v3;
    *(uint32_u *)&g_14764b4c4 = v53 + 1;
    if (v101 != v100) {
        v102 = v101;
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v102 >> 4) * 1296 + (v102 & 0xf)))) {
                v103 = v102;
                goto L_b64;
            }
            v104 = v102 + 1;
            v102 = v104;
        } while (v100 != v102);
        v103 = v100;
    } else {
        v103 = v100;
    }
L_b64:
    v105 = v103 & 0xf;
    v106 = v103 >> 4;
    v107 = v105 * 80 + (v106 * 1296 + (uint64_t)v2);
    *(uint32_u *)(v107 + 16) = a2;
    *(uint32_u *)(v107 + 88) = 0;
    v108 = v105;
    v109 = ((uint32_t)(v108 * 5) << 4) + ((uint64_t)v2 + v106 * 1296);
    v19 = (void *)(v109 + 88);
    v21 = *(uint32_u *)v19;
    v18 = (void *)(v109 + 24);
L_b46:
    *(uint32_u *)v19 = v21 + 1;
    *(ptr_u *)(v18 + ((int64_t)(int32_t)v21 << 3)) = a1;
    sub_144d9dab0(&g_14764b4a0); return;
}
