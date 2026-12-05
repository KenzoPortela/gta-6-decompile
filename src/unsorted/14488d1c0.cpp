#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14488d1c0.h"
#include "unsorted/140005420.h"
#include "unsorted/140006180.h"
#include "unsorted/140019da0.h"
#include "unsorted/14006b940.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/14018d860.h"
#include "unsorted/140253860.h"
#include "unsorted/140323580.h"
#include "unsorted/140465670.h"
#include "unsorted/140521ee0.h"
#include "unsorted/1405db320.h"
#include "unsorted/140669c40.h"
#include "unsorted/1407b0760.h"
#include "unsorted/140835770.h"
#include "unsorted/140ac59d0.h"
#include "unsorted/140ad6430.h"
#include "unsorted/1413b35b0.h"
#include "unsorted/1413da3e0.h"
#include "unsorted/1414ea9b0.h"
#include "unsorted/141788d70.h"
#include "unsorted/141998d00.h"
#include "unsorted/141bafcc0.h"
#include "unsorted/141cf35c0.h"
#include "unsorted/141f72810.h"
#include "unsorted/142440f40.h"
#include "unsorted/1448792b0.h"
#include "unsorted/144ca19d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e659e0.h"
#include "unsorted/1450c1db0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145227760.h"
#include "unsorted/145320c60.h"
#include "unsorted/1453587f0.h"
#include "unsorted/145534890.h"

