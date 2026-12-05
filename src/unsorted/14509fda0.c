#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14509fda0.h"
#include "unsorted/140003c30.h"
#include "unsorted/14000a690.h"
#include "unsorted/140019da0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/140103a80.h"
#include "unsorted/1401dda30.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140abe2f0.h"
#include "unsorted/14154fb00.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e525d0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/145310da0.h"
#include "unsorted/1453d0230.h"

void sub_14509fda0(struct s_14509fda0_0 *a1)
{
    struct s_14509fda0_32 *v1;
    uint32_t v2, v6, v8, v10, v11, v12, v13, v16, v17, v20, v21, v22, v23, v24, v26, v31, v33, v34, v35,
        v41, v43, v45, v47, v48, v51, v52, v53, v54, v56, v58, v65;
    struct s_14509fda0_33 *v3;
    uint64_t v4, v5, v36, v57, v59, v60, v62, v67;
    struct s_14509fda0_37 *v7;
    struct s_14509fda0_39 *v9;
    void *v14, *v18, *v27, *v32, *v44, *v49, *v66;
    uint128_t v15, v19, v38, v39, v46, v50;
    struct s_14509fda0_40 *v25;
    struct s_14509fda0_41 *v28;
    struct s_14509fda0_42 *v29, *v63;
    float v30, v40;
    struct s_14509fda0_43 *v37;
    struct s_1401e2960_0 *v42;
    bool v55;
    struct s_14509fda0_46 *v61;
    struct s_14509fda0_35 *v64;
    struct s_14509fda0_36 *v68;
    uint8_t local_148[16];
    uint64_t local_138;
    uint64_t local_130;
    uint128_t local_128;
    uint8_t local_118[64];
    uint8_t local_d8[32];

    sub_1401e1ed0(a1);
    if ((a1->f0x223_8 & 0x10) == 0) {
        sub_1401e1f40(a1->f0x8_64, 0);
    }
    v1 = (struct s_14509fda0_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1->f0x9c_32;
    v3 = (struct s_14509fda0_33 *)sub_144e25990(v2);
    if ((uint8_t)sub_1453d0230(v2) == 0) {
        v4 = 0x1000002600000;
    } else {
        v4 = (*(uint8_t *)(sub_144eb34d0(v2) + 16) & 2) != 0 ? (uint64_t)0x1000002610000 : 0x1000002600000;
    }
    v5 = sub_144e2a3b0(v2);
    if ((uint8_t)VCALL(v1, 125)(v1, (uint32_t)v5)   == 0 || (v3->f0x10_8 & 1) == 0) {
        v6 = v1->f0x9c_32;
        v7 = (struct s_14509fda0_37 *)sub_144fe37f0(v6);
        v8 = v7->f0x30_32;
        if (v8 == 0) {
            v9 = NULL;
        } else {
            v10 = *(uint32_u *)(*(uint64_u *)&g_146c3f980 + 104);
            v11 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
            v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
            v13 = (v12 >> 16) ^ v12;
            v14 = (void *)v7->f0x38_64;
            v15 = (uint8_t)v13 & 0x7f;
            v16 = v13 >> 7;
            for (;;) {
                v17 = v16 & (v8 - 1);
                v18 = v14 + (uint64_t)v17 * 144;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v20 != 0) {
                    v21 = (uint16_t)v20;
                    do {
                        v22 = ctz32(v21);
                        if (*(uint32_u *)(v18 + ((uint64_t)v22 << 3) + 16) != v10) goto continue_14509ffad;
                        v23 = (v17 << 4) | v22;
                        if (v23 == -1) {
                            v9 = NULL;
                            goto break_b24;
                        }
                        v9 = *(ptr_u *)(v7->f0x28_64 + ((uint64_t)*(uint32_u *)(v14 + (uint64_t)(v23 >> 4) * 144 + ((uint64_t)(v22 & 0xf) << 3) + 20) << 3));
                        goto break_b24;
                    continue_14509ffad:
                        v24 = (v21 - 1) & v21;
                        v21 = v24;
                    } while (v21 != 0);
                }
                if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
                    v9 = NULL;
                    break;
                }
                v16 = v17 + 1;
            }
        }
    break_b24:
        v25 = (struct s_14509fda0_40 *)sub_144e525d0(v6);
        if (v25 == NULL) {
            return;
        }
        *(uint64_u *)local_d8 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_d8[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_d8[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_d8[24] = 0xff7fffffff7fffff;
        v26 = v25->f0x1c_32;
        if (v26 == 0) {
            return;
        }
        v27 = (void *)v25->f0x20_64;
        *(ptr_u *)&local_118[24] = v1;
        *(ptr_u *)&local_118[16] = v7;
        *(ptr_u *)&local_118[32] = v27 + ((uint64_t)v26 << 3);
        for (;;) {
            v28 = *(ptr_u *)v27;
            if (v28 != NULL) {
                v29 = (struct s_14509fda0_42 *)v28->f0x0_64;
                if (v29 != NULL) {
                    if ((uint8_t)VCALL(v29, 22)(v29)   == 0) {
                        sub_145310da0(v28, v28->f0x30_64);
                    } else {
                        *(uint64_u *)&local_118[56] = v28->f0x0_64;
                        *(uint64_u *)&local_148[8] = sub_1401e2320(v1, v28);
                        local_130 = 0;
                        local_138 = 0;
                        *(uint64_u *)local_118 = 0x7f7fffff7f7fffff;
                        *(uint64_u *)&local_118[8] = 0x7f7fffff7f7fffff;
                        local_128 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                        if (v9 == NULL) {
                            v30 = 3.4028235e38f;
                            *(uint64_u *)local_118 = 0x3d4ccccd3d4ccccd;
                            *(uint64_u *)&local_118[8] = 0x3d4ccccd3d4ccccd;
                        } else if (*(uint64_u *)&local_148[8] == 0) {
                            v30 = 3.4028235e38f;
                            *(uint64_u *)local_118 = 0x3d4ccccd3d4ccccd;
                            *(uint64_u *)&local_118[8] = 0x3d4ccccd3d4ccccd;
                        } else {
                            v31 = v9->f0x18_32;
                            v32 = (void *)v9->f0x20_64;
                            v33 = v31 << 4;
                            if (v33 == 0) {
                                v34 = 0;
                            } else {
                                v34 = 0;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v34 >> 4) * 1808 + (v34 & 0xf)))) break;
                                    v35 = v34 + 1;
                                    if (v33 == v35) {
                                        v34 = v33;
                                        break;
                                    }
                                    v34 = v35;
                                }
                            }
                            v36 = (uint64_t)(v34 >> 4) * 1808 + (v34 & 0xf) * 112;
                            if (v36 == (uint64_t)(v31 & 0xfffffff) * 1808) {
                                v30 = 3.4028235e38f;
                                *(uint64_u *)local_118 = 0x3d4ccccd3d4ccccd;
                                *(uint64_u *)&local_118[8] = 0x3d4ccccd3d4ccccd;
                            } else {
                                *(ptr_u *)&local_118[40] = v28;
                                *(ptr_u *)&local_118[48] = v27;
                                v37 = v32 + (v36 + 16);
                                v38 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                                v39 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                                v40 = 3.4028235e38f;
                                v30 = 3.4028235e38f;
                                do {
                                    v41 = v37->f0x30_32;
                                    if (v41 == 0) {
                                        v42 = NULL;
                                    } else {
                                        v43 = v9->f0x8_32;
                                        v44 = (void *)v9->f0x10_64;
                                        if (v43 == 0) {
                                            v45 = 0xffffffff;
                                        } else {
                                            v46 = (uint8_t)v41 & 0x7f;
                                            v47 = v41 >> 7;
                                            for (;;) {
                                                v48 = v47 & (v43 - 1);
                                                v49 = v44 + (uint64_t)v48 * 976;
                                                v50 = *(uint128_t *)v49;
                                                v51 = movemask8x16(v_eq8x16(v50, v_shuffle8x16(v46, v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (v51 != 0) {
                                                    v52 = (uint16_t)v51;
                                                    do {
                                                        v53 = ctz32(v52);
                                                        if (*(uint32_u *)(v49 + 16 + (uint64_t)v53 * 60) == v41) {
                                                            v45 = v53 | (v48 << 4);
                                                            goto break_b45;
                                                        }
                                                        v54 = (v52 - 1) & v52;
                                                        v52 = v54;
                                                    } while (v52 != 0);
                                                }
                                                if (movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0)) != 0) {
                                                    v45 = 0xffffffff;
                                                    break;
                                                }
                                                v47 = v48 + 1;
                                            }
                                        }
                                    break_b45:
                                        v55 = v45 == -1;
                                        v42 = (struct s_1401e2960_0 *)(v55 ? 0 : (v55 ? 0 : (uint64_t)(v45 & 0xf) * 60 + ((uint64_t)v44 + (uint64_t)(v45 >> 4) * 976) + 16) + 4);
                                    }
                                    if (v37->f0x28_16 != 0) {
                                        v56 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_148[8] + 16) + 12);
                                        v57 = 0;
                                        do {
                                            sub_140019da0(v56, local_148);
                                            if (*(uint32_u *)local_148 != *(uint32_u *)(v37->f0x20_64 + (v57 << 2))) goto continue_b49;
                                            if (v42 != NULL) {
                                                *(uint64_u *)local_148 = 0;
                                                sub_1401e2960(v42, &local_130, &local_138, local_148);
                                            }
                                            v38 = v_fmin_x86_32x4(v38, *(uint128_u *)((void *)v37 + 64));
                                            *(uint128_t *)local_118 = v38;
                                            v39 = v_fmin_x86_32x4(v39, *(uint128_u *)((void *)v37 + 80));
                                            local_128 = v39;
                                            v40 = as_f32((uint32_t)v38);
                                            v30 = as_f32((uint32_t)v39);
                                        continue_b49:
                                            v57 = v57 + 1;
                                        } while (v57 < v37->f0x28_16);
                                    }
                                    if (v34 == v33) {
                                        v58 = v33;
                                        goto continue_b55;
                                    }
                                    v58 = v34 + 1;
                                    for (;;) {
                                        if (v58 >= v33) {
                                            if (v58 == v33) {
                                                v58 = v33;
                                                break;
                                            }
                                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v58 >> 4) * 1808 + (v58 & 0xf)))) break;
                                        v58 = v58 + 1;
                                    }
                                continue_b55:
                                    v59 = (uint64_t)(v58 & 0xf) * 112 + ((uint64_t)(v58 >> 4) * 1808 + (uint64_t)v32);
                                    v37 = (struct s_14509fda0_43 *)(v59 + 16);
                                    v34 = v58;
                                } while (v59 != (uint64_t)(v9->f0x18_32 & 0xfffffff) * 1808 + v9->f0x20_64);
                                v1 = *(ptr_u *)&local_118[24];
                                v7 = *(ptr_u *)&local_118[16];
                                v27 = *(ptr_u *)&local_118[48];
                                v28 = *(ptr_u *)&local_118[40];
                                if (v40 == 3.4028235e38f) {
                                    *(uint64_u *)local_118 = 0x3d4ccccd3d4ccccd;
                                    *(uint64_u *)&local_118[8] = 0x3d4ccccd3d4ccccd;
                                }
                            }
                        }
                        if (v30 == 3.4028235e38f) {
                            local_128 = u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd);
                        }
                        v60 = local_130;
                        v61 = *(ptr_u *)&local_118[56];
                        if (v60 != 0) {
                            *(uint64_u *)(v28->f0x0_64 + 248) = v60;
                            v62 = local_138;
                        } else if ((uint8_t)sub_1401e2cc0(v28, v61, v1, v7, local_d8, local_118, &local_128) == 0) {
                            *(uint64_u *)(v28->f0x0_64 + 248) = 128;
                            v62 = 0x1002003f33e40;
                        } else {
                            v62 = *(uint64_u *)(*(uint64_u *)(v61->f0x1a8_64 + 16) + 48);
                        }
                        sub_145310da0(v28, v62);
                        v63 = (struct s_14509fda0_42 *)v28->f0x0_64;
                        if ((*(uint64_u *)(v63->f0x8_64 + 40) & 0x10000000000) != 0) {
                            v63->f0xf8_64 = v63->f0xf8_64 | 0x10000000000;
                            if ((v63->f0x19_8 & 0x10) == 0) {
                                v63->f0x100_64 = v28->f0x28_64 | 0x3e00000;
                            }
                        }
                    }
                }
            }
            v27 = v27 + 8;
            if ((uint64_t)v27 == *(uint64_u *)&local_118[32]) break;
        }
    } else {
        v64 = (struct s_14509fda0_35 *)sub_144e525d0(v1->f0x9c_32);
        if (v64 == NULL) {
            return;
        }
        v65 = v64->f0x1c_32;
        if (v65 == 0) {
            return;
        }
        v66 = (void *)v64->f0x20_64;
        v67 = 0;
        do {
            v68 = *(ptr_u *)(v66 + v67);
            if (v68 != NULL && v68->f0x0_64 != 0) {
                sub_145310da0(v68, v68->f0x28_64 & v4);
            }
            v67 = v67 + 8;
        } while ((uint64_t)v65 << 3 != v67);
    }
    return;
}
