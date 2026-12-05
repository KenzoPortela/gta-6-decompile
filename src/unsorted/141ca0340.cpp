#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ca0340.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005570.h"
#include "unsorted/140014c60.h"
#include "unsorted/14003ba20.h"
#include "unsorted/1400c2400.h"
#include "unsorted/14017df60.h"
#include "unsorted/1415b2460.h"
#include "unsorted/141a66110.h"
#include "unsorted/142031e30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"
#include "unsorted/14554bf80.h"
#include "unsorted/145ed8e60.h"

void class_1463e7e20::vf9()
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v22;
    uint32_t v2, v20, v28;
    uint64_t v3, v23, v24, v26, v27, v29;
    bool v21;
    struct class_14651c7e0 *v25;
    uint8_t local_68[16];
    uint8_t local_50[17];

    *(uint128_t *)local_68 = 0;
    sub_141ca07b0(((struct s_1400155c0_1 *)(local_50)), ((char *)((void *)this)) + 8, ((struct s_140003fc0_0 *)(local_68)));
    v1 = *(ptr_u *)&local_68[8];
    v2 = *(uint32_u *)local_68;
    if (v2 != 0) {
        v3 = 0;
        for (;;) {
            v4 = ((char *)(v1)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 272;
            if ((uint64_t)v2 * 272 == v3) break;
        }
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    v20 = (uint32_t)sub_141ca0570(this->f0x8_32);
    v21 = v20 == -1;
    v22 = (void *)(v21 ? 0 : (v21 ? 0 : (uint64_t)(v20 >> 4) * 400 + *(uint64_u *)&g_148564780 + (uint64_t)(v20 & 0xf) * 24 + 16) + 8);
    if (this->f0x14_32 == 0) {
        return;
    }
    v23 = 0;
    v24 = 0;
    do {
        v25 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        v26 = this->f0x18_64 + v23;
        v27 = *(uint64_u *)v26;
        *(uint64_u *)local_68 = v25->vt->vf6(v25, *(int8_t *)(v26 + 15) < 0 ? v26 : (v27 == 0 ? (uint64_t)&g_14678d1bb : v27), v26);
        sub_14554bf80(((struct s_140005570_0 *)(v22)), ((struct s_1400155c0_1 *)(local_50)), local_68);
        if (*(uint8_t *)&local_50[16] == 1) {
            v28 = *(uint32_u *)&local_50[12];
            v29 = ((v28 & 0xf) << 4) + ((uint64_t)(v28 >> 4) * 272 + *(uint64_u *)local_50);
            *(uint64_u *)(v29 + 16) = *(uint64_u *)local_68;
            *(uint32_u *)(v29 + 24) = v24;
        }
        v24 = v24 + 1;
        v23 = v23 + 40;
    } while (v24 < this->f0x14_32);
    return;
}

int32_t sub_141ca0570(uint32_t a1)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12;
    void *v2, *v6;
    uint128_t v3, v7;

    v1 = *(uint32_u *)&g_148564778;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_148564780;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 400;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + (uint64_t)v10 * 24) == a1) {
                    return v10 | (v5 << 4);
                }
                v11 = (v9 - 1) & v9;
                v9 = v11;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            v12 = 0xffffffff;
            break;
        }
        v4 = v5 + 1;
    }
    return v12;
}