void class_1466841e0::vf53(struct s_14023cbc0_0 *a2, uint32_t a3)
{
    uint128_t xmm4;
    uint128_t v1, v4;
    float v2;
    struct s_14488d1c0_32 *v3, *v64;
    uint32_t v5, v6, v9, v11, v13, v22, v24, v27, v31, v36, v38, v41, v42, v43, v44, v50, v51, v53, v56,
        v66;
    bool v7, v10, v15, v19;
    uint64_t v8, v23, v32, v34, v39, v40, v52, v55, v57, v60;
    int64_t v12, v14, v16, v17, v18;
    struct s_144da31b0_0 *v20;
    void *v21, *v47;
    struct s_14488d1c0_33 *v25;
    struct s_140ad8cd0_0 *v26;
    uint8_t v28, v30, v35, v59;
    struct s_14488d1c0_34 *v29, *v33, *v48, *v63;
    struct s_14488d1c0_37 *v37;
    struct s_144dd3390_0 *v45;
    struct s_144dd33e0_1 *v46;
    struct s_1414ea9b0_0 *v49, *v62;
    struct s_141998d00_0 *v54;
    struct s_1414ea9b0_0 *v58;
    struct s_1414ea9b0_0 *v61;
    struct s_145100c20_0 *v65;
    uint32_t local_d4;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b8[16];
    uint8_t local_68[16];

    if (a3 != 1) {
        return;
    }
    ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(((char *)((void *)this)) + 408, this->f0x218_32,   &v1);
    v2 = as_f32(((uint32_t)v1 & 0x7fffff) | 0x3f800000);
    v3 = (struct s_14488d1c0_32 *)this->f0x108_64;
    v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v1) + -1e-5f), insert128(xmm4, as_u32(f32_fma(v2, f32_fma(v2, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v1 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    if (v3 != NULL) {
        if (v3->f0x9c_32 != -1) {
            v5 = *(uint32_u *)&g_14ab45ca8;
            for (;;) {
                if ((v5 & 0x10000ff) == 0) {
                    v6 = *(uint32_u *)&g_14ab45ca8;
                    v7 = v5 == v6;
                    *(uint32_u *)&g_14ab45ca8 = v7 ? v5 | 0x1000000 : v6;
                    if (v5 == v6) break;
                    v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                } else {
                    v8 = v5;
                    v9 = *(uint32_u *)&g_14ab45ca8;
                    v10 = v5 == v9;
                    *(uint32_u *)&g_14ab45ca8 = v10 ? v5 + 0x10000 : v9;
                    if (v5 != v9) {
                        v5 = v10 ? v8 : (uint64_t)v9;
                        continue;
                    }
                    v11 = ((uint32_t)*(uint64_u *)&g_14ab45cb8 >> 7) & 0xffffff;
                    v12 = *(uint64_u *)&g_14ab45cb8;
                    v13 = v11;
                    while (v13 != 0) {
                        if (v12 < 4294967296) {
                            pause();
                            v12 = *(uint64_u *)&g_14ab45cb8;
                        } else {
                            v14 = *(uint64_u *)&g_14ab45cb8;
                            v15 = v12 == v14;
                            *(uint64_u *)&g_14ab45cb8 = v15 ? v12 + -4294967296 : v14;
                            v16 = v15 ? v12 : v14;
                            if (v12 == v16) goto L_b19;
                            v12 = v16;
                        }
                        v13 = v13 - 1;
                    }
                    v17 = *(uint64_u *)&g_14ab45cb8;
                    do {
                        *(uint64_u *)local_b8 = v17;
                        for (; v17 <= 4294967295; v17 = *(uint64_u *)local_b8) {
                            if ((uint8_t)sub_140006180(&g_14ab45cb8, 1, local_b8) != 0) goto L_b19;
                        }
                        v18 = *(uint64_u *)&g_14ab45cb8;
                        v19 = v17 == v18;
                        *(uint64_u *)&g_14ab45cb8 = v19 ? v17 + -4294967296 : v18;
                        v17 = v19 ? v17 : v18;
                    } while (*(uint64_u *)local_b8 != (uint64_t)v17);
                L_b19:
                    v5 = v8;
                }
            }
            v20 = (struct s_144da31b0_0 *)sub_142441340(*(uint32_u *)(this->f0x108_64 + 156));
            if (v20 != NULL) {
                sub_141f72810(v20, v4);
            }
            sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
        }
    }
    v21 = ((char *)((void *)this)) + 320;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(v21)));
    v22 = this->f0x134_32;
    if (v22 != 0) {
        v23 = 0;
        v24 = v22;
        do {
            v25 = ((struct s_14488d1c0_33 *)(*(ptr_u *)(this->f0x138_64 + (v23 << 3))));
            if (v25 == NULL) goto continue_b27;
            v26 = (struct s_140ad8cd0_0 *)v25->f0xa0_64;
            if (v26 != NULL) {
                sub_140ad8cd0(v26, v4);
                v24 = this->f0x134_32;
            }
        continue_b27:
            v23 = v23 + 1;
        } while (v23 < v24);
    }
    sub_140522430(((struct s_1400716e0_0 *)(v21)));
    v27 = this->f0x84_32;
    v28 = 1;
    if (v27 != 0xac126d4e && v27 != 0xdcc70dda && v27 != 0x7106ba11) {
        v28 = 0;
    }
    if (a2->f0x43c_32 - 6 <= 3) {
        if ((a2->f0x495_8 & 2) == 0) {
            v29 = (struct s_14488d1c0_34 *)a2->f0x8_64;
            if (v29 == NULL) {
                if (a2->f0xbc8_64 != 0) {
                    v30 = 0;
                    goto L_b53;
                }
            } else {
                v31 = v29->f0x158_32;
                if (a2->f0xbc8_64 != 0) {
                    v30 = (uint8_t)v31 & 1;
                    goto L_b53;
                }
                if (((uint8_t)v31 & 1) != 0) {
                    sub_142443a70(local_b8, a2->f0x5c_32);
                    v32 = *(uint32_u *)local_b8;
                    v30 = 1;
                    goto L_b52;
                }
            }
            v33 = (struct s_14488d1c0_34 *)this->f0x180_64;
            if (v33 == NULL) {
                v30 = 0;
            } else {
                if ((uint32_t)sub_144e66270(v33->f0x5_32) == 0) {
                    v30 = 0;
                    goto L_b53;
                }
                sub_144dd3330(((void *)(*(uint32_u *)(this->f0x180_64 + 5))), local_b8);
                v32 = *(uint32_u *)local_b8;
                v30 = 0;
            L_b52:
                if ((uint32_t)(v32 + 2) > 2) {
                    *(uint128_t *)local_b8 = 0;
                    sub_1413da3e0(v32, ((char *)((void *)a2)) + 3016, 0, ((struct s_1400095e0_32 *)(local_b8)), 0xffffffff);
                    sub_1407b0760(((struct s_1404cd4d0_32 *)(local_b8)));
                    v34 = *(uint64_u *)&local_b8[8];
                    if (v34 != 0) {
                        sub_144d9c130(v34);
                    }
                }
            }
        L_b53:
            if (v30 == 0) {
                v35 = 0;
            } else {
                v35 = 1;
                if (this->f0x1b0_64 != 0) {
                    sub_1450fce00(a2, local_b8);
                    if (*(uint64_u *)local_b8 == 0) {
                        v36 = 0;
                    } else {
                        sub_1450fce00(a2, local_68);
                        sub_140019da0(*(uint32_u *)(*(uint64_u *)local_68 + 176), local_c0);
                        v36 = *(uint32_u *)local_c0;
                    }
                    if (v36 != this->f0x1c8_32) {
                        v37 = (struct s_14488d1c0_37 *)this->f0x1b0_64;
                        *(uint32_u *)local_d0 = 0xffffffff;
                        local_d4 = v36;
                        if (v37 != NULL) {
                            v38 = v37->f0xd_32;
                            if (v38 != 0 && (int32_t)v38 >= 1) {
                                v39 = v38 - 1;
                                if (v36 != 0) {
                                    v40 = 0;
                                    for (;;) {
                                        v41 = (uint32_t)(v40 + v39) >> 1;
                                        if (v38 > v41) {
                                            v42 = *(uint32_u *)(((char *)((void *)v37)) + ((uint64_t)v41 << 3) + 17);
                                            if (v42 >= v36) {
                                                if (v42 <= v36) {
                                                    v43 = v41;
                                                    break;
                                                }
                                                v39 = v41 - 1;
                                                goto continue_b98;
                                            }
                                        }
                                        v40 = v41 + 1;
                                    continue_b98:
                                        if ((int32_t)v40 > (int32_t)v39) goto L_14488d87b;
                                    }
                                } else {
                                    for (;;) {
                                        v44 = (uint32_t)v39 >> 1;
                                        if (v38 <= v44 || *(uint32_u *)(((char *)((void *)v37)) + ((uint64_t)v44 << 3) + 17) == 0) {
                                            v43 = v44;
                                            break;
                                        }
                                        if ((uint32_t)v39 <= 1) goto L_14488d87b;
                                        v39 = v44 - 1;
                                    }
                                }
                                if (v38 > v43) {
                                    *(uint32_u *)local_d0 = *(uint32_u *)(((char *)((void *)v37)) + ((uint64_t)v43 << 3) + 21);
                                }
                            }
                        }
                    L_14488d87b:
                        *(uint128_t *)local_b8 = 0;
                        v45 = (struct s_144dd3390_0 *)sub_144ddb100(6);
                        if ((uint8_t)sub_144dd3360(v45, *(uint32_u *)local_d0, ((struct s_140194450_2 *)(local_b8))) != 0) {
                            v46 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_b8[8]));
                            v47 = *(ptr_u *)local_b8;
                            local_c8 = (uint64_t)v47;
                            v48 = (struct s_14488d1c0_34 *)sub_144dd33e0(v47, v46, 3, 6);
                            v49 = (struct s_1414ea9b0_0 *)a2->f0xbd0_64;
                            if (v49 == NULL) {
                                if ((uint8_t)(uint64_t)v48 == 0) {
                                    v50 = local_d4;
                                    goto L_b113;
                                }
                                v51 = *(uint32_u *)local_d0;
                                *(uint128_t *)local_68 = 0;
                                sub_1413da3e0(v51, ((char *)((void *)a2)) + 3024, 0, ((struct s_1400095e0_32 *)(local_68)), 0xffffffff);
                                sub_1407b0760(((struct s_1404cd4d0_32 *)(local_68)));
                                v52 = *(uint64_u *)&local_68[8];
                                if (v52 != 0) {
                                    sub_144d9c130(v52);
                                }
                            } else {
                                v53 = local_d4;
                                if (this->f0x1c8_32 == v53) {
                                    v50 = v53;
                                    goto L_b113;
                                }
                                if ((uint8_t)(uint64_t)v48 == 0) goto L_b108;
                                v54 = (struct s_141998d00_0 *)local_c8;
                                *(ptr_u *)local_d0 = v49;
                                v55 = sub_144dd33e0(v54, v46, 3, 6);
                                sub_141bafcc0(((struct s_1404cd4d0_32 *)(*(uint64_u *)local_d0)), ((struct s_1414ea9b0_33 *)((uint8_t)v55 != 0 ? (uint64_t)v54 : 0)), 1);
                            }
                            v50 = local_d4;
                            goto L_b113;
                        }
                        v49 = (struct s_1414ea9b0_0 *)a2->f0xbd0_64;
                        v56 = local_d4;
                        if (v49 == NULL || this->f0x1c8_32 == v56) {
                            v50 = v56;
                        } else {
                        L_b108:
                            sub_1414ea9b0(v49, 0);
                            v50 = local_d4;
                            a2->f0xbd0_64 = 0;
                        }
                    L_b113:
                        this->f0x1c8_32 = v50;
                    }
                }
            }
            if (v28 == 0) goto L_b63;
            if ((v35 & (*(uint32_u *)&g_149f15ea8 != 0)) == 1) {
                if (this->f0x1cc_32 + 2 > 2) {
                    v57 = this->sub_14488d9c0();
                    v58 = (struct s_1414ea9b0_0 *)a2->f0xbd8_64;
                    v59 = v58 == NULL;
                    if ((v59 & (uint8_t)v57) != 1) {
                        if (((uint8_t)v57 | v59) == 0) goto L_b62;
                        goto L_b63;
                    }
                    *(uint128_t *)local_b8 = 0;
                    sub_1413da3e0(this->f0x1cc_32, ((char *)((void *)a2)) + 3032, 0, ((struct s_1400095e0_32 *)(local_b8)), 0xffffffff);
                    sub_1407b0760(((struct s_1404cd4d0_32 *)(local_b8)));
                    v60 = *(uint64_u *)&local_b8[8];
                    if (v60 == 0) goto L_b63;
                    sub_144d9c130(v60);
                    goto L_b63;
                }
            }
            v58 = (struct s_1414ea9b0_0 *)a2->f0xbd8_64;
            if (v58 == NULL) goto L_b63;
            goto L_b62;
        }
    }
    v61 = (struct s_1414ea9b0_0 *)a2->f0xbc8_64;
    v62 = (struct s_1414ea9b0_0 *)a2->f0xbd0_64;
    if (v61 != NULL || v62 != NULL || a2->f0xbd8_64 != 0) {
        if (v61 != NULL) {
            sub_1414ea9b0(v61, 0);
            a2->f0xbc8_64 = 0;
            v62 = (struct s_1414ea9b0_0 *)a2->f0xbd0_64;
        }
        if (v62 != NULL) {
            sub_1414ea9b0(v62, 0);
            a2->f0xbd0_64 = 0;
            this->f0x1c8_32 = 0;
        }
        v58 = (struct s_1414ea9b0_0 *)a2->f0xbd8_64;
        if (((v28 ^ 1) | (v58 == NULL)) != 0) goto L_b63;
    L_b62:
        sub_1414ea9b0(v58, 0);
        a2->f0xbd8_64 = 0;
        this->f0x1d0_64 = 0xffffffff00000000;
    }
