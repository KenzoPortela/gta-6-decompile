#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c43f10.h"
#include "unsorted/140005570.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140054850.h"
#include "unsorted/1400716e0.h"
#include "unsorted/140073540.h"
#include "unsorted/1400c3e00.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/140521ee0.h"
#include "unsorted/1408a62e0.h"
#include "unsorted/142e58260.h"
#include "unsorted/143c39820.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/14524c040.h"
#include "unsorted/1452ec1a0.h"

void sub_143c43f10(struct s_143c43f10_0 *a1)
{
    a1->f0x1c_32 = 9;
    return;
}

__regs_t sub_143c43f20(struct s_143c43f20_0 *a1)
{
    uint64_t rsi;
    uint128_t v1;
    uint32_t v2, v6;
    uint64_t v3, v4, v5;
    uint64_t local_8;

    local_8 = rsi;
    VCALL(a1, 8)(a1,   &v1);
    v2 = a1->f0x1c_32;
    if (v2 == a1->f0x18_32) {
        return __regs(  v2,   v1);
    }
    if (v2 != 9) {
        v3 = v2;
    } else {
        VCALL(a1, 10)(a1,   &v1);
        v3 = a1->f0x1c_32;
    }
    if ((uint32_t)v3 != 9) {
        if ((uint32_t)v3 == 8) {
            v4 = 72;
            v5 = a1->f0x0_64;
            __indirect_jump(*(uint64_u *)(v5 + v4),   v4,   a1,   v5);
        }
        if ((uint32_t)v3 != 7) {
            return __regs(  v3,   v1);
        }
    }
    v6 = a1->f0x18_32;
    if (v6 == 5 || v6 == 3) {
        v4 = 32;
        v5 = a1->f0x0_64;
        __indirect_jump(*(uint64_u *)(v5 + v4),   v4,   a1,   v5);
    }
    return __regs(  32,   v1);
}

int8_t sub_143c43f90(int32_t a1, void *a2)
{
    *(uint8_t *)a2 = (uint8_t)sub_1408a62e0((uint32_t)a1);
    return a1 > 6;
}

