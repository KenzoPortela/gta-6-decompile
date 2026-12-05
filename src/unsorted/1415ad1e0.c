#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415ad1e0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140008d40.h"
#include "unsorted/140053840.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/14026bb10.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140358c00.h"
#include "unsorted/140521ee0.h"
#include "unsorted/1406f0740.h"
#include "unsorted/1407c7600.h"
#include "unsorted/140c6ba00.h"
#include "unsorted/1415615c0.h"
#include "unsorted/141a9b620.h"
#include "unsorted/143a01440.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1458f9950.h"
#include "unsorted/145aa2b90.h"

void sub_1415ad1e0(struct s_1415ad1e0_0 *a1, uint32_t a2)
{
    struct s_1415ad1e0_32 *v1;

    sub_1415ad300(a1, a2);
    sub_1415ad280(a1);
    v1 = (struct s_1415ad1e0_32 *)a1->f0x60_64;
    if (v1 != NULL && (v1->f0x125_8 & 0x20) != 0) {
        sub_145aa2b90(v1);
    }
    if ((a1->f0xb4_8 & 0x30) != 0) {
        sub_1415ad380(a1);
    }
    *(uint128_t *)((void *)a1 + 208) = 0;
    a1->f0x108_64 = 0;
    a1->f0x110_8 = (a1->f0x110_8 & 0xf0) | 8;
    if (a1->f0x68_64 != 0) {
        sub_1415ad860((void *)a1 + 16, 1);
        a1->f0x68_64 = 0;
    }
    sub_1415ad290((void *)a1 + 16); return;
}

void sub_1415ad280(void *a1)
{
    sub_1415ad400(a1); return;
}

int32_t sub_1415ad290(struct s_1415ad290_0 *a1)
{
    struct s_1415ad290_32 *v1;

    a1->f0x78_64 = 0;
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    v1 = (struct s_1415ad290_32 *)a1->f0x50_64;
    if (v1 != NULL) {
        if (v1->f0xb8_64 == (uint64_t)a1) {
            v1->f0xb8_64 = 0;
        }
    }
    a1->f0x50_64 = 0;
    a1->f0x60_64 = 0;
    *(v256_u *)((void *)a1 + 128) = v256(0, 0, 0, 0);
    a1->f0xa0_32 = 0;
    a1->f0xa4_8 = a1->f0xa4_8 & 0x83;
    a1->f0xa5_8 = a1->f0xa5_8 & 0xfe;
    return 0;
}

void sub_1415ad300(struct s_1415ad300_0 *a1, uint32_t a2)
{
    struct s_1415ad300_32 *v1;
    uint8_t v2, v3;

    v1 = (struct s_1415ad300_32 *)a1->f0xc0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x110_8;
    if ((v2 & 0xa) == 2) {
        sub_1458f9ac0(v1, a1, 0);
        v3 = a1->f0x110_8;
        v1 = (struct s_1415ad300_32 *)a1->f0xc0_64;
    } else {
        v3 = v2;
    }
    if ((v3 & 0xc) == 4) {
        if (a1->f0xa0_f32 > 0.0f) {
            v1->f0x38_32 = v1->f0x38_32 - 1;
        }
    }
    sub_143a04410(v1, a1, a2);
    a1->f0xc0_64 = 0;
    return;
}

void sub_1415ad380(void *a1)
{
    uint32_t v1;
    uint16_t v2, v3, v6;
    void *v4;
    uint64_t v5;

    v1 = (uint32_t)(((uint64_t)a1 - *(uint64_u *)&g_14ab4e8a0) >> 5) * 0x38e38e39;
    v2 = *(uint32_u *)&g_14ab4e8c0 > v1 ? v1 : 0xffff;
    sub_1400fd6e0(&g_14ab54e20);
    v3 = *(uint16_u *)&g_14ab54e50;
    if (v3 == 0) {
        sub_140522430(&g_14ab54e20); return;
    }
    v4 = *(ptr_u *)&g_14ab54e48;
    v5 = 0;
    for (;;) {
        if (v2 == *(uint16_u *)(v4 + (v5 << 1))) break;
        v5 = v5 + 1;
        if (v3 == v5) {
            sub_140522430(&g_14ab54e20); return;
        }
    }
    v6 = v3 - 1;
    *(uint16_u *)&g_14ab54e50 = v6;
    *(uint16_u *)(v4 + ((uint64_t)(uint32_t)v5 << 1)) = *(uint16_u *)(v4 + ((uint64_t)v6 << 1));
    sub_140522430(&g_14ab54e20); return;
}

