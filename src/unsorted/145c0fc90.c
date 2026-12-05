#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c0fc90.h"
#include "unsorted/140001000.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14006a390.h"
#include "unsorted/14014ca70.h"
#include "unsorted/1402713e0.h"
#include "unsorted/140355ca0.h"
#include "unsorted/1403766b0.h"
#include "unsorted/1404e2c40.h"
#include "unsorted/140549cd0.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1406492d0.h"
#include "unsorted/1409de670.h"
#include "unsorted/140ce4b20.h"
#include "unsorted/140e50f00.h"
#include "unsorted/141269f80.h"
#include "unsorted/141713c10.h"
#include "unsorted/141806640.h"
#include "unsorted/14180cca0.h"
#include "unsorted/143121590.h"
#include "unsorted/1449a7070.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eb6bb0.h"
#include "unsorted/144eb6c10.h"
#include "unsorted/144eb7050.h"
#include "unsorted/144f4a090.h"
#include "unsorted/144fe3470.h"
#include "unsorted/14509a710.h"
#include "unsorted/14513b900.h"
#include "unsorted/14513b9d0.h"
#include "unsorted/145229b60.h"
#include "unsorted/1454432a0.h"

int8_t sub_145c0fc90(struct class_1466bf8f0 *a1, struct s_145c0fc90_1 *a2, struct s_145c0fc90_2 *a3, struct s_145c0fc90_3 *a4, uint64_t a5)
{
    uint64_t rbp;
    struct s_145c0fc90_32 *v1, *v17;
    uint32_t v2, v10, v11, v14, v22, v23, v29, v35, v40, v47;
    uint64_t v3, v5, v6, v9, v20, v25, v31, v38, v42, v43, v46;
    int32_t v4, v7, v8, v15, v18, v19;
    int16_t v12;
    uint8_t v13, v30;
    int64_t v16;
    uint16_t v21, v28, v34, v48;
    void *v24, *v37, *v41, *v44;
    struct s_145c0fc90_34 *v26;
    struct s_145c0fc90_37 *v27;
    struct s_14126f950_2 *v32;
    struct s_145c0fc90_38 *v33;
    bool v36;
    struct s_145c0fc90_35 *v39;
    struct s_145c0fc90_3 *v45;
    uint8_t local_1c9[9];
    uint8_t local_1bc[8];
    uint32_t local_1b4;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint8_t local_1a0[8];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint32_t local_c8;
    uint8_t local_58[4];

    if ((a1->f0x513_8 & 1) == 0) {
        return 0;
    }
    *(uint8_t *)local_1c9 = 0;
    if ((uint8_t)sub_145c10740(a1, a2, a3, a4, local_1bc, local_1c9) == 0) {
        return 0;
    }
    v1 = (struct s_145c0fc90_32 *)a5;
    if (*(uint8_t *)local_1c9 == 0) {
        v2 = (uint32_t)sub_145c10360(a1, a2, a4);
        v3 = sub_144eb5740(a3->f0x0_16, a3->f0x8_16);
        if (v2 != 0) {
            *(uint32_u *)&local_1c9[1] = *(uint32_u *)local_1bc;
            if ((uint8_t)v3 != 0) {
                v4 = (uint32_t)sub_144f4aa40(a3, (void *)a4 + ((int64_t)*(int32_u *)&local_1c9[1] << 3));
                if (v4 != -1) {
                    if (v4 < 0) {
                        v5 = (uint32_t)v4;
                        goto L_b27;
                    }
                    v6 = 0;
                    do {
                        sub_14509a710(v1, (uint32_t)v6, a3);
                        v6 = v6 + 1;
                        a3 = (void *)a3 + 8;
                    } while ((uint32_t)(v4 + 1) != v6);
                    v5 = (uint32_t)v4;
                    goto L_b27;
                }
            }
            v7 = (uint32_t)sub_144eb6c10(a4) - 1;
            v8 = *(uint32_u *)&local_1c9[1] + 1;
            *(uint32_u *)&local_1c9[1] = v8 >= v7 ? v7 : v8;
            v5 = 0;
        L_b27:
            if ((((int32_t)v5 > 34) | (*(int32_u *)&local_1c9[1] < 0)) == 0) {
                v9 = (uint64_t)*(uint32_u *)&local_1c9[1] << 3;
                for (;;) {
                    sub_14509a710(v1, (uint32_t)v5, (void *)a4 + v9);
                    if (v9 == 0) break;
                    if ((int32_t)v5 < 34) {
                        v9 = v9 - 8;
                        v5 = (uint32_t)(v5 + 1);
                    } else {
                        break;
                    }
                }
            }
            sub_140589610(v1, 0);
            local_168 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_168, local_128);
            local_118 = *(uint128_t *)((void *)a1 + 1360);
            sub_141809080(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x140_32, v1, local_128, &local_118);
            v1->f0x118_16 = 1;
            sub_143121590(v1);
        } else {
            if ((uint8_t)v3 != 0) {
                v10 = a3->f0x118_32;
                v11 = *(uint32_u *)((void *)a3 + ((uint64_t)(uint16_t)((int16_t)v10 > 1 ? v10 : 1) << 3) - 8);
                if ((uint16_t)v11 == 0xffff) {
                    v12 = v10;
                    v13 = 0;
                } else {
                    local_c8 = v11;
                    v13 = (uint8_t)sub_144eb6bb0(a4, &local_c8, 0, 0);
                    v12 = a3->f0x118_16;
                }
                v14 = *(uint32_u *)((void *)a3 + ((int64_t)v12 << 3));
                if ((uint16_t)v14 != 0xffff) {
                    local_c8 = v14;
                    if ((v13 & (uint8_t)sub_144eb6bb0(a4, &local_c8, 0, 0)) != 0) goto L_b9;
                }
            }
            if ((uint8_t)sub_145c10bd0(v1, a3, a4, *(uint32_u *)local_1bc) != 0) {
                v15 = *(uint32_u *)local_1bc + 2;
                v16 = 0;
                v17 = v1;
                for (;;) {
                    v18 = (uint32_t)sub_144eb6c10(v1);
                    v19 = (v18 > 11 ? 12 : v18) - 1;
                    if (v16 >= (v19 >= v15 ? v15 : v19)) {
                        local_178 = *(uint128_t *)((void *)a2 + 112);
                        sub_144dc3790(&local_178, local_e8);
                        local_d8 = *(uint128_t *)((void *)a1 + 1360);
                        sub_141809080(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x140_32, v1, local_e8, &local_d8);
                        v1->f0x118_16 = 1;
                        return 1;
                    }
                    v16 = v16 + 1;
                    if ((uint8_t)sub_144eb6bb0(v1, v17, (uint32_t)v16, 0) == 0) {
                        v17 = (void *)v17 + 8;
                    } else {
                        break;
                    }
                }
            }
            if ((uint8_t)sub_145c10d00(a2, a4) == 0) {
                return 0;
            }
        L_b9:
            sub_14522a0c0(v1, a4);
            v1->f0x118_16 = 1;
            local_188 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_188, local_108);
            local_f8 = *(uint128_t *)((void *)a1 + 1360);
            sub_141809080(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x140_32, v1, local_108, &local_f8);
        }
        return 1;
    }
    VCALL(a2, 138)(a2, local_138, 0);
    sub_14513b9d0(&local_c8, local_138, 20.0f);
    ((int32_t (*)(FD_ANYARGS))sub_14513b900)(&local_c8,   &v20);
    v21 = *(uint16_u *)local_58;
    if (v21 != 0xffff) {
        v22 = a4->f0x0_32;
        if (*(uint32_u *)local_58 != v22) {
            if ((uint8_t)sub_145c10d00(a2, a4) == 0) {
                v23 = *(uint32_u *)local_58;
                v24 = *(ptr_u *)&g_14a9e88c0;
                v25 = (uint64_t)v23 & 0xffff;
                if (v25 != 0xffff) {
                    if ((uint32_t)v25 > 4799) {
                        v26 = NULL;
                    } else {
                        v27 = *(ptr_u *)(v24 + (v25 << 3) + 3120);
                        if (v27 == NULL) {
                            v26 = NULL;
                        } else {
                            v28 = v27->f0x8_16;
                            v29 = v23 >> 16;
                            v30 = v27->f0x48_16 != 0;
                            if (v29 >= v28 || ((v28 != 0) | v30) == 0) {
                                v26 = NULL;
                            } else {
                                v26 = (struct s_145c0fc90_34 *)((uint64_t)v29 * 52 + v27->f0x0_64);
                            }
                        }
                    }
                } else {
                    v26 = NULL;
                }
                local_1a8 = (uint64_t)v26;
                v31 = (uint64_t)v22 & 0xffff;
                if (v31 != 0xffff) {
                    if ((uint32_t)v31 > 4799) {
                        v32 = NULL;
                    } else {
                        v33 = *(ptr_u *)(v24 + (v31 << 3) + 3120);
                        if (v33 == NULL) {
                            v32 = NULL;
                        } else {
                            v34 = v33->f0x8_16;
                            v35 = v22 >> 16;
                            v36 = v33->f0x48_16 != 0;
                            if (v35 >= v34 || ((v34 != 0) | v36) == 0) {
                                v32 = NULL;
                            } else {
                                v32 = (struct s_14126f950_2 *)((uint64_t)v35 * 52 + v33->f0x0_64);
                            }
                        }
                    }
                } else {
                    v32 = NULL;
                }
                local_1b4 = 0;
                v20 = sub_14126f950(v24, v26, v32, &local_1b4);
                rbp = (uint32_t)v20;
                if ((uint8_t)v20 == 0) {
                    return (v21 != 0xffff) & (uint8_t)rbp;
                }
                v37 = *(ptr_u *)&g_14a9e88c0;
                v38 = (int16_t)v26->f0x26_16 + local_1b4;
                v39 = *(ptr_u *)(v37 + ((uint64_t)v26->f0x14_16 << 3) + 3120);
                *(ptr_u *)&local_1c9[1] = v37;
                v40 = *(uint32_u *)(v39->f0x10_64 + (v38 << 5) + 4);
                v41 = *(ptr_u *)(v37 + ((uint64_t)(uint16_t)v40 << 3) + 3120);
                if (v41 == NULL) {
                    v42 = 0;
                } else {
                    v42 = (uint64_t)(v40 >> 16) * 52 + *(uint64_u *)v41;
                }
                local_1b0 = v42;
                sub_140e51440(v1);
                sub_14509a710(v1, 0, local_58);
                v43 = 1;
                for (;;) {
                    v44 = (void *)(local_1b0 + 20);
                    if (*(uint32_u *)v44 == v22) {
                        *(uint64_u *)&local_1c9[1] = 0;
                        v45 = a4;
                        do {
                            v46 = sub_144eb6c10(a4);
                            if (*(int64_u *)&local_1c9[1] >= (int32_t)v46) break;
                            *(uint32_u *)&local_1bc[4] = v43 + 1;
                            sub_14509a710(v1, (uint32_t)v43, v45);
                            v47 = *(uint32_u *)&local_1bc[4];
                            *(uint64_u *)&local_1c9[1] = *(uint64_u *)&local_1c9[1] + 1;
                            v43 = v47;
                            v45 = (void *)v45 + 8;
                        } while (v47 != 35);
                    } else {
                        sub_14509a710(v1, (uint32_t)v43, v44);
                        if ((uint32_t)v43 != 34) goto continue_145c101be;
                    }
                L_145c101e7:
                    local_198 = *(uint128_t *)((void *)a2 + 112);
                    sub_144dc3790(&local_198, local_158);
                    sub_140589610(v1, 0);
                    local_148 = *(uint128_t *)((void *)a1 + 1360);
                    ((void (*)(FD_ANYARGS))sub_141809080)(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x140_32, v1, local_158, &local_148,   &v20);
                    v1->f0x118_16 = 1;
                    return (v21 != 0xffff) & (uint8_t)rbp;
                continue_145c101be:
                    if ((uint8_t)sub_1454432a0(*(uint64_u *)&local_1c9[1], &local_1b0, &local_1a8, local_1a0, 0) == 0) goto L_145c101e7;
                    v43 = (uint32_t)v43 + 1;
                }
            }
        }
        sub_14522a0c0(v1, a4);
        v48 = *(uint16_u *)local_1bc;
        v1->f0x118_16 = v48;
        v20 = v48;
        rbp = (rbp & 0xffffffffffffff00) | 1;
    }
    return (v21 != 0xffff) & (uint8_t)rbp;
}

