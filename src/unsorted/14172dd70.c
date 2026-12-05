#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14172dd70.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140032520.h"
#include "unsorted/140037a50.h"
#include "unsorted/140037f30.h"
#include "unsorted/140056cb0.h"
#include "unsorted/1400715f0.h"
#include "unsorted/1400c4de0.h"
#include "unsorted/140118560.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/140204cb0.h"
#include "unsorted/14020ab20.h"
#include "unsorted/1406fdbf0.h"
#include "unsorted/1411a2940.h"
#include "unsorted/1412b8cf0.h"
#include "unsorted/14156b790.h"
#include "unsorted/141d992d0.h"
#include "unsorted/141f8e280.h"
#include "unsorted/141f8e4a0.h"
#include "unsorted/141f8e780.h"
#include "unsorted/1425d71d0.h"
#include "unsorted/1425d7320.h"
#include "unsorted/143a13c80.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e6abc0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144f5d9d0.h"
#include "unsorted/144fd22c0.h"
#include "unsorted/14517acc0.h"
#include "unsorted/14517acd0.h"
#include "unsorted/1452b8c20.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_14172dd70(struct s_14172dd70_0 *a1, struct s_14172dd70_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_14172dd70_33 *v1;
    uint64_t v2, v5, v7, v9, v10, v13, v50, v55, v56, v57, v60, v61, v62, v66, v67, v68, v70, v73, v74,
        v75, v80, v87, v88, v90, v91, v93, v94, v96, v97;
    uint128_t v3;
    void *v4, *v15, *v35, *v48, *v79, *v82;
    struct s_14172dd70_36 *v6;
    int32_t v8, v14;
    int64_t v11;
    uint8_t v12, v25, v28, v30, v36, v41, v42, v45, v51, v85, v86;
    uint32_t v16, v26, v29, v31, v32, v33, v34, v39, v40, v43, v44, v76, v92;
    struct s_14172dd70_38 *v17;
    struct s_14172dd70_39 *v18, *v23;
    struct s_14172dd70_41 *v19;
    struct s_14172dd70_42 *v20;
    struct s_14172dd70_43 *v21;
    struct s_14172dd70_44 *v22;
    struct s_14172dd70_45 *v24;
    struct s_14172dd70_46 *v27;
    struct s_14172dd70_48 *v37;
    struct s_14172dd70_49 *v38;
    float v46;
    uint16_t v47, v53, v58, v65, v69, v89, v95;
    struct s_14172dd70_51 *v49, *v52, *v59, *v63;
    struct s_14172dd70_55 *v54;
    struct s_14172dd70_60 *v64;
    struct s_14172dd70_62 *v71;
    struct s_14172dd70_63 *v72;
    struct s_14172dd70_65 *v77;
    struct s_14517acd0_3 *v78;
    struct s_14172dd70_67 *v81;
    struct s_14172dd70_70 *v83;
    struct s_14172dd70_71 *v84;
    uint8_t local_3f9;
    uint64_t local_3f8;
    uint64_t local_3f0;
    uint64_t local_3e8;
    uint32_t local_3e0;
    uint32_t local_3dc;
    uint64_t local_3d8;
    uint64_t local_3d0;
    uint64_t local_3c8;
    uint64_t local_3c0;
    uint8_t local_3b8[160];
    uint8_t local_318[424];
    uint8_t local_158[160];

    if (a5 == 0 || a4 == 0) {
        return 0;
    }
    if (a2->f0x700_32 == 0) {
        return 0;
    }
    if ((uint8_t)sub_1425d71d0(a2) == 0) {
        v1 = *(ptr_u *)&g_149aae570;
        if (v1 == NULL) {
            local_3e8 = 0;
        } else if (v1->f0x99e1_8 != 1) {
            local_3e8 = 0;
        } else if (v1->f0x99e2_8 != 1) {
            local_3e8 = 0;
        } else if (v1->f0x9eb0_8 != 1) {
            local_3e8 = 0;
        } else {
            local_3e8 = sub_1406fe130(v1->f0x9e48_64);
        }
        v2 = a6;
        if ((uint8_t)a3 == 0) {
            v3 = sub_141d992d0();
        } else {
            v3 = 0x3f800000;
        }
        local_3f0 = a4;
        if (v2 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v4 = (void *)*(uint64_t __seg_gs *)0x58;
            v5 = *(uint64_u *)v4 + 4776;
            v6 = *(ptr_u *)v5;
            *(uint64_u *)local_318 = local_3f0;
            sub_1452b8c20(v6, 1, local_318, 0, 1, 0, 0, 0);
            if (*(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v7 = *(uint64_u *)v5 + 0x1237c;
            if (*(uint8_t *)v7 == 1) {
                *(uint8_t *)v7 = 0;
            }
        }
        v8 = a2->f0x700_32;
        if (v8 < 1) {
            return *(uint64_u *)(local_3f0 + 8);
        }
        v9 = a5;
        v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
        local_3c0 = (uint64_t)a1 + 38;
        local_3dc = (uint32_t)(uint8_t)a3 | 2;
        local_3f9 = a3;
        local_3f8 = v10 + 4776;
        local_3c8 = v9 + 24;
        local_3d0 = (uint64_t)a1 + 8;
        v11 = 0;
        v12 = a3;
        v13 = 0;
        v14 = v8;
        do {
            v15 = (void *)a2 + v11 * 224;
            if (0.0f >= *(float_u *)(v15 + 100)) goto continue_b121;
            if ((v_fcmp_ugt32x4(*(uint128_t *)(v15 + 112), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b121;
            *(uint32_u *)local_3b8 = 0x1000001;
            *(uint8_t *)&local_3b8[4] = 0;
            *(v256_u *)&local_3b8[128] = v256(0, 0, 0, 0);
            *(v256_u *)&local_3b8[104] = v256(0, 0, 0, 0);
            *(v256_u *)&local_3b8[72] = v256(0, 0, 0, 0);
            *(v256_u *)&local_3b8[40] = v256(0, 0, 0, 0);
            *(v256_u *)&local_3b8[8] = v256(0, 0, 0, 0);
            v16 = *(uint32_u *)(v15 + 156);
            if (v12 != 0) {
                if ((uint8_t)sub_143a1b7a0(v16) == 0) goto L_b28;
            }
            *(uint8_t *)&local_3b8[4] = 1;
            *(uint32_u *)local_3b8 = 0x1010101;
        L_b28:
            if (v16 == 0) {
                if (*(uint64_u *)(v15 + 144) == 0) goto continue_b121;
            } else {
                v13 = sub_1425d7320(v16);
                if (v13 == 0) goto continue_b121;
            }
            v17 = (struct s_14172dd70_38 *)a5;
            sub_1425d7330(a1, local_3f0, v17);
            v18 = (struct s_14172dd70_39 *)sub_144e6b070();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v19 = (struct s_14172dd70_41 *)v17->f0x8_64;
            if ((uint16_t)(v19->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v20 = (struct s_14172dd70_42 *)local_3c8;
                v21 = *(ptr_u *)local_3f8;
                *(uint16_u *)&local_318[4] = v20->f0x4_16;
                *(uint32_u *)local_318 = v20->f0x0_32;
                v21->f0x121a4_8 = 1;
                sub_144dbce00(v21, 0, v19, local_318, 259);
            }
            v22 = (struct s_14172dd70_44 *)local_3f0;
            if (!(*(float_u *)(v15 + 128) > 0.0f)) {
                local_3e0 = 0;
                v23 = NULL;
            } else {
                v24 = (struct s_14172dd70_45 *)v22->f0x8_64;
                v25 = ((uint32_t)v22->f0x12_8 >> 1) & 0xf;
                v26 = lshr32((uint32_t)v24->f0x38_16, v25);
                v27 = (struct s_14172dd70_46 *)v18->f0x8_64;
                v28 = ((uint32_t)v18->f0x12_8 >> 1) & 0xf;
                v29 = lshr32((uint32_t)v27->f0x38_16, v28);
                if (v26 + (v26 == 0) != v29 + (v29 == 0)) {
                    v30 = 0;
                    v23 = NULL;
                } else {
                    v31 = lshr32((uint32_t)v24->f0x3a_16, v25);
                    v32 = v31 + (v31 == 0);
                    v33 = lshr32((uint32_t)v27->f0x3a_16, v28);
                    v34 = v33 + (v33 == 0);
                    v30 = v32 == v34;
                    v23 = v32 != v34 ? NULL : v18;
                }
                local_3e0 = v30;
            }
            local_3d8 = v13;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v35 = (void *)local_3f8;
            *(ptr_u *)local_318 = v22;
            sub_1452b8c20(*(uint64_u *)v35, 1, local_318, v23, 0, 0, 0, 0);
            if ((uint8_t)sub_144fd22c0() != 0) {
                v36 = 0;
            } else {
                v36 = *(uint64_u *)(v15 + 144) == 0;
            }
            v37 = (struct s_14172dd70_48 *)local_3f0;
            v38 = (struct s_14172dd70_49 *)v37->f0x8_64;
            v39 = v38->f0x3a_16;
            v40 = v38->f0x38_16;
            v41 = v37->f0x12_8 >> 1;
            *(uint64_u *)&local_318[416] = 0;
            v42 = v41 & 0xf;
            v43 = lshr32(v39, v42);
            v44 = lshr32(v40, v42);
            *(v256_u *)&local_318[288] = v256(0, 0, 0, 0);
            *(v256_u *)&local_318[256] = v256(0, 0, 0, 0);
            *(v256_u *)&local_318[224] = v256(0, 0, 0, 0);
            *(v256_u *)&local_318[192] = v256(0, 0, 0, 0);
            *(v256_u *)&local_318[160] = v256(0, 0, 0, 0);
            *(v256_u *)&local_318[128] = v256(0, 0, 0, 0);
            *(v256_u *)&local_318[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_318[64] = v256(0, 0, 0, 0);
            if (*(uint8_t *)(v15 + 214) != 1) {
                v45 = 0;
            } else {
                v45 = (uint8_t)sub_144fd22c0();
            }
            v46 = as_f32((uint32_t)v3) * *(float_u *)(v15 + 180);
            memcpy(local_158, local_3b8, 160);
            sub_141f8e280(a1, local_318, local_158, v46, v36, v45);
            sub_14156b790(a1, local_318, v15, ((uint64_t)as_u32(1.0f / (float)(int32_t)(v43 + (v43 == 0))) << 32) | as_u32(1.0f / (float)(int32_t)(v44 + (v44 == 0))));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v47 = a1->f0x28_16;
            v48 = (void *)local_3f8;
            if (v47 != 0) {
                v49 = *(ptr_u *)v48;
                sub_144da8e20(v49, v47, sub_144e3d460(v49, v47, local_318, 448));
                *(uint16_u *)((void *)v49 + ((uint64_t)((uint32_t)v47 >> 2) << 1) + 0x70c0) = 0;
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(v15 + 192))) & 3) != 0) {
                v50 = local_3c0;
            } else {
                v50 = *(int32_u *)(v15 + 140) + local_3d0;
            }
            v51 = *(uint8_t *)v50;
            *(uint32_u *)local_318 = *(uint64_u *)&local_3b8[40] == 0 ? local_3dc : 4;
            if (*(uint64_u *)(v15 + 144) == 0) {
                *(uint32_u *)local_318 = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v52 = *(ptr_u *)v48;
                v53 = a1->f0x2a_16;
                v54 = (struct s_14172dd70_55 *)local_3d8;
                if (v54 == NULL) {
                    v55 = 0;
                } else {
                    v55 = v54->f0x28_64;
                }
                if (v53 != 0) {
                    v56 = (uint32_t)v53 >> 2;
                    v57 = (uint64_t)v52 + (v56 << 3) + 64;
                    if (*(uint64_u *)v57 != v55) {
                        *(uint64_u *)v57 = v55;
                        v52->f0x20_64 = v52->f0x20_64 | ((uint64_t)1 << ((uint8_t)v53 & 3));
                        sub_144d9dcb0(v52, v53, 0);
                        *(uint16_u *)((void *)v52 + (v56 << 1) + 0x6200) = 0;
                    }
                }
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                sub_141f8e4a0(a1, local_3b8);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                sub_141f8e780(a1, v15, local_318);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v58 = a1->f0x3a_16;
            if (v58 != 0) {
                v59 = *(ptr_u *)v48;
                v60 = (uint32_t)v58 >> 2;
                v61 = *(uint64_u *)(*(uint64_u *)(a5 + 8) + 40);
                v62 = (uint64_t)v59 + (v60 << 3) + 64;
                if (*(uint64_u *)v62 != v61) {
                    *(uint64_u *)v62 = v61;
                    v59->f0x20_64 = v59->f0x20_64 | ((uint64_t)1 << ((uint8_t)v58 & 3));
                    sub_144d9dcb0(v59, v58, 0);
                    *(uint16_u *)((void *)v59 + (v60 << 1) + 0x6200) = 0;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v63 = *(ptr_u *)v48;
            if (*(uint8_t *)(v15 + 213) != 0) {
                v64 = (struct s_14172dd70_60 *)a7;
            } else {
                v64 = *(ptr_u *)&g_149f361d0;
            }
            v65 = a1->f0x3c_16;
            if (v64 == NULL) {
                v66 = 0;
            } else {
                v66 = v64->f0x28_64;
            }
            if (v65 != 0) {
                v67 = (uint32_t)v65 >> 2;
                v68 = (uint64_t)v63 + (v67 << 3) + 64;
                if (*(uint64_u *)v68 != v66) {
                    *(uint64_u *)v68 = v66;
                    v63->f0x20_64 = v63->f0x20_64 | ((uint64_t)1 << ((uint8_t)v65 & 3));
                    sub_144d9dcb0(v63, v65, 0);
                    *(uint16_u *)((void *)v63 + (v67 << 1) + 0x6200) = 0;
                }
            }
            v69 = a1->f0x40_16;
            if (v69 != 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v70 = v69;
                } else {
                    sub_1455db994();
                    v70 = a1->f0x40_16;
                }
                v71 = (struct s_14172dd70_62 *)local_3e8;
                v72 = *(ptr_u *)local_3f8;
                if (v71 == NULL) {
                    v71 = *(ptr_u *)&g_149dd6f30;
                }
                if (v71 == NULL) {
                    v73 = 0;
                } else {
                    v73 = v71->f0x28_64;
                }
                if ((uint16_t)v70 != 0) {
                    v74 = (uint32_t)(uint16_t)v70 >> 2;
                    v75 = (uint64_t)v72 + (v74 << 3) + 64;
                    if (*(uint64_u *)v75 != v73) {
                        *(uint64_u *)v75 = v73;
                        v72->f0x20_64 = v72->f0x20_64 | ((uint64_t)1 << ((uint8_t)v70 & 3));
                        sub_144d9dcb0(v72, v70, 0);
                        *(uint16_u *)((void *)v72 + (v74 << 1) + 0x6200) = 0;
                    }
                }
            }
            v76 = *(uint32_u *)local_318;
            v77 = (struct s_14172dd70_65 *)a1->f0x0_64;
            v78 = (struct s_14517acd0_3 *)sub_1425d7620(a1, *(uint8_t *)(local_3f0 + 19), local_3e0, v51, v76);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v79 = (void *)local_3f8;
            sub_14517acd0(v77->f0xc68_64, v77->f0xc70_64, *(uint64_u *)v79, v78, v51, v76);
            v80 = sub_1400c4de0(0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v81 = *(ptr_u *)v79;
            v12 = local_3f9;
            if (v81->f0x12320_64 != 0) {
                v81->f0x12320_64 = 0;
                v81->f0x12522_8 = v81->f0x12522_8 | 0x80;
            }
            if (v81->f0x12530_32 != 0) {
                *(v256_t *)((void *)v81 + 0x12500) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v81 + 0x124e0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v81 + 0x124c0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v81 + 0x124a0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v81 + 0x12480) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v81 + 0x12460) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v81 + 0x12440) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v81 + 0x12420) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v81 + 0x12538) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v81 + 0x12558) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v81 + 0x12578) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v81 + 0x12598) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v81 + 0x125b8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v81 + 0x125d8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v81 + 0x125f8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v81 + 0x12618) = v256(0, 0, 0, 0);
                v81->f0x12523_8 = v81->f0x12523_8 | 0x20;
            }
            v81->f0x12530_32 = 0;
            sub_14517acc0(v81, 3, 0);
            v13 = local_3d8;
            if ((*(uint32_u *)v81->f0x12198_64 & 0xc000000) == 0) {
                if ((uint8_t)sub_144e88f60(v81) != 0) {
                    v82 = (void *)v81->f0x12198_64;
                    while ((*(uint32_u *)v82 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v82, 0, 1);
                    }
                    sub_140056cb0(v81, __noarg, __noarg);
                }
            }
            sub_144f5da20((uint32_t)v80);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v83 = *(ptr_u *)local_3f8;
            v84 = (struct s_14172dd70_71 *)v83->f0x12748_64;
            if (v84 != NULL) {
                v85 = v84->f0xa_8;
                if ((v85 & 0xf) != 0) {
                    if ((v85 & 1) != 0) {
                        v86 = v83->f0x12750_8;
                        if (v83->f0x1236c_8 != v86) {
                            v83->f0x1236c_8 = v86;
                            v87 = v83->f0x12520_64;
                            if (v83->f0x123ec_8 == v86) {
                                v88 = v87 & 0xfffffffffff7ffff;
                            } else {
                                v88 = v87 | 0x80000;
                            }
                            v83->f0x12520_64 = v88;
                        }
                    }
                    if ((v85 & 2) != 0) {
                        v89 = v83->f0x12752_16;
                        if (v83->f0x1236e_16 != v89) {
                            v83->f0x1236e_16 = v89;
                            v90 = v83->f0x12520_64;
                            if (v83->f0x123ee_16 == v89) {
                                v91 = v90 & 0xffffffffffefffff;
                            } else {
                                v91 = v90 | 0x100000;
                            }
                            v83->f0x12520_64 = v91;
                        }
                    }
                    if ((v85 & 8) != 0) {
                        v92 = v83->f0x12758_32;
                        if (v83->f0x12368_32 != v92) {
                            v83->f0x12368_32 = v92;
                            v93 = v83->f0x12520_64;
                            if (v83->f0x123e8_32 == v92) {
                                v94 = v93 & 0xfffffffffdffffff;
                            } else {
                                v94 = v93 | 0x2000000;
                            }
                            v83->f0x12520_64 = v94;
                        }
                    }
                    if ((v85 & 4) != 0) {
                        v95 = v83->f0x12754_16;
                        if (v83->f0x12378_16 != v95) {
                            v83->f0x12378_16 = v95;
                            v83->f0x12522_8 = v83->f0x12522_8 | 0x20;
                        }
                    }
                }
            }
            v83->f0x12748_64 = 0;
            if (v83->f0x12330_64 != 0) {
                v83->f0x12330_64 = 0;
                v96 = v83->f0x12520_64;
                v83->f0x12520_64 = v83->f0x123b0_64 == 0 ? v96 & 0xfffffff37f46ffff : v96 | 0x480b90000;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v83 = *(ptr_u *)local_3f8;
            }
            if (v83->f0x1237c_8 == 1) {
                v83->f0x1237c_8 = 0;
            }
            v14 = a2->f0x700_32;
        continue_b121:
            v11 = v11 + 1;
        } while (v11 < v14);
        v97 = *(uint64_u *)(local_3f0 + 8);
    } else {
        v97 = a2->f0x90_64;
    }
    return v97;
}