L_b63:
    if (a2->f0xbc8_64 != 0) {
        *(uint8_t *)local_b8 = 255;
        *(uint32_u *)&local_b8[1] = 0xaaaaaaaa;
        sub_145534890(&local_b8[5], ((void *)("scorereview")));
        sub_145320c60(((struct s_140bf0090_32 *)(a2->f0xbc8_64)), 0xd1e572e2, 0.0f);
    }
    if (a2 == NULL) {
        return;
    }
    v63 = (struct s_14488d1c0_34 *)a2->f0x8_64;
    if (v63 == NULL || (v63->f0x158_8 & 1) == 0) {
        this->sub_14488dd10(*(uint32_u *)&g_14aa31a78);
    }
    v64 = (struct s_14488d1c0_32 *)this->f0x108_64;
    if (v64 == NULL) {
        return;
    }
    if (a2->f0x43c_32 - 6 > 3) {
        return;
    }
    v65 = (struct s_145100c20_0 *)v64->f0x48_64;
    sub_145227d40(v65, local_b8);
    if (*(uint64_u *)local_b8 != 0) {
        sub_145227d40(v65, local_68);
        if ((*(uint8_t *)(*(uint64_u *)local_68 + 105) & 2) != 0) {
            sub_1453588a0(v65, local_c0);
            if (*(uint64_u *)local_c0 != 0) {
                v66 = v64->f0xa4_32;
                sub_1453588a0(v65, local_b8);
                sub_142446590(*(uint32_u *)(*(uint64_u *)local_b8 + 92), v66, 1);
            }
        }
    }
    return;
}