int32_t sub_145c10360(struct class_1466bf8f0 *a1, struct s_145c10360_1 *a2, struct s_145c10360_2 *a3)
{
    uint64_t v1, v2, v3;
    int32_t v4, v25;
    int16_t v5;
    struct s_14054a180_0 *v6;
    uint128_t v7, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v22, v23, v27, v28, v31;
    struct s_1449a7070_0 *v8;
    float v14, v20, v21, v29, v30, v32;
    uint32_t v24;
    struct s_1449a7070_1 *v26;
    uint32_t local_110;
    uint32_t local_10c;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[16];

    v1 = sub_144eb6c10(a3);
    VCALL(a2, 138)(a2, local_a8, 0);
    v2 = sub_140ce5ac0(a3, local_a8, &local_f8, &local_110, &local_10c, 0, (uint32_t)v1, 0x40400000);
    if ((uint8_t)sub_14180cca0(a1->f0x1f0_32) != 0) {
        if (as_f32(local_10c) > 0.5f) {
            local_110 = local_110 + 1;
        }
    }
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    v3 = sub_14180cca0(a1->f0x1f0_32);
    v4 = local_110;
    v5 = a3->f0x118_16;
    if ((uint8_t)v3 != 0) {
        if (v4 >= (v5 > 1 ? (int32_t)v5 : 1) - 1) {
            return 1;
        }
    }
    if (v4 < v5) {
        return 0;
    }
    v6 = (struct s_14054a180_0 *)sub_1404e2c40(a1->f0x1f0_32);
    if (v6 == NULL) {
        return 0;
    }
    v7 = sub_1405817e0(a3, (uint32_t)v5, (uint32_t)v4);
    v8 = (struct s_1449a7070_0 *)sub_144eb7050(a3, (uint32_t)v4);
    sub_1402727c0(a3, (uint32_t)v4, local_b8);
    VCALL(a2, 138)(a2, &local_108, 0);
    v9 = local_f8;
    v10 = v_fmul32x4((uint128_t)*(uint64_u *)local_b8, v_fsub32x4(local_108, v9));
    v11 = v_fsub32x4(*(uint128_u *)v8, v9);
    v12 = v_fmul32x4(v11, v11);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = as_f32(rsqrtss((uint32_t)v13));
    v15 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v13)), 0, 32) & insert128(v13, as_u32(f32_fma(f32_fma(-0.5f, v14 * v14 * as_f32((uint32_t)v13), 0.5f), v14, v14) * as_f32((uint32_t)v13)), 0, 32);
    v16 = *(uint128_u *)sub_144eb7050(a3, (uint32_t)(int16_t)a3->f0x118_16);
    local_e8 = *(uint128_t *)((void *)v6 + 112);
    sub_144dc3790(&local_e8, &local_c8);
    v17 = v_fsub32x4(v16, local_c8);
    v18 = v_fmul32x4(v17, v17);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = as_f32(rsqrtss((uint32_t)v19));
    v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000))) + (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v19)), 0, 32) & insert128(v19, as_u32(f32_fma(f32_fma(-0.5f, v20 * v20 * as_f32((uint32_t)v19), 0.5f), v20, v20) * as_f32((uint32_t)v19)), 0, 32))) + as_f32((uint32_t)v7));
    VCALL(a2, 142)(a2, &local_108, 0, 0.0);
    v22 = v_shuffle32x4(v_fmul32x4(local_108, *(uint128_u *)local_b8), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    if (!(-0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))))) {
        v24 = 1;
    } else {
        v25 = local_110;
        if (v25 < 1) {
            v26 = NULL;
        } else {
            v26 = (struct s_1449a7070_1 *)sub_144eb7050(a3, (uint32_t)(v25 - 1));
        }
        sub_1449a7070(v8, v26, 0, 0);
        if (sub_140649910(a2->f0x9c_32) == 0) {
            sub_14054a180(v6, 1);
        }
        if (v21 > 1.0f) {
            return 1;
        }
        v24 = 1;
    }
    if (v21 > 250.0f) {
        return v24;
    }
    sub_144fe3470(&local_d8, v6, 1);
    v27 = local_d8;
    v28 = v_fmul32x4(v27, v27);
    v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
    v30 = as_f32(rsqrtss(as_u32(v29)));
    v31 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v29), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v30 * v30 * v29, -0.5f, 0.5f), v30, v30) * v29), 0, 32);
    v32 = as_f32((uint32_t)v31) * 5.0f;
    return (uint32_t)(v21 > as_f32((uint32_t)v_select32x4(insert128(v31, (uint32_t)-(int32_t)(v32 < 5.0f), 0, 32), u128(0x40a0000040a00000, 0x40a0000040a00000), insert128(0x437a0000, as_u32(f32_min_x86(250.0f, v32)), 0, 32))));
}

