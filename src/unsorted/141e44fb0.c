#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e44fb0.h"
#include "unsorted/140005030.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000d780.h"
#include "unsorted/1404da710.h"
#include "unsorted/1404dacd0.h"
#include "unsorted/140a7a9a0.h"
#include "unsorted/140ea5ec0.h"
#include "unsorted/1413a4c00.h"
#include "unsorted/1416f4860.h"
#include "unsorted/142b26690.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145258940.h"
#include "unsorted/145791040.h"
#include "unsorted/145bddd90.h"

void sub_141e44fb0(uint64_t a1, uint8_t a2)
{
    uint64_t v1, v4, v22, v23, v24, v25, v31, v35, v36, v42, v47, v51, v55, v58, v59, v62, v69, v70, v71,
        v80, v96;
    uint32_t v2, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v20, v21, v28, v29, v32, v33, v34,
        v44, v45, v49, v50, v57, v63, v64, v66, v67, v68, v73, v78, v83, v84, v87, v88, v89, v90, v91,
        v94, v99;
    uint8_t v3, v92;
    void *v10, *v14, *v26, *v37, *v38, *v39, *v40, *v41, *v43, *v46, *v52, *v53, *v54, *v56, *v60, *v61,
        *v65, *v74, *v75, *v76, *v81, *v85, *v98;
    uint128_t v11, v15, v27, v48, v77, v82, v86;
    struct s_141e44fb0_32 *v30;
    struct s_141e44fb0_33 *v72;
    struct s_141e44fb0_34 *v79;
    struct s_141e44fb0_35 *v93;
    struct s_145791040_0 *v95;
    struct s_141e44fb0_36 *v97;
    uint8_t local_c2;
    uint8_t local_c1[17];
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_70[16];

    local_c2 = a2;
    *(uint8_t *)local_c1 = a1;
    if ((uint8_t)a1 < 2) {
        return;
    }
    v1 = sub_1404da930(a1);
    if ((uint8_t)v1 == local_c2) {
        return;
    }
    v2 = (uint8_t)a1;
    v3 = local_c2;
    v4 = ((uint64_t)(v2 >> 5) << 2) + (uint64_t)g_147bd6178;
    *(uint32_u *)v4 = (*(uint32_u *)v4 & ~((uint32_t)1 << ((uint32_t)a1 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a1 & 0x1f)) & -(uint32_t)v3);
    if (v3 != 0) {
        sub_145bddd90(local_70, local_c1);
        v5 = *(uint32_u *)&local_70[12];
        *(uint64_u *)&local_c1[1] = (uint64_t)(v5 >> 4) * 400 + *(uint64_u *)local_70 + (uint64_t)(v5 & 0xf) * 24 + 24;
    } else {
        v6 = *(uint32_u *)&g_14a922da8;
        if (v6 == 0) {
            *(uint64_u *)&local_c1[1] = 0;
        } else {
            v7 = v2 * 0x85ebca6b;
            *(uint64_u *)&local_c1[1] = 0;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = *(ptr_u *)&g_14a922db0;
            v11 = (uint8_t)v9 & 0x7f;
            v12 = v9 >> 7;
            for (;;) {
                v13 = v12 & (v6 - 1);
                v14 = v10 + (uint64_t)v13 * 400;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint8_t *)(v14 + 16 + (uint64_t)v18 * 24) != (uint8_t)a1) goto continue_141e450b9;
                        *(uint64_u *)&local_c1[1] = 0;
                        v19 = (v13 << 4) | v18;
                        if (v19 == -1) goto break_b42;
                        v20 = v19 >> 4;
                        v21 = v20;
                        v22 = v18 & 0xf;
                        v23 = v6;
                        for (;;) {
                            v24 = v20;
                            v25 = v24 * 400;
                            v26 = v10 + v25;
                            v27 = *(uint128_t *)v26;
                            v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                            v29 = v28 == 0 ? 16 : ctz32(v28);
                            if (v20 != v21) {
                                if (v29 == 0) break;
                                *(uint64_u *)&local_c1[1] = v22;
                                v30 = v26 + 16;
                                v31 = 0;
                                while ((v32 = (uint32_t)v30->f0x0_8 * 0x85ebca6b, v33 = ((v32 >> 13) ^ v32) * 0xc2b2ae35, v34 = ((v33 >> 7) ^ (v33 >> 23)) & (uint32_t)(v23 - 1), v21 - v34 + (v21 < v34 ? (uint32_t)v23 : 0) > (v20 < v34 ? (uint32_t)v23 : 0) + (v20 - v34))) {
                                    v31 = v31 + 1;
                                    if (v29 == v31) {
                                        v35 = v29;
                                        v22 = *(uint64_u *)&local_c1[1];
                                        goto L_b35;
                                    }
                                    v30 = (void *)v30 + 24;
                                }
                                v36 = *(uint32_u *)&local_c1[1];
                                v37 = v10 + (uint64_t)v21 * 400;
                                *(uint8_t *)(v37 + v36) = *(uint8_t *)(v26 + v31);
                                v38 = v37 + v36 * 24;
                                v39 = v38 + 16;
                                *(uint8_t *)v39 = v30->f0x0_8;
                                if (v30 != v39) {
                                    v40 = v38 + 28;
                                    *(uint32_u *)v40 = 0;
                                    v41 = v38 + 32;
                                    v42 = *(uint64_u *)v41;
                                    if (v42 != 0) {
                                        sub_144d9c130(v42);
                                    }
                                    *(uint64_u *)v41 = 0;
                                    v43 = v38 + 24;
                                    *(uint32_u *)v43 = 0;
                                    v44 = v30->f0xc_32;
                                    v45 = v30->f0x8_32;
                                    if (((v45 != 0) | (v44 == 0)) != 1) {
                                        v46 = (void *)sub_144d9c140(8, (uint64_t)v44 << 3);
                                        *(ptr_u *)v41 = v46;
                                        if (v46 == NULL) {
                                            __trap("bp");
                                        }
                                        *(uint32_u *)v43 = v44;
                                        memcpy(v46, v30->f0x10_64, (uint64_t)v30->f0xc_32 << 3);
                                        v47 = *(uint64_u *)v41;
                                        *(uint64_u *)v43 = v30->f0x8_64;
                                        v30->f0x8_64 = 0;
                                        if (v47 != 0) {
                                            sub_144d9c130(v47);
                                        }
                                    } else {
                                        *(uint32_u *)v43 = v45;
                                        *(uint32_u *)v40 = v44;
                                        v30->f0xc_32 = 0;
                                    }
                                    *(uint64_u *)v41 = 0;
                                    *(uint64_u *)v41 = v30->f0x10_64;
                                    v30->f0x10_64 = 0;
                                    v30->f0x8_32 = 0;
                                }
                                v10 = *(ptr_u *)&g_14a922db0;
                                v26 = v10 + v25;
                                v48 = *(uint128_t *)v26;
                                v49 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                                v35 = v49 == 0 ? 16 : ctz32(v49);
                            } else {
                                v35 = v29;
                                v31 = (uint32_t)v22;
                            }
                            v50 = v35 - 1;
                            if (v50 != (uint32_t)v31) {
                                v51 = (uint32_t)v31;
                                *(uint8_t *)(v26 + v51) = *(uint8_t *)(v26 + v50);
                                v52 = v26 + (uint64_t)v50 * 24;
                                v53 = v26 + v51 * 24;
                                *(uint8_t *)(v53 + 16) = *(uint8_t *)(v52 + 16);
                                *(uint32_u *)(v53 + 28) = 0;
                                v54 = v53 + 32;
                                v55 = *(uint64_u *)v54;
                                if (v55 != 0) {
                                    sub_144d9c130(v55);
                                }
                                v56 = v53 + 24;
                                *(uint64_u *)v54 = 0;
                                *(uint32_u *)v56 = 0;
                                sub_140ea5ec0(v56, v52 + 24);
                                v10 = *(ptr_u *)&g_14a922db0;
                                v21 = v24;
                                v22 = v50;
                            } else {
                                v21 = v24;
                                v22 = (uint32_t)v31;
                            }
                        L_b35:
                            if ((uint32_t)v35 != 16) break;
                            v57 = *(uint32_u *)&g_14a922da8;
                            v20 = (v20 + 1) & (v57 - 1);
                            v23 = v57;
                        }
                        v58 = (uint64_t)v21 * 400 + (uint64_t)v10;
                        v59 = (uint32_t)v22;
                        *(uint8_t *)(v59 + v58) = 128;
                        v60 = (void *)(v58 + v59 * 24);
                        *(uint32_u *)(v60 + 28) = 0;
                        v61 = v60 + 32;
                        v62 = *(uint64_u *)v61;
                        if (v62 != 0) {
                            sub_144d9c130(v62);
                        }
                        *(uint32_u *)(v60 + 24) = 0;
                        *(uint64_u *)v61 = 0;
                        *(uint32_u *)&g_14a922dac = *(uint32_u *)&g_14a922dac - 1;
                        *(uint64_u *)&local_c1[1] = 0;
                        goto break_b42;
                    continue_141e450b9:
                        v63 = (v17 - 1) & v17;
                        v17 = v63;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
        }
    }
