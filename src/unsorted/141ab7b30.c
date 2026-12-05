#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ab7b30.h"
#include "unsorted/140007980.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/1404dacd0.h"
#include "unsorted/1416f4860.h"
#include "unsorted/142b26690.h"
#include "unsorted/144d9a260.h"

void sub_141ab7b30(uint64_t a1)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v14, v15, v18, v19, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v32, v35, v36, v39, v40, v41, v42, v43, v44, v45, v51, v52, v55, v56, v61, v62, v64, v65,
        v66, v68, v69, v70, v76, v87, v90, v92, v93, v97, v98, v99, v100;
    void *v2, *v6, *v16, *v20, *v33, *v37, *v49, *v59, *v67, *v75, *v77, *v79, *v83, *v85;
    uint128_t v3, v7, v17, v21, v34, v38, v50, v60;
    struct s_141ab7b30_32 *v12;
    uint8_t v13;
    uint64_t v31, v46, v47, v48, v53, v54, v57, v58, v63, v71, v72, v73, v74, v78, v81, v82, v84, v86,
        v88, v91, v94, v95;
    bool v80, v96;
    struct s_141ab7b30_33 *v89;
    uint8_t local_80[8];
    uint8_t local_78[8];
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint128_t local_58;

    v1 = *(uint32_u *)&g_14a922c08;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a922c10;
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
                    if (*(uint64_u *)(v6 + 16 + (v10 << 4)) != a1) goto continue_141ab7ba9;
                    v11 = (v5 << 4) | v10;
                    if (v11 == -1) goto break_b11;
                    v12 = *(ptr_u *)(v2 + (uint64_t)(v11 >> 4) * 272 + ((v10 & 0xf) << 4) + 24);
                    if (v12 == NULL) goto break_b11;
                    v13 = v12->f0x20_8;
                    local_58 = *(uint128_u *)v12;
                    sub_142b29480(&local_58, v13);
                    return;
                continue_141ab7ba9:
                    v14 = (v9 - 1) & v9;
                    v9 = v14;
                } while (v9 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
            v4 = v5 + 1;
        }
    }
break_b11:
    v15 = *(uint32_u *)&g_14a922d90;
    if (v15 == 0) {
        v16 = *(ptr_u *)&g_14a922d98;
    } else {
        v16 = *(ptr_u *)&g_14a922d98;
        v17 = (uint8_t)a1 & 0x7f;
        v18 = (uint32_t)a1 >> 7;
        for (;;) {
            v19 = v18 & (v15 - 1);
            v20 = v16 + (uint64_t)v19 * 272;
            v21 = *(uint128_t *)v20;
            v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v22 != 0) {
                v23 = (uint16_t)v22;
                do {
                    v24 = ctz32(v23);
                    if (*(uint64_u *)(v20 + 16 + (v24 << 4)) != a1) goto continue_141ab7c70;
                    v25 = v24 | (v19 << 4);
                    if (v25 == -1) goto break_b27;
                    v26 = v15 << 4;
                    if (v25 == v26) {
                        v27 = v25;
                        v28 = v25;
                        goto L_b29;
                    }
                    v27 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) {
                            v28 = v26;
                            goto L_b29;
                        }
                        v29 = v27 + 1;
                        if (v26 == v29) {
                            v28 = v26;
                            goto L_b28;
                        }
                        v27 = v29;
                    }
                continue_141ab7c70:
                    v30 = (v23 - 1) & v23;
                    v23 = v30;
                } while (v23 != 0);
            }
            if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
            v18 = v19 + 1;
        }
    }
break_b27:
    v28 = v15 << 4;
L_b28:
    v27 = v28;
