#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14528f2e0.h"
#include "unsorted/140006180.h"
#include "unsorted/140037af0.h"
#include "unsorted/1401b2b00.h"
#include "unsorted/1402b7e80.h"
#include "unsorted/1402eaeb0.h"
#include "unsorted/140465670.h"
#include "unsorted/1404657a0.h"
#include "unsorted/14054bd00.h"
#include "unsorted/1421b61e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144e701f0.h"
#include "unsorted/144efc720.h"
#include "unsorted/144fd09e0.h"
#include "unsorted/1450c0820.h"
#include "unsorted/14518c3e0.h"
#include "unsorted/145503b80.h"
#include "unsorted/145647140.h"

void sub_14528f2e0(uint32_t a1, uint32_t a2, uint128_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint32_t v1, v3, v6, v7, v9, v11, v13, v15, v17, v18, v21, v22, v23, v24, v25, v26, v28, v29, v30,
        v31, v32, v33, v35, v36, v37, v40, v43, v44;
    void *v2, *v16, *v19, *v34, *v39;
    uint64_t v4, v5, v8, v27, v38;
    bool v10, v12, v41, v46, v50;
    uint8_t v14;
    uint128_t v20;
    int64_t v42, v45, v47, v48, v49;
    uint8_t local_98[8];
    uint8_t local_90[16];
    uint32_t local_7c;
    uint8_t local_78[24];
    uint8_t local_60[8];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    *(uint32_u *)&local_60[4] = a1;
    sub_144e701f0(&local_7c, a1);
    v1 = local_7c;
    if ((uint16_t)v1 == 0xffff) {
        return;
    }
    v2 = (void *)sub_144efc9f0(*(uint64_u *)&g_1498d4b30, v1);
    if (v2 == NULL) {
        return;
    }
    if ((uint32_t)VCALL(v2, 59)(v2)   != 9) {
        return;
    }
    v3 = (uint32_t)sub_14518c4c0(v2, v1);
    if (v3 == 0) {
        return;
    }
    __chkstk();
    v4 = (uint64_t)local_98 - ((((uint64_t)v3 << 3) + 15) & 0xfffffffffffffff0);
    *(uint32_u *)&local_90[4] = 0;
    *(uint64_u *)&local_90[8] = v4;
    *(uint32_u *)local_90 = v3;
    sub_1404657a0(v2, v1, local_90);
    v5 = *(uint64_u *)&local_90[8];
    v6 = *(uint32_u *)&local_90[4];
    *(uint32_u *)local_60 = 0x80000000;
    *(uint64_u *)local_78 = v5;
    *(uint32_u *)&local_78[8] = v6;
    *(uint8_t *)(v4 - 16) = 0;
    sub_1402eaeb0(local_60, local_78, 0, a2, __unset(stack_28));
    sub_14528f760(*(uint32_u *)local_60, a3);
    v7 = *(uint32_u *)&g_14abce0d8;
    for (;;) {
    continue_b6:
        v8 = v7;
        if ((v7 & 0x10000ff) == 0) {
            v9 = *(uint32_u *)&g_14abce0d8;
            v10 = v7 == v9;
            *(uint32_u *)&g_14abce0d8 = v10 ? v7 | 0x1000000 : v9;
            if (!v10) {
                v7 = v10 ? v8 : (uint64_t)v9;
                continue;
            }
            v11 = *(uint32_u *)&local_60[4] & 0xfffffff;
            v12 = v11 != 0xfffffff;
            v13 = v12 ? v11 : 0xffffffff;
            v14 = (uint8_t)v13 & 0x7f;
            *(uint32_u *)&local_78[20] = ((uint64_t)v13 & 0xffffffffffffff00) | v14;
            for (;;) {
                v15 = *(uint32_u *)&g_14abce0f0;
                if (v15 != 0) {
                    v16 = *(ptr_u *)&g_14abce0f8;
                    v17 = v15 - 1;
                    v18 = (v13 >> 7) & v17;
                    for (;;) {
                        v19 = v16 + (uint64_t)v18 * 144;
                        v20 = *(uint128_t *)v19;
                        v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16((uint128_t)v14, (uint128_t)v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v21 != 0) {
                            v22 = (uint16_t)v21;
                            for (;;) {
                                v23 = ctz32(v22);
                                v24 = *(uint32_u *)(v19 + ((uint64_t)v23 << 3) + 16) & 0xfffffff;
                                if ((uint8_t)(v24 != 0xfffffff ? (uint32_t)((v11 == v24) & v12) : (uint32_t)(v11 == 0xfffffff)) == 1) {
                                    v25 = v15 << 4;
                                    v26 = v23 | (v18 << 4);
                                    if (v26 == v25) goto break_b36;
                                    v27 = v26;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)((uint32_t)v27 >> 4) * 144 + ((uint32_t)v27 & 0xf)))) goto break_b36;
                                        if (v25 - 1 == (uint32_t)v27) goto break_b36;
                                        v27 = (uint32_t)(v27 + 1);
                                    }
                                }
                                v28 = (v22 - 1) & v22;
                                if (v28 == 0) break;
                                v22 = v28;
                            }
                        }
                        v29 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                        if (v29 != 0) break;
                        v18 = (v18 + 1) & v17;
                    }
                    v30 = *(uint32_u *)&g_14abce0f4;
                    if (v30 == v15 * 1392 / 100) {
                        v31 = v30;
                        goto continue_b40;
                    }
                    v32 = ctz32(v29);
                    v33 = (v18 << 4) | v32;
                    *(uint8_t *)(v19 + v32) = *(uint32_u *)&local_78[20];
                    *(uint32_u *)&g_14abce0f4 = *(uint32_u *)&g_14abce0f4 + 1;
                    v34 = *(ptr_u *)&g_14abce0f8;
                    v35 = *(uint32_u *)&g_14abce0f0 << 4;
                    if (v33 == v35) {
                        v36 = v33;
                    } else {
                        v36 = v33;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v34 + (uint64_t)(v36 >> 4) * 144 + (v36 & 0xf)))) break;
                            v37 = v36 + 1;
                            if (v35 == v37) {
                                v36 = v35;
                                break;
                            }
                            v36 = v37;
                        }
                    }
                    v38 = (uint64_t)v34 + (uint64_t)(v36 >> 4) * 144 + ((uint64_t)(v36 & 0xf) << 3);
                    v39 = (void *)(v38 + 20);
                    *(uint32_u *)(v38 + 16) = *(uint32_u *)&local_60[4];
                    *(uint32_u *)v39 = 0x80000000;
                    sub_1450c0820(v39, local_60);
                    break;
                }
                v31 = 0;
            continue_b40:
                sub_14528f880(v31 << 1);
            }
        break_b36:
            sub_140465670(&g_14abce0d8);
            sub_144e3af50(local_60);
            break;
        }
        v40 = *(uint32_u *)&g_14abce0d8;
        v41 = v7 == v40;
        *(uint32_u *)&g_14abce0d8 = v41 ? v7 + 0x10000 : v40;
        if (v7 != v40) {
            v7 = v41 ? v8 : (uint64_t)v40;
            continue;
        }
        v42 = *(uint64_u *)&g_14abce0e8;
        v43 = ((uint32_t)*(uint64_u *)&g_14abce0e8 >> 7) & 0xffffff;
        v44 = v43;
        while (v44 != 0) {
            if (v42 < 4294967296) {
                pause();
                v42 = *(uint64_u *)&g_14abce0e8;
            } else {
                v45 = *(uint64_u *)&g_14abce0e8;
                v46 = v42 == v45;
                *(uint64_u *)&g_14abce0e8 = v46 ? v42 + -4294967296 : v45;
                v47 = v46 ? v42 : v45;
                if (v42 == v47) {
                    v7 = v8;
                    goto continue_b6;
                }
                v42 = v47;
            }
            v44 = v44 - 1;
        }
        v48 = *(uint64_u *)&g_14abce0e8;
        do {
            *(uint64_u *)local_78 = v48;
            for (; v48 <= 4294967295; v48 = *(uint64_u *)local_78) {
                if ((uint8_t)sub_140006180(&g_14abce0e8, 1, local_78) != 0) {
                    v7 = v8;
                    goto continue_b6;
                }
            }
            v49 = *(uint64_u *)&g_14abce0e8;
            v50 = v48 == v49;
            *(uint64_u *)&g_14abce0e8 = v50 ? v48 + -4294967296 : v49;
            v48 = v50 ? v48 : v49;
        } while (*(uint64_u *)local_78 != (uint64_t)v48);
        v7 = v8;
    }
    return;
}

