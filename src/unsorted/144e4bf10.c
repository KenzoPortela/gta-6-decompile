#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e4bf10.h"
#include "unsorted/14003aff0.h"
#include "unsorted/144ad1390.h"
#include "unsorted/144e4be50.h"

uint64_t sub_144e4bf10(struct s_144e4bf10_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t v2, v6, v8;
    uint8_t v3;
    void *v4;
    uint16_t v5, v7, v9, v10, v11;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a5;
    *(uint128_t *)a2 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a4;
    v3 = a1->f0x14_8;
    if (v3 != 1) {
        if (v3 != 2) {
            if (v3 != 0) {
                if (v3 != 3) {
                    v4 = (void *)a1->f0x0_64;
                    v5 = a1->f0x8_16;
                } else {
                    v6 = *(uint128_t *)a3;
                    v7 = a1->f0x8_16;
                    v4 = (void *)a1->f0x0_64;
                    local_68 = v2;
                    local_58 = v6;
                    sub_144ad1390(v4, v7, a2, &local_58, &local_68, v1);
                    v5 = v7;
                }
            } else {
                v8 = *(uint128_t *)a3;
                v9 = a1->f0x8_16;
                v4 = (void *)a1->f0x0_64;
                local_98 = v2;
                local_88 = v8;
                sub_14003aff0(v4, v9, a2, &local_88, &local_98, v1);
                v5 = v9;
            }
        } else {
            local_48 = *(uint128_t *)a3;
            v10 = a1->f0x8_16;
            v4 = (void *)a1->f0x0_64;
            local_78 = v2;
            sub_144e4c530(v4, v10, a2, &local_48, &local_78, v1);
            v5 = v10;
        }
    } else {
        local_a8 = *(uint128_t *)a3;
        v11 = a1->f0x8_16;
        v4 = (void *)a1->f0x0_64;
        local_c8 = v2;
        sub_144e4c260(v4, v11, a2, &local_a8, &local_c8, v1);
        v5 = v11;
    }
    local_b8 = *(uint128_t *)a2;
    local_d8 = v2;
    return sub_144e4c0b0(v4, v5, a2, &local_b8, &local_d8, v1);
}