void sub_143c43fb0(struct s_143c43fb0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9, v15, v16, v17, v18, v20, v22, v23, v24, v27, v35, v36, v37, v38, v39,
        v40;
    void *v2, *v19, *v21, *v28, *v34;
    uint64_t v6, v7, v25, v41;
    struct s_143c43fb0_32 *v8;
    struct s_143c43fb0_33 *v10;
    struct s_1400fd6e0_0 *v11;
    struct s_1400fd6e0_0 *v12;
    int32_t v13, v32;
    struct s_1400fd6e0_0 *v14;
    struct s_143c43fb0_34 *v26;
    struct s_143c43fb0_35 *v29;
    struct s_1400fd6e0_0 *v30;
    struct s_1400fd6e0_0 *v31;
    struct s_1400fd6e0_0 *v33;

    if ((a1->f0x14_32 | a1->f0x4_32) == 0) {
        return;
    }
    sub_1400fd6e0(&g_1492d7b90);
    v1 = a1->f0x10_32;
    v2 = (void *)a1->f0x18_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint8_t)(v4 << 4);
    v7 = (uint64_t)(v4 >> 4) * 272 + v6;
    if (v7 != (uint64_t)(v1 & 0xfffffff) * 272) {
        v8 = v2 + (v7 + 16);
        v9 = v3;
        do {
            v10 = (struct s_143c43fb0_33 *)v8->f0x8_64;
            if (v10 == NULL) goto continue_b19;
            v11 = (struct s_1400fd6e0_0 *)VCALL(v10, 6)(v10, v6, v7);
            sub_14524c040(v11);
            sub_143c43f20(v10);
            sub_1452ec1a0(v11);
            v12 = (struct s_1400fd6e0_0 *)VCALL(v10, 6)(v10);
            sub_14524c040(v12);
            v13 = v10->f0xc_32;
            sub_1452ec1a0(v12);
            if (v13 < 1) {
                v14 = (struct s_1400fd6e0_0 *)VCALL(v10, 6)(v10);
                sub_14524c040(v14);
                VCALL(v10, 5)(v10);
                sub_1452ec1a0(v14);
                VCALL(v10, 0)(v10, 1);
                if (v4 != v9) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
                        v15 = v4 + 1;
                        if (v9 == v15) {
                            v4 = v9;
                            break;
                        }
                        v4 = v15;
                    }
                }
                sub_143c44420((void *)a1 + 16, v4);
                v2 = (void *)a1->f0x18_64;
                v16 = a1->f0x10_32 << 4;
                if (v4 == v16) {
                    v9 = v4;
                } else {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) {
                            v9 = v16;
                            break;
                        }
                        v17 = v4 + 1;
                        if (v16 == v17) {
                            v9 = v16;
                            v4 = v9;
                            break;
                        }
                        v4 = v17;
                    }
                }
            } else if (v4 != v9) {
                for (;;) {
                    v18 = v4 + 1;
                    if (v18 >= v9) {
                        if (v18 == v9) break;
                        v4 = v18;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) {
                            v4 = v18;
                            goto continue_b19;
                        }
                        v4 = v18;
                    }
                }
                v4 = v9;
            } else {
                v9 = v4;
            }
        continue_b19:
            v7 = (v4 & 0xf) << 4;
            v19 = v2 + (uint64_t)(v4 >> 4) * 272 + v7;
            v6 = (uint64_t)(a1->f0x10_32 & 0xfffffff) * 272 + a1->f0x18_64;
            v8 = v19 + 16;
        } while ((uint64_t)v19 != v6);
    }
    v20 = a1->f0x0_32;
    v21 = (void *)a1->f0x8_64;
    v22 = v20 << 4;
    if (v22 == 0) {
        v23 = 0;
    } else {
        v23 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v23 >> 4) * 400 + (v23 & 0xf)))) break;
            v24 = v23 + 1;
            if (v22 == v24) {
                v23 = v22;
                break;
            }
            v23 = v24;
        }
    }
    v25 = (uint64_t)(v23 >> 4) * 400 + (v23 & 0xf) * 24;
    if (v25 == (uint64_t)(v20 & 0xfffffff) * 400) {
        sub_140522430(&g_1492d7b90); return;
    }
    v26 = v21 + (v25 + 16);
    v27 = v22;
    do {
        if (v26->f0xc_32 != 0) {
            v28 = (void *)v26->f0x10_64;
            do {
                v29 = *(ptr_u *)v28;
                v30 = (struct s_1400fd6e0_0 *)VCALL(v29, 6)(v29);
                sub_14524c040(v30);
                sub_143c43f20(v29);
                sub_1452ec1a0(v30);
                v31 = (struct s_1400fd6e0_0 *)VCALL(v29, 6)(v29);
                sub_14524c040(v31);
                v32 = v29->f0xc_32;
                sub_1452ec1a0(v31);
                if (v32 < 1) {
                    v33 = (struct s_1400fd6e0_0 *)VCALL(v29, 6)(v29);
                    sub_14524c040(v33);
                    VCALL(v29, 5)(v29);
                    sub_1452ec1a0(v33);
                    VCALL(v29, 0)(v29, 1);
                    v34 = v28 + 8;
                    memmove(v28, v34, ((uint64_t)v26->f0xc_32 << 3) + v26->f0x10_64 - (uint64_t)v34);
                    v35 = v26->f0xc_32 - 1;
                    v26->f0xc_32 = v35;
                    v36 = v35;
                } else {
                    v36 = v26->f0xc_32;
                    v28 = v28 + 8;
                }
            } while ((uint64_t)v28 != ((uint64_t)v36 << 3) + v26->f0x10_64);
            if (v36 != 0) {
                if (v23 == v27) {
                    v27 = v23;
                    goto continue_b57;
                }
                for (;;) {
                    v37 = v23 + 1;
                    if (v37 >= v27) {
                        if (v37 == v27) break;
                        v23 = v37;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v37 >> 4) * 400 + (v37 & 0xf)))) {
                            v23 = v37;
                            goto continue_b57;
                        }
                        v23 = v37;
                    }
                }
                v23 = v27;
                goto continue_b57;
            }
        }
        if (v23 != v27) {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v23 >> 4) * 400 + (v23 & 0xf)))) break;
                v38 = v23 + 1;
                if (v27 == v38) {
                    v23 = v27;
                    break;
                }
                v23 = v38;
            }
        }
        sub_143c445f0(a1, v23);
        v21 = (void *)a1->f0x8_64;
        v39 = a1->f0x0_32 << 4;
        if (v23 != v39) {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v23 >> 4) * 400 + (v23 & 0xf)))) {
                    v27 = v39;
                    break;
                }
                v40 = v23 + 1;
                if (v39 == v40) {
                    v27 = v39;
                    v23 = v27;
                    break;
                }
                v23 = v40;
            }
        } else {
            v27 = v23;
        }
    continue_b57:
        v41 = (uint64_t)(v23 >> 4) * 400 + (uint64_t)v21 + (uint64_t)(v23 & 0xf) * 24;
        v26 = (struct s_143c43fb0_34 *)(v41 + 16);
    } while (v41 != (uint64_t)(a1->f0x0_32 & 0xfffffff) * 400 + a1->f0x8_64);
    sub_140522430(&g_1492d7b90); return;
}