void class_1466841e0::vf55()
{
    this->f0x221_8 = 0;
    return;
}

int8_t class_1466841e0::sub_14488d9c0()
{
    uint32_t v1, v2, v6, v8, v9, v10, v11, v12, v15, v16, v19, v20, v21, v22, v27, v28, v29, v30, v32,
        v34, v36;
    bool v3, v33, v38, v42;
    struct s_14488d9c0_33 *v4;
    uint64_t v5, v24, v31;
    uint128_t v7, v14, v18, v26;
    void *v13, *v17;
    uint8_t v23;
    struct s_14488d9c0_32 *v25;
    int64_t v35, v37, v39, v40, v41;
    uint8_t local_50[8];
    uint32_t local_44;

    if (this->f0x108_64 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14ab45ca8;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_14ab45ca8;
            v3 = v1 == v2;
            *(uint32_u *)&g_14ab45ca8 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_14488d9c0_33 *)sub_142441340(*(uint32_u *)(this->f0x108_64 + 156));
            if (v4 == NULL) {
                sub_140323580(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
                break;
            }
            v5 = sub_142441e50(((struct s_142441e50_0 *)(v4)), &local_44);
            v6 = v4->f0xf0_32;
            sub_140323580(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
            if (((v6 != 0) & (uint8_t)v5) != 1) break;
            ((void (*)(FD_ANYARGS))sub_144ca19d0)(this->f0x108_64,   &v7);
            v8 = local_44;
            v9 = this->f0x110_32;
            v10 = (uint32_t)f64_to_i64_trunc(as_f64((uint64_t)v7)) * 1000 - v8;
            v11 = f32_to_i64_trunc(*(float_u *)(g_149f15e84 + ((uint64_t)*(uint8_t *)&g_149f15e90 << 2)));
            v12 = v11 < v10 ? v11 : v10;
            if (v9 == 0) break;
            v13 = (void *)this->f0x118_64;
            v14 = (uint8_t)v6 & 0x7f;
            v15 = v6 >> 7;
            for (;;) {
                v16 = v15 & (v9 - 1);
                v17 = ((char *)(v13)) + (uint64_t)v16 * 400;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v19 != 0) {
                    v20 = (uint16_t)v19;
                    do {
                        v21 = ctz32(v20);
                        if (*(uint32_u *)(((char *)(v17)) + 16 + (uint64_t)v21 * 24) != v6) goto continue_14488dbb5;
                        if ((v21 | (v16 << 4)) == -1) {
                            return 0;
                        }
                        v22 = this->f0x1d4_32;
                        v23 = (v22 != -1) & (v6 == this->f0x1d0_32);
                        if (v23 == 1) {
                            v24 = sub_14488dee0(v9, v13, v6, v22, v8, v12);
                            if ((uint8_t)v24 != 0) {
                                return 1;
                            }
                        }
                        *(uint32_u *)local_50 = 0xffffffff;
                        if ((uint8_t)this->sub_14488dfc0(v8, v6, v12, ((uint64_t)(local_50))) == 0) {
                            v25 = (struct s_14488d9c0_32 *)this->f0x108_64;
                            ((void (*)(FD_ANYARGS))sub_142446930)(*(uint32_u *)(this->f0x48_64 + 92), v25->f0xa4_32, v25->f0xa0_32,   &v26);
                            v27 = v11 - v10;
                            if (v11 <= v10) {
                                return 0;
                            }
                            if (!(as_f64((uint64_t)v26) >= 0.0)) {
                                return 0;
                            }
                            v28 = (uint32_t)f64_to_i64_trunc(as_f64((uint64_t)v26)) * 1000;
                            if (v23 != 0) {
                                v24 = sub_14488dee0(this->f0x110_32, ((void *)(this->f0x118_64)), this->f0x1d0_32, this->f0x1d4_32, v10 + v28, v27);
                                if ((uint8_t)v24 != 0) {
                                    return 1;
                                }
                            }
                            if ((uint8_t)this->sub_14488dfc0(v28, v6, v27, ((uint64_t)(local_50))) == 0) {
                                return 0;
                            }
                        }
                        this->f0x1d0_32 = v6;
                        v29 = *(uint32_u *)local_50;
                        this->f0x1d4_32 = v29;
                        v24 = v29;
                        return 1;
                    continue_14488dbb5:
                        v30 = (v20 - 1) & v20;
                        v20 = v30;
                    } while (v20 != 0);
                }
                if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) {
                    return 0;
                }
                v15 = v16 + 1;
            }
        } else {
            v31 = v1;
            v32 = *(uint32_u *)&g_14ab45ca8;
            v33 = v1 == v32;
            *(uint32_u *)&g_14ab45ca8 = v33 ? v1 + 256 : v32;
            if (v1 != v32) {
                v1 = v33 ? v31 : (uint64_t)v32;
                continue;
            }
            v34 = ((uint32_t)*(uint64_u *)&g_14ab45cb0 >> 7) & 0xffffff;
            v35 = *(uint64_u *)&g_14ab45cb0;
            v36 = v34;
            while (v36 != 0) {
                if (v35 < 4294967296) {
                    pause();
                    v35 = *(uint64_u *)&g_14ab45cb0;
                } else {
                    v37 = *(uint64_u *)&g_14ab45cb0;
                    v38 = v35 == v37;
                    *(uint64_u *)&g_14ab45cb0 = v38 ? v35 + -4294967296 : v37;
                    v39 = v38 ? v35 : v37;
                    if (v35 == v39) goto L_b17;
                    v35 = v39;
                }
                v36 = v36 - 1;
            }
            v40 = *(uint64_u *)&g_14ab45cb0;
            do {
                *(uint64_u *)local_50 = v40;
                for (; v40 <= 4294967295; v40 = *(uint64_u *)local_50) {
                    if ((uint8_t)sub_140006180(&g_14ab45cb0, 1, local_50) != 0) goto L_b17;
                }
                v41 = *(uint64_u *)&g_14ab45cb0;
                v42 = v40 == v41;
                *(uint64_u *)&g_14ab45cb0 = v42 ? v40 + -4294967296 : v41;
                v40 = v42 ? v40 : v41;
            } while (*(uint64_u *)local_50 != (uint64_t)v40);
        L_b17:
            v1 = v31;
        }
    }
    return 0;
}