uint64_t sub_144e4c0b0(void *a1, uint16_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v7, *v10, *v19, *v20;
    uint128_t v3, v4, v11, v14, v15, v16, v18, v21;
    int64_t v5, v6;
    uint16_t v8;
    float v9;
    struct s_144e4c0b0_32 *v12;
    uint64_t v13;
    uint32_t v17;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = *(uint128_t *)v2;
    *(uint128_t *)a3 = *(uint128_t *)a4;
    v4 = *(uint128_t *)a3;
    if (a2 == 0) {
        *(uint128_t *)a3 = v4;
        return (uint64_t)v2;
    }
    v5 = a2;
    for (;;) {
        v6 = v5 - 1;
        v7 = a1 + v6 * 48;
        if (*(uint8_t *)(v7 + 38) == 1) {
            v8 = *(uint16_u *)(v7 + 8);
            v9 = (float)(int32_t)(uint32_t)*(uint8_t *)(v1 + *(int32_u *)(v7 + 32)) * 0.003921569f;
            if (v8 == 0) {
                v10 = *(ptr_u *)(v7 + 24);
                if (v10 == NULL) {
                    v11 = 0;
                } else {
                    v11 = *(uint128_t *)v10;
                }
            } else {
                v12 = *(ptr_u *)v7;
                v13 = (uint64_t)v8 - 1;
                v11 = *(uint128_t *)((void *)v12 + ((uint64_t)(uint32_t)v13 << 5) + 16);
                if (v8 != 1) {
                    v14 = v12->f0x20_32;
                    v15 = *(uint128_t *)&v12->f0x20_32;
                    v16 = *(uint128_t *)((void *)v12 + 48);
                    if ((v_fcmp_uge32x4(v3, v_shuffle32x4(v14, v14, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v17 = *(uint128_t *)v12;
                        v18 = v16;
                        v16 = *(uint128_t *)((void *)v12 + 16);
                    } else {
                        v19 = (void *)v12 + 80;
                        v17 = v15;
                        for (;;) {
                            if (v13 == 1) goto L_b7;
                            v20 = v19 - 16;
                            v21 = *(uint32_u *)v20;
                            v15 = *(uint128_t *)v20;
                            v18 = *(uint128_t *)v19;
                            if ((v_fcmp_uge32x4(v3, v_shuffle32x4(v21, v21, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                            v13 = v13 - 1;
                            v19 = v19 + 32;
                            v17 = v15;
                            v16 = v18;
                        }
                    }
                    v11 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fsub32x4(v3, v_shuffle32x4((uint128_t)v17, (uint128_t)v17, 0, 0, 0, 0))), v_fsub32x4(v18, v16), v16);
                }
            }
        L_b7:
            v4 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), v_fadd32x4(v11, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4);
        }
        if (v5 < 2) {
            v2 = v1;
            break;
        }
        v5 = v6;
    }
    *(uint128_t *)a3 = v4;
    return (uint64_t)v2;
}

void sub_144e4c260(void *a1, uint16_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v8, *v13, *v21, *v22, *v25, *v36, *v37;
    uint128_t v2, v4, v5, v10, v11, v15, v16, v17, v19, v23, v24, v26, v27, v29, v30, v31, v32, v34, v38,
        v39, v40;
    int64_t v3, v7;
    uint32_t v6, v18, v33;
    int32_t v9;
    uint16_t v12;
    struct s_144e4c260_33 *v14;
    uint64_t v20, v35;
    struct s_144e4c260_32 *v28;

    v1 = (void *)a6;
    v2 = *(uint128_t *)a5;
    *(uint128_t *)a3 = *(uint128_t *)a4;
    if (a2 == 0) {
        return;
    }
    v3 = a2;
    v4 = *(uint128_t *)a3;
    v5 = 0;
    v6 = 0xffffffff;
    for (;;) {
        v7 = v3 - 1;
        v8 = a1 + v7 * 48;
        if (*(uint8_t *)(v8 + 38) != 0) goto continue_b11;
        v9 = *(uint32_u *)(v8 + 32);
        v10 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v1 + v9) * 0.003921569f);
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        if ((v_fcmp_uge32x4(0, v11) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b11;
        v12 = *(uint16_u *)(v8 + 8);
        if (*(uint8_t *)(v8 + 36) == 1) {
            if (v12 == 0) {
                v13 = *(ptr_u *)(v8 + 24);
                if (v13 == NULL) {
                    v5 = 0;
                    v6 = v9;
                } else {
                    v5 = *(uint128_t *)v13;
                    v6 = v9;
                }
            } else {
                v14 = *(ptr_u *)v8;
                v5 = *(uint128_t *)((void *)v14 + ((uint64_t)(uint32_t)((uint64_t)v12 + 0xffffffff) << 5) + 16);
                if (v12 == 1) {
                    v6 = v9;
                } else {
                    v15 = v14->f0x20_32;
                    v16 = *(uint128_t *)&v14->f0x20_32;
                    v17 = *(uint128_t *)((void *)v14 + 48);
                    if ((v_fcmp_uge32x4(v2, v_shuffle32x4(v15, v15, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v18 = *(uint128_t *)v14;
                        v19 = *(uint128_t *)((void *)v14 + 16);
                    } else {
                        v20 = (uint64_t)v12 - 1;
                        v21 = (void *)v14 + 80;
                        v18 = v16;
                        for (;;) {
                            if (v20 == 1) {
                                v6 = v9;
                                goto continue_b11;
                            }
                            v22 = v21 - 16;
                            v23 = *(uint32_u *)v22;
                            v16 = *(uint128_t *)v22;
                            v24 = *(uint128_t *)v21;
                            if ((v_fcmp_uge32x4(v2, v_shuffle32x4(v23, v23, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v19 = v17;
                                v17 = v24;
                                break;
                            }
                            v20 = v20 - 1;
                            v21 = v21 + 32;
                            v18 = v16;
                            v17 = v24;
                        }
                    }
                    v5 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fsub32x4(v2, v_shuffle32x4((uint128_t)v18, (uint128_t)v18, 0, 0, 0, 0))), v_fsub32x4(v17, v19), v19);
                    v6 = v9;
                }
            }
        } else if (v12 == 0) {
            v25 = *(ptr_u *)(v8 + 24);
            if (v25 == NULL) {
                v26 = 0;
                v4 = v_fmuladd32x4(v_fsub32x4(v26, *(uint128_u *)a4), v11, v4);
            } else {
                v27 = *(uint128_t *)v25;
                v4 = v_fmuladd32x4(v_fsub32x4(v27, *(uint128_u *)a4), v11, v4);
            }
        } else {
            v28 = *(ptr_u *)v8;
            v29 = *(uint128_t *)((void *)v28 + ((uint64_t)(uint32_t)((uint64_t)v12 + 0xffffffff) << 5) + 16);
            if (v12 == 1) {
                v4 = v_fmuladd32x4(v_fsub32x4(v29, *(uint128_u *)a4), v11, v4);
            } else {
                v30 = v28->f0x20_32;
                v31 = *(uint128_t *)&v28->f0x20_32;
                v32 = *(uint128_t *)((void *)v28 + 48);
                if ((v_fcmp_uge32x4(v2, v_shuffle32x4(v30, v30, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v33 = *(uint128_t *)v28;
                    v34 = v32;
                    v32 = *(uint128_t *)((void *)v28 + 16);
                } else {
                    v35 = (uint64_t)v12 - 1;
                    v36 = (void *)v28 + 80;
                    v33 = v31;
                    for (;;) {
                        if (v35 == 1) {
                            v4 = v_fmuladd32x4(v_fsub32x4(v29, *(uint128_u *)a4), v11, v4);
                            goto continue_b11;
                        }
                        v37 = v36 - 16;
                        v38 = *(uint32_u *)v37;
                        v31 = *(uint128_t *)v37;
                        v34 = *(uint128_t *)v36;
                        if ((v_fcmp_uge32x4(v2, v_shuffle32x4(v38, v38, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v35 = v35 - 1;
                            v36 = v36 + 32;
                            v33 = v31;
                            v32 = v34;
                        } else {
                            break;
                        }
                    }
                }
                v39 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fsub32x4(v2, v_shuffle32x4((uint128_t)v33, (uint128_t)v33, 0, 0, 0, 0))), v_fsub32x4(v34, v32), v32);
                v4 = v_fmuladd32x4(v_fsub32x4(v39, *(uint128_u *)a4), v11, v4);
            }
        }
    continue_b11:
        if (v3 > 1) {
            v3 = v7;
        } else {
            break;
        }
    }
    *(uint128_t *)a3 = v4;
    if ((int32_t)v6 > -1) {
        v40 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v1 + v6) * 0.003921569f);
        *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fsub32x4(v5, v4), v4);
    }
    return;
}

void sub_144e4c530(void *a1, uint16_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v8, *v13, *v21, *v22, *v24, *v33, *v34;
    uint128_t v2, v4, v5, v10, v11, v15, v16, v17, v19, v23, v25, v27, v28, v29, v31, v35, v36, v37;
    int64_t v3, v7;
    uint32_t v6, v18, v30;
    int32_t v9;
    uint16_t v12;
    struct s_144e4c530_33 *v14;
    uint64_t v20, v32;
    struct s_144e4c530_32 *v26;

    v1 = (void *)a6;
    v2 = *(uint128_t *)a5;
    *(uint128_t *)a3 = *(uint128_t *)a4;
    if (a2 == 0) {
        return;
    }
    v3 = a2;
    v4 = *(uint128_t *)a3;
    v5 = 0;
    v6 = 0xffffffff;
    for (;;) {
        v7 = v3 - 1;
        v8 = a1 + v7 * 48;
        if (*(uint8_t *)(v8 + 38) != 0) goto continue_b8;
        v9 = *(uint32_u *)(v8 + 32);
        v10 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v1 + v9) * 0.003921569f);
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        if ((v_fcmp_uge32x4(0, v11) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b8;
        v12 = *(uint16_u *)(v8 + 8);
        if (*(uint8_t *)(v8 + 36) == 1) {
            if (v12 == 0) {
                v13 = *(ptr_u *)(v8 + 24);
                if (v13 == NULL) {
                    v5 = 0;
                } else {
                    v5 = *(uint128_t *)v13;
                }
            } else {
                v14 = *(ptr_u *)v8;
                v5 = *(uint128_t *)((void *)v14 + ((uint64_t)(uint32_t)((uint64_t)v12 + 0xffffffff) << 5) + 16);
                if (v12 != 1) {
                    v15 = v14->f0x20_32;
                    v16 = *(uint128_t *)&v14->f0x20_32;
                    v17 = *(uint128_t *)((void *)v14 + 48);
                    if ((v_fcmp_uge32x4(v2, v_shuffle32x4(v15, v15, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v18 = *(uint128_t *)v14;
                        v19 = v17;
                        v17 = *(uint128_t *)((void *)v14 + 16);
                    } else {
                        v20 = (uint64_t)v12 - 1;
                        v21 = (void *)v14 + 80;
                        v18 = v16;
                        for (;;) {
                            if (v20 == 1) goto L_b18;
                            v22 = v21 - 16;
                            v23 = *(uint32_u *)v22;
                            v16 = *(uint128_t *)v22;
                            v19 = *(uint128_t *)v21;
                            if ((v_fcmp_uge32x4(v2, v_shuffle32x4(v23, v23, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                            v20 = v20 - 1;
                            v21 = v21 + 32;
                            v18 = v16;
                            v17 = v19;
                        }
                    }
                    v5 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fsub32x4(v2, v_shuffle32x4((uint128_t)v18, (uint128_t)v18, 0, 0, 0, 0))), v_fsub32x4(v19, v17), v17);
                }
            }
        L_b18:
            v6 = v9;
        } else {
            if (v12 == 0) {
                v24 = *(ptr_u *)(v8 + 24);
                if (v24 == NULL) {
                    v25 = 0;
                } else {
                    v25 = *(uint128_t *)v24;
                }
            } else {
                v26 = *(ptr_u *)v8;
                v25 = *(uint128_t *)((void *)v26 + ((uint64_t)(uint32_t)((uint64_t)v12 + 0xffffffff) << 5) + 16);
                if (v12 != 1) {
                    v27 = v26->f0x20_32;
                    v28 = *(uint128_t *)&v26->f0x20_32;
                    v29 = *(uint128_t *)((void *)v26 + 48);
                    if ((v_fcmp_uge32x4(v2, v_shuffle32x4(v27, v27, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v30 = *(uint128_t *)v26;
                        v31 = v29;
                        v29 = *(uint128_t *)((void *)v26 + 16);
                    } else {
                        v32 = (uint64_t)v12 - 1;
                        v33 = (void *)v26 + 80;
                        v30 = v28;
                        for (;;) {
                            if (v32 == 1) goto L_b7;
                            v34 = v33 - 16;
                            v35 = *(uint32_u *)v34;
                            v28 = *(uint128_t *)v34;
                            v31 = *(uint128_t *)v33;
                            if ((v_fcmp_uge32x4(v2, v_shuffle32x4(v35, v35, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                            v32 = v32 - 1;
                            v33 = v33 + 32;
                            v30 = v28;
                            v29 = v31;
                        }
                    }
                    v25 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fsub32x4(v2, v_shuffle32x4((uint128_t)v30, (uint128_t)v30, 0, 0, 0, 0))), v_fsub32x4(v31, v29), v29);
                }
            }
        L_b7:
            v36 = *(uint128_t *)a4;
            v4 = v_fmax_x86_32x4(v4, v_fmuladd32x4(v_fsub32x4(v25, v36), v11, v36));
        }
    continue_b8:
        if (v3 > 1) {
            v3 = v7;
        } else {
            break;
        }
    }
    *(uint128_t *)a3 = v4;
    if ((int32_t)v6 > -1) {
        v37 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v1 + v6) * 0.003921569f);
        *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fsub32x4(v5, v4), v4);
    }
    return;
}
