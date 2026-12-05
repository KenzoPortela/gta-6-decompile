#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142359a80.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400fb700.h"
#include "unsorted/1407cc710.h"
#include "unsorted/144034c40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f61f30.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/1454bfed0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457510e0.h"

void sub_142359a80(struct s_142359a80_0 *a1, uint64_t a2)
{
    uint64_t v1, v20, v44, v45, v54, v56, v57, v58, v59, v60, v61, v62, v63, v64, v67, v69, v76, v81,
        v83, v84, v88, v90;
    struct s_142359a80_35 *v2, *v22;
    uint32_t v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v18, v21, v23, v24, v25, v26, v28, v30,
        v31, v32, v33, v36, v37, v38, v39, v40, v41, v42, v43, v46, v47, v48, v49, v50, v51, v52, v53,
        v55, v70, v71, v72, v73, v74, v79, v87, v91;
    void *v8, *v12, *v29, *v34, *v65, *v66, *v68, *v75, *v77, *v80, *v82, *v85, *v86;
    uint128_t v9, v13, v35, v78;
    struct s_142359a80_40 *v19;
    uint8_t v27;
    struct s_142359a80_38 *v89;
    uint8_t local_88[32];

    if (a2 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)(v2->f0x8_64 + 840);
    }
    v4 = a1->f0x0_32;
    *(uint64_u *)&local_88[16] = a2;
    if (v4 != 0) {
        v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (void *)a1->f0x8_64;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = v7 >> 7;
        for (;;) {
            v11 = v10 & (v4 - 1);
            v12 = v8 + (uint64_t)v11 * 208;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v12 + 16 + (uint64_t)v16 * 12) != v3) goto continue_142359ff2;
                    v17 = (v11 << 4) | v16;
                    if (v17 == -1) goto break_b7;
                    sub_1454bfed0(local_88, *(uint32_u *)(v8 + (uint64_t)(v17 >> 4) * 208 + (uint64_t)(v16 & 0xf) * 12 + 24));
                    v18 = *(uint32_u *)local_88;
                    if (v18 == 0) goto break_b7;
                    v19 = (struct s_142359a80_40 *)sub_144f61f30(v18);
                    if (v19 == NULL) goto break_b7;
                    if (v19->f0x344_8 == 7) goto break_b7;
                    v20 = sub_144f61f30(*(uint32_u *)local_88) + 836;
                    if (*(uint8_t *)v20 == 4 || *(uint8_t *)v20 == 5) goto break_b7;
                    if (*(uint8_t *)v20 == 6) goto break_b7;
                    return;
                continue_142359ff2:
                    v21 = (v15 - 1) & v15;
                    v15 = v21;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    }