L_b29:
    v31 = (uint64_t)(v27 >> 4) * 272 + (uint8_t)(v27 << 4);
    if (v31 == (uint64_t)(v15 & 0xfffffff) * 272) {
        return;
    }
    v32 = *(uint32_u *)&g_14a922e20;
    local_68 = v28;
    local_64 = v27;
    if (v32 != 0) {
        v33 = *(ptr_u *)&g_14a922e28;
        v34 = (uint8_t)a1 & 0x7f;
        v35 = (uint32_t)a1 >> 7;
        for (;;) {
            v36 = v35 & (v32 - 1);
            v37 = v33 + (uint64_t)v36 * 144;
            v38 = *(uint128_t *)v37;
            v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v39 != 0) {
                v40 = (uint16_t)v39;
                do {
                    v41 = ctz32(v40);
                    if (*(uint64_u *)(v37 + ((uint64_t)v41 << 3) + 16) != a1) goto continue_141ab8031;
                    v42 = (v36 << 4) | v41;
                    if (v42 == -1) goto break_b32;
                    v43 = v42 >> 4;
                    v44 = v43;
                    v45 = v41 & 0xf;
                    v46 = v32;
                    for (;;) {
                        v47 = v43;
                        v48 = v47 * 144;
                        v49 = v33 + v48;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        v52 = v51 == 0 ? 16 : ctz32(v51);
                        if (v43 != v44) {
                            if (v52 == 0) break;
                            *(uint32_u *)local_80 = v46 - 1;
                            local_60 = v52;
                            v53 = 0;
                            for (;;) {
                                v54 = (uint64_t)v49 + (v53 << 3) + 16;
                                v55 = (*(uint32_u *)v54 >> 7) & *(uint32_u *)local_80;
                                local_6c = v55;
                                *(uint64_u *)local_78 = v44 - v55;
                                *(uint32_u *)local_78 = (v44 < v55 ? (uint32_t)v46 : 0) + (uint32_t)*(uint64_u *)local_78;
                                v56 = local_6c;
                                if (*(uint32_u *)local_78 <= v43 - v56 + (v43 < v56 ? (uint32_t)v46 : 0)) break;
                                v53 = v53 + 1;
                                if (local_60 == v53) {
                                    v57 = v52;
                                    goto L_b89;
                                }
                            }
                            v58 = v45;
                            v59 = v33 + (uint64_t)v44 * 144;
                            *(uint8_t *)(v59 + v58) = *(uint8_t *)(v49 + v53);
                            *(uint64_u *)(v59 + (v58 << 3) + 16) = *(uint64_u *)v54;
                            v33 = *(ptr_u *)&g_14a922e28;
                            v49 = v33 + v48;
                            v60 = *(uint128_t *)v49;
                            v61 = movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0));
                            v57 = v61 == 0 ? 16 : ctz32(v61);
                        } else {
                            v57 = v52;
                            v53 = v45;
                        }
                        v62 = v57 - 1;
                        if (v62 != (uint32_t)v53) {
                            v63 = (uint32_t)v53;
                            *(uint8_t *)(v49 + v63) = *(uint8_t *)(v49 + v62);
                            *(uint64_u *)(v49 + (v63 << 3) + 16) = *(uint64_u *)(v49 + ((uint64_t)v62 << 3) + 16);
                            v33 = *(ptr_u *)&g_14a922e28;
                            v44 = v47;
                            v45 = v62;
                        } else {
                            v44 = v47;
                            v45 = v53;
                        }
                    L_b89:
                        if ((uint32_t)v57 != 16) break;
                        v64 = *(uint32_u *)&g_14a922e20;
                        v43 = (v43 + 1) & (v64 - 1);
                        v46 = v64;
                    }
                    *(uint8_t *)(v33 + (uint64_t)v44 * 144 + v45) = 128;
                    *(uint32_u *)&g_14a922e24 = *(uint32_u *)&g_14a922e24 - 1;
                    goto break_b32;
                continue_141ab8031:
                    v65 = (v40 - 1) & v40;
                    v40 = v65;
                } while (v40 != 0);
            }
            if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) break;
            v35 = v36 + 1;
        }
    }
