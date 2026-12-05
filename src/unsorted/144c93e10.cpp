#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c93e10.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140456d50.h"
#include "unsorted/140ea1df0.h"
#include "unsorted/141731d30.h"
#include "unsorted/141b77b50.h"
#include "unsorted/141bfc6f0.h"
#include "unsorted/142019360.h"
#include "unsorted/1433a8200.h"
#include "unsorted/143c4b2b0.h"
#include "unsorted/1448d5d40.h"
#include "unsorted/1448d5ea0.h"
#include "unsorted/1448d5f20.h"
#include "unsorted/144c93d50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144eae470.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/1451adff0.h"
#include "unsorted/1452b3730.h"

void class_14670c370::vf40(struct s_14000b810_32 *a2)
{
    struct s_144c93e10_33 *v1;
    struct s_140ea24e0_1 *v2;
    struct s_144c93e10_34 *v3;
    uint32_t v4, v5, v6, v10, v13, v14, v31, v59;
    struct s_144c93e10_35 *v7;
    struct s_144c93e10_36 *v8;
    struct s_144c93e10_37 *v9;
    uint8_t v11;
    struct s_144c93e10_38 *v12;
    struct s_143c4b2b0_1 *v15;
    uint128_t v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v30, v39;
    uint64_t v28, v29, v41, v42, v43, v44, v45, v46, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v60, v61;
    v256_t v32, v33, v34, v35, v36, v37;
    struct s_144c93e10_41 *v38;
    void *v40;
    uint16_t v47;
    uint8_t local_e98[109];
    uint8_t local_e28[64];
    uint64_t local_de0;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint8_t local_db8[40];
    uint8_t local_d90[8];
    uint8_t local_d88[1216];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = ((struct s_144c93e10_33 *)(*(ptr_u *)(this->f0x8_64 + 56)));
    if (v1 == NULL) {
        return;
    }
    sub_141bfc6f0(((struct s_141bfc6f0_0 *)(local_e98)));
    v2 = (struct s_140ea24e0_1 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = (uint32_t)(((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_e98 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v5 = v1->f0x10_32;
    if (v5 == 0) {
        *(uint32_u *)&local_e98[4] = 0x1ffff;
        v6 = 0x1ffff;
    } else {
        sub_140240750(((struct class_1463cd830 *)(a2)), local_8c8, v5, 1, 0);
        v7 = ((struct s_14023f840_35 *)(*(ptr_u *)local_8c8));
        if (v7 == NULL) {
            *(uint32_u *)&local_e98[4] = 0x1ffff;
            v6 = 0x1ffff;
        } else if ((uint32_t)VCALL(v7, 6)(v7)   != 2) {
            *(uint32_u *)&local_e98[4] = 0x1ffff;
            v6 = 0x1ffff;
        } else {
            v8 = (struct s_144c93e10_36 *)sub_144eae890(v7->f0x110_32);
            if (v8 == NULL) {
                *(uint32_u *)&local_e98[4] = 0x1ffff;
                v6 = 0x1ffff;
            } else {
                v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v10 = (uint32_t)(((uint64_t)v8 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
                *(uint32_u *)&local_e98[4] = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
                v11 = v8->f0x30_8;
                v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
                v13 = (uint32_t)(((uint64_t)v8 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
                v6 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
            }
        }
    }
    *(uint32_u *)&local_e98[8] = v6;
    v14 = v1->f0x18_32;
    *(v256_u *)local_e28 = v256(0, 0, 0, 0);
    *(v256_u *)&local_e28[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_e28 = 0x3f800000;
    *(uint32_u *)&local_e28[20] = 0x3f800000;
    *(uint32_u *)&local_e28[40] = 0x3f800000;
    *(uint32_u *)&local_e98[104] = v14;
    v15 = (struct s_143c4b2b0_1 *)v1->f0x20_64;
    if (v15 != NULL) {
        sub_145100c20(((struct class_1463cda20 *)(this->f0x48_64)), &local_de0);
        if ((uint8_t)sub_143c4b2b0(local_e28, v15, ((struct class_1463cd830 *)(a2)), local_de0, ((uint64_t)(v2))) == 0) {
            return;
        }
        v16 = *(uint128_t *)local_e28;
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        v21 = v_fmul32x4(v_fmul32x4(v20, v20), v19);
        v22 = v_fcmp_olt32x4(0, v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v21, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16);
        v23 = v_fmul32x4(v22, 0x3f800000);
        v24 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
        v25 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v22, v22, 1, 2, 4, 7), v24);
        v26 = v1->f0x28_32;
        *(uint128_t *)&local_e98[16] = v_fmul32x4(v22, v_shuffle32x4(v26, v26, 0, 0, 0, 0));
        v27 = v1->f0x2c_32;
        *(uint128_t *)&local_e98[32] = v_fmul32x4(v25, v_shuffle32x4(v27, v27, 0, 0, 0, 0));
        v28 = VCALL(v1, 1)(v1, v24, v25, v21);
        if (v28 != *(uint64_u *)&g_146dd5f28) {
            v29 = VCALL(v1, 1)(v1);
            if (v29 != *(uint64_u *)&g_146dd5f48) goto L_b23;
        }
        v30 = *(uint128_t *)&local_e28[48];
        *(uint32_u *)&local_428[368] = 0;
        *(uint128_u *)&local_428[376] = 0;
        *(ptr_u *)&local_428[392] = local_298;
        *(uint32_u *)&local_428[384] = 6;
        *(uint64_u *)&local_298[48] = 128;
        *(uint32_u *)&local_298[568] = 0;
        *(uint128_t *)&local_e98[64] = v30;
        *(uint128_t *)&local_e98[48] = v22;
        sub_1451ae520(((struct s_14010a590_0 *)(local_db8)));
        if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
            memcpy(local_8c8, local_db8, 1264);
        } else {
            v31 = *(uint32_u *)&local_db8[36];
            *(v256_u *)local_8c8 = *(v256_u *)local_db8;
            *(uint64_u *)&local_8c8[32] = 256;
            if (v31 != 0) {
                if (v31 >= 257) {
                    *(uint32_u *)&local_8c8[32] = v31;
                }
                memcpy(local_8a0, local_d90, (uint64_t)v31 << 2);
                *(uint32_u *)&local_8c8[36] = v31;
            }
            v32 = *(v256_u *)&local_d88[1016];
            v33 = *(v256_u *)&local_d88[1093];
            v34 = *(v256_u *)&local_d88[1080];
            *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d88[1048];
            v35 = *(v256_u *)&local_d88[1136];
            *(v256_u *)&local_8a0[1101] = v33;
            *(v256_u *)&local_8a0[1088] = v34;
            *(v256_u *)&local_8a0[1024] = v32;
            v36 = *(v256_u *)&local_d88[1168];
            *(v256_u *)local_428 = v35;
            v37 = *(v256_u *)&local_d88[1184];
            *(v256_u *)&local_428[32] = v36;
            *(v256_u *)&local_428[48] = v37;
        }
        *(ptr_u *)local_db8 = local_d88;
        *(uint128_u *)&local_db8[8] = 0;
        *(uint64_u *)&local_db8[24] = 0x1ffffffff;
        *(ptr_u *)local_8c8 = local_428;
        *(uint32_u *)&local_db8[32] = 0;
        *(uint8_t *)&local_db8[36] = 0;
        *(ptr_u *)&local_428[376] = local_db8;
        *(v256_u *)&local_d88[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_d88 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_d88[32] = 0xffffffff00000000;
        *(uint16_u *)&local_d88[40] = 0xffff;
        sub_144f65500(((struct class_146208640 *)(local_428)), local_d88, 1, 0);
        *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = local_db8;
        sub_141731d30(local_8c8, v2, 0xffffffff);
        *(uint32_u *)&local_298[568] = 256;
        v38 = ((struct s_1402e61b0_35 *)(*(ptr_u *)local_8c8));
        v38->f0x1f_8 = (v38->f0x1f_8 & 0xfc) | 2;
        v38->f0x8_64 = sub_1452b3730(256);
        *(uint64_u *)&local_8a0[1104] = 0x200000;
        *(uint32_u *)&local_428[368] = 1;
        v39 = *(uint128_t *)&local_e28[48];
        v40 = (void *)sub_144febb80(local_8c8);
        local_dd8 = v_fadd32x4(v39, v22);
        local_dc8 = v39;
        sub_1451ae4b0(v40, &local_dc8, &local_dd8);
        if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 0) != 0) {
            sub_142019360(((struct s_140cf4200_0 *)(local_e98)), *(uint64_u *)(*(uint64_u *)local_db8 + 32));
        }
        sub_144e510e0(((struct class_1463708a0 *)(local_db8)));
        *(uint64_u *)&local_298[48] = 128;
        *(uint32_u *)&local_428[388] = 0;
        v41 = *(uint64_u *)&local_428[392];
        if ((uint64_t)local_298 != v41 && v41 != 0) {
            sub_144d9c130(v41);
        }
        *(uint32_u *)&local_428[384] = 6;
        *(uint64_u *)&local_428[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    }
L_b23:
    v42 = VCALL(v1, 1)(v1);
    if (v42 == *(uint64_u *)&g_146dd5f28) {
        v43 = 0;
        sub_141b77b50(local_e98, v43);
    } else {
        v44 = VCALL(v1, 1)(v1);
        if (v44 == *(uint64_u *)&g_146dd5f48) {
            v45 = 1;
            sub_141b77b50(local_e98, v45);
        } else {
            v46 = VCALL(v1, 1)(v1);
            if (v46 == *(uint64_u *)&g_146dd5f68) {
                v47 = v1->f0x30_32;
                if (((uint8_t)v47 & 1) != 0) {
                    v48 = sub_1433a8d40(0);
                    if ((uint32_t)v48 != 64) {
                        sub_141b77b50(local_e98, (uint32_t)v48);
                    }
                }
                if (((uint8_t)v47 & 2) != 0) {
                    v49 = sub_1433a8d40(1);
                    if ((uint32_t)v49 != 64) {
                        sub_141b77b50(local_e98, (uint32_t)v49);
                    }
                }
                if (((uint8_t)v47 & 4) != 0) {
                    v50 = sub_1433a8d40(2);
                    if ((uint32_t)v50 != 64) {
                        sub_141b77b50(local_e98, (uint32_t)v50);
                    }
                }
                if (((uint8_t)v47 & 8) != 0) {
                    v51 = sub_1433a8d40(3);
                    if ((uint32_t)v51 != 64) {
                        sub_141b77b50(local_e98, (uint32_t)v51);
                    }
                }
                if (((uint8_t)v47 & 0x10) != 0) {
                    v52 = sub_1433a8d40(4);
                    if ((uint32_t)v52 != 64) {
                        sub_141b77b50(local_e98, (uint32_t)v52);
                    }
                }
                if (((uint8_t)v47 & 0x20) != 0) {
                    v53 = sub_1433a8d40(5);
                    if ((uint32_t)v53 != 64) {
                        sub_141b77b50(local_e98, (uint32_t)v53);
                    }
                }
                if (((uint8_t)v47 & 0x40) != 0) {
                    v54 = sub_1433a8d40(6);
                    if ((uint32_t)v54 != 64) {
                        sub_141b77b50(local_e98, (uint32_t)v54);
                    }
                }
                if ((int8_t)v47 <= -1) {
                    v55 = sub_1433a8d40(7);
                    if ((uint32_t)v55 != 64) {
                        sub_141b77b50(local_e98, (uint32_t)v55);
                    }
                }
                if ((v47 >> 8) & 1) {
                    v56 = sub_1433a8d40(8);
                    if ((uint32_t)v56 != 64) {
                        sub_141b77b50(local_e98, (uint32_t)v56);
                    }
                }
                if ((v47 >> 9) & 1) {
                    v57 = sub_1433a8d40(9);
                    if ((uint32_t)v57 != 64) {
                        sub_141b77b50(local_e98, (uint32_t)v57);
                    }
                }
                if ((v47 >> 10) & 1) {
                    v58 = sub_1433a8d40(10);
                    if ((uint32_t)v58 != 64) {
                        sub_141b77b50(local_e98, (uint32_t)v58);
                    }
                }
                if ((v47 >> 11) & 1) {
                    v59 = (uint32_t)sub_1433a8d40(11);
                    if (v59 != 64) {
                        v60 = v59;
                        sub_141b77b50(local_e98, v60);
                    }
                }
            }
        }
    }
    v61 = *(uint64_u *)&g_14ab56d88;
    *(uint8_t *)&local_e98[108] = a2->f0x40_64 != 0;
    sub_1433a8e00(((void *)(v61)), ((struct s_141adbd10_1 *)(local_e98)));
    return;
}