void sub_141ca0600(struct s_141ca0600_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v9, *v10, *v18;
    uint32_t v2, v3, v13, v16, v20, v22, v23, v24;
    uint64_t v4, v5, v6, v8, v11, v12, v14, v15, v17;
    uint128_t v19, v21;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v7 = v1;
    do {
        v8 = 0;
        do {
            v9 = ((char *)(v7)) + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b10;
            v10 = (void *)a1->f0x8_64;
            v11 = (uint64_t)v7 + 16 + (v8 << 4);
            v12 = *(uint64_u *)v11;
            v13 = a1->f0x0_32 - 1;
            v14 = ((v12 >> 33) ^ v12) * 0xff51afd7ed558ccd;
            v15 = ((v14 >> 33) ^ v14) * 0xc4ceb9fe1a85ec53;
            v16 = (v15 >> 33) ^ v15;
            v17 = (v16 >> 7) & v13;
            v18 = ((char *)(v10)) + v17 * 272;
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            if (v20 == 0) {
                for (;;) {
                    v17 = ((uint32_t)v17 + 1) & v13;
                    v18 = ((char *)(v10)) + v17 * 272;
                    v21 = *(uint128_t *)v18;
                    v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                    if (v22 != 0) {
                        v23 = v22;
                        break;
                    }
                }
            } else {
                v23 = v20;
            }
            v24 = ctz32(v23);
            *(uint8_t *)(((char *)(v18)) + v24) = (uint8_t)v16 & 0x7f;
            *(uint128_u *)(((char *)(v18)) + (v24 << 4) + 16) = *(uint128_u *)v11;
            *(uint8_t *)v9 = 128;
        continue_b10:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = ((char *)(v7)) + 272;
    } while ((uint64_t)v7 != (uint64_t)v2 * 272 + (uint64_t)v1);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}

void sub_141ca07b0(struct s_141ca07b0_0 *a1, void *a2, struct s_145ed8e60_1 *a3)
{
    uint64_t v1, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v43, v48, v51, v58, v60,
        v61, v62, v63, v64, v65, v66, v67, v69, v73, v75, v79, v81, v82, v84, v91;
    void *v2, *v9, *v41, *v42, *v44, *v45, *v52, *v53, *v54, *v56, *v68, *v72, *v74, *v76, *v77, *v78,
        *v85, *v89, *v90, *v92, *v93, *v94, *v95, *v96, *v97, *v98, *v99, *v100, *v101, *v102, *v103,
        *v104, *v105, *v106, *v107, *v108;
    bool v3;
    uint32_t v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v29, v46, v47, v50, v55, v57, v59, v70, v71, v80, v83, v87, v88;
    uint8_t v7;
    uint128_t v10, v49, v86;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;

    v1 = *(uint32_u *)&g_148564778;
    for (;;) {
        v2 = *(ptr_u *)&g_148564780;
        v3 = (uint32_t)v1 == 0;
        if (v3) {
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)a2;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 400;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(((char *)(v9)) + 16 + (uint64_t)v13 * 24) != v6) goto continue_141ca0864;
                        v14 = (uint32_t)v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b91;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b91:
                        a1->f0x8_32 = v14;
                        a1->f0xc_32 = v16;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_141ca0864:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v21 = *(uint32_u *)&g_14856477c;
            if (v21 != (uint32_t)v1 * 1392 / 100) {
                v22 = ctz32(v20);
                v23 = (uint32_t)v1 << 4;
                *(uint8_t *)(((char *)(v9)) + v22) = v7;
                v24 = (v8 << 4) | v22;
                *(uint32_u *)&g_14856477c = v21 + 1;
                if (v24 == v23) {
                    v25 = v23;
                } else {
                    v26 = v24;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v26 >> 4) * 400 + (v26 & 0xf)))) {
                            v25 = v26;
                            goto L_b98;
                        }
                        v27 = v26 + 1;
                        v26 = v27;
                    } while (v23 != v26);
                    v25 = v23;
                }
            L_b98:
                a1->f0x0_64 = (uint64_t)v2;
                a1->f0x8_32 = v23;
                a1->f0xc_32 = v25;
                a1->f0x10_8 = 1;
                v28 = (uint64_t)(v25 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v25 & 0xf) * 24;
                *(uint32_u *)(v28 + 16) = *(uint32_u *)a2;
                sub_145ed8e60(((struct s_14003e7a0_42 *)(v28 + 24)), a3); return;
            }
            v4 = v21;
        }
        v29 = v4 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = v35 >> 4;
        v37 = v36 * 400;
        v38 = sub_144d9c140(16, v37);
        *(uint64_u *)&g_148564780 = v38;
        *(uint32_u *)&g_148564778 = (uint32_t)(v35 >> 4);
        v39 = 0;
        do {
            *(uint64_u *)(v38 + v39) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v38 + v39))) + 8) = 0x8080808080808080;
            v39 = v39 + 400;
        } while (v37 != v39);
        if (!v3) {
            v40 = (uint64_t)(uint32_t)v1 * 400 + (uint64_t)v2;
            v41 = v2;
            do {
                v42 = ((char *)(v41)) + 16;
                v43 = 0;
                do {
                    v44 = ((char *)(v41)) + v43;
                    if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b16;
                    v45 = ((char *)(v42)) + v43 * 24;
                    v46 = *(uint32_u *)v45;
                    v47 = (uint32_t)(v36 - 1) & (v46 >> 7);
                    do {
                        v48 = *(uint64_u *)&g_148564780 + (uint64_t)v47 * 400;
                        v49 = *(uint128_t *)v48;
                        v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                        if (v50 == 0) goto continue_b23;
                        v51 = ctz32(v50);
                        *(uint8_t *)(v48 + v51) = (uint8_t)v46 & 0x7f;
                        v52 = (void *)(v48 + v51 * 24);
                        *(uint32_u *)(((char *)(v52)) + 16) = *(uint32_u *)v45;
                        v53 = ((char *)(v52)) + 24;
                        *(uint128_u *)v53 = 0;
                        v54 = ((char *)(v45)) + 8;
                        v55 = *(uint32_u *)v54;
                        v56 = ((char *)(v45)) + 12;
                        v57 = *(uint32_u *)v56;
                        if (v57 != 0 && (v55 & 0xfffffff) == 0) {
                            local_98 = (uint64_t)v42;
                            local_a8 = (uint64_t)v41;
                            local_90 = v40;
                            if (v57 < 14) {
                                local_b0 = 1;
                                v58 = 1;
                                v59 = 1;
                            } else {
                                v60 = mulhi_u64((uint64_t)v57 * 100 + 86, 0x2f149902f149903) - 1;
                                v61 = (v60 >> 1) | v60;
                                v62 = (v61 >> 2) | v61;
                                v63 = (v62 >> 4) | v62;
                                v64 = (v63 >> 8) | v63;
                                v65 = (v64 >> 16) | v64;
                                v58 = (((v65 >> 32) | v65) + 1) >> 4;
                                local_b0 = v58;
                                v59 = v58;
                            }
                            v66 = v58 * 272;
                            local_a0 = v66;
                            v67 = sub_144d9c140(16, v66);
                            v68 = ((char *)(v52)) + 32;
                            *(uint64_u *)v68 = v67;
                            if (v67 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v53 = v59;
                            v69 = 0;
                            do {
                                *(uint64_u *)(v67 + v69) = 0x8080808080808080;
                                *(uint64_u *)(((char *)((void *)(v67 + v69))) + 8) = 0x8080808080808080;
                                v69 = v69 + 272;
                            } while (v66 != v69);
                            v70 = *(uint32_u *)v54;
                            if (v70 == 0) {
                                v71 = 0;
                            } else {
                                v72 = *(ptr_u *)(((char *)(v45)) + 16);
                                v73 = (uint64_t)v70 * 272 + (uint64_t)v72;
                                local_b0 = v73;
                                do {
                                    v74 = ((char *)(v72)) + 16;
                                    local_a0 = (uint64_t)v74;
                                    v75 = 0;
                                    do {
                                        v76 = ((char *)(v72)) + v75;
                                        if (sub_overflow_s8(0, *(uint8_t *)v76)) goto continue_b40;
                                        v77 = *(ptr_u *)v68;
                                        v78 = ((char *)(v74)) + (v75 << 4);
                                        v79 = *(uint64_u *)v78;
                                        v80 = *(uint32_u *)v53 - 1;
                                        v81 = ((v79 >> 33) ^ v79) * 0xff51afd7ed558ccd;
                                        v82 = ((v81 >> 33) ^ v81) * 0xc4ceb9fe1a85ec53;
                                        v83 = (v82 >> 33) ^ v82;
                                        v84 = (v83 >> 7) & v80;
                                        for (;;) {
                                            v85 = ((char *)(v77)) + v84 * 272;
                                            v86 = *(uint128_t *)v85;
                                            v87 = movemask8x16(v_select8x16(v86, v_neg8x16(v86), v86) & v_ne8x16(v86, 0));
                                            if (v87 != 0) break;
                                            v84 = ((uint32_t)v84 + 1) & v80;
                                        }
                                        v88 = ctz32(v87);
                                        *(uint8_t *)(((char *)(v85)) + v88) = (uint8_t)v83 & 0x7f;
                                        *(uint128_u *)(((char *)(v85)) + (v88 << 4) + 16) = *(uint128_u *)v78;
                                        *(uint8_t *)v76 = 128;
                                    continue_b40:
                                        v75 = v75 + 1;
                                    } while (v75 != 16);
                                    v72 = ((char *)(v72)) + 272;
                                } while ((uint64_t)v72 != v73);
                                v71 = *(uint32_u *)v54;
                            }
                            *(uint32_u *)(((char *)(v52)) + 28) = *(uint32_u *)v56;
                            *(uint32_u *)v56 = 0;
                            *(uint8_t *)v44 = 128;
                            v89 = ((char *)(v45)) + 16;
                            v90 = *(ptr_u *)v89;
                            if (v71 != 0) {
                                v91 = 0;
                                do {
                                    v92 = ((char *)(v90)) + v91;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                                        *(uint8_t *)v92 = 128;
                                    }
                                    v93 = ((char *)(v92)) + 1;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                                        *(uint8_t *)v93 = 128;
                                    }
                                    v94 = ((char *)(v92)) + 2;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                                        *(uint8_t *)v94 = 128;
                                    }
                                    v95 = ((char *)(v92)) + 3;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                                        *(uint8_t *)v95 = 128;
                                    }
                                    v96 = ((char *)(v92)) + 4;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                                        *(uint8_t *)v96 = 128;
                                    }
                                    v97 = ((char *)(v92)) + 5;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                                        *(uint8_t *)v97 = 128;
                                    }
                                    v98 = ((char *)(v92)) + 6;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                                        *(uint8_t *)v98 = 128;
                                    }
                                    v99 = ((char *)(v92)) + 7;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                                        *(uint8_t *)v99 = 128;
                                    }
                                    v100 = ((char *)(v92)) + 8;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                                        *(uint8_t *)v100 = 128;
                                    }
                                    v101 = ((char *)(v92)) + 9;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                                        *(uint8_t *)v101 = 128;
                                    }
                                    v102 = ((char *)(v92)) + 10;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                                        *(uint8_t *)v102 = 128;
                                    }
                                    v103 = ((char *)(v92)) + 11;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                                        *(uint8_t *)v103 = 128;
                                    }
                                    v104 = ((char *)(v92)) + 12;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                                        *(uint8_t *)v104 = 128;
                                    }
                                    v105 = ((char *)(v92)) + 13;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                                        *(uint8_t *)v105 = 128;
                                    }
                                    v106 = ((char *)(v92)) + 14;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                                        *(uint8_t *)v106 = 128;
                                    }
                                    v107 = ((char *)(v92)) + 15;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                                        *(uint8_t *)v107 = 128;
                                    }
                                    v91 = v91 + 272;
                                } while ((uint64_t)v71 * 272 != v91);
                                v90 = *(ptr_u *)v89;
                            }
                            *(uint32_u *)v56 = 0;
                            if (v90 != NULL) {
                                sub_144d9c130(((uint64_t)(v90)));
                            }
                        } else {
                            *(uint32_u *)v53 = v55;
                            *(uint32_u *)(((char *)(v52)) + 28) = v57;
                            v108 = ((char *)(v52)) + 32;
                            *(uint64_u *)v108 = 0;
                            *(uint64_u *)v108 = *(uint64_u *)(((char *)(v45)) + 16);
                            *(uint8_t *)v44 = 128;
                            *(uint32_u *)v56 = 0;
                        }
                        *(uint32_u *)v54 = 0;
                        *(uint64_u *)(((char *)(v45)) + 16) = 0;
                        v36 = *(uint32_u *)&g_148564778;
                    continue_b23:
                        v47 = (v47 + 1) & (uint32_t)(v36 - 1);
                    } while ((uint16_t)v50 == 0);
                continue_b16:
                    v43 = v43 + 1;
                } while (v43 != 16);
                v41 = ((char *)(v41)) + 400;
            } while ((uint64_t)v41 != v40);
        }
        if (v2 == NULL) {
            v1 = (uint32_t)v36;
        } else {
            sub_144d9c130(((uint64_t)(v2)));
            v1 = *(uint32_u *)&g_148564778;
        }
    }
}
