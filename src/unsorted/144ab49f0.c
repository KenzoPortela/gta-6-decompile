#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ab49f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140007b80.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400fb0d0.h"
#include "unsorted/1400fb180.h"
#include "unsorted/1400fb230.h"
#include "unsorted/140100770.h"
#include "unsorted/140115030.h"
#include "unsorted/14079a840.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140e5eee0.h"
#include "unsorted/142ee4050.h"
#include "unsorted/144f97140.h"
#include "unsorted/144f97310.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/145171ec0.h"
#include "unsorted/145171ef0.h"
#include "unsorted/14526e340.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

uint64_t sub_144ab49f0(struct s_144ab49f0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v2, v4, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v32, v43, v44, v45,
        v51, v52, v53, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72;
    struct s_144ab49f0_33 *v3;
    struct s_144ab49f0_34 *v5;
    uint32_t v6, v24, v28, v30, v31, v34, v35, v36, v37, v38, v39, v40, v41, v42, v46, v48, v49, v50,
        v54;
    int32_t v8;
    struct s_144ab49f0_41 *v19;
    struct s_144ab49f0_36 *v21;
    struct s_144ab49f0_38 *v22;
    uint16_t v23;
    void *v25;
    struct s_144ab49f0_39 *v26;
    struct s_144ab49f0_40 *v27;
    uint8_t v29;
    uint128_t v33;
    struct s_140e5eee0_0 *v47;
    uint8_t local_2c8[80];
    uint8_t local_278[31];
    uint8_t local_259[89];
    uint8_t local_1d8[31];
    uint8_t local_1b9[89];
    uint8_t local_138[16];
    uint8_t local_119[89];
    uint8_t local_98[48];
    uint8_t local_68[16];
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
    local_58 = xmm6;
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_138 = v1;
    *(uint64_u *)&local_138[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144ab49f0_33 *)sub_14526e340(local_138);
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_1450ab0d0(v3->f0x9c_32);
    if (v4 == 0) {
        return 0;
    }
    v5 = *(ptr_u *)&g_14a922f80;
    if (v5 == NULL) {
        v6 = 0;
        v7 = (uint64_t)local_68;
    } else {
        v8 = v5->f0x14_32;
        if (v8 == 0) {
            v6 = 0;
            v7 = (uint64_t)local_68;
        } else {
            v9 = (int64_t)v8 * 100 + 86;
            if (v9 < 1479) {
                __chkstk();
                v7 = (uint64_t)local_2c8;
                v10 = (uint64_t)local_278;
                v6 = 1;
            } else {
                v11 = v9 / 87 - 1;
                v12 = (v11 >> 1) | v11;
                v13 = (v12 >> 2) | v12;
                v14 = (v13 >> 4) | v13;
                v15 = (v14 >> 8) | v14;
                v16 = (v15 >> 16) | v15;
                v17 = ((v16 >> 32) | v16) + 1;
                v6 = v17 >> 4;
                __chkstk();
                v7 = (uint64_t)local_278 - (v17 & 0xfffffffffffffff0) * 5;
                if ((uint32_t)(v17 >> 4) == 0) goto L_b13;
                v10 = v7 + (uint64_t)(uint32_t)(v17 >> 4) * 80;
            }
            v18 = v7;
            do {
                *(uint64_u *)v18 = 0x8080808080808080;
                *(uint64_u *)((void *)v18 + 8) = 0x8080808080808080;
                v18 = v18 + 80;
            } while (v18 != v10);
        }
    }
L_b13:
    *(uint32_u *)local_98 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint32_u *)&local_98[4] = 0xffffffff;
        if (v19->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_98[4] = 0xffffffff;
    }
    *(uint64_u *)&local_98[8] = 0xffffffff;
    sub_144f97310(local_1d8, v4, local_98, 0);
    sub_1400fb230(local_1d8, local_138);
    v20 = *(uint64_u *)&local_1b9[81];
    if (v20 != 0) {
        ((fn_t)v20)((uint64_t)local_1b9 & 0xfffffffffffffff0);
    }
    sub_1400fb180(local_138, local_1d8);
    sub_1400fb0d0(local_138, local_278);
    *(uint32_u *)&local_98[44] = 0;
    for (;;) {
        if ((uint8_t)sub_144f97150(local_1d8, local_278) == 0) break;
        v21 = (struct s_144ab49f0_36 *)sub_144f97140(local_1d8);
        *(ptr_u *)&local_98[16] = v21;
        v22 = *(ptr_u *)(v21->f0x78_64 + 40);
        v23 = v22->f0x118_16;
        if (v23 == 0) {
            v24 = v6;
        } else {
            v25 = (void *)v22->f0x110_64;
            *(ptr_u *)&local_98[32] = v25 + ((uint64_t)v23 << 3);
            do {
                v26 = *(ptr_u *)v25;
                if (v26 == NULL) {
                    v24 = v6;
                } else if ((uint8_t)sub_142ee40e0(*(uint64_u *)&local_98[16], v26) == 0) {
                    v24 = v6;
                } else {
                    v27 = (struct s_144ab49f0_40 *)v26->f0x28_64;
                    if (v27 != NULL) {
                        v28 = v27->f0x20_32;
                        v29 = (uint8_t)v28 & 0x7f;
                        *(uint32_u *)&local_98[24] = v28 >> 7;
                        *(uint32_u *)&local_98[28] = ((uint64_t)v28 & 0xffffffffffffff00) | v29;
                        v24 = v6;
                        if (v6 == 0) {
                            __trap("bp");
                        }
                        v30 = v6 - 1;
                        v31 = v30 & *(uint32_u *)&local_98[24];
                        for (;;) {
                            v32 = v7 + (uint64_t)v31 * 80;
                            v33 = *(uint128_t *)v32;
                            v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16((uint128_t)v29, (uint128_t)v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v34 != 0) {
                                v35 = (uint16_t)v34;
                                do {
                                    if (*(uint32_u *)(v32 + ((uint64_t)ctz32(v35) << 2) + 16) == v28) goto continue_b36;
                                    v36 = (v35 - 1) & v35;
                                    v35 = v36;
                                } while (v35 != 0);
                            }
                            v37 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                            if (v37 == 0) goto continue_144ab4d5f;
                            if (*(uint32_u *)&local_98[44] == v6 * 1392 / 100) break;
                            v38 = ctz32(v37);
                            v39 = (v31 << 4) | v38;
                            *(uint8_t *)(v32 + v38) = *(uint32_u *)&local_98[28];
                            v40 = v6 << 4;
                            if (v39 == v40) {
                                v41 = v39;
                            } else {
                                v41 = v39;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)((v41 & 0xf) + ((uint64_t)(v41 >> 4) * 80 + v7)))) break;
                                    v42 = v41 + 1;
                                    if (v40 == v42) {
                                        v41 = v40;
                                        break;
                                    }
                                    v41 = v42;
                                }
                            }
                            *(uint32_u *)&local_98[44] = *(uint32_u *)&local_98[44] + 1;
                            *(uint32_u *)((uint64_t)(v41 >> 4) * 80 + v7 + ((uint64_t)(v41 & 0xf) << 2) + 16) = v28;
                            goto continue_b36;
                        continue_144ab4d5f:
                            v31 = (v31 + 1) & v30;
                        }
                        __trap("bp");
                    }
                    v24 = v6;
                }
            continue_b36:
                v25 = v25 + 8;
                v6 = v24;
            } while ((uint64_t)v25 != *(uint64_u *)&local_98[32]);
        }
        sub_144f97160(local_1d8);
        v6 = v24;
    }
    v43 = *(uint64_u *)&local_259[81];
    if (v43 != 0) {
        ((fn_t)v43)((uint64_t)local_259 & 0xfffffffffffffff0);
    }
    v44 = *(uint64_u *)&local_1b9[81];
    if (v44 != 0) {
        ((fn_t)v44)((uint64_t)local_1b9 & 0xfffffffffffffff0);
    }
    v45 = *(uint64_u *)&local_119[81];
    if (v45 != 0) {
        ((fn_t)v45)((uint64_t)local_119 & 0xfffffffffffffff0);
    }
    v46 = *(uint32_u *)&local_98[44];
    if (v46 == 0) {
        v47 = NULL;
    } else {
        v47 = (struct s_140e5eee0_0 *)sub_140aeb590(0, v46, &g_14abc4288);
        if (v47 != NULL) {
            *(uint32_u *)&local_98[32] = (uint32_t)sub_145171ec0(v47);
            v48 = v6 << 4;
            if (v48 == 0) {
                v49 = 0;
            } else {
                v49 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)((v49 & 0xf) + ((uint64_t)(v49 >> 4) * 80 + v7)))) break;
                    v50 = v49 + 1;
                    if (v48 == v50) {
                        v49 = v48;
                        break;
                    }
                    v49 = v50;
                }
            }
            v51 = (uint64_t)v48 * 5;
            v52 = (uint64_t)(v49 >> 4) * 80 + ((uint64_t)(v49 & 0xf) << 2);
            if (v52 != v51) {
                v53 = v52 + 16;
                do {
                    *(uint32_u *)local_138 = *(uint32_u *)(v7 + v53);
                    sub_140e5eee0(v47, local_138);
                    if (v49 == v48) {
                        v54 = v48;
                        goto continue_b67;
                    }
                    v54 = v49 + 1;
                    for (;;) {
                        if (v54 >= v48) {
                            if (v54 == v48) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)((v54 & 0xf) + ((uint64_t)(v54 >> 4) * 80 + v7)))) goto continue_b67;
                        v54 = v54 + 1;
                    }
                    v54 = v48;
                continue_b67:
                    v53 = (uint64_t)(v54 >> 4) * 80 + ((uint64_t)(v54 & 0xf) << 2) + 16;
                    v49 = v54;
                } while (v53 != v51 + 16);
            }
            sub_145171ef0(*(uint32_u *)&local_98[32]);
        }
    }
    if (v6 == 0) {
        return (uint64_t)v47;
    }
    v55 = v6;
    v56 = 0;
    do {
        v57 = v7 + v56;
        if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
            *(uint8_t *)v57 = 128;
        }
        v58 = v57 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
            *(uint8_t *)v58 = 128;
        }
        v59 = v57 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
            *(uint8_t *)v59 = 128;
        }
        v60 = v57 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
            *(uint8_t *)v60 = 128;
        }
        v61 = v57 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
            *(uint8_t *)v61 = 128;
        }
        v62 = v57 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
            *(uint8_t *)v62 = 128;
        }
        v63 = v57 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
            *(uint8_t *)v63 = 128;
        }
        v64 = v57 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
            *(uint8_t *)v64 = 128;
        }
        v65 = v57 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
            *(uint8_t *)v65 = 128;
        }
        v66 = v57 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
            *(uint8_t *)v66 = 128;
        }
        v67 = v57 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
            *(uint8_t *)v67 = 128;
        }
        v68 = v57 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
            *(uint8_t *)v68 = 128;
        }
        v69 = v57 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
            *(uint8_t *)v69 = 128;
        }
        v70 = v57 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
            *(uint8_t *)v70 = 128;
        }
        v71 = v57 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
            *(uint8_t *)v71 = 128;
        }
        v72 = v57 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
            *(uint8_t *)v72 = 128;
        }
        v56 = v56 + 80;
    } while ((v55 << 4) + (v55 << 6) != v56);
    return (uint64_t)v47;
}
