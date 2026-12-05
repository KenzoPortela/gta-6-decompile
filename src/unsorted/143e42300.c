#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e42300.h"
#include "unsorted/140007980.h"
#include "unsorted/140018760.h"
#include "unsorted/140035fd0.h"
#include "unsorted/14004c030.h"
#include "unsorted/140188d30.h"
#include "unsorted/141d4b840.h"
#include "unsorted/141ed0060.h"
#include "unsorted/143bdcf50.h"
#include "unsorted/143e22230.h"
#include "unsorted/143e32830.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dab690.h"
#include "unsorted/144f66800.h"
#include "unsorted/145074370.h"
#include "unsorted/14513fe10.h"

void *sub_143e42300(uint64_t a1, uint8_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12, v14, v17, v18, v21, v22, v23, v24, v25, v26, v28, v31,
        v32, v33, v36, v37, v38, v39, v40, v43, v44, v51, v54, v55, v56, v59, v60, v61, v62, v63, v64,
        v65, v66, v69, v72, v74, v75, v76, v77, v78, v79, v80, v81, v82, v84, v99, v100, v101, v104, v105;
    void *v2, *v6, *v15, *v19, *v34, *v47, *v48, *v52, *v57, *v93, *v95, *v97, *v102;
    uint128_t v3, v7, v16, v20, v35, v58, v103;
    uint64_t v13, v27, v42, v46, v49, v70, v71, v83, v85, v86, v87, v88, v89, v90, v91, v92, v94, v96,
        v98;
    struct s_14513fe10_1 *v29;
    bool v30, v45, v53, v73;
    struct s_143e42300_32 *v41;
    uint8_t v50;
    struct s_143e42300_33 *v67;
    uint16_t v68;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;

    v1 = *(uint32_u *)&g_1498d26c0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1498d26c8;
        v3 = (uint8_t)a1 & 0x7f;
        v4 = (uint32_t)a1 >> 7;
        for (;;) {
            v5 = v4 & (v1 - 1);
            v6 = v2 + (uint64_t)v5 * 272;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v8 != 0) {
                v9 = (uint16_t)v8;
                do {
                    v10 = ctz32(v9);
                    if (*(uint64_u *)(v6 + 16 + (v10 << 4)) != a1) goto continue_143e42387;
                    v11 = (v5 << 4) | v10;
                    if (v11 == -1) goto break_b10;
                    return *(ptr_u *)(v2 + (uint64_t)(v11 >> 4) * 272 + ((v10 & 0xf) << 4) + 24);
                continue_143e42387:
                    v12 = (v9 - 1) & v9;
                    v9 = v12;
                } while (v9 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
            v4 = v5 + 1;
        }
    }
break_b10:
    v13 = sub_143bdcf50(a1);
    if (v13 != a1) {
        v14 = *(uint32_u *)&g_1498d26c0;
        if (v14 != 0) {
            v15 = *(ptr_u *)&g_1498d26c8;
            v16 = (uint8_t)v13 & 0x7f;
            v17 = (uint32_t)v13 >> 7;
            for (;;) {
                v18 = v17 & (v14 - 1);
                v19 = v15 + (uint64_t)v18 * 272;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v21 != 0) {
                    v22 = (uint16_t)v21;
                    do {
                        v23 = ctz32(v22);
                        if (*(uint64_u *)(v19 + 16 + (v23 << 4)) == v13) {
                            v24 = (v18 << 4) | v23;
                            if (v24 == -1) goto break_b20;
                            v25 = v24;
                            v26 = v23;
                            v27 = ((v26 & 0xf) << 4) + ((uint64_t)v15 + (uint64_t)(v25 >> 4) * 272) + 24;
                            return *(ptr_u *)v27;
                        }
                        v28 = (v22 - 1) & v22;
                        v22 = v28;
                    } while (v22 != 0);
                }
                if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                v17 = v18 + 1;
            }
        }
    }