void class_1466841e0::sub_14488dd10(uint128_t a2)
{
    struct s_14488dd10_32 *v1, *v6;
    struct s_145100c20_0 *v2;
    uint32_t v3, v4, v9, v11, v13;
    bool v5, v10, v15, v19;
    struct s_1413b35c0_0 *v7;
    uint64_t v8;
    int64_t v12, v14, v16, v17, v18;
    uint64_t local_58;
    uint64_t local_50;

    v1 = (struct s_14488dd10_32 *)this->f0x108_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145100c20_0 *)v1->f0x48_64;
    sub_1453588a0(v2, &local_58);
    if (local_58 == 0) {
        return;
    }
    sub_145227d40(v2, &local_50);
    if (local_50 == 0) {
        return;
    }
    if (*(uint8_t *)(v1->f0x8_64 + 92) != 1) {
        return;
    }
    if (v1->f0x9c_32 == -1) {
        return;
    }
    v3 = *(uint32_u *)&g_14ab45ca8;
    for (;;) {
        if ((v3 & 0x1ff0000) == 0) {
            v4 = *(uint32_u *)&g_14ab45ca8;
            v5 = v3 == v4;
            *(uint32_u *)&g_14ab45ca8 = v5 ? v3 + 1 : v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            v6 = (struct s_14488dd10_32 *)this->f0x108_64;
            v7 = (struct s_1413b35c0_0 *)sub_142441340(v6->f0x9c_32);
            if (v7 != NULL) {
                sub_1413b35b0(v7, a2, *(uint8_t *)(v6->f0x8_64 + 91));
            }
            sub_140323580(((struct s_14002cd70_36 *)(&g_14ab45ca8))); return;
        }
        v8 = v3;
        v9 = *(uint32_u *)&g_14ab45ca8;
        v10 = v3 == v9;
        *(uint32_u *)&g_14ab45ca8 = v10 ? v3 + 256 : v9;
        if (v3 != v9) {
            v3 = v10 ? v8 : (uint64_t)v9;
            continue;
        }
        v11 = ((uint32_t)*(uint64_u *)&g_14ab45cb0 >> 7) & 0xffffff;
        v12 = *(uint64_u *)&g_14ab45cb0;
        v13 = v11;
        while (v13 != 0) {
            if (v12 < 4294967296) {
                pause();
                v12 = *(uint64_u *)&g_14ab45cb0;
            } else {
                v14 = *(uint64_u *)&g_14ab45cb0;
                v15 = v12 == v14;
                *(uint64_u *)&g_14ab45cb0 = v15 ? v12 + -4294967296 : v14;
                v16 = v15 ? v12 : v14;
                if (v12 == v16) goto L_b21;
                v12 = v16;
            }
            v13 = v13 - 1;
        }
        v17 = *(uint64_u *)&g_14ab45cb0;
        do {
            local_58 = v17;
            for (; v17 <= 4294967295; v17 = local_58) {
                if ((uint8_t)sub_140006180(&g_14ab45cb0, 1, &local_58) != 0) goto L_b21;
            }
            v18 = *(uint64_u *)&g_14ab45cb0;
            v19 = v17 == v18;
            *(uint64_u *)&g_14ab45cb0 = v19 ? v17 + -4294967296 : v18;
            v17 = v19 ? v17 : v18;
        } while (local_58 != (uint64_t)v17);
    L_b21:
        v3 = v8;
    }
}