void sub_1415ad400(void *a1)
{
    uint128_t v1, v2, v6, v10, v30;
    int32_t v3, v4, v7, v9, v11, v32, v52, v53, v54;
    uint64_t v5, v8, v12, v13, v15, v34, v35, v45;
    uint32_t v14, v16, v18, v20, v22, v29, v36, v37, v38, v40, v41, v46;
    bool v17, v19, v24, v28, v39, v44, v47, v48, v51;
    int64_t v21, v23, v25, v26, v27, v42, v43, v49, v50;
    struct s_140c6ba00_0 *v31;
    struct s_1415ad400_34 *v33;
    uint64_t local_c8;
    uint32_t local_c0;
    uint8_t local_bc[20];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)(a1 + 224);
    v2 = *(uint128_t *)(a1 + 240);
    *(ptr_u *)&local_bc[12] = a1;
    local_98 = v2;
    local_88 = v1;
    sub_143a04330(&local_88, &local_98, &local_a8, local_bc, &local_c0);
    v3 = *(uint32_u *)local_bc;
    if (v3 < 1) {
        return;
    }
    v4 = local_c0;
    if (v4 < 1) {
        return;
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176;
    v6 = local_a8;
    v7 = v4;
    v8 = 0;
    v9 = v3;
    do {
        v10 = v_shuffle32x4(v6, local_a8, 0, 5, 2, 3);
        if (v7 < 1) goto continue_b68;
        *(uint64_u *)&local_bc[4] = v8;
        v11 = 0;
        do {
            v12 = *(uint64_u *)&g_14ab509a8;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                v13 = sub_1400063f0();
                *(uint64_u *)v5 = v13;
            } else {
                v13 = *(uint64_u *)v5;
            }
            if (v13 != v12) {
                v14 = *(uint32_u *)&g_14ab50990;
                for (;;) {
                continue_b9:
                    v15 = v14;
                    if ((v14 & 0x1ff0000) == 0) {
                        v16 = *(uint32_u *)&g_14ab50990;
                        v17 = v14 == v16;
                        *(uint32_u *)&g_14ab50990 = v17 ? v14 + 1 : v16;
                        if (v14 == v16) break;
                        v14 = v17 ? v15 : (uint64_t)v16;
                    } else {
                        v18 = *(uint32_u *)&g_14ab50990;
                        v19 = v14 == v18;
                        *(uint32_u *)&g_14ab50990 = v19 ? v14 + 256 : v18;
                        if (v14 != v18) {
                            v14 = v19 ? v15 : (uint64_t)v18;
                            continue;
                        }
                        v20 = ((uint32_t)*(uint64_u *)&g_14ab50998 >> 7) & 0xffffff;
                        v21 = *(uint64_u *)&g_14ab50998;
                        v22 = v20;
                        while (v22 != 0) {
                            if (v21 < 4294967296) {
                                pause();
                                v21 = *(uint64_u *)&g_14ab50998;
                            } else {
                                v23 = *(uint64_u *)&g_14ab50998;
                                v24 = v21 == v23;
                                *(uint64_u *)&g_14ab50998 = v24 ? v21 + -4294967296 : v23;
                                v25 = v24 ? v21 : v23;
                                if (v21 == v25) {
                                    v14 = v15;
                                    goto continue_b9;
                                }
                                v21 = v25;
                            }
                            v22 = v22 - 1;
                        }
                        v26 = *(uint64_u *)&g_14ab50998;
                        do {
                            local_c8 = v26;
                            for (; v26 <= 4294967295; v26 = local_c8) {
                                if ((uint8_t)sub_140006180(&g_14ab50998, 1, &local_c8) != 0) {
                                    v14 = v15;
                                    goto continue_b9;
                                }
                            }
                            v27 = *(uint64_u *)&g_14ab50998;
                            v28 = v26 == v27;
                            *(uint64_u *)&g_14ab50998 = v28 ? v26 + -4294967296 : v27;
                            v26 = v28 ? v26 : v27;
                        } while (local_c8 != (uint64_t)v26);
                        v14 = v15;
                    }
                }
            }
            v29 = *(uint32_u *)&g_14ab509c0;
            v30 = v_shuffle32x4(v10, v10, 1, 1, 3, 3);
            if (v29 == 0) {
                v31 = NULL;
            } else {
                v32 = f32_to_i32_trunc(as_f32((uint32_t)v10));
                v33 = *(ptr_u *)(*(uint64_u *)&g_14ab509b8 + ((uint64_t)((v32 >> 4) % v29) << 3));
                if (v33 == NULL) {
                    v31 = NULL;
                } else {
                    for (;;) {
                        if ((f32_to_i32_trunc(v33->f0x0_f32) ^ v32) <= 15 && (f32_to_i32_trunc(v33->f0x4_f32) ^ f32_to_i32_trunc(as_f32((uint32_t)v30))) < 16) {
                            v31 = (struct s_140c6ba00_0 *)v33->f0x10_64;
                            break;
                        }
                        v33 = (struct s_1415ad400_34 *)v33->f0x18_64;
                        if (v33 == NULL) {
                            v31 = NULL;
                            break;
                        }
                    }
                }
            }
            v34 = *(uint64_u *)&g_14ab509a8;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                v35 = sub_1400063f0();
                *(uint64_u *)v5 = v35;
            } else {
                v35 = *(uint64_u *)v5;
            }
            if (v35 != v34) {
                v36 = *(uint32_u *)&g_14ab50990 - 1;
                *(uint32_u *)&g_14ab50990 = v36;
                if ((uint8_t)v36 == 0) {
                    if ((v36 & 0xff0000) == 0) {
                        if ((v36 & 0xff00) != 0) {
                            v37 = *(uint32_u *)&g_14ab50990;
                            for (;;) {
                                v38 = *(uint32_u *)&g_14ab50990;
                                v39 = v37 == v38;
                                *(uint32_u *)&g_14ab50990 = v39 ? v37 & 0xffff00ff : v38;
                                v40 = v39 ? (uint64_t)v37 : (uint64_t)v38;
                                if (v37 != v38) {
                                    v37 = v40;
                                } else {
                                    break;
                                }
                            }
                            v41 = (v40 >> 8) & 0xff;
                            if (v41 != 0) {
                                v42 = *(uint64_u *)&g_14ab50998;
                                local_c8 = v42;
                                for (;;) {
                                    if (v42 < 0) {
                                        if ((uint8_t)sub_1400062d0(&g_14ab50998, v41, &local_c8) != 0) break;
                                        v42 = local_c8;
                                    } else {
                                        v43 = *(uint64_u *)&g_14ab50998;
                                        v44 = v42 == v43;
                                        *(uint64_u *)&g_14ab50998 = v44 ? v42 + ((uint64_t)v41 << 32) : (uint64_t)v43;
                                        v42 = v44 ? v42 : v43;
                                        if (local_c8 == (uint64_t)v42) break;
                                        local_c8 = v42;
                                    }
                                }
                            }
                        }
                    } else {
                        v45 = v36;
                        for (;;) {
                            if (((uint32_t)v45 & 0xff0000) == 0) break;
                            v46 = *(uint32_u *)&g_14ab50990;
                            v47 = (uint32_t)v45 == v46;
                            *(uint32_u *)&g_14ab50990 = v47 ? (uint32_t)(v45 - 0x10000) : v46;
                            v48 = (uint32_t)v45 != v46;
                            if (v48) {
                                v45 = v47 ? (uint64_t)(uint32_t)v45 : (uint64_t)v46;
                            } else {
                                v49 = *(uint64_u *)&g_14ab509a0;
                                for (;;) {
                                    local_c8 = v49;
                                    for (;;) {
                                        if (v49 > -1) {
                                            v50 = *(uint64_u *)&g_14ab509a0;
                                            v51 = v49 == v50;
                                            *(uint64_u *)&g_14ab509a0 = v51 ? v49 + 4294967296 : v50;
                                            v49 = v51 ? v49 : v50;
                                            if (local_c8 == (uint64_t)v49) goto break_b54;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(&g_14ab509a0, 1, &local_c8) != 0) goto break_b54;
                                        v49 = local_c8;
                                    }
                                }
                            }
                        break_b54:
                            if (!v48) break;
                        }
                    }
                }
            }
            if (v31 != NULL) {
                sub_140c6ba00(v31, *(uint64_u *)&local_bc[12]);
            }
            v52 = local_c0;
            v53 = v11 + 1;
            v10 = v_shuffle32x4(v10, insert128(v30, as_u32(as_f32((uint32_t)v30) + 16.0f), 0, 32), 0, 4, 2, 3);
            v11 = v53;
        } while (v11 < v52);
        v8 = *(uint64_u *)&local_bc[4];
        v9 = *(uint32_u *)local_bc;
        v7 = v52;
    continue_b68:
        v54 = (uint32_t)v8 + 1;
        v6 = insert128(v10, as_u32(as_f32((uint32_t)v10) + 16.0f), 0, 32);
        v8 = (uint32_t)v54;
    } while (v54 < v9);
    return;
}

