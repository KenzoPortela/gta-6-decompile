#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ef79c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14001a900.h"
#include "unsorted/1400725c0.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1409c98b0.h"
#include "unsorted/142ef8240.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144fe3470.h"
#include "unsorted/145310cd0.h"
#include "unsorted/145647140.h"

void class_1463ae300__vf16(uint64_t a1, uint64_t a2, struct s_142ef79c0_2 *a3)
{
    struct s_1409c98b0_0 *v1;
    int32_t v2;
    uint64_t v3, v7, v30, v33, v36, v38, v44, v47, v55, v56, v57, v58, v59, v60, v61, v62, v65, v67, v77,
        v78, v88, v91, v92, v93, v94, v98;
    void *v4, *v9, *v25, *v39, *v63, *v64, *v66, *v74, *v99, *v100, *v101, *v102, *v103, *v104, *v105,
        *v106, *v107, *v108, *v109, *v110, *v111, *v112, *v113, *v114;
    uint32_t v5, v6, v14, v15, v16, v17, v19, v21, v22, v23, v24, v27, v28, v29, v31, v32, v34, v35, v37,
        v41, v42, v43, v45, v46, v48, v49, v50, v53, v54, v68, v69, v70, v71, v72, v73, v76, v79, v81,
        v82, v83, v84, v85, v86, v87, v89, v90, v95, v96, v97;
    struct s_142ef79c0_32 *v8;
    uint128_t v10, v11, v20, v26, v40, v51, v52, v75;
    struct s_142ef79c0_33 *v12;
    float v13;
    uint8_t v18, v80;
    uint8_t local_2138[80];
    uint8_t local_20e8[16];
    uint128_t local_20d8;
    uint8_t local_20c8[32];
    uint64_t local_20a0;
    uint8_t local_2098[8192];

    __chkstk();
    v1 = *(ptr_u *)&g_14a9ec940;
    *(v256_u *)local_20c8 = *(v256_u *)((void *)a3 + 144);
    v2 = (uint32_t)sub_1409c98b0(v1, local_20c8, local_2098, 1024);
    if (v2 < 1) {
        v3 = 0;
        v4 = NULL;
        v5 = 0;
        v6 = 0;
    } else {
        *(uint32_u *)&local_2138[60] = 0;
        *(uint64_u *)&local_2138[40] = 0;
        v7 = 0;
        v4 = NULL;
        do {
            v8 = (struct s_142ef79c0_32 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_2138 + (v7 << 3) + 160) - 1780));
            if (v8 == NULL || (uint8_t)(v8->f0xfa_8 - 9) < 3) goto continue_b24;
            local_20d8 = *(uint128_t *)((void *)v8 + 112);
            sub_144dc3790(&local_20d8, local_20e8);
            v9 = (void *)a3->f0x18_64;
            if (v9 == NULL) goto continue_b24;
            if ((uint8_t)VCALL(v9, 8)(v9, local_20e8)   != 0) {
                sub_144fe3470(local_20c8, v8, 1);
                v10 = *(uint128_t *)local_20c8;
                v11 = v_fmul32x4(v10, v10);
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) >= 0.0625f)) {
                    v12 = (struct s_142ef79c0_33 *)sub_144eb35a0(v8->f0x30_8, v8->f0x9c_32);
                    if (v12 != NULL) {
                        if (v12->f0xec_16 == 0xffff) goto continue_b24;
                        v13 = v12->f0x17c_f32;
                        if (!(3.4028235e38f > v13)) goto continue_b24;
                        if ((v12->f0x19b_8 & 8) == 0 || v12->f0x15c_32 != 2 || v13 > 100.0f) goto continue_b24;
                        v14 = v12->f0xec_32;
                        v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
                        v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
                        v17 = (v16 >> 16) ^ v16;
                        *(uint32_u *)&local_2138[52] = v17;
                        v18 = (uint8_t)v17 & 0x7f;
                        v19 = *(uint32_u *)&local_2138[40];
                        *(uint32_u *)&local_2138[76] = ((uint64_t)v17 & 0xffffffffffffff00) | v18;
                        v20 = v_shuffle8x16((uint128_t)v18, (uint128_t)v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                        if (v19 == 0) {
                            *(uint32_u *)&local_2138[56] = (uint16_t)v14;
                        } else {
                            v21 = v14 & 0xffff;
                            *(uint32_u *)&local_2138[56] = v21;
                            if (v21 != 0xffff) {
                                v22 = *(uint64_u *)&local_2138[40] - 1;
                                v23 = *(uint32_u *)&local_2138[52] >> 7;
                                for (;;) {
                                    v24 = v23 & v22;
                                    v25 = v4 + (uint64_t)v24 * 144;
                                    v26 = *(uint128_t *)v25;
                                    v27 = movemask8x16(v_eq8x16(v20, v26));
                                    if (v27 != 0) {
                                        v28 = (uint16_t)v27;
                                        do {
                                            v29 = ctz32(v28);
                                            v30 = (uint64_t)v25 + ((uint64_t)v29 << 3) + 16;
                                            if (*(uint16_u *)v30 == 0xffff || *(uint32_u *)v30 != v14) goto continue_142ef7c26;
                                            if (((v24 << 4) | v29) != -1) goto continue_b24;
                                            goto break_b27;
                                        continue_142ef7c26:
                                            v31 = (v28 - 1) & v28;
                                            v28 = v31;
                                        } while (v28 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
                                    v23 = v24 + 1;
                                }
                            }
                        }
                    break_b27:
                        *(uint32_u *)&local_2138[48] = v14;
                        v32 = (int16_t)v12->f0x112_16;
                        *(uint32_u *)&local_2138[52] = *(uint32_u *)&local_2138[52] >> 7;
                        v33 = *(uint64_u *)&local_2138[40];
                        *(ptr_u *)&local_2138[64] = a3;
                        *(uint32_u *)&local_2138[72] = v32;
                        for (;;) {
                            if ((uint32_t)v33 == 0) {
                                v34 = 0;
                            } else {
                                v35 = v33 - 1;
                                v36 = *(uint32_u *)&local_2138[52] & v35;
                                if (*(uint32_u *)&local_2138[56] != 0xffff) {
                                    *(uint64_u *)&local_2138[40] = v33;
                                    a3 = *(ptr_u *)&local_2138[64];
                                    v37 = *(uint32_u *)&local_2138[48];
                                    for (;;) {
                                        v38 = (uint32_t)v36;
                                        v39 = v4 + v38 * 144;
                                        v40 = *(uint128_t *)v39;
                                        v41 = movemask8x16(v_eq8x16(v20, v40));
                                        if (v41 != 0) {
                                            v42 = (uint16_t)v41;
                                            do {
                                                v43 = ctz32(v42);
                                                v44 = (uint64_t)v39 + ((uint64_t)v43 << 3) + 16;
                                                if (*(uint16_u *)v44 == 0xffff || *(uint32_u *)v44 != v37) goto continue_142ef7d2e;
                                                v45 = (uint32_t)*(uint64_u *)&local_2138[40] << 4;
                                                v46 = ((uint32_t)v36 << 4) | v43;
                                                if (v46 == v45) goto continue_b24;
                                                v47 = v46;
                                                for (;;) {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)((uint32_t)v47 >> 4) * 144 + ((uint32_t)v47 & 0xf)))) goto continue_b24;
                                                    if (v45 - 1 == (uint32_t)v47) goto continue_b24;
                                                    v47 = (uint32_t)(v47 + 1);
                                                }
                                            continue_142ef7d2e:
                                                v48 = (v42 - 1) & v42;
                                                v42 = v48;
                                            } while (v42 != 0);
                                        }
                                        v49 = movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0));
                                        if (v49 != 0) break;
                                        v36 = ((uint32_t)v36 + 1) & v35;
                                    }
                                    v33 = *(uint64_u *)&local_2138[40];
                                    v50 = v49;
                                } else {
                                    v51 = *(uint128_t *)(v4 + v36 * 144);
                                    v50 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                                    v38 = v36;
                                    while (v50 == 0) {
                                        v36 = ((uint32_t)v36 + 1) & v35;
                                        v52 = *(uint128_t *)(v4 + v36 * 144);
                                        v50 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                                        v38 = v36;
                                    }
                                }
                                v53 = *(uint32_u *)&local_2138[60];
                                if (v53 != (uint32_t)v33 * 1392 / 100) break;
                                v34 = v53;
                            }
                            v54 = v34 << 1;
                            *(ptr_u *)&local_2138[40] = v4;
                            v55 = mulhi_u64((uint64_t)(v54 < 17 ? 16 : v54) * 100 + 86, 0x2f149902f149903) - 1;
                            v56 = (v55 >> 1) | v55;
                            v57 = (v56 >> 2) | v56;
                            v58 = (v57 >> 4) | v57;
                            v59 = (v58 >> 8) | v58;
                            v60 = ((v59 >> 16) | v59) + 1;
                            v61 = (v60 & 0xfffffffffffffff0) * 9;
                            v4 = (void *)sub_144d9c140(16, v61);
                            v62 = 0;
                            do {
                                *(uint64_u *)(v4 + v62) = 0x8080808080808080;
                                *(uint64_u *)(v4 + v62 + 8) = 0x8080808080808080;
                                v62 = v62 + 144;
                            } while (v61 != v62);
                            if ((uint32_t)v33 != 0) {
                                v63 = *(ptr_u *)&local_2138[40];
                                v64 = v63;
                                do {
                                    v65 = 0;
                                    do {
                                        v66 = v64 + v65;
                                        if (sub_overflow_s8(0, *(uint8_t *)v66)) goto continue_b54;
                                        v67 = (uint64_t)v64 + (v65 << 3) + 16;
                                        v68 = *(uint32_u *)v67;
                                        v69 = ((v68 >> 16) ^ v68) * 0x85ebca6b;
                                        v70 = ((v69 >> 13) ^ v69) * 0xc2b2ae35;
                                        v71 = (v70 >> 16) ^ v70;
                                        v72 = v71 >> 7;
                                        for (;;) {
                                            v73 = v72 & (uint32_t)((v60 >> 4) - 1);
                                            v74 = v4 + (uint64_t)v73 * 144;
                                            v75 = *(uint128_t *)v74;
                                            v76 = movemask8x16(v_select8x16(v75, v_neg8x16(v75), v75) & v_ne8x16(v75, 0));
                                            if (v76 != 0) break;
                                            v72 = v73 + 1;
                                        }
                                        v77 = ctz32(v76);
                                        *(uint8_t *)(v74 + v77) = (uint8_t)v71 & 0x7f;
                                        *(uint64_u *)(v74 + (v77 << 3) + 16) = *(uint64_u *)v67;
                                        *(uint8_t *)v66 = 128;
                                    continue_b54:
                                        v65 = v65 + 1;
                                    } while (v65 != 16);
                                    v64 = v64 + 144;
                                } while ((uint64_t)v64 != (uint64_t)(uint32_t)v33 * 144 + (uint64_t)v63);
                            }
                            v78 = *(uint64_u *)&local_2138[40];
                            v33 = (uint32_t)(v60 >> 4);
                            if (v78 != 0) {
                                sub_144d9c130(v78);
                            }
                        }
                        v79 = ctz32(v50);
                        v80 = *(uint32_u *)&local_2138[76];
                        *(uint64_u *)&local_2138[40] = v33;
                        v81 = ((uint32_t)v36 << 4) | v79;
                        *(uint8_t *)(v4 + v38 * 144 + v79) = v80;
                        v82 = (uint32_t)v33 << 4;
                        if (v81 != v82) {
                            a3 = *(ptr_u *)&local_2138[64];
                            v83 = *(uint32_u *)&local_2138[48];
                            v84 = v81;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v84 >> 4) * 144 + (v84 & 0xf)))) {
                                    v85 = v84;
                                    goto L_b72;
                                }
                                v86 = v84 + 1;
                                v84 = v86;
                            } while (v82 != v84);
                            v85 = v82;
                        } else {
                            v85 = v82;
                            v83 = *(uint32_u *)&local_2138[48];
                            a3 = *(ptr_u *)&local_2138[64];
                        }
                    L_b72:
                        *(uint32_u *)&local_2138[60] = *(uint32_u *)&local_2138[60] + 1;
                        v87 = *(uint32_u *)&local_2138[72];
                        v88 = (uint64_t)(v85 >> 4) * 144 + (uint64_t)v4 + ((uint64_t)(v85 & 0xf) << 3);
                        *(uint32_u *)(v88 + 16) = v83;
                        *(uint32_u *)(v88 + 20) = v87;
                    }
                }
            }
        continue_b24:
            v7 = v7 + 1;
        } while (v7 != (uint32_t)v2);
        v3 = *(uint64_u *)&local_2138[40];
        v89 = (uint32_t)v3 << 4;
        if (v89 == 0) {
            v5 = 0;
            v6 = 0;
        } else {
            v5 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v5 >> 4) * 144 + (v5 & 0xf)))) {
                    v6 = v89;
                    break;
                }
                v90 = v5 + 1;
                if (v89 == v90) {
                    v5 = v89;
                    v6 = v89;
                    break;
                }
                v5 = v90;
            }
        }
    }
    *(uint64_u *)&local_2138[40] = v3;
    v91 = (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3);
    if (v91 != (uint64_t)((uint32_t)v3 << 4) * 9) {
        v92 = (uint64_t)((uint32_t)*(uint64_u *)&local_2138[40] & 0xfffffff) * 144 + 16;
        v93 = v91 + 16;
        do {
            v94 = *(uint64_u *)(v4 + v93);
            *(ptr_u *)local_20c8 = &local_20a0;
            *(ptr_u *)&local_20c8[8] = (void *)sub_142ef8240;
            *(ptr_u *)&local_20c8[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_20c8[24] = (void *)sub_140004380;
            local_20a0 = v94;
            sub_1402e5b80(4, local_20c8);
            v95 = v6;
            if (v5 == v6) goto continue_b89;
            v96 = v5 + 1;
            for (;;) {
                if (v96 >= v6) {
                    if (v96 == v6) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v96 >> 4) * 144 + (v96 & 0xf)))) {
                    v95 = v96;
                    goto continue_b89;
                }
                v96 = v96 + 1;
            }
        continue_b89:
            v93 = (uint64_t)(v95 >> 4) * 144 + ((uint64_t)(v95 & 0xf) << 3) + 16;
            v5 = v95;
        } while (v93 != v92);
    }
    v97 = *(uint64_u *)&local_2138[40];
    if (v97 != 0) {
        v98 = 0;
        do {
            v99 = v4 + v98;
            if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                *(uint8_t *)v99 = 128;
            }
            v100 = v99 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                *(uint8_t *)v100 = 128;
            }
            v101 = v99 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                *(uint8_t *)v101 = 128;
            }
            v102 = v99 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                *(uint8_t *)v102 = 128;
            }
            v103 = v99 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                *(uint8_t *)v103 = 128;
            }
            v104 = v99 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                *(uint8_t *)v104 = 128;
            }
            v105 = v99 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                *(uint8_t *)v105 = 128;
            }
            v106 = v99 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                *(uint8_t *)v106 = 128;
            }
            v107 = v99 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                *(uint8_t *)v107 = 128;
            }
            v108 = v99 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                *(uint8_t *)v108 = 128;
            }
            v109 = v99 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                *(uint8_t *)v109 = 128;
            }
            v110 = v99 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                *(uint8_t *)v110 = 128;
            }
            v111 = v99 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                *(uint8_t *)v111 = 128;
            }
            v112 = v99 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                *(uint8_t *)v112 = 128;
            }
            v113 = v99 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                *(uint8_t *)v113 = 128;
            }
            v114 = v99 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                *(uint8_t *)v114 = 128;
            }
            v98 = v98 + 144;
        } while (((uint64_t)v97 << 4) + ((uint64_t)v97 << 7) != v98);
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    return;
}