int32_t sub_145c10740(struct class_1466bf8f0 *a1, struct s_145c10740_1 *a2, struct s_145c10740_2 *a3, struct s_145c10740_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v7, v21, v32;
    void *v2, *v11, *v31, *v35;
    uint128_t v3, v4, v5, v12, v13, v33, v34, v38, v39, v40, v41, v42, v43, v44, v46, v47;
    uint32_t v6, v8, v10, v19, v26, v36, v45;
    int64_t v9, v15, v27, v28, v29, v30;
    int32_t v14, v22, v24, v25;
    struct s_145c10740_32 *v16;
    uint16_t v17;
    struct s_145c10740_33 *v18;
    int16_t v20, v23;
    struct s_140378240_0 *v37;
    uint32_t local_16c;
    uint8_t local_168[32];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[72];

    if ((uint8_t)sub_144eb5740(a3->f0x0_16, a3->f0x8_16) == 0) {
        v1 = 0;
    } else {
        v1 = sub_145229d80(a3);
    }
    v2 = (void *)a5;
    VCALL(a2, 138)(a2, local_168, 0);
    if (v1 != 0) {
        v3 = *(uint128_u *)v1;
        v4 = v_fsub32x4(v3, *(uint128_u *)local_168);
        v5 = v_fmul32x4(v4, v4);
        if (10.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
            *(uint128_t *)local_168 = v3;
        }
    }
    v6 = (uint32_t)sub_144eb6c10(a4);
    local_e8 = *(uint128_t *)local_168;
    if ((uint8_t)sub_140ce5ac0(a4, &local_e8, &local_148, v2, &local_16c, 0, v6, 0x40400000) == 0) {
        return 0;
    }
    v7 = sub_14180cca0(a1->f0x1f0_32);
    v8 = *(uint32_u *)v2;
    if ((uint8_t)v7 == 0 || !(as_f32(local_16c) > 0.5f)) {
        v9 = v8;
    } else {
        v10 = v8 + 1;
        *(uint32_u *)v2 = v10;
        v9 = v10;
    }
    v11 = (void *)sub_144eb7050(a4, v9);
    if ((uint8_t)sub_141809f90(a2, v11) == 0) {
        return 0;
    }
    VCALL(a2, 138)(a2, &local_f8, 0);
    v12 = v_fsub32x4(local_148, local_f8);
    v13 = v_fmul32x4(v12, v12);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 40000.0f) {
        return 0;
    }
    v14 = *(uint32_u *)v2;
    *(uint64_u *)&local_168[24] = v1;
    *(ptr_u *)&local_168[16] = a2;
    if (v14 < 1) {
        v15 = (uint32_t)v14;
    } else {
        v16 = (struct s_145c10740_32 *)sub_144eb7050(a4, (uint32_t)v14);
        if (v16 == NULL || v16->f0x2b_8 != 10) {
            v15 = (uint32_t)v14;
        } else {
            *(uint32_u *)local_d8 = 0xffffffff;
            local_108 = *(uint128_u *)v16;
            sub_14014cc50(&local_108, local_d8, 0);
            v17 = *(uint16_u *)local_d8;
            if (v17 != 0xffff && v17 < *(uint16_u *)&g_14a951d10) {
                v18 = *(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v17 << 3));
                if (v18 != NULL && (v18->f0xbc_8 & 1) != 0) {
                    return 0;
                }
            }
            v15 = *(uint32_u *)v2;
        }
    }
    v19 = a3->f0x118_32;
    v20 = a4->f0x118_16;
    v21 = sub_144eb6c10(a4);
    v22 = *(uint32_u *)v2;
    v23 = a4->f0x118_16;
    v24 = v21 - 1;
    v25 = (v23 > v22 ? (int32_t)v23 : v22) + 5;
    if ((int32_t)(v20 < (int32_t)v15 ? (uint32_t)v20 : (uint32_t)v15) > (v25 >= v24 ? v24 : v25)) {
        v26 = v22;
    } else {
        v27 = (int32_t)v15;
        v28 = v27 < v20 ? v27 : (int64_t)v20;
        v29 = (int64_t)(int32_t)v21 - 1;
        v30 = (v22 > (int64_t)v23 ? (int64_t)v22 : (int64_t)v23) + 5;
        v31 = (void *)a4 + (v28 << 3);
        do {
            if (*(uint16_u *)v31 == 0xffff) goto continue_145c10987;
            if ((uint8_t)sub_144eb6bb0(a3, v31, (uint32_t)(uint16_t)((int16_t)v19 > 1 ? v19 : 1) - 1, 0) != 0) {
                *(uint32_u *)v2 = v28;
                return ((uint64_t)v15 & 0xffffffffffffff00) | 1;
            }
        continue_145c10987:
            v28 = v28 + 1;
            v31 = v31 + 8;
        } while ((uint32_t)((v29 < v30 ? v29 : v30) + 1) != (uint32_t)v28);
        v26 = *(uint32_u *)v2;
    }
    if ((int32_t)v26 < 0) {
        return 0;
    }
    v32 = sub_144eb7050(a4, v26);
    if (v32 == 0) {
        return 0;
    }
    v33 = v_fsub32x4(*(uint128_t *)local_168, *(uint128_u *)v32);
    v34 = v_fmul32x4(v33, v33);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) > 400.0f) {
        return 0;
    }
    v35 = *(ptr_u *)&local_168[24];
    v36 = ((uint64_t)v15 & 0xffffffffffffff00) | 1;
    *(uint8_t *)a6 = (1e-6f >= as_f32(local_16c)) & (v26 == 0);
    if (((v32 == (uint64_t)v35) | (v35 == NULL)) != 0) {
        return v36;
    }
    sub_1403781b0(local_d8);
    v37 = *(ptr_u *)&local_168[16];
    v38 = *(uint128_u *)v32;
    v39 = *(uint128_t *)((void *)v37 + 112);
    local_128 = v39;
    sub_144dc3790(&local_128, &local_118);
    v40 = v_fsub32x4(v38, local_118);
    local_138 = v39;
    sub_144dc3790(&local_138, local_d8);
    v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = rsqrtps(v43);
    v45 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v43) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v43);
    *(uint32_u *)&local_d8[32] = v45;
    v46 = v_shuffle32x4((uint128_t)v45, (uint128_t)v45, 0, 0, 0, 0);
    v47 = rcpps(v46);
    *(uint128_t *)&local_d8[16] = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v47, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47), v40);
    *(uint8_t *)&local_d8[44] = 0;
    *(uint8_t *)&local_d8[36] = *(uint8_t *)&local_d8[36] | 1;
    *(uint32_u *)&local_d8[68] = (uint32_t)sub_140378100(v37);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v40, 0)) & 7) == 0) {
        return v36;
    }
    if ((uint8_t)sub_140378120(local_d8) == 0) {
        return v36;
    }
    return 0;
}