break_b32:
    v66 = *(uint32_u *)&g_14a922da8;
    v67 = *(ptr_u *)&g_14a922db0;
    v68 = v66 << 4;
    if (v68 == 0) {
        v69 = 0;
    } else {
        v69 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v67 + (uint64_t)(v69 >> 4) * 400 + (v69 & 0xf)))) break;
            v70 = v69 + 1;
            if (v68 == v70) {
                v69 = v68;
                break;
            }
            v69 = v70;
        }
    }
    v71 = v31 + 16;
    v72 = (uint64_t)(v66 & 0xfffffff) * 400;
    *(uint64_u *)local_80 = v72;
    v73 = (uint64_t)(v69 >> 4) * 400 + (v69 & 0xf) * 24;
    if (v73 != v72) {
        *(uint64_u *)local_80 = *(uint64_u *)local_80 + 16;
        v74 = v73 + 16;
        do {
            v75 = v67 + v74;
            v76 = *(uint32_u *)(v75 + 12);
            if (v76 != 0) {
                v77 = *(ptr_u *)(v75 + 16);
                v78 = (uint64_t)v76 << 3;
                v79 = (void *)sub_144d9c140(8, v78);
                v80 = v79 == NULL;
                if (v80) {
                    __trap("bp");
                }
                memcpy(v79, v77, v78);
                v81 = (uint64_t)v16 + v71 + 8;
                v82 = *(uint64_u *)v81;
                v83 = v79;
                for (;;) {
                    if (*(uint64_u *)v83 != v82) goto continue_141ab7f10;
                    v84 = 8;
                    v85 = v83;
                    while (v78 != v84) {
                        v86 = *(uint64_u *)(v83 + v84);
                        if (v86 != *(uint64_u *)v81) {
                            *(uint64_u *)v85 = v86;
                            v85 = v85 + 8;
                        }
                        v84 = v84 + 8;
                    }
                L_b61:
                    if (v80) break;
                    sub_144d9c130(v79);
                    break;
                continue_141ab7f10:
                    if (v78 == 8) goto L_b61;
                    v83 = v83 + 8;
                    v78 = v78 - 8;
                }
            }
            if (v69 == v68) {
                v87 = v68;
                goto continue_b71;
            }
            v87 = v69 + 1;
            for (;;) {
                if (v87 >= v68) {
                    if (v87 == v68) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v67 + (uint64_t)(v87 >> 4) * 400 + (v87 & 0xf)))) goto continue_b71;
                v87 = v87 + 1;
            }
            v87 = v68;
        continue_b71:
            v74 = (uint64_t)(v87 >> 4) * 400 + (v87 & 0xf) * 24 + 16;
            v69 = v87;
        } while (v74 != *(uint64_u *)local_80);
    }
    v88 = *(uint64_u *)(v16 + v71 + 8);
    if (v88 != 0) {
        v89 = *(ptr_u *)&g_147bd6028;
        v90 = (v88 - v89->f0x0_64) / v89->f0x8_32;
        v91 = v89->f0x20_64;
        v92 = ((*(uint32_u *)(v89->f0x28_64 + ((uint64_t)v90 << 2)) & 0x7f000000) | v90) + 0x1000000;
        v93 = (v92 & 0x7f000000) != 0 ? v92 : (v90 & 0xffffff) | 0x1000000;
        v89->f0x10_32 = v89->f0x10_32 - 1;
        v94 = v93 & 0xffffff;
        for (;;) {
            *(uint32_u *)(v89->f0x28_64 + (v94 << 2)) = ((uint32_t)v91 & 0xffffff) | (v93 & 0x7f000000);
            v95 = v89->f0x20_64;
            v96 = v91 == v95;
            v89->f0x20_64 = v96 ? ((v91 & 0xffffffff00000000) | v94) + 0x100000000 : v95;
            if (v91 != v95) {
                v91 = v96 ? v91 : v95;
            } else {
                break;
            }
        }
        if (v89->f0x18_64 != 0) {
            sub_140189080(v89, v88);
        }
    }
    v97 = local_64;
    v98 = local_68;
    if (v97 == v98) {
        sub_142b29a30(v98); return;
    }
    v99 = v97;
    do {
        if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v99 >> 4) * 272 + (v99 & 0xf)))) {
            sub_142b29a30(v99); return;
        }
        v100 = v99 + 1;
        v99 = v100;
    } while (v98 != v99);
    sub_142b29a30(v98); return;
}