int8_t sub_14488dee0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    int32_t v1, v14, v15, v16;
    uint32_t v2, v4, v5, v8, v9, v10, v11, v17;
    uint128_t v3, v7;
    void *v6, *v12, *v13;

    v1 = a5;
    v2 = a6;
    if (a1 == 0) {
        return 0;
    }
    v3 = (uint8_t)a3 & 0x7f;
    v4 = a3 >> 7;
    for (;;) {
        v5 = v4 & (a1 - 1);
        v6 = ((char *)(a2)) + (uint64_t)v5 * 400;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + (uint64_t)v10 * 24) != a3) goto continue_14488df41;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return 0;
                }
                v12 = *(ptr_u *)(((char *)(a2)) + (uint64_t)(v11 >> 4) * 400 + (uint64_t)(v10 & 0xf) * 24 + 32);
                v13 = ((char *)(v12)) + ((uint64_t)a4 << 3);
                v14 = *(uint32_u *)v13;
                v15 = *(uint32_u *)(((char *)(v13)) + 4);
                if (((v15 >= v1) & (v14 <= v1)) != 0) {
                    return 1;
                }
                v16 = v2 + v1;
                return (v14 <= v16) & (v15 >= v16);
            continue_14488df41:
                v17 = (v9 - 1) & v9;
                v9 = v17;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return 0;
}

