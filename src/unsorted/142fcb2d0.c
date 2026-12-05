#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142fcb2d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014650.h"
#include "unsorted/1404f4ef0.h"
#include "unsorted/140a0d650.h"
#include "unsorted/1410bfc30.h"
#include "unsorted/1410c0070.h"
#include "unsorted/1412eab00.h"
#include "unsorted/141301850.h"
#include "unsorted/1417773b0.h"
#include "unsorted/141b51720.h"
#include "unsorted/142f806c0.h"
#include "unsorted/142faf820.h"
#include "unsorted/142fc37b0.h"
#include "unsorted/1431a9d20.h"
#include "unsorted/144b815e0.h"
#include "unsorted/144b86830.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dd5cf0.h"
#include "unsorted/144fdafd0.h"
#include "unsorted/1457bf0f0.h"
#include "unsorted/14582ac50.h"

void sub_142fcb2d0(struct s_142fcb2d0_0 *a1, struct s_142fcb2d0_1 *a2)
{
    struct s_142fcb2d0_32 *v1;
    struct s_142fcb2d0_33 *v2;
    uint32_t v3, v7, v8, v11, v12, v14, v18, v22, v23, v28, v29, v30, v35, v37, v45, v55;
    struct s_142faf820_1 *v4;
    struct s_142fcb2d0_34 *v5;
    struct s_142fcb2d0_35 *v6;
    uint64_t v9, v10, v13, v16, v19, v24, v25, v27, v32, v34, v38, v39, v43, v51, v52, v56, v57;
    struct s_142fcb2d0_36 *v15;
    bool v17, v33;
    struct s_142fcb2d0_37 *v20;
    float v21, v42;
    void *v26;
    struct s_142fcb2d0_38 *v31;
    struct s_142fcb2d0_39 *v36;
    int64_t v40, v41, v53, v54;
    v256_t v44;
    struct s_142fcb2d0_40 *v46;
    struct s_142fcb2d0_41 *v47;
    struct s_142fcb2d0_42 *v48;
    int32_t v49, v50;
    uint8_t local_b8[48];
    uint8_t local_88[48];

    v1 = (struct s_142fcb2d0_32 *)sub_1410c0070(a1->f0x158_64, a1->f0x3a4_32);
    if (a2 == NULL) {
        return;
    }
    sub_142fcae80(a1);
    v2 = (struct s_142fcb2d0_33 *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    if (v2 != NULL) {
        if (a1->f0x7a8_32 == 0) {
            sub_144b8cff0(a2, local_b8);
            v3 = *(uint32_u *)local_b8;
            a1->f0x7a8_32 = v3;
            if (v3 != 0) {
                sub_14177d710(v2, v1, 1, v3, 0, 0);
            }
        }
    }
    if ((a1->f0x138_8 & 8) != 0) {
        if ((uint8_t)sub_1410bfc30(a1) == 0) {
            if (v1 == NULL || (v1->f0x146_8 & 0x40) == 0) {
                if (a1->f0x7a8_32 == 0) goto L_b46;
                v4 = (struct s_142faf820_1 *)sub_14582c120(a1->f0x158_64, a1->f0x3a4_32);
                if (v4 == NULL) goto L_b46;
                sub_142faf820(local_b8, v4, a1->f0x7a8_32);
                if (*(uint32_u *)local_b8 == 0) goto L_b46;
            }
            v5 = (struct s_142fcb2d0_34 *)sub_144b82960(a2, __noarg);
            if (v5 != NULL) {
                v6 = (struct s_142fcb2d0_35 *)v5->f0x40_64;
                *(ptr_u *)&local_88[40] = v2;
                *(ptr_u *)local_b8 = v6;
                *(uint64_u *)&local_b8[32] = 0x3f80000000000000;
                *(uint64_u *)&local_b8[40] = 0x7ea9dfc47ea9dfc4;
                *(uint32_u *)local_88 = 0xafad5cd3;
                v7 = v6->f0x1c_32;
                *(uint64_u *)&local_b8[24] = 0;
                *(uint64_u *)&local_b8[8] = 0xffffffff;
                *(uint64_u *)&local_b8[16] = 0xffffffffffffffff;
                v8 = v7 & 0x7fffffff;
                if (v8 == 0) {
                    v9 = __clobbered_rdx;
                    sub_1457bf0f0(a1, (v9 & 0xffffffffffffff00) | 1, 0);
                    v2 = *(ptr_u *)&local_88[40];
                } else {
                    *(uint64_u *)&local_88[32] = v8;
                    v10 = 0;
                    v11 = 0;
                    v12 = 0;
                    v13 = 0;
                    for (;;) {
                        v14 = (int32_t)(v10 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v10 & 0x1f);
                        if ((v14 & v11) == 0) {
                            v15 = *(ptr_u *)local_b8;
                            v16 = v15->f0x20_64;
                            v17 = (uint8_t)sub_140a0dee0(local_b8, (v16 != 1 ? v16 + (uint64_t)v15 + 32 : 0) + v13) != 0;
                            if (v17) {
                                v18 = v14;
                            } else {
                                v18 = 0;
                            }
                            if (v17) {
                                v19 = __clobbered_rdx;
                                break;
                            }
                            v11 = v11 | v14;
                            v12 = v12 | v18;
                        } else if ((v14 & v12) != 0) {
                            v19 = 1;
                            break;
                        }
                        v13 = v13 + 80;
                        if (((uint64_t)v8 << 4) + ((uint64_t)v8 << 6) == v13) {
                            v10 = *(uint64_u *)&local_88[32];
                            v19 = 1;
                            break;
                        }
                        v10 = v10 + 1;
                    }
                    v20 = *(ptr_u *)local_b8;
                    v21 = *(float_u *)&local_b8[32];
                    v22 = v20->f0x1c_32;
                    *(uint32_u *)&local_b8[16] = v10;
                    v23 = v22 & 0x7fffffff;
                    if (!(v21 > 0.0f)) {
                        v24 = 0;
                    } else {
                        if (v23 == 0) {
                            sub_1457bf0f0(a1, (v19 & 0xffffffffffffff00) | 1, 0);
                            goto L_b45;
                        }
                        v25 = v20->f0x20_64;
                        v26 = (void *)((v25 == 1 ? 0 : v25 + (uint64_t)v20 + 32) + 72);
                        v24 = 0;
                        for (;;) {
                            if (*(float_u *)v26 >= v21) break;
                            v24 = v24 + 1;
                            if (v23 == v24) {
                                v24 = 0;
                                break;
                            }
                            v26 = v26 + 80;
                        }
                    }
                    *(uint32_u *)&local_b8[12] = v24;
                    *(uint32_u *)&local_b8[8] = 0xffffffff;
                    *(uint32_u *)&local_b8[28] = 0;
                    *(uint64_u *)&local_b8[20] = 0xffffffff;
                    if (v23 == 0) {
                        sub_1457bf0f0(a1, (v19 & 0xffffffffffffff00) | 1, 0);
                    } else {
                        v27 = 0;
                        v28 = 0;
                        v29 = 0;
                        for (;;) {
                            v30 = (int32_t)(v27 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v27 & 0x1f);
                            if ((v30 & v28) == 0) {
                                v31 = *(ptr_u *)local_b8;
                                v32 = v31->f0x20_64;
                                v33 = (uint8_t)sub_140a0dee0(local_b8, (uint64_t)((uint32_t)(v24 + v27) % v23) * 80 + (v32 != 1 ? v32 + (uint64_t)v31 + 32 : 0)) != 0;
                                if (v33) {
                                    v34 = __clobbered_rdx;
                                    break;
                                }
                                v28 = v28 | v30;
                                v29 = v29 | (v33 ? v30 : 0);
                            } else if ((v30 & v29) != 0) {
                                v34 = 1;
                                break;
                            }
                            v35 = (uint32_t)v27 + 1;
                            if (v23 == v35) {
                                v27 = v23;
                                v34 = 1;
                                break;
                            }
                            v27 = v35;
                        }
                        v36 = *(ptr_u *)local_b8;
                        v37 = v36->f0x1c_32 & 0x7fffffff;
                        if ((uint32_t)v27 >= v37) {
                            sub_1457bf0f0(a1, (v34 & 0xffffffffffffff00) | 1, 0);
                        } else {
                            v38 = v36->f0x20_64;
                            if (v38 == 1) {
                                sub_1457bf0f0(a1, (v38 & 0xffffffffffffff00) | 1, 0);
                            } else {
                                v39 = v38 + (uint64_t)v36;
                                if (v39 == -32) {
                                    sub_1457bf0f0(a1, (v38 & 0xffffffffffffff00) | 1, 0);
                                } else {
                                    v40 = (int32_t)((uint32_t)v27 + *(uint32_u *)&local_b8[12]);
                                    v41 = v40 / v37;
                                    if ((int32_t)v41 != v41) __trap("de");
                                    v42 = *(float_u *)(v39 + 32 + (uint64_t)(uint32_t)(v40 % v37) * 80 + 72);
                                    if ((uint8_t)sub_144b89770(a2, local_b8) != 0) {
                                        if (!(*(float_u *)local_b8 >= v42)) {
                                            v2 = *(ptr_u *)&local_88[40];
                                            goto L_b46;
                                        }
                                        v43 = __clobbered_rdx;
                                        sub_1457bf0f0(a1, (v43 & 0xffffffffffffff00) | 1, 0);
                                    }
                                }
                            }
                        }
                    }
                L_b45:
                    v2 = *(ptr_u *)&local_88[40];
                }
            }
        }
    }
L_b46:
    if (v2 != NULL && (a2->f0x159_8 & 1) != 0) {
        sub_141302cd0(local_b8, (void *)a2 + 544);
        if ((uint8_t)sub_141b52740(local_b8) != 0) {
            v44 = *(v256_u *)local_b8;
            *(v256_u *)((void *)v2 + 208) = *(v256_u *)&local_b8[16];
            *(v256_u *)((void *)v2 + 192) = v44;
            sub_144fdafd0((void *)v2 + 240, local_88);
            v45 = *(uint32_u *)&local_88[27];
            v2->f0x108_32 = *(uint32_u *)&local_88[24];
            v2->f0x10b_32 = v45;
        }
    }
    v46 = (struct s_142fcb2d0_40 *)a1->f0x10_64;
    if (v46 == NULL || v46->f0x30_8 != 3) {
        return;
    }
    if (sub_144d9f7c0(v46->f0x9c_32) == 0) {
        return;
    }
    v47 = (struct s_142fcb2d0_41 *)sub_1412eab00(a1, 0, 0);
    if (v47 == NULL) {
        return;
    }
    *(uint64_u *)local_b8 = v47->f0x40_64;
    *(uint64_u *)&local_b8[8] = 0xffffffff;
    *(uint64_u *)&local_b8[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint64_u *)&local_b8[32] = 0x3f80000000000000;
    *(uint32_u *)&local_b8[40] = 0x5c5e314c;
    sub_144dd6e40(local_b8);
    v48 = *(ptr_u *)local_b8;
    v49 = *(uint32_u *)&local_b8[8];
    v50 = v48->f0x1c_32 & 0x7fffffff;
    if (((v49 >= *(int32_u *)&local_b8[16]) & (v49 < v50)) == 0) {
        return;
    }
    v51 = v48->f0x20_64;
    v52 = (uint64_t)&v48->f0x20_64 + v51;
    if (((v52 == 0) | (v51 == 1)) != 0) {
        return;
    }
    v53 = (int32_t)(v49 + *(uint32_u *)&local_b8[12]);
    v54 = v53 / (uint32_t)v50;
    if ((int32_t)v54 != v54) __trap("de");
    v55 = (uint32_t)sub_1431a9d20(v52 + (uint64_t)(uint32_t)(v53 % (uint32_t)v50) * 80);
    if (v55 == 2) {
        v56 = v46->f0x9c_32;
        v57 = 1;
    } else {
        if (v55 != 1) {
            return;
        }
        v56 = v46->f0x9c_32;
        v57 = 0;
    }
    sub_142f806c0(v56, v57, 0, 0);
    a1->f0x15e_8 = a1->f0x15e_8 | 0x80;
    return;
}
