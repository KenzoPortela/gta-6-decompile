#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141db7500.h"
#include "unsorted/144d9a260.h"

uint64_t class_1462e7bd0::sub_141db7500(uint32_t a2)
{
    uint64_t v1, v9, v18, v19, v20, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v46, v49, v52, v56,
        v64, v66, v68;
    uint8_t v2;
    uint32_t v3, v5, v6, v7, v8, v11, v12, v13, v14, v15, v16, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v34, v50, v51, v55;
    void *v4, *v44, *v45, *v47, *v48, *v53, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v65, *v67, *v69,
        *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77;
    uint128_t v10, v54;
    struct class_1462e7bd0 *v17;
    uint64_t local_108;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint64_t local_f0;
    uint8_t local_e8[64];
    uint8_t local_a8[64];

    v1 = a2;
    local_108 = (uint64_t)this;
    local_f4 = a2;
    v2 = (uint8_t)a2 & 0x7f;
    local_f8 = a2 >> 7;
    local_fc = (v1 & 0xffffffffffffff00) | v2;
    for (;;) {
        v3 = *(uint32_u *)&g_1477e6f20;
        v4 = *(ptr_u *)&g_1477e6f28;
        if (v3 == 0) {
            v5 = 0;
            v6 = 0;
        } else {
            v7 = local_f8;
            for (;;) {
                v8 = v7 & (v3 - 1);
                v9 = (uint64_t)v4 + (uint64_t)v8 * 1168;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 72) != (uint32_t)v1) goto continue_141db75b9;
                        v14 = v3 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                            v17 = (struct class_1462e7bd0 *)local_108;
                            v18 = v15;
                            v19 = v16 >> 4;
                            v20 = v16 & 0xf;
                            goto break_b40;
                        }
                        v17 = (struct class_1462e7bd0 *)local_108;
                        v18 = v15;
                        do {
                            v9 = (uint64_t)((uint32_t)v18 >> 4) * 1168 + (uint64_t)v4;
                            if (sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v18 & 0xf) + v9))) goto continue_141db7802;
                            v21 = v18;
                            v19 = v21 >> 4;
                            v20 = v21 & 0xf;
                            goto break_b40;
                        continue_141db7802:
                            v22 = (uint32_t)v18 + 1;
                            v18 = v22;
                        } while (v14 != v22);
                        v23 = v14;
                        v18 = v22;
                        v19 = v23 >> 4;
                        v20 = v23 & 0xf;
                        goto break_b40;
                    continue_141db75b9:
                        v24 = (v12 - 1) & v12;
                        v12 = v24;
                    } while (v12 != 0);
                }
                v25 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v25 != 0) break;
                v7 = v8 + 1;
            }
            v26 = *(uint32_u *)&g_1477e6f24;
            if (v26 != v3 * 1392 / 100) {
                v27 = ctz32(v25);
                v28 = v3 << 4;
                v29 = (v8 << 4) | v27;
                *(uint8_t *)(v9 + v27) = local_fc;
                *(uint32_u *)&g_1477e6f24 = v26 + 1;
                if (v29 != v28) {
                    v17 = (struct class_1462e7bd0 *)local_108;
                    v30 = v29;
                    do {
                        v18 = (uint64_t)(v30 >> 4) * 1168 + (uint64_t)v4;
                        if (!sub_overflow_s8(0, *(uint8_t *)((v30 & 0xf) + v18))) {
                            v31 = v30;
                            goto L_b78;
                        }
                        v32 = v30 + 1;
                        v30 = v32;
                    } while (v28 != v30);
                    v31 = v28;
                } else {
                    v31 = v28;
                    v17 = (struct class_1462e7bd0 *)local_108;
                    v18 = v27;
                }
            L_b78:
                v20 = v31 & 0xf;
                v19 = v31 >> 4;
                v33 = v19 * 1168 + (uint64_t)v4 + v20 * 72;
                *(uint32_u *)(v33 + 16) = v1;
                *(uint64_u *)(v33 + 80) = 0;
                v9 = v20 * 9;
                break;
            }
            v5 = v26;
            v6 = v3;
        }
        v34 = v5 << 1;
        local_f0 = (uint64_t)v4;
        v35 = mulhi_u64((uint64_t)(v34 < 17 ? 16 : v34) * 100 + 86, 0x2f149902f149903) - 1;
        v36 = (v35 >> 1) | v35;
        v37 = (v36 >> 2) | v36;
        v38 = (v37 >> 4) | v37;
        v39 = (v38 >> 8) | v38;
        v40 = ((v39 >> 16) | v39) + 1;
        v41 = (v40 >> 4) * 1168;
        v42 = sub_144d9c140(16, v41);
        *(uint64_u *)&g_1477e6f28 = v42;
        *(uint32_u *)&g_1477e6f20 = (uint32_t)(v40 >> 4);
        v43 = 0;
        do {
            *(uint64_u *)(v42 + v43) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v42 + v43))) + 8) = 0x8080808080808080;
            v43 = v43 + 1168;
        } while (v41 != v43);
        if (v6 != 0) {
            v44 = (void *)local_f0;
            v45 = v44;
            do {
                v46 = 0;
                do {
                    v47 = ((char *)(v45)) + v46;
                    if (sub_overflow_s8(0, *(uint8_t *)v47)) goto continue_b28;
                    v48 = *(ptr_u *)&g_1477e6f28;
                    v49 = (uint64_t)v45 + 16 + v46 * 72;
                    v50 = *(uint32_u *)v49;
                    v51 = *(uint32_u *)&g_1477e6f20 - 1;
                    v52 = (v50 >> 7) & v51;
                    for (;;) {
                        v53 = ((char *)(v48)) + v52 * 1168;
                        v54 = *(uint128_t *)v53;
                        v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                        if (v55 != 0) break;
                        v52 = ((uint32_t)v52 + 1) & v51;
                    }
                    v56 = ctz32(v55);
                    v57 = (void *)(v49 + 8);
                    *(uint8_t *)(((char *)(v53)) + v56) = (uint8_t)v50 & 0x7f;
                    v58 = ((char *)(v53)) + v56 * 72;
                    *(uint32_u *)(((char *)(v58)) + 16) = *(uint32_u *)v49;
                    v59 = ((char *)(v58)) + 80;
                    *(uint64_u *)v59 = 0;
                    v60 = (void *)(v49 + 64);
                    v61 = *(ptr_u *)v60;
                    if (v61 != NULL) {
                        if (v61 == v57) {
                            *(uint64_u *)v59 = VCALL(v61, 1)(v61, ((char *)(v58)) + 24, v52, v51);
                            v62 = *(ptr_u *)v60;
                            if (v62 != NULL) {
                                VCALL(v62, 4)(v62, v62 != v57);
                                *(uint64_u *)v60 = 0;
                            }
                        } else {
                            *(ptr_u *)v59 = v61;
                            *(uint64_u *)v60 = 0;
                        }
                    }
                    *(uint8_t *)v47 = 128;
                    v63 = *(ptr_u *)v60;
                    if (v63 != NULL) {
                        VCALL(v63, 4)(v63, v63 != v57);
                        *(uint64_u *)v60 = 0;
                    }
                continue_b28:
                    v46 = v46 + 1;
                } while (v46 != 16);
                v45 = ((char *)(v45)) + 1168;
            } while ((uint64_t)v45 != (uint64_t)v6 * 1168 + (uint64_t)v44);
        }
        v64 = local_f0;
        v1 = local_f4;
        if (v64 != 0) {
            sub_144d9c130(v64);
        }
    }