int32_t sub_14528f750(void)
{
    return 9;
}

void sub_14528f760(uint32_t a1, uint128_t a2)
{
    uint32_t v1;
    void *v2;

    v1 = a1 & 0x1fffffff;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1498cc2c8;
        if (v2 != NULL) {
            sub_14528f790(v2 + ((uint64_t)v1 << 4) - 16, a2); return;
        }
    }
    return;
}

float sub_14528f790(void *a1, uint128_t a2)
{
    bool v1, v9;
    uint8_t v2;
    uint32_t v3;
    float v4, v5;
    uint64_t v6, v7, v8;

    v1 = 0.0f > as_f32((uint32_t)a2);
    if (v1 || as_f32((uint32_t)a2) >= 8.0f) {
        if (v1) {
            v2 = 0;
            v3 = 0;
        } else if (0.03125f > as_f32((uint32_t)a2)) {
            v3 = 0x3d000000;
            v2 = 1;
        } else {
            v4 = as_f32((uint32_t)a2) * 32.0f;
            v2 = !(as_f32((uint32_t)a2) >= 8.0f) ? f32_to_i32_trunc(v4) : 255;
            v3 = as_u32(v4);
        }
    } else if (0.03125f > as_f32((uint32_t)a2)) {
        v3 = 0x3d000000;
        v2 = 1;
    } else {
        v5 = as_f32((uint32_t)a2) * 32.0f;
        v2 = f32_to_i32_trunc(v5);
        v3 = as_u32(v5);
    }
    v6 = v2;
    v7 = *(uint64_u *)a1;
    for (;;) {
        if ((uint8_t)lshr64(v7, (uint8_t)(((*(uint8_t *)&g_1498cc222 == 0) << 3) | 0x30)) > v2) break;
        v8 = *(uint64_u *)a1;
        v9 = v7 == v8;
        *(uint64_u *)a1 = v9 ? (*(uint8_t *)&g_1498cc222 == 0 ? (v7 & 0xffffffffffffff) | (v6 << 56) : (v7 & 0xff00ffffffffffff) | (v6 << 48)) : v8;
        if (v7 != v8) {
            v7 = v9 ? v7 : v8;
        } else {
            break;
        }
    }
    return as_f32(v3);
}