break_b20:
    v29 = (struct s_14513fe10_1 *)sub_143e429b0(v13);
    v30 = v29 == NULL;
    if (v30) {
        v31 = *(uint32_u *)&g_1498d26c0;
        if (v31 != 0) {
            v15 = *(ptr_u *)&g_1498d26c8;
            v32 = 0x5e19ac;
            for (;;) {
                v33 = v32 & (v31 - 1);
                v34 = v15 + (uint64_t)v33 * 272;
                v35 = *(uint128_t *)v34;
                v36 = movemask8x16(v_eq8x16(v35, u128(0x2a2a2a2a2a2a2a2a, 0x2a2a2a2a2a2a2a2a)));
                if (v36 != 0) {
                    v37 = (uint16_t)v36;
                    do {
                        v38 = ctz32(v37);
                        if (*(uint64_u *)(v34 + 16 + (v38 << 4)) == 0xf98c39ca2f0cd62a) {
                            v39 = (v33 << 4) | v38;
                            if (v39 == -1) goto break_b32;
                            v25 = v39;
                            v26 = v38;
                            v27 = ((v26 & 0xf) << 4) + ((uint64_t)v15 + (uint64_t)(v25 >> 4) * 272) + 24;
                            return *(ptr_u *)v27;
                        }
                        v40 = (v37 - 1) & v37;
                        v37 = v40;
                    } while (v37 != 0);
                }
                if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) break;
                v32 = v33 + 1;
            }
        }
    break_b32:
        v29 = (struct s_14513fe10_1 *)sub_143e429b0(0xf98c39ca2f0cd62a);
        if (v29 == NULL) {
            __trap("bp");
        }
        v13 = 0xf98c39ca2f0cd62a;
    }
    v41 = *(ptr_u *)&g_1498d26a0;
    v42 = v41->f0x20_32;
    for (;;) {
        if ((uint16_t)v42 == 0xfffe) break;
        v43 = (uint16_t)v42;
        v44 = v41->f0x20_32;
        v45 = (uint32_t)v42 == v44;
        v41->f0x20_32 = v45 ? (uint32_t)(((uint64_t)(uint32_t)v42 & 0xffffffffffff0000) | *(uint16_u *)(v41->f0x0_64 + v41->f0x8_32 * v43)) : v44;
        if ((uint32_t)v42 != v44) {
            v42 = v45 ? v42 : (uint64_t)v44;
        } else {
            v41->f0x10_32 = v41->f0x10_32 + 1;
            v46 = v41->f0x28_64 + (v43 >> 3);
            *(uint8_t *)v46 = *(uint8_t *)v46 | (uint8_t)((uint32_t)1 << ((uint8_t)v42 & 7));
            v47 = (void *)v41->f0x0_64;
            if (v47 == NULL) break;
            v48 = v47 + v43 * v41->f0x8_32;
            if (v41->f0x18_64 != 0) {
                sub_14004c030(v41, v48);
            }
            local_78 = (uint64_t)v48;
            sub_14513fe10(v48, v29, a2, v30);
            v49 = *(uint32_u *)&g_1498d26c0;
            v50 = (uint8_t)v13 & 0x7f;
            v51 = (uint32_t)v13 >> 7;
            local_70 = ((uint64_t)(uint32_t)v13 & 0xffffffffffffff00) | v50;
            v52 = *(ptr_u *)&g_1498d26c8;
            local_6c = v51;
            for (;;) {
                v53 = (uint32_t)v49 == 0;
                if (v53) {
                    v54 = 0;
                } else {
                    v55 = v51;
                    for (;;) {
                        v56 = v55 & (uint32_t)(v49 - 1);
                        v57 = v52 + (uint64_t)v56 * 272;
                        v58 = *(uint128_t *)v57;
                        v59 = movemask8x16(v_eq8x16(v58, v_shuffle8x16((uint128_t)v50, (uint128_t)v50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v59 != 0) {
                            v60 = (uint16_t)v59;
                            do {
                                v61 = ctz32(v60);
                                if (*(uint64_u *)(v57 + 16 + (v61 << 4)) != v13) goto continue_143e4266e;
                                v62 = (uint32_t)v49 << 4;
                                v63 = v61 | (v56 << 4);
                                if (v63 != v62) {
                                    v64 = v63;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v52 + (uint64_t)(v64 >> 4) * 272 + (v64 & 0xf)))) {
                                            v65 = v64;
                                            goto L_b73;
                                        }
                                        v66 = v64 + 1;
                                        v64 = v66;
                                    } while (v62 != v64);
                                    v65 = v62;
                                } else {
                                    v65 = v62;
                                }
                            L_b73:
                                if (v48 == NULL) {
                                    v27 = ((v65 & 0xf) << 4) + ((uint64_t)v52 + (uint64_t)(v65 >> 4) * 272) + 24;
                                    return *(ptr_u *)v27;
                                }
                                sub_145074370(v48);
                                v67 = *(ptr_u *)&g_1498d26a0;
                                v68 = ((uint64_t)v48 - v67->f0x0_64) / v67->f0x8_32;
                                v69 = v68;
                                v70 = v67->f0x28_64 + (v69 >> 3);
                                *(uint8_t *)v70 = *(uint8_t *)v70 & ~(uint8_t)((uint32_t)1 << ((uint8_t)v68 & 7));
                                v71 = v67->f0x20_32;
                                v67->f0x10_32 = v67->f0x10_32 - 1;
                                for (;;) {
                                    *(uint16_u *)(v67->f0x0_64 + v67->f0x8_32 * v69) = v71;
                                    v72 = v67->f0x20_32;
                                    v73 = (uint32_t)v71 == v72;
                                    v67->f0x20_32 = v73 ? (uint32_t)(((uint32_t)v71 & 0xffff0000) + (uint64_t)v68 + 0x10000) : v72;
                                    if ((uint32_t)v71 != v72) {
                                        v71 = v73 ? v71 : (uint64_t)v72;
                                    } else {
                                        break;
                                    }
                                }
                                if (v67->f0x18_64 != 0) {
                                    sub_140189080(v67, v48);
                                }
                                v27 = ((v65 & 0xf) << 4) + ((uint64_t)v52 + (uint64_t)(v65 >> 4) * 272) + 24;
                                return *(ptr_u *)v27;
                            continue_143e4266e:
                                v74 = (v60 - 1) & v60;
                                v60 = v74;
                            } while (v60 != 0);
                        }
                        v75 = movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0));
                        if (v75 != 0) break;
                        v55 = v56 + 1;
                    }
                    v76 = *(uint32_u *)&g_1498d26c4;
                    if (v76 != (uint32_t)v49 * 1392 / 100) {
                        v77 = ctz32(v75);
                        v78 = (uint32_t)v49 << 4;
                        v79 = (v56 << 4) | v77;
                        *(uint8_t *)(v57 + v77) = v50;
                        *(uint32_u *)&g_1498d26c4 = v76 + 1;
                        if (v79 != v78) {
                            v80 = v79;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v52 + (uint64_t)(v80 >> 4) * 272 + (v80 & 0xf)))) {
                                    v81 = v80;
                                    goto L_b88;
                                }
                                v82 = v80 + 1;
                                v80 = v82;
                            } while (v78 != v80);
                            v81 = v78;
                        } else {
                            v81 = v78;
                        }
                    L_b88:
                        v83 = ((v81 & 0xf) << 4) + ((uint64_t)v52 + (uint64_t)(v81 >> 4) * 272);
                        *(uint64_u *)(v83 + 16) = v13;
                        *(ptr_u *)(v83 + 24) = v48;
                        return v48;
                    }
                    v54 = v76;
                }
                v84 = v54 << 1;
                v85 = mulhi_u64((uint64_t)(v84 < 17 ? 16 : v84) * 100 + 86, 0x2f149902f149903) - 1;
                v86 = (v85 >> 1) | v85;
                v87 = (v86 >> 2) | v86;
                v88 = (v87 >> 4) | v87;
                v89 = (v88 >> 8) | v88;
                v90 = ((v89 >> 16) | v89) + 1;
                v91 = v90 >> 4;
                v92 = v91 * 272;
                v93 = (void *)sub_144d9c140(16, v92);
                *(ptr_u *)&g_1498d26c8 = v93;
                *(uint32_u *)&g_1498d26c0 = (uint32_t)(v90 >> 4);
                v94 = 0;
                do {
                    *(uint64_u *)(v93 + v94) = 0x8080808080808080;
                    *(uint64_u *)(v93 + v94 + 8) = 0x8080808080808080;
                    v94 = v94 + 272;
                } while (v92 != v94);
                if (!v53) {
                    v95 = v52;
                    do {
                        v96 = 0;
                        do {
                            v97 = v95 + v96;
                            if (sub_overflow_s8(0, *(uint8_t *)v97)) goto continue_b62;
                            v98 = (uint64_t)v95 + 16 + (v96 << 4);
                            v99 = *(uint64_u *)v98;
                            v100 = v99 >> 7;
                            for (;;) {
                                v101 = v100 & (uint32_t)(v91 - 1);
                                v102 = v93 + (uint64_t)v101 * 272;
                                v103 = *(uint128_t *)v102;
                                v104 = movemask8x16(v_select8x16(v103, v_neg8x16(v103), v103) & v_ne8x16(v103, 0));
                                if (v104 != 0) break;
                                v100 = v101 + 1;
                            }
                            v105 = ctz32(v104);
                            *(uint8_t *)(v102 + v105) = (uint8_t)v99 & 0x7f;
                            *(uint128_u *)(v102 + (v105 << 4) + 16) = *(uint128_u *)v98;
                            *(uint8_t *)v97 = 128;
                        continue_b62:
                            v96 = v96 + 1;
                        } while (v96 != 16);
                        v95 = v95 + 272;
                    } while ((uint64_t)v95 != (uint64_t)(uint32_t)v49 * 272 + (uint64_t)v52);
                }
                if (v52 == NULL) {
                    v52 = v93;
                    v49 = (uint32_t)(v90 >> 4);
                } else {
                    sub_144d9c130(v52);
                    v52 = *(ptr_u *)&g_1498d26c8;
                    v49 = *(uint32_u *)&g_1498d26c0;
                }
            }
        }
    }
    __trap("bp");
}

void sub_143e42980(struct s_144dabe00_0 *a1)
{
    if ((uint8_t)sub_144dabe00(a1) == 0) {
        sub_144dabe80(a1, 0); return;
    }
    return;
}

uint64_t sub_143e429b0(uint64_t a1)
{
    return sub_144f66960(a1);
}