int32_t sub_145c10bd0(struct s_145c10bd0_0 *a1, struct s_145c10bd0_1 *a2, struct s_144eb6c10_0 *a3, int32_t a4)
{
    uint64_t v1, v4, v8, v13;
    uint32_t v2, v5, v9, v12;
    uint16_t v3, v7;
    int32_t v6;
    void *v10, *v14;
    int64_t v11, v15;
    uint32_t local_44;

    v1 = sub_144eb7050(a3, (uint32_t)a4);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = a2->f0x118_16;
        local_44 = 0xffffffff;
        v4 = sub_144eb6bb0(a2, v1 + 20, 0, &local_44);
        v2 = v4;
        if ((uint8_t)v4 == 0) {
            return v2;
        }
        v5 = a2->f0x118_32;
        v6 = local_44;
        v7 = (int16_t)v5 > 1 ? v5 : 1;
        if (v6 < v7) {
            v8 = 0;
        } else {
            v9 = v6 - (uint32_t)v7 + 1;
            v10 = (void *)a2 + ((uint64_t)v7 << 3) - 8;
            v11 = 0;
            do {
                sub_14509a710(a1, v11, v10);
                v12 = v11 + 1;
                v10 = v10 + 8;
                v11 = v12;
            } while (v9 != v12);
            v8 = v9;
        }
        if ((int32_t)sub_144eb6c10(a3) > a4) {
            if ((uint32_t)v8 <= 34) {
                v13 = a4;
                v14 = (void *)a3 + (v13 << 3);
                v15 = v13 + 1;
                for (;;) {
                    sub_14509a710(a1, (uint32_t)v8, v14);
                    if (v15 >= (int32_t)sub_144eb6c10(a3)) break;
                    if ((uint32_t)v8 < 34) {
                        v8 = (uint32_t)(v8 + 1);
                        v14 = v14 + 8;
                        v15 = v15 + 1;
                    } else {
                        break;
                    }
                }
            }
        }
        sub_140589610(a1, 0);
        sub_143121590(a1);
        a1->f0x118_16 = v3;
    }
    return v2;
}

