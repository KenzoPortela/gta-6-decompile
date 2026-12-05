#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14488e4c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14000ee10.h"
#include "unsorted/140034eb0.h"
#include "unsorted/1400552e0.h"
#include "unsorted/1401412a0.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/14018d860.h"
#include "unsorted/1401a5f20.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140323580.h"
#include "unsorted/140347ca0.h"
#include "unsorted/140a78230.h"
#include "unsorted/140ac59d0.h"
#include "unsorted/141cf35c0.h"
#include "unsorted/142440f40.h"

int32_t sub_14488e4c0(struct s_14488e520_0 *a1, void *a2, void *a3)
{
    uint32_t v1;

    v1 = (uint32_t)sub_142443dc0();
    if (v1 == 2) {
        return sub_14488e820(a1, a2, a3);
    }
    if (v1 != 1) {
        return sub_14488e520(a1, a2, a3);
    }
    return 0;
}

int32_t sub_14488e520(struct s_14488e520_0 *a1, void *a2, void *a3)
{
    uint64_t rbp;
    uint32_t v1, v2, v3, v8, v9, v14, v15, v19, v22, v24, v25, v28, v30, v32;
    struct s_14488e520_32 *v4;
    struct s_14488e520_33 *v5;
    float v6, v18, v20, v21;
    struct s_14488e520_34 *v7;
    uint8_t v10, v12;
    int32_t v11, v13;
    uint64_t v16, v17, v27;
    struct s_14488e520_35 *v23;
    bool v26, v29, v34, v38;
    int64_t v31, v33, v35, v36, v37;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a1->f0x20c_32;
    v2 = a1->f0x208_32;
    if ((v1 & v2) != -1) {
        v3 = *(uint32_u *)&g_14ab5d014;
        v4 = *(ptr_u *)&g_14a924088;
        v5 = (struct s_14488e520_33 *)a1->f0x48_64;
        if (v5 == NULL) {
            v6 = *(float_u *)&g_14aa31a78;
        } else {
            v7 = (struct s_14488e520_34 *)v5->f0x8_64;
            if (v7 == NULL) {
                v6 = *(float_u *)&g_14aa31a78;
            } else if (((uint8_t)v7->f0x158_32 & 1) == 0) {
                v6 = *(float_u *)&g_14aa31a78;
            } else {
                v6 = 1.0f;
            }
        }
        v8 = a1->f0x200_32;
        v9 = v4->f0x1548_32;
        v10 = v8 != -1;
        v11 = v3 - v8;
        v12 = (v11 > 1) & v10;
        if (v12 != 1) {
            v13 = v3 - v2;
            if (((v1 == -1) | v10 | (v13 < 2)) == 0) {
                v14 = *(uint32_u *)&g_14ab45c80 - v1 + a1->f0x214_32;
                a1->f0x214_32 = v14;
                a1->f0x200_32 = v3;
                a1->f0x204_32 = v9;
                v15 = v14;
                v16 = (uint32_t)v13;
                v17 = (rbp & 0xffffffffffffff00) | 1;
                v18 = (float)(int64_t)(uint64_t)(v9 - (v1 + v15)) * 0.0053333333f;
                goto L_b15;
            }
            v16 = (uint32_t)v13;
        } else {
            a1->f0x214_32 = a1->f0x214_32 + (*(uint32_u *)&g_14ab45c80 - a1->f0x204_32);
            v16 = ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | v12;
        }
        a1->f0x200_32 = v3;
        a1->f0x204_32 = v9;
        if (v1 == -1) {
            v17 = 0;
            v18 = 0.0f;
        } else {
            v19 = a1->f0x214_32;
            v17 = (rbp & 0xffffffffffffff00) | 1;
            v18 = (float)(int64_t)(uint64_t)(v9 - (v1 + v19)) * 0.0053333333f;
        }
    L_b15:
        if (a1->f0x220_8 != 1) {
            v20 = (v18 - a1->f0x1f4_f32) * v6;
            *(float_u *)a3 = v20;
            v21 = v20;
        } else {
            v21 = *(float_u *)a3;
            v17 = (v17 & 0xffffffffffffff00) | 1;
        }
        *(float_u *)a2 = v21 + *(float_u *)a2;
        sub_140347fd0(&local_60, (void *)a1 + 320);
        if (a1->f0x134_32 != 0) {
            v22 = (v16 & 0xffffffffffffff00) | 1;
        } else {
            v23 = (struct s_14488e520_35 *)a1->f0x108_64;
            if (v23 != NULL) {
                if (v23->f0x9c_32 != -1) {
                    v24 = *(uint32_u *)&g_14ab45ca8;
                    for (;;) {
                    continue_b22:
                        if ((v24 & 0x1ff0000) == 0) {
                            v25 = *(uint32_u *)&g_14ab45ca8;
                            v26 = v24 == v25;
                            *(uint32_u *)&g_14ab45ca8 = v26 ? v24 + 1 : v25;
                            if (v24 == v25) break;
                            v24 = v26 ? (uint64_t)v24 : (uint64_t)v25;
                        } else {
                            v27 = v24;
                            v28 = *(uint32_u *)&g_14ab45ca8;
                            v29 = v24 == v28;
                            *(uint32_u *)&g_14ab45ca8 = v29 ? v24 + 256 : v28;
                            if (v24 != v28) {
                                v24 = v29 ? v27 : (uint64_t)v28;
                                continue;
                            }
                            v30 = ((uint32_t)*(uint64_u *)&g_14ab45cb0 >> 7) & 0xffffff;
                            v31 = *(uint64_u *)&g_14ab45cb0;
                            v32 = v30;
                            while (v32 != 0) {
                                if (v31 < 4294967296) {
                                    pause();
                                    v31 = *(uint64_u *)&g_14ab45cb0;
                                } else {
                                    v33 = *(uint64_u *)&g_14ab45cb0;
                                    v34 = v31 == v33;
                                    *(uint64_u *)&g_14ab45cb0 = v34 ? v31 + -4294967296 : v33;
                                    v35 = v34 ? v31 : v33;
                                    if (v31 == v35) {
                                        v24 = v27;
                                        goto continue_b22;
                                    }
                                    v31 = v35;
                                }
                                v32 = v32 - 1;
                            }
                            v36 = *(uint64_u *)&g_14ab45cb0;
                            do {
                                local_68 = v36;
                                for (; v36 <= 4294967295; v36 = local_68) {
                                    if ((uint8_t)sub_140006180(&g_14ab45cb0, 1, &local_68) != 0) {
                                        v24 = v27;
                                        goto continue_b22;
                                    }
                                }
                                v37 = *(uint64_u *)&g_14ab45cb0;
                                v38 = v36 == v37;
                                *(uint64_u *)&g_14ab45cb0 = v38 ? v36 + -4294967296 : v37;
                                v36 = v38 ? v36 : v37;
                            } while (local_68 != (uint64_t)v36);
                            v24 = v27;
                        }
                    }
                    if (sub_142441340(*(uint32_u *)(a1->f0x108_64 + 156)) != 0) {
                        sub_142446db0(*(uint32_u *)(a1->f0x48_64 + 92), insert128(__clobbered_xmm2, as_u64((double)*(float_u *)a2), 0, 64));
                        a1->f0x220_8 = 0;
                    }
                    sub_140323580(&g_14ab45ca8);
                }
            }
            v22 = v17;
        }
        sub_1402c59f0(local_60);
        a1->f0x1f4_f32 = v18;
    } else {
        v22 = 0;
    }
    return v22;
}

