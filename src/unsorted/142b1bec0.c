#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b1bec0.h"
#include "unsorted/1401f1480.h"
#include "unsorted/142ab3d70.h"
#include "unsorted/142abf290.h"

void sub_142b1bec0(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13, v16, v18, v20, v22, v23, v26, v28, v29, v32, v33, v34,
        v35, v36, v38, v40, v41, v44, v45, v46, v47, v48, v50, v51, v54, v55, v56, v57, v59, v60, v61,
        v63, v67, v69, v70, v73, v74, v75, v76, v77, v78, v80, v81, v84, v85, v86, v87, v88, v89, v91,
        v92, v95, v96, v97, v98, v99, v100, v101;
    void *v2, *v6, *v14, *v15, *v17, *v19, *v21, *v30, *v42, *v52, *v66, *v68, *v71, *v79, *v82, *v90,
        *v93;
    uint128_t v3, v7, v27, v31, v39, v43, v49, v53, v64, v65, v72, v83, v94;
    uint64_t v12, v24, v25, v37, v58, v62;

    if (a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_1498f8130;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1498f8138;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 400;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + (uint64_t)v10 * 24) != a1) goto continue_142b1bf3e;
                v11 = (v5 << 4) | v10;
                v12 = (uint64_t)v2 + (uint64_t)(v11 >> 4) * 400 + (uint64_t)(v10 & 0xf) * 24;
                if (v11 == -1) {
                    return;
                }
                v13 = *(uint32_u *)(v12 + 28);
                if (v13 == 0) {
                    return;
                }
                v14 = *(ptr_u *)((v11 != -1 ? v12 + 16 : 0) + 16);
                v15 = *(ptr_u *)&g_1498f8118;
                v16 = *(uint32_u *)&g_1498f80e0;
                v17 = *(ptr_u *)&g_1498f80e8;
                v18 = *(uint32_u *)&g_1498f80f0;
                v19 = *(ptr_u *)&g_1498f80f8;
                v20 = *(uint32_u *)&g_1498f8100;
                v21 = *(ptr_u *)&g_1498f8108;
                v22 = *(uint32_u *)&g_1498f8110;
                v23 = v22 << 4;
                v24 = (uint64_t)(v22 & 0xfffffff) * 1424 + 16;
                v25 = 0;
                for (;;) {
                    v26 = *(uint32_u *)(v14 + (v25 << 2));
                    if (v16 != 0) {
                        v27 = (uint8_t)v26 & 0x7f;
                        v28 = v26 >> 7;
                        for (;;) {
                            v29 = v28 & (v16 - 1);
                            v30 = v17 + (uint64_t)v29 * 528;
                            v31 = *(uint128_t *)v30;
                            v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v32 != 0) {
                                v33 = (uint16_t)v32;
                                do {
                                    v34 = ctz32(v33);
                                    if (*(uint32_u *)(v30 + 16 + (v34 << 5)) != v26) goto continue_142b1c09b;
                                    v35 = (v29 << 4) | v34;
                                    if (v35 == -1) goto break_b22;
                                    v36 = v34 & 0xf;
                                    v37 = (uint64_t)(v35 >> 4) * 528 + *(uint64_u *)&g_1498f80e8;
                                    goto L_b32;
                                continue_142b1c09b:
                                    v38 = (v33 - 1) & v33;
                                    v33 = v38;
                                } while (v33 != 0);
                            }
                            if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) break;
                            v28 = v29 + 1;
                        }
                    }
                break_b22:
                    if (v18 != 0) {
                        v39 = (uint8_t)v26 & 0x7f;
                        v40 = v26 >> 7;
                        for (;;) {
                            v41 = v40 & (v18 - 1);
                            v42 = v19 + (uint64_t)v41 * 528;
                            v43 = *(uint128_t *)v42;
                            v44 = movemask8x16(v_eq8x16(v43, v_shuffle8x16(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v44 != 0) {
                                v45 = (uint16_t)v44;
                                do {
                                    v46 = ctz32(v45);
                                    if (*(uint32_u *)(v42 + 16 + (v46 << 5)) != v26) goto continue_142b1c135;
                                    v47 = (v41 << 4) | v46;
                                    if (v47 == -1) goto break_b33;
                                    v36 = v46 & 0xf;
                                    v37 = (uint64_t)(v47 >> 4) * 528 + *(uint64_u *)&g_1498f80f8;
                                    goto L_b32;
                                continue_142b1c135:
                                    v48 = (v45 - 1) & v45;
                                    v45 = v48;
                                } while (v45 != 0);
                            }
                            if (movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0)) != 0) break;
                            v40 = v41 + 1;
                        }
                    }
                break_b33:
                    if (v20 != 0) {
                        v49 = (uint8_t)v26 & 0x7f;
                        v50 = v26 >> 7;
                        for (;;) {
                            v51 = v50 & (v20 - 1);
                            v52 = v21 + (uint64_t)v51 * 784;
                            v53 = *(uint128_t *)v52;
                            v54 = movemask8x16(v_eq8x16(v53, v_shuffle8x16(v49, v49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v54 != 0) {
                                v55 = (uint16_t)v54;
                                do {
                                    v56 = ctz32(v55);
                                    if (*(uint32_u *)(v52 + 16 + v56 * 48) != v26) goto continue_142b1c1d9;
                                    v57 = (v51 << 4) | v56;
                                    if (v57 == -1) goto break_b43;
                                    v58 = (v56 & 0xf) * 48 + ((uint64_t)(v57 >> 4) * 784 + *(uint64_u *)&g_1498f8108) + 24;
                                    goto L_b89;
                                continue_142b1c1d9:
                                    v59 = (v55 - 1) & v55;
                                    v55 = v59;
                                } while (v55 != 0);
                            }
                            if (movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0)) != 0) break;
                            v50 = v51 + 1;
                        }
                    }
                break_b43:
                    if (v23 == 0) {
                        v60 = 0;
                    } else {
                        v60 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)(v60 >> 4) * 1424 + (v60 & 0xf)))) break;
                            v61 = v60 + 1;
                            if (v23 == v61) {
                                v60 = v23;
                                break;
                            }
                            v60 = v61;
                        }
                    }
                    v62 = (uint64_t)(v60 >> 4) * 1424 + (v60 & 0xf) * 88 + 16;
                    if (v62 == v24) goto continue_b90;
                    v63 = v26 >> 7;
                    v64 = (uint8_t)v26 & 0x7f;
                    v65 = v_shuffle8x16(v64, v64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    do {
                        v66 = v15 + v62;
                        v67 = *(uint32_u *)(v66 + 40);
                        if (v67 != 0) {
                            v68 = *(ptr_u *)(v66 + 48);
                            v69 = v63;
                            for (;;) {
                                v70 = v69 & (v67 - 1);
                                v71 = v68 + (uint64_t)v70 * 528;
                                v72 = *(uint128_t *)v71;
                                v73 = movemask8x16(v_eq8x16(v72, v65));
                                if (v73 != 0) {
                                    v74 = (uint16_t)v73;
                                    do {
                                        v75 = ctz32(v74);
                                        if (*(uint32_u *)(v71 + 16 + (v75 << 5)) != v26) goto continue_142b1c2d6;
                                        v76 = (v70 << 4) | v75;
                                        if (v76 == -1) goto break_142b1c2fd;
                                        v58 = ((v75 & 0xf) << 5) + ((uint64_t)v68 + (uint64_t)(v76 >> 4) * 528) + 24;
                                        goto L_b89;
                                    continue_142b1c2d6:
                                        v77 = (v74 - 1) & v74;
                                        v74 = v77;
                                    } while (v74 != 0);
                                }
                                if (movemask8x16(v_select8x16(v72, v_neg8x16(v72), v72) & v_ne8x16(v72, 0)) != 0) break;
                                v69 = v70 + 1;
                            }
                        }
                    break_142b1c2fd:
                        v78 = *(uint32_u *)(v66 + 56);
                        if (v78 != 0) {
                            v79 = *(ptr_u *)(v66 + 64);
                            v80 = v63;
                            for (;;) {
                                v81 = v80 & (v78 - 1);
                                v82 = v79 + (uint64_t)v81 * 528;
                                v83 = *(uint128_t *)v82;
                                v84 = movemask8x16(v_eq8x16(v83, v65));
                                if (v84 != 0) {
                                    v85 = (uint16_t)v84;
                                    do {
                                        v86 = ctz32(v85);
                                        if (*(uint32_u *)(v82 + 16 + (v86 << 5)) != v26) goto continue_142b1c348;
                                        v87 = (v81 << 4) | v86;
                                        if (v87 == -1) goto break_142b1c36e;
                                        v58 = ((v86 & 0xf) << 5) + ((uint64_t)v79 + (uint64_t)(v87 >> 4) * 528) + 24;
                                        goto L_b89;
                                    continue_142b1c348:
                                        v88 = (v85 - 1) & v85;
                                        v85 = v88;
                                    } while (v85 != 0);
                                }
                                if (movemask8x16(v_select8x16(v83, v_neg8x16(v83), v83) & v_ne8x16(v83, 0)) != 0) break;
                                v80 = v81 + 1;
                            }
                        }
                    break_142b1c36e:
                        v89 = *(uint32_u *)(v66 + 72);
                        if (v89 != 0) {
                            v90 = *(ptr_u *)(v66 + 80);
                            v91 = v63;
                            for (;;) {
                                v92 = v91 & (v89 - 1);
                                v93 = v90 + (uint64_t)v92 * 784;
                                v94 = *(uint128_t *)v93;
                                v95 = movemask8x16(v_eq8x16(v94, v65));
                                if (v95 != 0) {
                                    v96 = (uint16_t)v95;
                                    do {
                                        v97 = ctz32(v96);
                                        if (*(uint32_u *)(v93 + 16 + v97 * 48) != v26) goto continue_142b1c3ba;
                                        v98 = (v92 << 4) | v97;
                                        if (v98 == -1) goto break_142b1c3e4;
                                        v58 = (v97 & 0xf) * 48 + ((uint64_t)v90 + (uint64_t)(v98 >> 4) * 784) + 24;
                                        goto L_b89;
                                    continue_142b1c3ba:
                                        v99 = (v96 - 1) & v96;
                                        v96 = v99;
                                    } while (v96 != 0);
                                }
                                if (movemask8x16(v_select8x16(v94, v_neg8x16(v94), v94) & v_ne8x16(v94, 0)) != 0) break;
                                v91 = v92 + 1;
                            }
                        }
                    break_142b1c3e4:
                        if (v60 == v23) {
                            v100 = v23;
                            goto continue_b84;
                        }
                        v100 = v60 + 1;
                        for (;;) {
                            if (v100 >= v23) {
                                if (v100 == v23) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)(v100 >> 4) * 1424 + (v100 & 0xf)))) goto continue_b84;
                            v100 = v100 + 1;
                        }
                        v100 = v23;
                    continue_b84:
                        v62 = (uint64_t)(v100 >> 4) * 1424 + (v100 & 0xf) * 88 + 16;
                        v60 = v100;
                    } while (v62 != v24);
                    goto continue_b90;
                L_b32:
                    v58 = (v36 << 5) + v37 + 24;
                L_b89:
                    *(uint8_t *)v58 = *(uint8_t *)v58 + ((a2 - 1) | 1);
                continue_b90:
                    v25 = v25 + 1;
                    if (v25 == v13) {
                        return;
                    }
                }
            continue_142b1bf3e:
                v101 = (v9 - 1) & v9;
                v9 = v101;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}