int32_t sub_145c10d00(struct s_145c10d00_0 *a1, struct s_144eb6c10_0 *a2)
{
    uint32_t v1, v9;
    uint128_t v2, v3, v4, v5, v6, v7, v10, v11;
    float v8;
    uint64_t v12;
    uint8_t local_f0[4];
    uint8_t local_ec[4];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[72];

    VCALL(a1, 138)(a1, &local_e8, 0);
    v1 = (uint32_t)sub_144eb6c10(a2);
    local_c8 = local_e8;
    if ((uint8_t)sub_140ce5ac0(a2, &local_c8, &local_d8, local_ec, local_f0, 0, v1, 0x40400000) == 0) {
        return 0;
    }
    v2 = v_fsub32x4(local_d8, local_e8);
    v3 = v_shuffle64x2(v2, v2, 1, 2);
    if (f32_max_x86(as_f32((uint32_t)(v3 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v3)) > 3.0f) {
        return 0;
    }
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6)));
    if (v8 > 25.0f) {
        v9 = 0;
    } else if (1.5f > v8) {
        v9 = 1;
    } else {
        sub_1403781b0(local_b8);
        *(uint128_t *)local_b8 = local_e8;
        v10 = v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0);
        *(float_u *)&local_b8[32] = v8;
        v11 = rcpps(v10);
        *(uint128_t *)&local_b8[16] = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), v2);
        *(uint8_t *)&local_b8[44] = 0;
        *(uint8_t *)&local_b8[36] = *(uint8_t *)&local_b8[36] | 0x11;
        *(uint32_u *)&local_b8[68] = (uint32_t)sub_140378100(a1);
        v12 = sub_140378120(local_b8);
        v9 = ((uint64_t)(uint32_t)v12 & 0xffffffffffffff00) | ((uint8_t)v12 ^ 1);
    }
    return v9;
}
