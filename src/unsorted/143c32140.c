#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c32140.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/14079a840.h"
#include "unsorted/140865e00.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140b7b6b0.h"
#include "unsorted/140c271f0.h"
#include "unsorted/140c2f4d0.h"
#include "unsorted/140e5eee0.h"
#include "unsorted/142084880.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/145171ec0.h"
#include "unsorted/145171ef0.h"
#include "unsorted/1451a42f0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_143c32140(uint32_t a1, uint64_t a2, uint32_t a3, void *a4)
{
    struct s_143c32140_33 *v1;
    struct s_140e5eee0_0 *v2;
    uint32_t v3, v4, v12, v18, v20, v23, v26, v27, v38, v41, v42;
    uint64_t v5, v6, v8, v10, v11, v16, v22, v24, v29, v32, v33, v34, v35, v37, v39, v44, v46;
    void *v7, *v13, *v21, *v28, *v43;
    uint8_t v9, v30, v45;
    struct s_1451a42f0_0 *v14;
    struct s_143c32140_34 *v15;
    bool v17;
    struct s_143c32140_37 *v19;
    struct s_143c32140_39 *v25;
    uint128_t v31, v36;
    struct s_143c32140_38 *v40;
    uint32_t local_ec;
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint128_t local_d8;
    uint64_t local_c0;
    uint8_t local_b8[24];
    uint8_t local_98[16];
    uint32_t local_88;
    uint8_t local_80[24];
    uint8_t local_68[16];

    local_e0 = a3;
    sub_140865e00(local_98, a1);
    sub_144f61f00(local_68);
    v1 = (struct s_143c32140_33 *)sub_144f61f30(*(uint32_u *)local_68);
    *(uint64_u *)local_80 = a2;
    if (a2 == 0) {
        v2 = NULL;
    } else {
        v3 = v1->f0x248_32;
        if (v3 != 0) {
            v4 = v3 - 1;
            v5 = v1->f0x250_64;
            v6 = v4 & (uint32_t)a2;
            v7 = (void *)(v5 + (v6 << 4));
            v8 = *(uint64_u *)v7;
            if (((v8 == a2) | (v8 == 0)) != 0) {
                v9 = v8 != 0;
            } else {
                for (;;) {
                    v6 = (uint32_t)(((v6 << 4) + (v5 + 16) - v5) >> 4) & v4;
                    v10 = v6 << 4;
                    v7 = (void *)(v5 + v10);
                    v11 = *(uint64_u *)v7;
                    v9 = v11 != 0;
                    if (v11 == 0) break;
                    if (v11 == a2) break;
                }
            }
            if (v9 != 0) {
                v12 = ((uint64_t)v7 - v5) >> 4;
                for (;;) {
                    if (v3 == v12) break;
                    v13 = (void *)(v5 + ((uint64_t)v12 << 4));
                    if (*(uint64_u *)v13 == 0) goto continue_143c32242;
                    if (v12 == v3) break;
                    v14 = *(ptr_u *)(v13 + 8);
                    if (v14 != NULL) goto L_b17;
                    v2 = NULL;
                    goto L_b47;
                continue_143c32242:
                    v12 = v12 + 1;
                }
            }
        }
        v14 = (struct s_1451a42f0_0 *)sub_140c275f0(v1->f0x270_64, a2);
        if (v14 == NULL) {
            v2 = NULL;
            goto L_b47;
        }
        sub_140c27880((void *)v1 + 584, local_b8, local_80);
        if (*(uint8_t *)&local_b8[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_b8 + ((uint64_t)*(uint32_u *)&local_b8[12] << 4) + 8) = v14;
        }
    L_b17:
        v15 = *(ptr_u *)&local_98[8];
        if (v15 == NULL) {
            v2 = (struct s_140e5eee0_0 *)sub_140aeb590(0, 0, v14);
            if (v2 != NULL) {
                v16 = (uint32_t)sub_145171ec0(v2);
                sub_145171ef0(v16);
            }
        } else {
            v2 = (struct s_140e5eee0_0 *)sub_140aeb590(0, v15->f0x4_32, v14);
            v17 = v2 == NULL;
            if (v17) {
                v18 = 0xffffffff;
            } else {
                v18 = (uint32_t)sub_145171ec0(v2);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_dc = v18;
            if (a4 == NULL || *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) == 0 || *(uint64_u *)a4 != *(uint64_u *)&g_1498c6f20) {
                local_ec = 0xffffffff;
                local_e8 = 0;
            } else {
                local_e8 = (uint64_t)a4;
                local_ec = (uint32_t)sub_145171ec0(a4);
            }
            v19 = *(ptr_u *)&local_98[8];
            v20 = v19->f0x4_32;
            if (v20 != 0) {
                v21 = (void *)v19->f0x8_64;
                if (local_e8 != 0) {
                    v22 = 0;
                    do {
                        v23 = *(uint32_u *)(v21 + v22);
                        v24 = (uint64_t)v23 & 0x1ffff;
                        if (v24 == 0x1ffff) goto continue_b62;
                        v25 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3));
                        if (v25 == NULL) goto continue_b62;
                        v26 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
                        if (((v26 >> 17) & 0x3ff) != v23 >> 22 || (v27 = v25->f0x30_32, (v26 & v27) != v27)) goto continue_b62;
                        v28 = (void *)v25->f0x0_64;
                        if (v28 == NULL) goto continue_b62;
                        v29 = (uint32_t)v24 * v25->f0x8_32;
                        v30 = local_e0;
                        local_d8 = 0;
                        if ((uint8_t)sub_142084880(v28 + v29, v30, &local_d8) == 0) goto continue_b62;
                        v31 = local_d8;
                        v32 = local_e8;
                        v33 = *(uint64_u *)&g_14abce178;
                        local_c0 = v32;
                        *(uint128_t *)local_68 = v31;
                        if (((v33 + 0x1fffff >= v32) & (v33 <= v32)) == 1) {
                            v34 = *(uint64_u *)&g_14abce1e8;
                            v35 = (uint64_t)&local_c0 - v34;
                            if (((v35 > 0xffffff) | ((uint64_t)&local_c0 < v34)) != 0) {
                                v32 = local_e8;
                            } else {
                                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v35 >> 9)) = 1;
                                v32 = local_c0;
                            }
                        }
                        v36 = *(uint128_t *)local_68;
                        *(uint64_u *)local_b8 = v32;
                        *(ptr_u *)local_80 = local_b8;
                        *(uint64_u *)&local_80[16] = 0x100000003;
                        *(ptr_u *)&local_80[8] = &local_88;
                        *(uint128_u *)&local_b8[8] = v36;
                        sub_140b7b6b0(local_80);
                        if (local_88 != 0) {
                            sub_140e5eee0(v2, &local_d8);
                        }
                    continue_b62:
                        v22 = v22 + 4;
                    } while ((uint64_t)v20 << 2 != v22);
                } else {
                    v37 = 0;
                    do {
                        v38 = *(uint32_u *)(v21 + v37);
                        v39 = (uint64_t)v38 & 0x1ffff;
                        if (v39 == 0x1ffff) goto continue_b40;
                        v40 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v38 >> 17) & 0x1f) << 3));
                        if (v40 == NULL) goto continue_b40;
                        v41 = *(uint32_u *)(v40->f0x28_64 + (v39 << 2));
                        if (((v41 >> 17) & 0x3ff) != v38 >> 22 || (v42 = v40->f0x30_32, (v41 & v42) != v42)) goto continue_b40;
                        v43 = (void *)v40->f0x0_64;
                        if (v43 == NULL) goto continue_b40;
                        v44 = (uint32_t)v39 * v40->f0x8_32;
                        v45 = local_e0;
                        local_d8 = 0;
                        if ((uint8_t)sub_142084880(v43 + v44, v45, &local_d8) != 0) {
                            sub_140e5eee0(v2, &local_d8);
                        }
                    continue_b40:
                        v37 = v37 + 4;
                    } while ((uint64_t)v20 << 2 != v37);
                }
            }
            if (local_e8 != 0) {
                sub_145171ef0(local_ec);
            }
            if (v17) {
                v2 = NULL;
            } else {
                v46 = local_dc;
                sub_145171ef0(v46);
            }
        }
    }
L_b47:
    if (*(uint8_t *)local_98 == 1) {
        sub_144d9dab0(&g_14ab565a8);
    }
    return (uint64_t)v2;
}