void sub_1415ad860(struct s_1415ad860_0 *a1, uint8_t a2)
{
    uint64_t v1, v5, v6, v7, v8, v9, v11, v12, v15, v22;
    uint32_t v2, v4, v14, v16, v18, v20, v24, v27, v28;
    struct s_1415ad860_32 *v3;
    uint8_t v10, v13, v19, v23, v26;
    void *v17, *v21;
    int16_t v25;
    uint8_t local_30[9];

    v1 = a1->f0x58_64;
    if (v1 == 0) {
        return;
    }
    sub_141a9b770(local_30, &g_14ab54e58, 1);
    v2 = *(uint32_u *)&g_14ab54e80;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v4 = v2 - 1;
        v5 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
        v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
        v7 = *(uint64_u *)&g_14ab54e88;
        v8 = ((uint32_t)(v6 >> 33) ^ (uint32_t)v6) & v4;
        v9 = *(uint64_u *)(v7 + (v8 << 4));
        if (((v9 == v1) | (v9 == 0)) != 0) {
            v10 = v9 != 0;
        } else {
            do {
                v8 = (uint32_t)(((v8 << 4) + (v7 + 16) - v7) >> 4) & v4;
                v11 = v8 << 4;
                v12 = *(uint64_u *)(v7 + v11);
                v13 = v12 != 0;
            } while ((v13 & (v12 != v1)) != 0);
            v10 = v13;
        }
        if (v10 == 0) {
            v3 = NULL;
        } else {
            v3 = *(ptr_u *)(v7 + (v8 << 4) + 8);
        }
    }
    if (*(uint8_t *)&local_30[8] == 1) {
        sub_1402c59f0(*(uint64_u *)local_30);
    }
    if (v3 == NULL) {
        return;
    }
    v14 = a2;
    v15 = v14 << 7;
    v16 = (uint32_t)(((uint64_t)a1 - *(uint64_u *)(g_14ab4e820 + v15) - 16) >> 5) * 0x38e38e39;
    v17 = (void *)v3 + 56;
    v18 = *(uint32_u *)(g_14ab4e840 + v15) <= v16 ? 0x7fff : v16 & 0x7fff;
    sub_140004b40(v17);
    v19 = v3->f0x58_8 & 0xdf;
    v3->f0x58_8 = v19;
    v20 = v3->f0x2c_32;
    if (v20 == 0) {
        sub_144d9dab0(v17);
        return;
    }
    v21 = (void *)v3->f0x30_64;
    v22 = 0;
    v23 = v19;
    v24 = 0xffffffff;
    do {
        v25 = *(uint16_u *)(v21 + (v22 << 1));
        if ((uint16_t)v25 != (uint16_t)(v18 | (v14 << 15))) {
            v26 = (v23 & 0xdf) | (uint8_t)(v25 > -1 ? 32 : (uint32_t)(v23 & 0x20));
            v3->f0x58_8 = v26;
            v23 = v26;
        } else {
            v24 = v22;
        }
        v22 = v22 + 1;
    } while (v20 != v22);
    if ((int32_t)v24 >= 0 && v24 < v20) {
        v27 = v20 - 1;
        if (v27 == v24) {
            v28 = v27;
        } else {
            *(uint16_u *)(v21 + ((uint64_t)v24 << 1)) = *(uint16_u *)(v21 + ((uint64_t)v27 << 1));
            v28 = v3->f0x2c_32 - 1;
        }
        v3->f0x2c_32 = v28;
    }
    sub_144d9dab0(v17);
    return;
}