break_b7:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v22 = *(ptr_u *)v1;
    if (v22 == NULL) {
        v23 = 0;
    } else {
        v23 = *(uint32_u *)(v22->f0x8_64 + 840);
    }
    v24 = ((v23 >> 16) ^ v23) * 0x85ebca6b;
    v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
    v26 = (v25 >> 16) ^ v25;
    v27 = (uint8_t)v26 & 0x7f;
    *(uint32_u *)&local_88[12] = v26 >> 7;
    *(uint32_u *)&local_88[8] = ((uint64_t)v26 & 0xffffffffffffff00) | v27;
    for (;;) {
        v28 = a1->f0x0_32;
        v29 = (void *)a1->f0x8_64;
        if (v28 == 0) {
            v30 = 0;
            v31 = 0;
        } else {
            v32 = *(uint32_u *)&local_88[12];
            for (;;) {
                v33 = v32 & (v28 - 1);
                v34 = v29 + (uint64_t)v33 * 208;
                v35 = *(uint128_t *)v34;
                v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16((uint128_t)v27, (uint128_t)v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v36 != 0) {
                    v37 = (uint16_t)v36;
                    do {
                        v38 = ctz32(v37);
                        if (*(uint32_u *)(v34 + 16 + (uint64_t)v38 * 12) != v23) goto continue_142359be4;
                        v39 = v28 << 4;
                        v40 = v38 | (v33 << 4);
                        if (v40 == v39) {
                            v41 = v39;
                        } else {
                            v42 = v40;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v29 + (uint64_t)(v42 >> 4) * 208 + (v42 & 0xf)))) {
                                    v41 = v42;
                                    goto L_b43;
                                }
                                v43 = v42 + 1;
                                v42 = v43;
                            } while (v39 != v42);
                            v41 = v39;
                        }
                    L_b43:
                        v44 = v41 >> 4;
                        v45 = v41 & 0xf;
                        goto break_b44;
                    continue_142359be4:
                        v46 = (v37 - 1) & v37;
                        v37 = v46;
                    } while (v37 != 0);
                }
                v47 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                if (v47 != 0) break;
                v32 = v33 + 1;
            }
            v48 = a1->f0x4_32;
            if (v48 != v28 * 1392 / 100) {
                v49 = ctz32(v47);
                v50 = (v33 << 4) | v49;
                *(uint8_t *)(v34 + v49) = *(uint32_u *)&local_88[8];
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v29 = (void *)a1->f0x8_64;
                v51 = a1->f0x0_32 << 4;
                if (v50 == v51) {
                    v52 = v50;
                } else {
                    v52 = v50;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v29 + (uint64_t)(v52 >> 4) * 208 + (v52 & 0xf)))) break;
                        v53 = v52 + 1;
                        if (v51 == v53) {
                            v52 = v51;
                            break;
                        }
                        v52 = v53;
                    }
                }
                v45 = v52 & 0xf;
                v44 = v52 >> 4;
                v54 = v44 * 208 + (uint64_t)v29 + v45 * 12;
                *(uint32_u *)(v54 + 16) = v23;
                sub_1407cc710(v54 + 20);
                break;
            }
            v30 = v48;
            v31 = v28;
        }
        v55 = v30 << 1;
        *(ptr_u *)&local_88[24] = v29;
        v56 = mulhi_u64((uint64_t)(v55 < 17 ? 16 : v55) * 100 + 86, 0x2f149902f149903) - 1;
        v57 = (v56 >> 1) | v56;
        v58 = (v57 >> 2) | v57;
        v59 = (v58 >> 4) | v58;
        v60 = (v59 >> 8) | v59;
        v61 = ((v60 >> 16) | v60) + 1;
        v62 = (v61 >> 4) * 208;
        sub_144fc9930(local_88, 0);
        v63 = sub_144d9c140(16, v62);
        sub_144fd9d80(*(uint64_u *)local_88);
        a1->f0x8_64 = v63;
        a1->f0x0_32 = (uint32_t)(v61 >> 4);
        v64 = 0;
        do {
            *(uint64_u *)(v63 + v64) = 0x8080808080808080;
            *(uint64_u *)((void *)(v63 + v64) + 8) = 0x8080808080808080;
            v64 = v64 + 208;
        } while (v62 != v64);
        if (v31 != 0) {
            v65 = *(ptr_u *)&local_88[24];
            v66 = v65;
            do {
                v67 = 0;
                do {
                    v68 = v66 + v67;
                    if (sub_overflow_s8(0, *(uint8_t *)v68)) goto continue_b32;
                    v69 = (uint64_t)v66 + 16 + v67 * 12;
                    v70 = *(uint32_u *)v69;
                    v71 = a1->f0x0_32 - 1;
                    v72 = ((v70 >> 16) ^ v70) * 0x85ebca6b;
                    v73 = ((v72 >> 13) ^ v72) * 0xc2b2ae35;
                    v74 = (v73 >> 16) ^ v73;
                    v75 = (void *)a1->f0x8_64;
                    v76 = (v74 >> 7) & v71;
                    for (;;) {
                        v77 = v75 + v76 * 208;
                        v78 = *(uint128_t *)v77;
                        v79 = movemask8x16(v_select8x16(v78, v_neg8x16(v78), v78) & v_ne8x16(v78, 0));
                        if (v79 != 0) break;
                        v76 = ((uint32_t)v76 + 1) & v71;
                    }
                    v80 = (void *)(v69 + 4);
                    v81 = ctz32(v79);
                    *(uint8_t *)(v77 + v81) = (uint8_t)v74 & 0x7f;
                    v82 = v77 + v81 * 12;
                    *(uint32_u *)(v82 + 16) = *(uint32_u *)v69;
                    sub_144036090(v82 + 20, v80);
                    *(uint8_t *)v68 = 128;
                    sub_144036260(v80);
                    sub_144036260(v80);
                continue_b32:
                    v67 = v67 + 1;
                } while (v67 != 16);
                v66 = v66 + 208;
            } while ((uint64_t)v66 != (uint64_t)v31 * 208 + (uint64_t)v65);
        }
        sub_144fc9930(local_88, 0);
        v83 = *(uint64_u *)&local_88[24];
        if (v83 != 0) {
            sub_144d9c130(v83);
        }
        sub_144fd9d80(*(uint64_u *)local_88);
    }
break_b44:
    v84 = v44 * 208 + (uint64_t)v29 + v45 * 12;
    v85 = (void *)(v84 + 20);
    v86 = (void *)(v84 + 24);
    sub_1454bfed0(local_88, *(uint32_u *)v86);
    v87 = *(uint32_u *)local_88;
    if (v87 == 0) {
        v88 = *(uint64_u *)&local_88[16];
        sub_1457510e0(v85, v88);
        return;
    }
    v89 = (struct s_142359a80_38 *)sub_144f61f30(v87);
    if (v89 == NULL) {
        v88 = *(uint64_u *)&local_88[16];
        sub_1457510e0(v85, v88);
        return;
    }
    if (v89->f0x344_8 == 7) {
        v88 = *(uint64_u *)&local_88[16];
        sub_1457510e0(v85, v88);
        return;
    }
    v90 = sub_144f61f30(*(uint32_u *)local_88) + 836;
    if (*(uint8_t *)v90 == 4 || *(uint8_t *)v90 == 5) {
        v88 = *(uint64_u *)&local_88[16];
        sub_1457510e0(v85, v88);
        return;
    }
    v88 = *(uint64_u *)&local_88[16];
    if (*(uint8_t *)v90 == 6) {
        sub_1457510e0(v85, v88);
        return;
    }
    v91 = *(uint32_u *)v85;
    if (v91 == 0 || *(uint32_u *)v86 == 0) {
        sub_1457510e0(v85, v88);
        return;
    }
    if ((uint8_t)sub_1440362b0(v91, v88) != 0) {
        sub_1457510e0(v85, v88);
        return;
    }
    return;
}
