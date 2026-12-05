#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b696b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14011d940.h"
#include "unsorted/1402c0eb0.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1411d4d00.h"
#include "unsorted/141269f80.h"
#include "unsorted/141b69db0.h"
#include "unsorted/141b69e70.h"
#include "unsorted/144e24590.h"
#include "unsorted/1451b9cb0.h"
#include "unsorted/1452222c0.h"
#include "unsorted/1452fe1d0.h"
#include "unsorted/14586da00.h"

int8_t sub_141b696b0(struct class_1466bf460 *a1, uint32_t a2)
{
    struct s_141b696b0_32 *v1, *v45;
    uint32_t v2, v8, v12, v19, v23, v31, v34, v35, v40, v48, v51, v52, v57, v61;
    uint8_t v3, v5, v38, v42, v55, v58, v62, v64;
    bool v4;
    struct s_141b696b0_33 *v6, *v47;
    uint128_t v7, v15, v16, v18, v26, v27, v28, v29, v30, v44, v46;
    uint64_t v9, v20, v32, v43, v49, v59, v63;
    struct s_141b696b0_37 *v10;
    uint16_t v11, v22, v41, v60;
    void *v13, *v14, *v17, *v24, *v25, *v36, *v37, *v53, *v54;
    struct s_141b696b0_40 *v21;
    struct s_141b696b0_38 *v33;
    struct s_141b696b0_39 *v39;
    struct s_141b696b0_35 *v50;
    struct s_141b696b0_36 *v56;
    uint8_t local_178[47];
    uint128_t local_148;
    uint8_t local_138[47];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_141b696b0_32 *)a1->f0x298_64;
    v2 = v1->f0x41c_32;
    v3 = v2 == 10;
    v4 = (int32_t)v1->f0x430_32 > 0;
    if (v2 == 1) {
        return v3;
    }
    v5 = v3 & v4;
    if (v5 != 0) {
        return v5;
    }
    sub_1452fe1d0(a1, &local_108);
    if ((a1->f0x2d6_8 & 8) != 0) {
        v6 = (struct s_141b696b0_33 *)a1->f0x10_64;
        VCALL(v6, 138)(v6, local_178, 0);
        VCALL(v6, 142)(v6, &local_78, 0);
        v7 = v_fsub32x4(*(uint128_t *)local_178, local_78);
        local_148 = v7;
        sub_1402c1230(local_178);
        if ((a1->f0x2d4_8 & 0x40) == 0) {
            *(uint128_t *)local_178 = local_148;
            *(uint32_u *)&local_178[16] = 0x41f00000;
            *(uint64_u *)&local_178[20] = *(uint64_u *)&local_178[20] | 0x200000008;
            if ((uint8_t)sub_1411d4d00(local_178) != 0) {
                v8 = *(uint32_u *)&local_178[32];
                v9 = (uint64_t)v8 & 0xffff;
                if (v9 != 0xffff && (uint32_t)v9 <= 4799) {
                    v10 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v9 << 3) + 3120);
                    if (v10 != NULL) {
                        v11 = v10->f0x48_16;
                        if (((v11 != 0) | (v10->f0x8_16 != 0)) == 1) {
                            v12 = v8 >> 16;
                            if (v12 < v11) {
                                v13 = (void *)v10->f0x40_64;
                                if (v13 != NULL) {
                                    v14 = v13 + (uint64_t)v12 * 44;
                                    v15 = *(uint128_u *)v14;
                                    v16 = *(uint128_u *)(v14 + 24);
                                    local_b8 = v16;
                                    local_a8 = v15;
                                    local_c8 = v7;
                                    if ((uint8_t)sub_145222ae0(&local_a8, &local_b8, &local_c8) == 0) {
                                        local_148 = v_fmuladd32x4(v_fadd32x4(v15, *(uint128_u *)(v14 + 12)), u128(0x3f0000003f000000, 0x3f0000003f000000), v16);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if ((a1->f0x2d6_8 & 0x10) != 0) {
            v17 = (void *)a1 + 624;
            v18 = *(uint128_t *)v17;
            if ((a1->f0x2d4_8 & 0x40) == 0) {
                *(uint128_t *)local_178 = *(uint128_t *)v17;
                *(uint32_u *)&local_178[16] = 0x42480000;
                *(uint32_u *)&local_178[32] = 0xffffffff;
                *(uint64_u *)&local_178[36] = 0x7f7fffff7f7fffff;
                if ((uint8_t)sub_1411d4d00(local_178) != 0) {
                    v19 = *(uint32_u *)&local_178[32];
                    v20 = (uint64_t)v19 & 0xffff;
                    if (v20 != 0xffff && (uint32_t)v20 <= 4799) {
                        v21 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v20 << 3) + 3120);
                        if (v21 != NULL) {
                            v22 = v21->f0x48_16;
                            if (((v22 != 0) | (v21->f0x8_16 != 0)) == 1) {
                                v23 = v19 >> 16;
                                if (v23 < v22) {
                                    v24 = (void *)v21->f0x40_64;
                                    if (v24 != NULL) {
                                        v25 = v24 + (uint64_t)v23 * 44;
                                        v26 = *(uint128_u *)v25;
                                        v27 = *(uint128_u *)(v25 + 24);
                                        local_e8 = v27;
                                        local_d8 = v26;
                                        local_f8 = v18;
                                        if ((uint8_t)sub_145222ae0(&local_d8, &local_e8, &local_f8) == 0) {
                                            v18 = v_fmuladd32x4(v_fadd32x4(v26, *(uint128_u *)(v25 + 12)), u128(0x3f0000003f000000, 0x3f0000003f000000), v27);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if ((a1->f0x142_8 & 0x20) == 0) {
                v28 = local_108;
                v29 = v_fsub32x4(v18, v28);
                v30 = v_fmul32x4(v29, v29);
                if (900.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)))) {
                    v18 = v28;
                }
            }
            *(uint128_t *)local_138 = v18;
            *(uint64_u *)&local_138[24] = 0x100000001ffff;
            *(uint32_u *)&local_138[32] = 0xbf800000;
            *(uint32_u *)&local_138[40] = 0x40400000;
            *(uint16_u *)&local_138[44] = 0;
            *(uint8_t *)&local_138[46] = 0;
            *(ptr_u *)&local_138[16] = &local_148;
            v31 = a1->f0x2d8_32;
            v32 = (uint64_t)v31 & 0x1ffff;
            if (v32 != 0x1ffff) {
                v33 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3));
                if (v33 != NULL) {
                    v34 = *(uint32_u *)(v33->f0x28_64 + (v32 << 2));
                    if (((v34 >> 17) & 0x3ff) == v31 >> 22) {
                        v35 = v33->f0x30_32;
                        if ((v34 & v35) == v35) {
                            v36 = (void *)v33->f0x0_64;
                            if (v36 != NULL) {
                                v37 = v36 + (uint32_t)v32 * v33->f0x8_32;
                                v38 = *(uint8_t *)(v37 + 48);
                                v39 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v38 << 3));
                                v40 = (uint32_t)(((uint64_t)v37 - v39->f0x0_64) / v39->f0x8_32) & 0x1ffff;
                                *(uint32_u *)&local_138[24] = (((uint32_t)v38 & 0x1f) << 17) | v40 | ((*(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2)) << 5) & 0xffc00000);
                            }
                        }
                    }
                }
            }
            v41 = a1->f0x2d4_16;
            v42 = ((uint8_t)v41 >> 3) & 1;
            *(uint8_t *)&local_138[28] = (v41 >> 13) & 1 ? 1 : (uint32_t)v42;
            *(uint8_t *)&local_138[36] = ((uint8_t)v41 & 0x40) == 0;
            *(uint8_t *)&local_138[37] = 1;
            *(uint8_t *)&local_138[38] = (uint8_t)(v41 >> 8) & 1;
            *(uint8_t *)&local_138[39] = v42;
            v43 = (uint64_t)local_138;
            sub_141b69e70(a1->f0x298_64, v43);
        } else {
            if ((uint8_t)a2 != 0) {
                v44 = 0x43480000;
            } else {
                v44 = 0x42c80000;
            }
            v45 = (struct s_141b696b0_32 *)a1->f0x298_64;
            if (!((a1->f0x140_32 >> 21) & 1)) {
                v44 = 0xbf800000;
            }
            v46 = local_148;
            local_88 = local_108;
            local_98 = v46;
            sub_14586da00(v45, &local_98, &local_88, v44);
        }
    } else {
        *(uint128_t *)local_138 = 0;
        v47 = (struct s_141b696b0_33 *)a1->f0x10_64;
        if (v47 != NULL) {
            VCALL(v47, 138)(v47, local_138, a2);
        }
        *(uint128_t *)local_178 = local_108;
        *(uint32_u *)&local_178[24] = 0x1ffff;
        *(uint64_u *)&local_178[32] = 0xbf800000;
        *(uint32_u *)&local_178[40] = 0x40400000;
        *(ptr_u *)&local_178[16] = local_138;
        v48 = a1->f0x2d8_32;
        v49 = (uint64_t)v48 & 0x1ffff;
        if (v49 != 0x1ffff) {
            v50 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v48 >> 17) & 0x1f) << 3));
            if (v50 != NULL) {
                v51 = *(uint32_u *)(v50->f0x28_64 + (v49 << 2));
                if (((v51 >> 17) & 0x3ff) == v48 >> 22) {
                    v52 = v50->f0x30_32;
                    if ((v51 & v52) == v52) {
                        v53 = (void *)v50->f0x0_64;
                        if (v53 != NULL) {
                            v54 = v53 + (uint32_t)v49 * v50->f0x8_32;
                            v55 = *(uint8_t *)(v54 + 48);
                            v56 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v55 << 3));
                            v57 = (uint32_t)(((uint64_t)v54 - v56->f0x0_64) / v56->f0x8_32) & 0x1ffff;
                            *(uint32_u *)&local_178[24] = (((uint32_t)v55 & 0x1f) << 17) | v57 | ((*(uint32_u *)(v56->f0x28_64 + ((uint64_t)v57 << 2)) << 5) & 0xffc00000);
                        }
                    }
                }
            }
        }
        if (v47->f0xfa_8 == 8) {
            v58 = 0;
        } else {
            v59 = sub_1451bb770(*(uint32_u *)(v47->f0x20_64 + 92));
            v58 = (uint8_t)v59 ^ 1;
        }
        v60 = a1->f0x2d4_16;
        *(uint8_t *)&local_178[28] = (v60 >> 13) & 1 ? 1 : (uint32_t)(((uint8_t)v60 >> 3) & 1);
        v61 = a1->f0x140_32;
        *(uint8_t *)&local_178[29] = (uint8_t)(v61 >> 21) & 1;
        *(uint8_t *)&local_178[30] = (uint8_t)v60 & 1;
        *(uint8_t *)&local_178[31] = ((uint8_t)v60 >> 1) & 1;
        if (((uint8_t)v60 & 8) != 0) {
            v62 = (uint8_t)~a1->f0x2d6_8 >> 7;
        } else {
            v62 = 0;
        }
        *(uint8_t *)&local_178[39] = v62;
        *(uint8_t *)&local_178[44] = v58 & (uint8_t)(((uint32_t)v60 & 8) >> 3);
        *(uint8_t *)&local_178[45] = (uint8_t)sub_144e24590(v47->f0x9c_32);
        *(uint8_t *)&local_178[46] = (uint8_t)((uint32_t)v60 >> 12) & 1;
        v63 = (uint64_t)local_178;
        sub_141b69e70(a1->f0x298_64, v63);
    }
    sub_141b69da0(a1);
    v64 = (a1->f0x2d6_8 & 0xbb) | 4;
    a1->f0x2d6_8 = v64;
    return v64;
}

void sub_141b69da0(struct class_1466bf460 *a1)
{
    sub_141b69db0(a1, (void *)a1 + 688); return;
}
