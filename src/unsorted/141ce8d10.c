#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ce8d10.h"
#include "unsorted/140003340.h"
#include "unsorted/140003730.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140006c10.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1400fd510.h"
#include "unsorted/140100770.h"
#include "unsorted/1401291e0.h"
#include "unsorted/1401e8110.h"
#include "unsorted/140312600.h"
#include "unsorted/1404e2f40.h"
#include "unsorted/14059e840.h"
#include "unsorted/140609a20.h"
#include "unsorted/1406ec6c0.h"
#include "unsorted/1407cc710.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/14093e830.h"
#include "unsorted/140b1ed80.h"
#include "unsorted/140f0b940.h"
#include "unsorted/140f0ba30.h"
#include "unsorted/141171290.h"
#include "unsorted/14138c5c0.h"
#include "unsorted/1416265c0.h"
#include "unsorted/142eb5c00.h"
#include "unsorted/142ebd1a0.h"
#include "unsorted/143338920.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fd5ee0.h"
#include "unsorted/145d18270.h"
#include "unsorted/145ececb0.h"

__regs_t sub_141ce8d10(struct s_141ce8d10_0 *a1, uint32_t a2, struct s_141ce8d10_2 *a3, uint64_t a4)
{
    uint32_t v1, v2, v7, v18, v20, v29, v35, v38, v39, v47, v48, v49, v51, v52, v54, v55, v56, v58, v64,
        v66, v72, v74, v75, v76, v78;
    struct s_141ce8d10_32 *v3;
    uint64_t v4, v10, v11, v19, v21, v22, v25, v27, v31, v32, v37, v40, v42, v45, v50, v53, v57, v59,
        v62, v68, v69, v73, v77;
    struct s_141ce8d10_33 *v5;
    uint16_t v6, v15, v16, v24, v43;
    void *v8, *v9, *v17, *v26, *v28, *v44, *v46, *v60, *v65, *v67;
    uint128_t v12;
    struct s_141ce8d10_35 *v13;
    struct s_141ce8d10_36 *v14;
    struct s_141ce8d10_37 *v23;
    struct s_141ce8d10_38 *v30;
    int64_t v33;
    struct s_141ce8d10_39 *v34;
    struct s_142ecf4c0_0 *v36;
    struct s_141ce8d10_41 *v41;
    struct s_141ce8d10_42 *v61;
    struct s_141ce8d10_43 *v63;
    struct s_142ed00b0_2 *v70;
    struct s_141ce8d10_44 *v71;
    uint64_t local_198;
    uint8_t local_18c[4];
    uint64_t local_188;
    uint8_t local_17c[4];
    uint64_t local_178;
    uint8_t local_170[20];
    uint32_t local_15c;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[16];
    uint8_t local_138[32];

    local_150 = (uint64_t)&g_14abb6920;
    v1 = a1->f0x18_32;
    v2 = *(uint32_u *)sub_142ecf1c0(v1);
    if (v2 == 0) {
        v3 = (struct s_141ce8d10_32 *)sub_140312600(*(uint64_u *)&g_14abb81f8, v1);
        if (v3 == NULL) {
            v4 = 0x1dd886ca;
        } else {
            local_178 = a4;
            *(uint32_u *)local_17c = a2;
            local_188 = (uint64_t)a1;
            v5 = (struct s_141ce8d10_33 *)a3->f0x48_64;
            v6 = v3->f0x50_16;
            local_198 = (uint64_t)v3;
            if (v6 != 0) {
                v7 = v5->f0x500_32;
                v8 = (void *)v5->f0x508_64;
                v9 = *(ptr_u *)(local_198 + 72);
                v10 = 0;
                do {
                    if ((uint8_t)sub_1401e8110(v7, v8, *(uint32_u *)(v9 + v10)) == 0) {
                        return __tailcall(sub_142eb5c00(a3, 0x13d61fc));
                    }
                    v10 = v10 + 4;
                } while ((uint32_t)v6 << 2 != v10);
            }
            if ((uint8_t)sub_1400fd5a0(v5->f0x4f4_32, v5->f0x4f8_64, v1) == 0) {
                v11 = ((int8_t (*)(FD_ANYARGS))sub_144fd5ee0)(v5,   &v12);
                v13 = (struct s_141ce8d10_35 *)local_178;
                v14 = (struct s_141ce8d10_36 *)local_198;
                if ((uint8_t)v11 != 0) {
                    v15 = v14->f0x30_16;
                    if (a3->f0x28_32 >= v15) {
                        v16 = v15;
                    } else {
                        v17 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, ((uint64_t)v15 << 2) + ((uint64_t)v15 << 3),   &v12);
                        v18 = a3->f0x2c_32;
                        if (v18 != 0) {
                            memcpy(v17, a3->f0x30_64, ((uint64_t)v18 << 2) + ((uint64_t)v18 << 3));
                            v12 = __clobbered_xmm0;
                        }
                        v19 = a3->f0x30_64;
                        if (v19 != 0) {
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v19,   &v12);
                            v14 = (struct s_141ce8d10_36 *)local_198;
                        } else {
                            v14 = (struct s_141ce8d10_36 *)local_198;
                        }
                        a3->f0x30_64 = (uint64_t)v17;
                        a3->f0x28_32 = v15;
                        v16 = v14->f0x30_16;
                    }
                    if (v16 != 0) {
                        v20 = *(uint32_u *)local_17c;
                        v21 = 0;
                        v22 = 1;
                        while (a3->f0x4_32 == 0) {
                            ((uint64_t (*)(FD_ANYARGS))sub_140609a20)(a3, v14->f0x28_64 + v21, (uint8_t)((v20 & 8) >> 3), (uint8_t)((v20 & 0x10) >> 4),   &v12);
                            v14 = (struct s_141ce8d10_36 *)local_198;
                            if (v22 >= v14->f0x30_16) break;
                            v21 = v21 + 24;
                            v22 = v22 + 1;
                        }
                    }
                }
                v23 = *(ptr_u *)(a3->f0x48_64 + 1304);
                if (v23 == NULL || v23->f0x14_32 == -1) {
                    *(uint32_u *)local_18c = 0;
                } else {
                    v24 = v14->f0x20_16;
                    *(uint32_u *)local_18c = ((uint64_t)v23 & 0xffffffffffffff00) | 1;
                    if (v13->f0x0_32 < v24) {
                        ((void * (*)(FD_ANYARGS))sub_145d18270)(v13, v24,   &v12);
                        v14 = (struct s_141ce8d10_36 *)local_198;
                    }
                }
                if (v14->f0x20_16 != 0) {
                    v25 = 0;
                    for (;;) {
                        if (a3->f0x4_32 != 0) goto L_b85;
                        v26 = (void *)v14->f0x18_64;
                        v27 = sub_14093e910();
                        v28 = v26 + v25 * 48;
                        v29 = *(uint32_u *)v28;
                        if ((uint8_t)v27 != 0) {
                            v30 = (struct s_141ce8d10_38 *)sub_1433397d0(v29);
                            if ((uint8_t)(uint64_t)v30 != 0) {
                                v31 = 0x5962e546;
                                sub_142eb5c00(a3, v31);
                                return __regs(  (uint64_t)v30,   v12);
                            }
                        }
                        v30 = (struct s_141ce8d10_38 *)sub_140b1ed80(*(uint64_u *)&g_14abb75a0, v29);
                        if (v30 == NULL) {
                            v31 = 0x18f08a3f;
                            sub_142eb5c00(a3, v31);
                            return __regs(  (uint64_t)v30,   v12);
                        }
                        v32 = ((uint64_t (*)(FD_ANYARGS))sub_140609bd0)(a3, *(uint32_u *)(v28 + 12),   &v12);
                        v14 = (struct s_141ce8d10_36 *)local_198;
                        if ((uint8_t)v32 == 0) goto continue_b77;
                        v33 = *(int32_u *)(v28 + 8);
                        if (v14->f0xe_8 == 0) {
                            v34 = (struct s_141ce8d10_39 *)local_188;
                            v33 = ((int64_t (*)(FD_ANYARGS))sub_142ecf1e0)(v28, v33, v34->f0x24_32, v34->f0x28_64, a3,   &v12);
                        }
                        *(uint64_u *)local_170 = 0;
                        v35 = *(uint32_u *)(v28 + 20);
                        if (v35 != 0) {
                            v36 = *(ptr_u *)(v28 + 24);
                            v37 = ((uint64_t)v35 << 4) + ((uint64_t)v35 << 5);
                            do {
                                ((void (*)(FD_ANYARGS))sub_142ecf4c0)(v36, local_170,   &v12);
                                v36 = (void *)v36 + 48;
                                v37 = v37 - 48;
                            } while (v37 != 0);
                        }
                        v38 = *(uint32_u *)(local_188 + 28);
                        if (v38 == 0) {
                            v39 = *(uint32_u *)(v28 + 4);
                            if (v39 == 0) {
                                v40 = 0;
                            } else {
                                v40 = sub_143338d40(v39);
                                if (v40 == 0) {
                                    v31 = 0x2c2376fb;
                                    break;
                                }
                            }
                        } else {
                            v41 = (struct s_141ce8d10_41 *)sub_14138c5c0(*(uint64_u *)&g_14abb75a0, v30->f0xc_32);
                            if (v41 == NULL) {
                                v42 = 0;
                            } else {
                                v43 = v41->f0x10_16;
                                if (v43 == 0) {
                                    v42 = 0;
                                } else {
                                    v44 = (void *)v41->f0x8_64;
                                    v45 = 0;
                                    for (;;) {
                                        v46 = v44 + (v45 << 3);
                                        if (*(uint32_u *)v46 == v38) break;
                                        v45 = v45 + 1;
                                        if (v43 == v45) {
                                            v42 = 0;
                                            goto L_b50;
                                        }
                                    }
                                    v42 = *(uint32_u *)(v46 + 4);
                                }
                            }
                        L_b50:
                            v40 = sub_143338d40(v42);
                            if (v40 == 0) {
                                v31 = 0x82276899;
                                break;
                            }
                        }
                        if (v33 < 1) {
                            v14 = (struct s_141ce8d10_36 *)local_198;
                            goto continue_b77;
                        }
                        v47 = *(uint32_u *)v28;
                        v48 = *(uint32_u *)(v40 == 0 ? (uint64_t)&g_14671a1d0 : v40);
                        *(ptr_u *)&local_148[8] = local_138;
                        *(uint64_u *)local_148 = 4;
                        v49 = *(uint32_u *)v28;
                        *(uint32_u *)&local_170[16] = v48;
                        v50 = ((int32_t (*)(FD_ANYARGS))sub_1408f8c70)(a3->f0x48_64, v49, v33, local_148, v40, a3,   &v12);
                        if ((uint8_t)v50 == 0) {
                            v14 = (struct s_141ce8d10_36 *)local_198;
                            if (a3->f0x4_32 != 0) {
                                v51 = 21;
                                goto L_b75;
                            }
                            if (v14->f0x8_32 == 0xb97d1075) {
                                sub_142eb5c00(a3, 0x59cd03f1);
                                v51 = 1;
                                v14 = (struct s_141ce8d10_36 *)local_198;
                                goto L_b75;
                            }
                            if (*(uint8_t *)local_18c == 0) {
                                v51 = 0;
                                goto L_b75;
                            }
                            v52 = v47;
                            v53 = 0;
                        } else {
                            local_158 = 0;
                            v54 = *(uint32_u *)&local_148[4];
                            *(uint32_u *)&local_170[12] = v47;
                            v55 = a3->f0x4_32;
                            v14 = (struct s_141ce8d10_36 *)local_198;
                            if (((v55 != 0) | (v54 == 0)) != 0) {
                                v56 = v55;
                            } else {
                                v57 = 0;
                                v58 = v54;
                                v59 = 1;
                                for (;;) {
                                    v60 = (void *)(*(uint64_u *)&local_148[8] + v57);
                                    if (*(int64_u *)(v60 + 32) < 1) {
                                        v56 = 0;
                                    } else {
                                        v61 = (struct s_141ce8d10_42 *)local_188;
                                        local_15c = v14->f0x8_32;
                                        v62 = ((int32_t (*)(FD_ANYARGS))sub_142ecf510)(v60, v30, v61->f0x10_32, v28, &local_150, a3, &local_158, &local_15c,   &v12);
                                        if ((uint8_t)v62 == 0) {
                                            v56 = a3->f0x4_32;
                                            v14 = (struct s_141ce8d10_36 *)local_198;
                                            break;
                                        }
                                        v58 = *(uint32_u *)&local_148[4];
                                        v56 = a3->f0x4_32;
                                        v14 = (struct s_141ce8d10_36 *)local_198;
                                    }
                                    if (v59 >= v58) break;
                                    if (v56 != 0) break;
                                    v57 = v57 + 56;
                                    v59 = v59 + 1;
                                }
                            }
                            if (v56 != 0) {
                                v51 = 21;
                                goto L_b75;
                            }
                            v53 = local_158;
                            if (v53 != *(uint64_u *)local_170 + v33 && v14->f0x8_32 == 0xb97d1075) {
                                sub_142eb5c00(a3, 0x59cd03f1);
                                v51 = 1;
                                v14 = (struct s_141ce8d10_36 *)local_198;
                                goto L_b75;
                            }
                            if (*(uint8_t *)local_18c == 0) {
                                v51 = 0;
                                goto L_b75;
                            }
                            v52 = *(uint32_u *)&local_170[12];
                        }
                        v63 = (struct s_141ce8d10_43 *)local_178;
                        v64 = v63->f0x4_32;
                        if (v64 == v63->f0x0_32) {
                            v51 = 0;
                        } else {
                            v65 = (void *)v63->f0x8_64;
                            v63->f0x4_32 = v64 + 1;
                            v66 = *(uint32_u *)&local_170[16];
                            v67 = v65 + (uint64_t)v64 * 24;
                            *(uint32_u *)v67 = v52;
                            *(uint32_u *)(v67 + 4) = v66;
                            *(uint64_u *)(v67 + 8) = v53;
                            *(uint64_u *)(v67 + 16) = v33;
                            v51 = 0;
                        }
                    L_b75:
                        *(uint32_u *)&local_148[4] = 0;
                        v68 = *(uint64_u *)&local_148[8];
                        if ((uint64_t)local_138 != v68 && v68 != 0) {
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v68,   &v30,   &v12);
                            v14 = (struct s_141ce8d10_36 *)local_198;
                        } else {
                            v30 = (struct s_141ce8d10_38 *)local_138;
                        }
                        if (v51 != 0) {
                            if (v51 == 21) goto L_b85;
                            return __regs(  (uint64_t)v30,   v12);
                        }
                    continue_b77:
                        v25 = v25 + 1;
                        if (v25 >= v14->f0x20_16) goto L_b85;
                    }
                    v30 = (struct s_141ce8d10_38 *)v40;
                    sub_142eb5c00(a3, v31);
                    return __regs(  (uint64_t)v30,   v12);
                }
            L_b85:
                v69 = sub_144fd5ee0(a3->f0x48_64);
                v70 = (struct s_142ed00b0_2 *)local_178;
                if ((uint8_t)v69 != 0) {
                    sub_142ecf920(a3, local_188 + 16, v70);
                }
                v71 = (struct s_141ce8d10_44 *)local_198;
                v72 = a3->f0x4_32;
                if (((v72 != 0) | (v71->f0x40_16 == 0)) == 0) {
                    v73 = 1;
                    for (;;) {
                        v74 = *(uint32_u *)(v71->f0x38_64 + (v73 << 2) - 4);
                        *(uint64_u *)&local_148[8] = 0;
                        *(uint32_u *)local_138 = 0xc53cd33b;
                        *(uint8_t *)&local_138[4] = 0;
                        *(ptr_u *)local_148 = (void *)&g_14655d180;
                        *(uint32_u *)&local_138[8] = v74;
                        *(uint32_u *)&local_138[12] = 0x1ffff;
                        *(uint128_u *)&local_138[16] = 0;
                        v30 = (struct s_141ce8d10_38 *)((int32_t (*)(FD_ANYARGS))sub_142ed00b0)(local_148, a3, v70,   &v12);
                        if ((uint8_t)(uint64_t)v30 == 0) {
                            v31 = 0x56df61f;
                            sub_142eb5c00(a3, v31);
                            return __regs(  (uint64_t)v30,   v12);
                        }
                        v75 = a3->f0x4_32;
                        if (v73 >= v71->f0x40_16) {
                            v76 = v75;
                            break;
                        }
                        if (v75 != 0) {
                            v76 = v75;
                            break;
                        }
                        v73 = v73 + 1;
                    }
                } else {
                    v76 = v72;
                }
                if ((*(uint8_t *)local_17c & 8) == 0 && v71->f0x4_32 != 0xff94b81) {
                    sub_142ed0900(a3);
                    v76 = a3->f0x4_32;
                }
                if (v76 == 0) {
                    v77 = local_188 + 24;
                    v78 = (uint32_t)(sub_142ed09c0(a3->f0x48_64 + 1248, *(uint32_u *)v77, a3->f0x0_32) + 1);
                    sub_141171290(local_148, *(uint32_u *)v77, v78);
                    sub_1407cc710(local_170);
                    sub_140f0ba30(local_170, local_148);
                    sub_140f0b940(a3, local_170);
                }
                ((void (*)(FD_ANYARGS))sub_1408f8460)(a3, 1, 0,   &v12,   &v30);
                if (a3->f0x4_32 == 0) {
                    return __regs(  (uint64_t)v30,   v12);
                }
                ((int32_t (*)(FD_ANYARGS))sub_145ececb0)(a3,   &v12,   &v30);
                return __regs(  (uint64_t)v30,   v12);
            }
            v4 = 0x5a362b30;
        }
    } else {
        v4 = v2;
    }
    return __tailcall(sub_142eb5c00(a3, v4));
}