void sub_143c44420(struct s_143c44420_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v17, v22, v23;
    uint64_t v4, v6, v13, v14, v15, v16, v18, v19, v24;
    void *v5, *v7, *v12, *v20;
    uint128_t v8, v21;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 272;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = *(uint64_u *)v12, v15 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd, v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53, v17 = (((uint32_t)(v16 >> 33) ^ (uint32_t)v16) >> 7) & (v11 - 1), v2 - v17 + (v2 < v17 ? v11 : 0) > v1 - v17 + (v1 < v17 ? v11 : 0))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    v3 = v3;
                    goto L_b12;
                }
                v12 = v12 + 16;
            }
            v19 = v3;
            v20 = v5 + (uint64_t)v2 * 272;
            *(uint8_t *)(v20 + v19) = *(uint8_t *)(v7 + v13);
            *(uint128_u *)(v20 + (v19 << 4) + 16) = *(uint128_u *)v12;
            v7 = (void *)(a1->f0x8_64 + v6);
            v21 = *(uint128_t *)v7;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            v18 = v22 == 0 ? 16 : ctz32(v22);
        } else {
            v18 = v10;
            v13 = v3;
        }
        v23 = v18 - 1;
        if (v23 != (uint32_t)v13) {
            v24 = (uint32_t)v13;
            *(uint8_t *)(v7 + v24) = *(uint8_t *)(v7 + v23);
            *(uint128_u *)(v7 + (v24 << 4) + 16) = *(uint128_u *)(v7 + ((uint64_t)v23 << 4) + 16);
            v2 = v4;
            v3 = v23;
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b12:
        if ((uint32_t)v18 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(v5 + (uint64_t)v2 * 272 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void sub_143c445f0(struct s_143c445f0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v17, v27, v28, v32, v33;
    uint64_t v4, v6, v13, v14, v15, v16, v18, v19, v25, v30, v34, v38, v41, v43, v45, v46, v49;
    void *v5, *v7, *v20, *v21, *v22, *v23, *v24, *v26, *v29, *v35, *v36, *v37, *v39, *v40, *v42, *v44,
        *v47, *v48;
    uint128_t v8, v31;
    struct s_143c445f0_32 *v12;
    uint64_t local_48;

    local_48 = (uint64_t)a1;
    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 400;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = v12->f0x0_64, v15 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd, v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53, v17 = (((uint32_t)(v16 >> 33) ^ (uint32_t)v16) >> 7) & (v11 - 1), v2 - v17 + (v2 < v17 ? v11 : 0) > (v1 < v17 ? v11 : 0) + (v1 - v17))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    goto L_b28;
                }
                v12 = (void *)v12 + 24;
            }
            v19 = v3;
            v20 = v5 + (uint64_t)v2 * 400;
            *(uint8_t *)(v20 + v19) = *(uint8_t *)(v7 + v13);
            v21 = v20 + v19 * 24;
            v22 = v21 + 16;
            *(uint64_u *)v22 = v12->f0x0_64;
            if (v12 != v22) {
                v23 = v21 + 28;
                *(uint32_u *)v23 = 0;
                v24 = v21 + 32;
                v25 = *(uint64_u *)v24;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                *(uint64_u *)v24 = 0;
                v26 = v21 + 24;
                *(uint32_u *)v26 = 0;
                v27 = v12->f0xc_32;
                v28 = v12->f0x8_32;
                if (((v28 != 0) | (v27 == 0)) != 1) {
                    v29 = (void *)sub_144d9c140(8, (uint64_t)v27 << 3);
                    *(ptr_u *)v24 = v29;
                    if (v29 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v26 = v27;
                    memcpy(v29, v12->f0x10_64, (uint64_t)v12->f0xc_32 << 3);
                    v30 = *(uint64_u *)v24;
                    *(uint64_u *)v26 = v12->f0x8_64;
                    v12->f0x8_64 = 0;
                    if (v30 != 0) {
                        sub_144d9c130(v30);
                    }
                } else {
                    *(uint32_u *)v26 = v28;
                    *(uint32_u *)v23 = v27;
                    v12->f0xc_32 = 0;
                }
                *(uint64_u *)v24 = 0;
                *(uint64_u *)v24 = v12->f0x10_64;
                v12->f0x10_64 = 0;
                v12->f0x8_32 = 0;
            }
            v7 = (void *)(a1->f0x8_64 + v6);
            v31 = *(uint128_t *)v7;
            v32 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
            v18 = v32 == 0 ? 16 : ctz32(v32);
        } else {
            v18 = v10;
            v13 = v3;
        }
        v33 = v18 - 1;
        if (v33 != (uint32_t)v13) {
            v34 = (uint32_t)v13;
            *(uint8_t *)(v7 + v34) = *(uint8_t *)(v7 + v33);
            v35 = v7 + (uint64_t)v33 * 24;
            v36 = v7 + v34 * 24;
            *(uint64_u *)(v36 + 16) = *(uint64_u *)(v35 + 16);
            *(uint32_u *)(v36 + 28) = 0;
            v37 = v36 + 32;
            v38 = *(uint64_u *)v37;
            if (v38 != 0) {
                sub_144d9c130(v38);
            }
            *(uint64_u *)v37 = 0;
            v39 = v36 + 24;
            *(uint32_u *)v39 = 0;
            v40 = v35 + 24;
            v41 = *(uint64_u *)v40;
            if ((((uint32_t)v41 != 0) | ((uint32_t)(v41 >> 32) == 0)) != 1) {
                *(uint64_u *)v37 = 0;
                *(uint32_u *)v39 = 0;
                v42 = (void *)sub_144d9c140(8, (uint64_t)(uint32_t)(v41 >> 32) << 3);
                *(ptr_u *)v37 = v42;
                if (v42 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v39 = (uint32_t)(v41 >> 32);
                memcpy(v42, *(uint64_u *)(v35 + 32), (uint64_t)*(uint32_u *)(v35 + 28) << 3);
                v43 = *(uint64_u *)v37;
                *(uint64_u *)v39 = *(uint64_u *)v40;
                *(uint64_u *)v40 = 0;
                if (v43 != 0) {
                    sub_144d9c130(v43);
                }
            } else {
                *(uint64_u *)v39 = v41;
                *(uint64_u *)v40 = 0;
            }
            *(uint64_u *)v37 = 0;
            v44 = v35 + 32;
            *(uint64_u *)v37 = *(uint64_u *)v44;
            *(uint64_u *)v44 = 0;
            *(uint32_u *)v40 = 0;
            v2 = v4;
            v3 = v33;
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b28:
        if ((uint32_t)v18 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v45 = (uint64_t)v2 * 400 + (uint64_t)v5;
    v46 = v3;
    *(uint8_t *)(v46 + v45) = 128;
    v47 = (void *)(v45 + v46 * 24);
    *(uint32_u *)(v47 + 28) = 0;
    v48 = v47 + 32;
    v49 = *(uint64_u *)v48;
    if (v49 != 0) {
        sub_144d9c130(v49);
    }
    *(uint32_u *)(v47 + 24) = 0;
    *(uint64_u *)v48 = 0;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void sub_143c44990(struct s_143c44990_0 *a1, struct class_146684fe0 *a2, uint64_t a3)
{
    a1->f0x20_64 = (uint64_t)a2;
    VCALL(a1, 5)(a1, a3, a3); return;
}

void sub_143c449b0(void *a1, uint32_t a2)
{
    void *v1;
    struct s_1400fd6e0_0 *v2;
    uint64_t local_18;

    VCALL(a1, 11)(a1, &local_18, a2);
    v1 = (void *)local_18;
    if (v1 != NULL) {
        v2 = (struct s_1400fd6e0_0 *)VCALL(v1, 6)(v1);
        sub_14524c040(v2);
        VCALL(v1, 3)(v1);
        sub_1452ec1a0(v2);
    }
    return;
}

void sub_143c44a00(void *a1, uint32_t a2)
{
    struct s_143c44a00_32 *v1;
    struct s_1400fd6e0_0 *v2;
    uint64_t local_18;

    VCALL(a1, 11)(a1, &local_18, a2);
    v1 = (struct s_143c44a00_32 *)local_18;
    if (v1 != NULL) {
        v2 = (struct s_1400fd6e0_0 *)VCALL(v1, 6)(v1);
        sub_14524c040(v2);
        sub_143c43f10(v1);
        sub_1452ec1a0(v2);
    }
    return;
}

void *sub_143c44a50(void *a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1, *v2;
    uint64_t v3;
    struct s_1400fd6e0_0 *v4;
    uint64_t local_40;
    uint128_t local_38;

    VCALL(a1, 11)(a1, &local_40, a2);
    v1 = (void *)local_40;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = a5;
        v4 = (struct s_1400fd6e0_0 *)VCALL(v1, 6)(v1);
        sub_14524c040(v4);
        local_38 = *(uint128_t *)a4;
        v2 = (void *)VCALL(v1, 7)(v1, a3, &local_38, v3);
        sub_1452ec1a0(v4);
    }
    return v2;
}

int8_t sub_143c44ae0(void *a1, uint32_t a2, void *a3)
{
    uint64_t rbx;
    struct s_143c44ae0_32 *v1;
    struct s_140073540_0 *v2;
    uint64_t local_28;

    VCALL(a1, 10)(a1, &local_28, a2);
    v1 = (struct s_143c44ae0_32 *)local_28;
    if (v1 != NULL) {
        v2 = (struct s_140073540_0 *)VCALL(v1, 6)(v1);
        sub_144eda510(v2);
        rbx = (uint32_t)sub_143c43f90(v1->f0x18_32, a3);
        sub_144eda530(v2);
    }
    return (v1 != NULL) & (uint8_t)rbx;
}