int8_t class_1466841e0::sub_14488dfc0(int32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v3, *v8, *v16, *v18;
    uint32_t v2, v6, v7, v10, v11, v12, v13, v15, v21;
    int32_t v4, v19, v20;
    uint128_t v5, v9;
    uint64_t v14, v17;

    v1 = (void *)a5;
    *(uint32_u *)v1 = 0xffffffff;
    v2 = this->f0x110_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)this->f0x118_64;
    v4 = a4 + a2;
    v5 = (uint8_t)a3 & 0x7f;
    v6 = a3 >> 7;
    for (;;) {
        v7 = v6 & (v2 - 1);
        v8 = ((char *)(v3)) + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v8)) + 16 + (uint64_t)v12 * 24) != a3) goto continue_14488e035;
                v13 = (v7 << 4) | v12;
                v14 = v13 != -1 ? (uint64_t)v3 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24 + 16 : 0;
                if (v13 == -1) {
                    return 0;
                }
                v15 = *(uint32_u *)(v14 + 12);
                if (v15 == 0) {
                    return 0;
                }
                v16 = *(ptr_u *)(v14 + 16);
                v17 = 0;
                do {
                    v18 = ((char *)(v16)) + (v17 << 3);
                    v19 = *(uint32_u *)v18;
                    if (v19 > v4) {
                        return 0;
                    }
                    v20 = *(uint32_u *)(((char *)(v18)) + 4);
                    if (((v19 <= a2) & (v20 >= a2)) != 0 || v20 >= v4) {
                        *(uint32_u *)v1 = v17;
                        return 1;
                    }
                    v17 = v17 + 1;
                } while (v15 != v17);
                return 0;
            continue_14488e035:
                v21 = (v11 - 1) & v11;
                v11 = v21;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}