break_b42:
    v64 = *(uint32_u *)&g_14a922bf8;
    v65 = *(ptr_u *)&g_14a922c00;
    v66 = v64 << 4;
    if (v66 == 0) {
        v67 = 0;
    } else {
        v67 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v65 + (uint64_t)(v67 >> 4) * 272 + (v67 & 0xf)))) break;
            v68 = v67 + 1;
            if (v66 == v68) {
                v67 = v66;
                break;
            }
            v67 = v68;
        }
    }
    v69 = (uint64_t)(v64 & 0xfffffff) * 272;
    *(uint64_u *)&local_c1[9] = v69;
    v70 = (uint64_t)(v67 >> 4) * 272 + (uint8_t)(v67 << 4);
    if (v70 == v69) {
        return;
    }
    *(uint64_u *)&local_c1[9] = *(uint64_u *)&local_c1[9] + 16;
    v71 = v70 + 16;
    do {
        v72 = *(ptr_u *)(v65 + v71 + 8);
        v73 = v72->f0x4_32;
        if (v73 != 0) {
            v74 = (void *)v72->f0x8_64;
            v75 = v74;
            do {
                v76 = v75 + 32;
                if (*(uint8_t *)v76 != (uint8_t)a1) goto continue_b73;
                v77 = *(uint128_u *)v75;
                local_88 = v77;
                sub_145258940(&local_88, &local_b0);
                v78 = *(uint32_u *)&g_14a922d90;
                if (v78 == 0) {
                    v79 = NULL;
                } else {
                    v80 = local_b0;
                    v81 = *(ptr_u *)&g_14a922d98;
                    v82 = (uint8_t)v80 & 0x7f;
                    v83 = (uint32_t)v80 >> 7;
                    for (;;) {
                        v84 = v83 & (v78 - 1);
                        v85 = v81 + (uint64_t)v84 * 272;
                        v86 = *(uint128_t *)v85;
                        v87 = movemask8x16(v_eq8x16(v86, v_shuffle8x16(v82, v82, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v87 != 0) {
                            v88 = (uint16_t)v87;
                            do {
                                v89 = ctz32(v88);
                                if (*(uint64_u *)(v85 + 16 + (v89 << 4)) != v80) goto continue_141e454ff;
                                v90 = (v84 << 4) | v89;
                                if (v90 == -1) {
                                    v79 = NULL;
                                    goto L_b64;
                                }
                                v79 = *(ptr_u *)(v81 + (uint64_t)(v90 >> 4) * 272 + ((v89 & 0xf) << 4) + 24);
                                goto L_b64;
                            continue_141e454ff:
                                v91 = (v88 - 1) & v88;
                                v88 = v91;
                            } while (v88 != 0);
                        }
                        if (movemask8x16(v_select8x16(v86, v_neg8x16(v86), v86) & v_ne8x16(v86, 0)) != 0) break;
                        v83 = v84 + 1;
                    }
                    v79 = NULL;
                }
            L_b64:
                if (local_c2 == 0) {
                    if (v79 == NULL) goto continue_b73;
                    if ((uint8_t)sub_142b2ad60(v79->f0x0_64) == 0) {
                        v92 = *(uint8_t *)v76;
                        local_98 = *(uint128_u *)v75;
                        sub_142b29480(&local_98, v92);
                    }
                } else if (v79 == NULL) {
                    local_a8 = v77;
                    sub_1404dacd0(local_70, &local_a8);
                } else {
                    if ((v79->f0x10_8 & 1) == 0) goto continue_b73;
                    v93 = *(ptr_u *)&local_c1[1];
                    v94 = v93->f0x4_32;
                    if (v94 == v93->f0x0_32) {
                        v95 = *(ptr_u *)&local_c1[1];
                        *(ptr_u *)&local_c1[1] = v95;
                        sub_145791040(v95, (v94 < 2 ? 1 : v94 >> 1) + v94);
                        v96 = *(uint32_u *)(*(uint64_u *)&local_c1[1] + 4);
                    } else {
                        v96 = v94;
                    }
                    v97 = *(ptr_u *)&local_c1[1];
                    v98 = (void *)v97->f0x8_64;
                    v97->f0x4_32 = v96 + 1;
                    *(ptr_u *)(v98 + ((uint64_t)(uint32_t)v96 << 3)) = v79;
                }
            continue_b73:
                v75 = v75 + 224;
            } while ((uint64_t)v75 != (uint64_t)v73 * 224 + (uint64_t)v74);
        }
        if (v67 == v66) {
            v99 = v66;
            goto continue_b84;
        }
        v99 = v67 + 1;
        for (;;) {
            if (v99 >= v66) {
                if (v99 == v66) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v65 + (uint64_t)(v99 >> 4) * 272 + (v99 & 0xf)))) goto continue_b84;
            v99 = v99 + 1;
        }
        v99 = v66;
    continue_b84:
        v71 = (uint64_t)(v99 >> 4) * 272 + (uint8_t)(v99 << 4) + 16;
        v67 = v99;
    } while (v71 != *(uint64_u *)&local_c1[9]);
    return;
}