int32_t sub_14488e820(struct s_14488e820_0 *a1, void *a2, void *a3)
{
    uint64_t rbp;
    uint128_t xmm9;
    uint32_t v1, v2, v3, v8, v9, v14, v15, v17, v19, v20, v21, v22, v37, v39, v40, v43, v45, v47;
    struct s_14488e820_32 *v4;
    struct s_14488e820_33 *v5;
    float v6, v18, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    struct s_14488e820_34 *v7;
    uint8_t v10, v12;
    int32_t v11, v13;
    uint64_t v16, v42;
    struct s_14488e820_35 *v38;
    bool v41, v44, v49, v53;
    int64_t v46, v48, v50, v51, v52;
    uint64_t local_88;
    uint64_t local_80;

    v1 = a1->f0x20c_32;
    v2 = a1->f0x208_32;
    if ((v1 & v2) != -1) {
        v3 = *(uint32_u *)&g_14ab5d014;
        v4 = *(ptr_u *)&g_14a924088;
        v5 = (struct s_14488e820_33 *)a1->f0x48_64;
        if (v5 == NULL) {
            v6 = *(float_u *)&g_14aa31a78;
        } else {
            v7 = (struct s_14488e820_34 *)v5->f0x8_64;
            if (v7 == NULL) {
                v6 = *(float_u *)&g_14aa31a78;
            } else if (((uint8_t)v7->f0x158_32 & 1) == 0) {
                v6 = *(float_u *)&g_14aa31a78;
            } else {
                v6 = 1.0f;
            }
        }
        v8 = a1->f0x200_32;
        v9 = v4->f0x1548_32;
        v10 = v8 != -1;
        v11 = v3 - v8;
        v12 = (v11 > 1) & v10;
        if (v12 != 1) {
            v13 = v3 - v2;
            if (((v1 == -1) | v10 | (v13 < 2)) == 0) {
                v14 = *(uint32_u *)&g_14ab45c80 - v1 + a1->f0x214_32;
                a1->f0x214_32 = v14;
                a1->f0x200_32 = v3;
                a1->f0x204_32 = v9;
                v15 = v14;
                v16 = (uint32_t)v13;
                v17 = v1 + v15;
                v18 = (float)(int64_t)(uint64_t)(v9 - v17) * 0.0053333333f;
                v19 = ((uint64_t)v17 & 0xffffffffffffff00) | 1;
                goto L_b15;
            }
            v16 = (uint32_t)v13;
        } else {
            a1->f0x214_32 = a1->f0x214_32 + (*(uint32_u *)&g_14ab45c80 - a1->f0x204_32);
            v16 = ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | v12;
        }
        a1->f0x200_32 = v3;
        a1->f0x204_32 = v9;
        if (v1 == -1) {
            v18 = 0.0f;
            v19 = 0;
        } else {
            v20 = a1->f0x214_32;
            v21 = v1 + v20;
            v18 = (float)(int64_t)(uint64_t)(v9 - v21) * 0.0053333333f;
            v19 = ((uint64_t)v21 & 0xffffffffffffff00) | 1;
        }
    L_b15:
        if (a1->f0x220_8 != 0) {
            v22 = (rbp & 0xffffffffffffff00) | 1;
        } else {
            v23 = v18 - a1->f0x1f4_f32;
            v24 = v23 * v6;
            *(float_u *)a3 = v24;
            if (!(v24 > 0.0f)) {
                v22 = v19;
            } else {
                v25 = *(float_u *)&g_14a943794;
                v26 = *(float_u *)&g_14a943774;
                v27 = as_f32(as_u32(v25 - v23) & 0x7fffffff);
                a1->f0x224_f32 = as_f32((uint32_t)~(int32_t)-(int32_t)(0.015999999f < v27) & as_u32(v26 - v25)) + a1->f0x224_f32;
                if (v27 > 0.015999999f) {
                    v28 = v24;
                } else {
                    v28 = v26 * v6;
                }
                *(float_u *)a3 = v28;
                v29 = a1->f0x224_f32;
                v30 = as_f32((uint32_t)((uint128_t)as_u32(v29) ^ u128(0x8000000080000000, 0x8000000080000000)));
                v31 = f32_max_x86(v30, v29);
                v32 = f32_fma(v31, 11.111111f, -0.111111104f);
                v33 = f32_min_x86(v31, as_f32((uint32_t)v_select32x4(insert128(0x4131c71c, (uint32_t)-(int32_t)(v32 < 0.0f), 0, 32), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), insert128(0x3c1374bc, as_u32(f32_fma(f32_min_x86(1.0f, v32), 0.009f, 0.001f)), 0, 32))));
                if (!(v29 > v30)) {
                    if (!(0.0f > v29)) {
                        v22 = v19;
                    } else {
                        *(float_u *)a3 = v33 + v28;
                        v34 = v33 + a1->f0x224_f32;
                        a1->f0x224_f32 = v34;
                        v22 = v19;
                    }
                } else {
                    v35 = f32_min_x86(v28 * 0.5f, v33);
                    *(float_u *)a3 = v28 - v35;
                    v36 = a1->f0x224_f32 - v35;
                    a1->f0x224_f32 = v36;
                    v22 = v19;
                }
            }
        }
        *(float_u *)a2 = *(float_u *)a2 + *(float_u *)a3;
        sub_140347fd0(&local_80, (void *)a1 + 320);
        if (a1->f0x134_32 != 0) {
            v37 = (v16 & 0xffffffffffffff00) | 1;
        } else {
            v38 = (struct s_14488e820_35 *)a1->f0x108_64;
            if (v38 != NULL) {
                if (v38->f0x9c_32 != -1) {
                    v39 = *(uint32_u *)&g_14ab45ca8;
                    for (;;) {
                    continue_b29:
                        if ((v39 & 0x1ff0000) == 0) {
                            v40 = *(uint32_u *)&g_14ab45ca8;
                            v41 = v39 == v40;
                            *(uint32_u *)&g_14ab45ca8 = v41 ? v39 + 1 : v40;
                            if (v39 == v40) break;
                            v39 = v41 ? (uint64_t)v39 : (uint64_t)v40;
                        } else {
                            v42 = v39;
                            v43 = *(uint32_u *)&g_14ab45ca8;
                            v44 = v39 == v43;
                            *(uint32_u *)&g_14ab45ca8 = v44 ? v39 + 256 : v43;
                            if (v39 != v43) {
                                v39 = v44 ? v42 : (uint64_t)v43;
                                continue;
                            }
                            v45 = ((uint32_t)*(uint64_u *)&g_14ab45cb0 >> 7) & 0xffffff;
                            v46 = *(uint64_u *)&g_14ab45cb0;
                            v47 = v45;
                            while (v47 != 0) {
                                if (v46 < 4294967296) {
                                    pause();
                                    v46 = *(uint64_u *)&g_14ab45cb0;
                                } else {
                                    v48 = *(uint64_u *)&g_14ab45cb0;
                                    v49 = v46 == v48;
                                    *(uint64_u *)&g_14ab45cb0 = v49 ? v46 + -4294967296 : v48;
                                    v50 = v49 ? v46 : v48;
                                    if (v46 == v50) {
                                        v39 = v42;
                                        goto continue_b29;
                                    }
                                    v46 = v50;
                                }
                                v47 = v47 - 1;
                            }
                            v51 = *(uint64_u *)&g_14ab45cb0;
                            do {
                                local_88 = v51;
                                for (; v51 <= 4294967295; v51 = local_88) {
                                    if ((uint8_t)sub_140006180(&g_14ab45cb0, 1, &local_88) != 0) {
                                        v39 = v42;
                                        goto continue_b29;
                                    }
                                }
                                v52 = *(uint64_u *)&g_14ab45cb0;
                                v53 = v51 == v52;
                                *(uint64_u *)&g_14ab45cb0 = v53 ? v51 + -4294967296 : v52;
                                v51 = v53 ? v51 : v52;
                            } while (local_88 != (uint64_t)v51);
                            v39 = v42;
                        }
                    }
                    if (sub_142441340(*(uint32_u *)(a1->f0x108_64 + 156)) != 0) {
                        sub_142446db0(*(uint32_u *)(a1->f0x48_64 + 92), insert128(xmm9, as_u64((double)*(float_u *)a2), 0, 64));
                        a1->f0x220_8 = 0;
                    }
                    sub_140323580(&g_14ab45ca8);
                }
            }
            v37 = v22;
        }
        sub_1402c59f0(local_80);
        a1->f0x1f4_f32 = v18;
    } else {
        v37 = 0;
    }
    return v37;
}
