#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145469090.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/1408fec60.h"
#include "unsorted/140ac5470.h"
#include "unsorted/140ac5650.h"
#include "unsorted/14173cd90.h"
#include "unsorted/142ab3d70.h"
#include "unsorted/145258940.h"
#include "unsorted/145535110.h"

int8_t sub_145469090(struct s_145469090_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v3, v6, v8, v10, v11, v12, v14, v21, v22, v25, v26, v27, v28, v29, v30, v33, v41,
        v42, v45, v46, v47, v48, v49, v50, v53, v57, v58, v61, v62, v65, v66, v67, v68, v69;
    uint128_t v4, v16, v20, v24, v40, v44, v60, v64;
    void *v5, *v7, *v18, *v23, *v31, *v34, *v38, *v43, *v51, *v54, *v59, *v63;
    struct s_145469090_32 *v9, *v13;
    struct s_145469090_33 *v15;
    bool v17;
    uint64_t v19, v32, v35, v36, v37, v39, v52, v55;
    struct s_145469090_34 *v56;
    struct s_145469090_35 *v70;
    uint8_t v71;
    uint8_t local_111;
    uint64_t local_110;
    uint8_t local_108[48];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint32_u *)&g_14a922d4c;
    if (v1 != 0) {
        v2 = a1->f0x0_32;
        v3 = a1->f0x4_32;
        v4 = *(uint128_t *)a1;
        v5 = *(ptr_u *)&g_14a922d50;
        v6 = *(uint32_u *)&g_14a922c08;
        v7 = *(ptr_u *)&g_14a922c10;
        v8 = a1->f0x1c_32;
        local_111 = a2;
        *(ptr_u *)&local_108[40] = (void *)a1 + 144;
        v9 = *(ptr_u *)&g_14a922c30;
        *(uint32_u *)&local_108[24] = v2;
        v10 = a1->f0x8_32;
        *(uint32_u *)&local_108[20] = v3;
        v11 = a1->f0xc_32;
        v12 = v6 - 1;
        *(ptr_u *)&local_108[32] = v5 + ((uint64_t)v1 << 3);
        v13 = v9 != NULL ? v9 : (struct s_145469090_32 *)&g_14a922cc8;
        *(uint32_u *)&local_108[16] = v10;
        v14 = a1->f0x94_32;
        *(uint32_u *)&local_108[12] = v11;
        *(uint32_u *)&local_108[28] = v14;
        for (;;) {
            v15 = *(ptr_u *)v5;
            if ((uint8_t)a2 == 0 || v15->f0x8_32 != *(uint32_u *)&local_108[24] || v15->f0xc_32 != *(uint32_u *)&local_108[20] || v15->f0x10_32 != *(uint32_u *)&local_108[16] || v15->f0x14_32 != *(uint32_u *)&local_108[12]) {
                v16 = *(uint128_u *)&v15->f0x8_32;
                local_b8 = v16;
                sub_145258940(&local_b8, &local_110);
                v17 = v6 == 0;
                if (v17) {
                    v18 = NULL;
                } else {
                    v19 = local_110;
                    v20 = (uint8_t)v19 & 0x7f;
                    v21 = (uint32_t)v19 >> 7;
                    for (;;) {
                        v22 = v21 & v12;
                        v23 = v7 + (uint64_t)v22 * 272;
                        v24 = *(uint128_t *)v23;
                        v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v25 != 0) {
                            v26 = (uint16_t)v25;
                            do {
                                v27 = ctz32(v26);
                                if (*(uint64_u *)(v23 + 16 + (v27 << 4)) != v19) goto continue_14546942e;
                                v28 = (v22 << 4) | v27;
                                if (v28 == -1) {
                                    v18 = NULL;
                                    goto L_b12;
                                }
                                v18 = *(ptr_u *)(v7 + (uint64_t)(v28 >> 4) * 272 + ((v27 & 0xf) << 4) + 24);
                                goto L_b12;
                            continue_14546942e:
                                v29 = (v26 - 1) & v26;
                                v26 = v29;
                            } while (v26 != 0);
                        }
                        if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
                        v21 = v22 + 1;
                    }
                    v18 = NULL;
                }
            L_b12:
                if (*(uint32_u *)((v18 == NULL ? (uint64_t)&g_147bd6120 : (uint64_t)v18 + 176) + 4) != 0) {
                    local_78 = v4;
                    sub_145258940(&local_78, local_108);
                    local_88 = v16;
                    sub_145258940(&local_88, &local_110);
                    v30 = (uint32_t)sub_145535110(local_110);
                    if (v30 == -1) {
                        v31 = NULL;
                    } else {
                        v31 = *(ptr_u *)(v7 + (uint64_t)(v30 >> 4) * 272 + ((v30 & 0xf) << 4) + 24);
                    }
                    v32 = v31 == NULL ? (uint64_t)&g_147bd6120 : (uint64_t)v31 + 176;
                    v33 = *(uint32_u *)(v32 + 4);
                    if (v33 != 0) {
                        v34 = *(ptr_u *)(v32 + 8);
                        v35 = *(uint64_u *)local_108;
                        v36 = (uint64_t)v33 << 3;
                        v37 = 0;
                        do {
                            if (*(uint64_u *)(v34 + v37) == v35) {
                                return 1;
                            }
                            v37 = v37 + 8;
                        } while (v36 != v37);
                    }
                }
                local_c8 = v16;
                sub_145258940(&local_c8, &local_110);
                if (v17) {
                    v38 = NULL;
                } else {
                    v39 = local_110;
                    v40 = (uint8_t)v39 & 0x7f;
                    v41 = (uint32_t)v39 >> 7;
                    for (;;) {
                        v42 = v41 & v12;
                        v43 = v7 + (uint64_t)v42 * 272;
                        v44 = *(uint128_t *)v43;
                        v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v45 != 0) {
                            v46 = (uint16_t)v45;
                            do {
                                v47 = ctz32(v46);
                                if (*(uint64_u *)(v43 + 16 + (v47 << 4)) != v39) goto continue_14546944d;
                                v48 = (v42 << 4) | v47;
                                if (v48 == -1) {
                                    v38 = NULL;
                                    goto L_b20;
                                }
                                v38 = *(ptr_u *)(v7 + (uint64_t)(v48 >> 4) * 272 + ((v47 & 0xf) << 4) + 24);
                                goto L_b20;
                            continue_14546944d:
                                v49 = (v46 - 1) & v46;
                                v46 = v49;
                            } while (v46 != 0);
                        }
                        if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) break;
                        v41 = v42 + 1;
                    }
                    v38 = NULL;
                }
            L_b20:
                if (*(uint32_u *)((v38 == NULL ? (uint64_t)&g_147bd6120 : (uint64_t)v38 + 160) + 4) != 0) {
                    local_98 = v4;
                    sub_145258940(&local_98, local_108);
                    local_a8 = v16;
                    sub_145258940(&local_a8, &local_110);
                    v50 = (uint32_t)sub_145535110(local_110);
                    if (v50 == -1) {
                        v51 = NULL;
                    } else {
                        v51 = *(ptr_u *)(v7 + (uint64_t)(v50 >> 4) * 272 + ((v50 & 0xf) << 4) + 24);
                    }
                    v52 = v51 == NULL ? (uint64_t)&g_147bd6120 : (uint64_t)v51 + 160;
                    v53 = *(uint32_u *)(v52 + 4);
                    if (v53 != 0) {
                        v54 = *(ptr_u *)(v52 + 8);
                        a2 = *(uint64_u *)local_108;
                        v55 = 0;
                        do {
                            if (*(uint64_u *)(v54 + v55) == a2) goto L_b31;
                            v55 = v55 + 8;
                        } while ((uint64_t)v53 << 3 != v55);
                    }
                }
                if (*(uint32_u *)&local_108[28] != 0) {
                    v56 = *(ptr_u *)&local_108[40];
                } else {
                    v57 = v13->f0x0_32;
                    if (v57 == 0) {
                        v58 = 0xffffffff;
                        v59 = (void *)v13->f0x8_64;
                    } else {
                        v59 = (void *)v13->f0x8_64;
                        v60 = (uint8_t)v8 & 0x7f;
                        v61 = v8 >> 7;
                        for (;;) {
                            v62 = v61 & (v57 - 1);
                            v63 = v59 + (uint64_t)v62 * 400;
                            v64 = *(uint128_t *)v63;
                            v65 = movemask8x16(v_eq8x16(v64, v_shuffle8x16(v60, v60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v65 != 0) {
                                v66 = (uint16_t)v65;
                                do {
                                    v67 = ctz32(v66);
                                    if (*(uint32_u *)(v63 + 16 + (uint64_t)v67 * 24) == v8) {
                                        v58 = v67 | (v62 << 4);
                                        goto break_b29;
                                    }
                                    v68 = (v66 - 1) & v66;
                                    v66 = v68;
                                } while (v66 != 0);
                            }
                            if (movemask8x16(v_select8x16(v64, v_neg8x16(v64), v64) & v_ne8x16(v64, 0)) != 0) {
                                v58 = 0xffffffff;
                                break;
                            }
                            v61 = v62 + 1;
                        }
                    }
                break_b29:
                    v56 = (struct s_145469090_34 *)(v58 == -1 ? (uint64_t)&g_14a922be8 : (v58 != -1 ? (uint64_t)(v58 >> 4) * 400 + (uint64_t)v59 + (uint64_t)(v58 & 0xf) * 24 + 16 : 0) + 8);
                }
                v69 = v15->f0x18_32;
                local_d8 = v16;
                v70 = (struct s_145469090_35 *)sub_140ac5650(&local_d8, v69);
                v36 = sub_140ac5470(v70->f0x4_32, v70->f0x8_64, v56->f0x4_32, v56->f0x8_64);
                if ((uint8_t)v36 != 0) break;
                a2 = __clobbered_rdx;
            }
        L_b31:
            a2 = (a2 & 0xffffffffffffff00) | local_111;
            v5 = v5 + 8;
            if ((uint64_t)v5 == *(uint64_u *)&local_108[32]) {
                return 0;
            }
        }
        v71 = 1;
    } else {
        v71 = 0;
    }
    return v71;
}
