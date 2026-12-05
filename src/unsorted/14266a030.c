#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14266a030.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14002c860.h"
#include "unsorted/140054f30.h"
#include "unsorted/1400967e0.h"
#include "unsorted/14032ac20.h"
#include "unsorted/140369980.h"
#include "unsorted/14089ff00.h"
#include "unsorted/140f2cd20.h"
#include "unsorted/141d44e40.h"
#include "unsorted/14227bba0.h"
#include "unsorted/14264cb00.h"
#include "unsorted/14265ace0.h"
#include "unsorted/144d9eda0.h"
#include "unsorted/144e68560.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144f43730.h"
#include "unsorted/144f857b0.h"
#include "unsorted/144fd0d70.h"
#include "unsorted/1452459f0.h"
#include "unsorted/145245a00.h"
#include "unsorted/145647140.h"

void sub_14266a030(int32_t a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v3, v4, v8, v11, v12, v13, v16, v29, v32, v33, v34, v36, v38, v40, v44, v47, v49, v50,
        v51, v53, v54, v55, v56, v59, v61, v63, v66, v69, v71, v72;
    void *v2, *v21, *v30, *v39, *v52, *v62, *v73, *v75;
    int32_t v5, v7, v15, v17, v18, v19, v25;
    uint64_t v6, v9, v10, v20, v26, v31, v37, v46, v48, v60, v68, v70;
    float v14, v22;
    struct s_14266a030_33 *v23;
    uint8_t v24, v28, v41, v43, v57, v65, v74;
    struct s_14266a030_34 *v27;
    bool v35, v42, v45, v58, v64, v67;
    uint8_t local_c8[8];
    uint8_t local_c0[12];
    uint8_t local_b0[24];
    uint8_t local_98[32];
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = *(uint32_u *)&g_149f16034;
    v2 = *(ptr_u *)&g_149f16038;
    v3 = v1;
    while (v3 != 0) {
        if ((~*(uint32_u *)v2 & 0xfffffff) != 0) {
            *(uint32_u *)v2 = 0xfffffff;
            v4 = *(uint32_u *)&g_149f16034 - 1;
            *(uint32_u *)&g_149f16034 = v4;
            v3 = v4;
        }
        v2 = v2 + 8;
    }
    v5 = *(uint32_u *)&g_149f160c4;
    if ((uint8_t)sub_1403699e0() == 0) {
        v6 = 0;
    } else {
        v6 = (uint32_t)(uint8_t)sub_14265c2b0() << 3;
    }
    v7 = (v5 > 20000 ? v5 : 20000) - 0x4e20;
    if (*(uint8_t *)&g_149dd7d4d == 1) {
        if ((uint8_t)sub_140f2cdf0() != 0) {
            if ((uint8_t)sub_144f862f0() != 0) {
                v6 = (v6 & 0xffffffffffff0000) | 8;
            } else {
                sub_144ec8b40();
                if (*(uint8_t *)sub_145245a00(sub_1452459f0()) == 1) {
                    v6 = (v6 & 0xffffffffffff0000) | 8;
                }
            }
        }
    }
    v8 = *(uint32_u *)&g_149f160e4;
    v9 = (uint64_t)(((int64_t)(int32_t)(*(uint32_u *)(*(uint64_u *)&g_14abbe8c8 + 12) + v5 + v8) << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v10 = (uint64_t)local_c8 - v9;
    *(uint32_u *)&local_98[4] = v6;
    *(uint64_u *)&local_b0[16] = v10;
    *(uint64_u *)&local_98[8] = v10 + ((int64_t)v5 << 2);
    if (v5 <= v7) {
        *(uint32_u *)&local_78[4] = 0;
        r15 = (r15 & 0xffffffffffffff00) | 1;
        v11 = 0;
        v12 = v8;
        v13 = 0;
    } else {
        v14 = (float)a1;
        *(uint32_u *)&local_98[28] = 0;
        *(uint32_u *)&local_78[4] = 0;
        *(uint32_u *)&local_78[8] = 0;
        v15 = v5;
        v16 = (v6 & 0xffffffffffffff00) | 1;
        v17 = 0;
        v18 = v7;
        do {
            v19 = v15 - 1;
            v20 = *(uint64_u *)&g_1476d5418;
            v21 = (void *)(*(uint64_u *)&g_149f160c8 + (uint64_t)(uint32_t)v19 * 24);
            v22 = *(float_u *)(v21 + 12);
            v23 = *(ptr_u *)v21;
            if (v20 != 0) {
                if ((uint8_t)((fn_t)v20)(v21)   == 0) {
                    r15 = v16;
                    goto continue_b43;
                }
            }
            v24 = (v22 >= v14) & (uint8_t)v16;
            r15 = (r15 & 0xffffffffffffff00) | v24;
            if (*(float_u *)(g_149f36104 + ((uint64_t)((uint32_t)v23->f0x96_16 & 0xf) << 2)) > v22) break;
            sub_144f43730(*(uint32_u *)(v23->f0x20_64 + 92), local_78);
            if ((uint8_t)sub_144e68560(*(uint32_u *)local_78) == 0) {
                v25 = v18 - (uint32_t)(v18 > 0);
                v26 = v23->f0x20_64 + 132;
                *(uint8_t *)v26 = *(uint8_t *)v26 | 0x40;
                v18 = (v25 < 2 ? 1 : v25) - 1;
            } else {
                if (v17 > 19999) break;
                v27 = (struct s_14266a030_34 *)v23->f0x20_64;
                *(uint32_u *)&local_98[16] = v17;
                sub_144f43730(v27->f0x5c_32, local_78);
                v28 = v23->f0x30_8;
                *(uint8_t *)&local_78[15] = v24;
                if (v28 != 2 || (v23->f0xb4_32 & 0x3e) != 24) {
                    v29 = *(uint32_u *)&local_78[4];
                    v30 = *(ptr_u *)&local_b0[16];
                    *(uint32_u *)&local_78[4] = v29 + 1;
                    v31 = v29;
                } else {
                    v32 = *(uint32_u *)&local_98[28];
                    v30 = *(ptr_u *)&local_98[8];
                    *(uint32_u *)&local_98[28] = v32 + 1;
                    v31 = v32;
                }
                *(uint32_u *)(v30 + (v31 << 2)) = *(uint32_u *)local_78;
                sub_144fd0d70(v27->f0x58_32, v27->f0x84_8, local_98);
                v33 = *(uint32_u *)local_98;
                v34 = v33 & 0xfffffff;
                v35 = v34 == 0xfffffff;
                for (;;) {
                    v36 = *(uint32_u *)&g_149f16030;
                    if (v36 == 0) goto continue_b34;
                    v37 = *(uint64_u *)&g_149f16038;
                    v38 = v36 - 1;
                    v39 = (void *)(v37 + ((uint64_t)(v38 & (v35 ? 0xffffffff : v34)) << 3));
                    v40 = *(uint32_u *)v39 & 0xfffffff;
                    v41 = v34 != 0xfffffff;
                    v42 = v40 == 0xfffffff;
                    if ((uint8_t)(v42 ? (uint32_t)v35 : (uint32_t)((v34 == v40) & v41)) == 0) {
                        v43 = v42;
                        while ((v43 & 1) == 0) {
                            v39 = (void *)(v37 + ((uint64_t)((uint32_t)(((uint64_t)v39 - v37 + 8) >> 3) & v38) << 3));
                            v44 = *(uint32_u *)v39 & 0xfffffff;
                            v45 = v44 == 0xfffffff;
                            if ((uint8_t)(v45 ? (uint32_t)v35 : (uint32_t)((v34 == v44) & v41)) != 0) goto L_b40;
                            v43 = v45;
                        }
                        if (*(uint32_u *)&g_149f16034 == v36 * 75 / 100) goto continue_b34;
                        *(uint32_u *)v39 = v33;
                        *(uint32_u *)&g_149f16034 = *(uint32_u *)&g_149f16034 + 1;
                        v46 = *(uint64_u *)&g_149f16038;
                        v47 = *(uint32_u *)&g_149f16030;
                        v48 = (uint64_t)v39 - v46;
                        v49 = v48 >> 3;
                        if (v47 == (uint32_t)(v48 >> 3)) {
                            *(float_u *)(v46 + ((uint64_t)v49 << 3) + 4) = v22;
                        } else {
                            do {
                                if ((~*(uint32_u *)(v46 + ((uint64_t)v49 << 3)) & 0xfffffff) != 0) {
                                    *(float_u *)(v46 + ((uint64_t)v49 << 3) + 4) = v22;
                                    goto L_b40;
                                }
                                v50 = v49 + 1;
                                v49 = v50;
                            } while (v47 != v49);
                            v51 = v47;
                            *(float_u *)(v46 + ((uint64_t)v51 << 3) + 4) = v22;
                        }
                    }
                L_b40:
                    if (v22 >= v14) {
                        *(uint32_u *)&local_78[8] = *(uint32_u *)&local_78[8] + 1;
                        *(uint8_t *)&g_14875c029 = 1;
                    }
                    r15 = ((uint64_t)v34 & 0xffffffffffffff00) | *(uint8_t *)&local_78[15];
                    v17 = *(uint32_u *)&local_98[16] + 1;
                    break;
                continue_b34:
                    sub_141d44e40(&g_149f16030, v36 << 1);
                }
            }
        continue_b43:
            v15 = v19;
            v16 = r15;
        } while (v15 > v18);
        v11 = *(uint32_u *)&local_78[8];
        v12 = *(uint32_u *)&g_149f160e4;
        v13 = *(uint32_u *)&local_98[28];
    }
    *(uint8_t *)&local_78[15] = r15;
    *(uint32_u *)&local_78[8] = v11;
    if (v12 != 0) {
        v52 = *(ptr_u *)&g_149f160e8;
        *(ptr_u *)&local_98[16] = v52 + ((uint64_t)v12 << 3);
        for (;;) {
            v53 = *(uint32_u *)v52;
            v54 = v13 + 1;
            *(uint32_u *)(*(uint64_u *)&local_98[8] + ((uint64_t)v13 << 2)) = v53;
            v55 = *(uint32_u *)(v52 + 4);
            v56 = v53 & 0xfffffff;
            v57 = v56 != 0xfffffff;
            v58 = v56 == 0xfffffff;
            for (;;) {
                v59 = *(uint32_u *)&g_149f16030;
                if (v59 == 0) goto continue_b56;
                v60 = *(uint64_u *)&g_149f16038;
                v61 = v59 - 1;
                v62 = (void *)(v60 + ((uint64_t)(v61 & (v58 ? 0xffffffff : v56)) << 3));
                v63 = *(uint32_u *)v62 & 0xfffffff;
                v64 = v63 == 0xfffffff;
                if ((uint8_t)(v64 ? (uint32_t)v58 : (uint32_t)((v56 == v63) & v57)) != 0) break;
                v65 = v64;
                while ((v65 & 1) == 0) {
                    v62 = (void *)(v60 + ((uint64_t)((uint32_t)(((uint64_t)v62 - v60 + 8) >> 3) & v61) << 3));
                    v66 = *(uint32_u *)v62 & 0xfffffff;
                    v67 = v66 == 0xfffffff;
                    if ((uint8_t)(v67 ? (uint32_t)v58 : (uint32_t)((v56 == v66) & v57)) != 0) goto break_b62;
                    v65 = v67;
                }
                if (*(uint32_u *)&g_149f16034 == v59 * 75 / 100) goto continue_b56;
                *(uint32_u *)v62 = v53;
                *(uint32_u *)&g_149f16034 = *(uint32_u *)&g_149f16034 + 1;
                v68 = *(uint64_u *)&g_149f16038;
                v69 = *(uint32_u *)&g_149f16030;
                v70 = (uint64_t)v62 - v68;
                v71 = v70 >> 3;
                if (v69 != (uint32_t)(v70 >> 3)) {
                    for (;;) {
                        if ((~*(uint32_u *)(v68 + ((uint64_t)v71 << 3)) & 0xfffffff) != 0) break;
                        v72 = v71 + 1;
                        if (v69 == v72) {
                            v71 = v69;
                            break;
                        }
                        v71 = v72;
                    }
                }
                *(uint32_u *)(v68 + ((uint64_t)v71 << 3) + 4) = v55;
                break;
            continue_b56:
                sub_141d44e40(&g_149f16030, v59 << 1);
            }
        break_b62:
            v52 = v52 + 8;
            if ((uint64_t)v52 != *(uint64_u *)&local_98[16]) {
                v13 = v54;
            } else {
                v13 = v54;
                break;
            }
        }
    }
    v73 = (void *)sub_144d9eda0();
    *(uint64_u *)local_c0 = *(uint64_u *)&local_b0[16];
    *(uint32_u *)&local_c0[8] = *(uint32_u *)&local_78[4];
    v74 = *(uint32_u *)&local_98[4];
    sub_140004ce0(v73, local_c0, 2, v74);
    v75 = (void *)sub_144d9eda0();
    *(uint64_u *)local_b0 = *(uint64_u *)&local_98[8];
    *(uint32_u *)&local_b0[8] = v13;
    sub_140004ce0(v75, local_b0, 35, v74);
    *(uint32_u *)&g_149f16044 = (*(uint8_t *)&local_78[15] & 1) != 0 ? *(uint32_u *)&g_149f16044 + 1 : 0;
    *(uint32_u *)&g_149f16040 = *(uint32_u *)&local_78[8];
    return;
}