void sub_14528f880(uint32_t a1)
{
    void *v1, *v7, *v9, *v12, *v17, *v21, *v22, *v23;
    uint32_t v2, v3, v13, v14, v15, v19;
    uint64_t v4, v5, v6, v8, v10, v11, v16, v20;
    uint128_t v18;

    v1 = *(ptr_u *)&g_14abce0f8;
    v2 = *(uint32_u *)&g_14abce0f0;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_14abce0f8 = v5;
    *(uint32_u *)&g_14abce0f0 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 144;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = v1;
    do {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b11;
            v10 = v8 << 3;
            v11 = (uint64_t)v7 + 16 + v10;
            v12 = *(ptr_u *)&g_14abce0f8;
            v13 = *(uint32_u *)v11 & 0xfffffff;
            v14 = v13 == 0xfffffff ? 0xffffffff : v13;
            v15 = *(uint32_u *)&g_14abce0f0 - 1;
            v16 = (v14 >> 7) & v15;
            for (;;) {
                v17 = v12 + v16 * 144;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                if (v19 != 0) break;
                v16 = ((uint32_t)v16 + 1) & v15;
            }
            v20 = ctz32(v19);
            v21 = (void *)(v11 + 4);
            *(uint8_t *)(v17 + v20) = (uint8_t)v14 & 0x7f;
            v22 = v17 + (v20 << 3);
            v23 = v22 + 20;
            *(uint32_u *)(v22 + 16) = *(uint32_u *)(v7 + v10 + 16);
            *(uint32_u *)v23 = 0x80000000;
            sub_1450c0820(v23, v21);
            *(uint8_t *)v9 = 128;
            sub_144e3af50(v21);
        continue_b11:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 144;
    } while ((uint64_t)v7 != (uint64_t)v2 * 144 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