break_b40:
    *(uint64_u *)&local_e8[56] = 0;
    v65 = (void *)v17->f0x38_64;
    v66 = (uint64_t)v4 + v19 * 1168 + v20 * 72;
    v67 = (void *)(v66 + 24);
    if (v65 != NULL) {
        v68 = VCALL(v65, 0)(v65, local_e8, v9, v18);
        *(uint64_u *)&local_e8[56] = v68;
        if (v68 == (uint64_t)local_e8) {
            *(uint64_u *)&local_a8[56] = 0;
            v68 = VCALL(v68, 1)(v68, local_a8);
            v69 = *(ptr_u *)&local_e8[56];
            *(uint64_u *)&local_a8[56] = v68;
            if (v69 == NULL) goto L_b53;
            v68 = VCALL(v69, 4)(v69, (void *)v69 != local_e8);
        } else {
            v70 = (void *)(v66 + 80);
            v71 = *(ptr_u *)v70;
            if (v71 != v67) goto L_b46;
            *(uint64_u *)&local_a8[56] = 0;
            if (v68 == 0) goto L_b53;
            *(uint64_u *)&local_a8[56] = v68;
        }
        *(uint64_u *)&local_e8[56] = 0;
        goto L_b53;
    }
    v70 = (void *)(v66 + 80);
    v71 = *(ptr_u *)v70;
    if (v71 == v67) {
        *(uint64_u *)&local_a8[56] = 0;
        v68 = v20 * 9;
        goto L_b53;
    }
    v68 = 0;
L_b46:
    *(ptr_u *)&local_e8[56] = v71;
    *(uint64_u *)v70 = v68;
    goto L_b66;
L_b53:
    v72 = (void *)(v66 + 80);
    v73 = *(ptr_u *)v72;
    if (v73 != NULL) {
        if (v73 == v67) {
            v68 = VCALL(v73, 1)(v73, local_e8);
            *(uint64_u *)&local_e8[56] = v68;
            v74 = *(ptr_u *)v72;
            if (v74 != NULL) {
                v68 = VCALL(v74, 4)(v74, v74 != v67);
                *(uint64_u *)v72 = 0;
            }
        } else {
            *(ptr_u *)&local_e8[56] = v73;
            *(uint64_u *)v72 = 0;
        }
    }
    v75 = *(ptr_u *)&local_a8[56];
    if (v75 == NULL) {
        v71 = *(ptr_u *)&local_e8[56];
        v17 = (struct class_1462e7bd0 *)local_108;
    } else if ((void *)v75 == local_a8) {
        v68 = VCALL(v75, 1)(v75, v67);
        *(uint64_u *)v72 = v68;
        v76 = *(ptr_u *)&local_a8[56];
        if (v76 == NULL) {
            v71 = *(ptr_u *)&local_e8[56];
            v17 = (struct class_1462e7bd0 *)local_108;
        } else {
            v68 = VCALL(v76, 4)(v76, (void *)v76 != local_a8);
            *(uint64_u *)&local_a8[56] = 0;
            v71 = *(ptr_u *)&local_e8[56];
            v17 = (struct class_1462e7bd0 *)local_108;
        }
    } else {
        *(ptr_u *)v72 = v75;
        *(uint64_u *)&local_a8[56] = 0;
        v71 = *(ptr_u *)&local_e8[56];
        v17 = (struct class_1462e7bd0 *)local_108;
    }
L_b66:
    if (v71 != NULL) {
        v68 = VCALL(v71, 4)(v71, (void *)v71 != local_e8);
    }
    v77 = (void *)v17->f0x38_64;
    if (v77 != NULL) {
        v68 = VCALL(v77, 4)(v77, v77 != v17);
        v17->f0x38_64 = 0;
    }
    return v68;
}
