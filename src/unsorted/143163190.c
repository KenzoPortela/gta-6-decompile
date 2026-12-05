#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143163190.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140643e70.h"
#include "unsorted/1411e2ba0.h"
#include "unsorted/142b3fcf0.h"
#include "unsorted/142e8bcc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eda870.h"
#include "unsorted/144f97130.h"
#include "unsorted/145227760.h"
#include "unsorted/14524c030.h"
#include "unsorted/14524c040.h"
#include "unsorted/14524c060.h"
#include "unsorted/1452ec1a0.h"

void sub_143163190(struct class_1463cdd30 *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    struct s_143163190_32 *v1;
    void *v2;
    struct s_143163190_33 *v3;
    struct s_14024f450_0 *v4;
    uint64_t local_40;
    uint64_t local_38;

    if (((a2 == 0) | (a1->f0x8_32 == 0)) != 0) {
        return;
    }
    sub_144eda870(&local_40, a1->f0x8_32, 1);
    v1 = (struct s_143163190_32 *)local_40;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if ((v1->f0x49_8 & 0x18) != 0) {
        sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
    }
    v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
    if ((int32_t)v1->f0x43c_32 < 3 || v1->f0x8_64 == 0) {
        if ((v1->f0xb28_8 & 1) != 0) {
            v2 = (void *)v1 + 2848;
            for (;;) {
                v3 = *(ptr_u *)v2;
                if ((uint32_t)VCALL(v3, 1)(v3)   != 0) {
                    v2 = (void *)v3 + 8;
                } else {
                    break;
                }
            }
            sub_1431632e0(v3, a2, a4, sub_142b3fcf0(a3));
        }
    } else {
        sub_1402499a0(v1, &local_40, a2, 1, 1);
        v4 = (struct s_14024f450_0 *)local_40;
        if (v4 != NULL) {
            local_38 = sub_142b3fcf0(a3);
            sub_14024f450(v4, a4, &local_38);
        }
    }
    sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
}

void sub_1431632e0(struct s_1431632e0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    struct s_142e8bcc0_0 *v1;
    uint8_t v2;
    uint32_t v3, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v32, v35, v36;
    void *v4, *v7, *v30, *v31, *v34, *v37;
    uint128_t v8;
    uint64_t v17, v18, v28, v29, v33, v38;
    uint8_t local_60[8];

    if (a1->f0xb0_32 * 1392 <= 99) {
        sub_143163590((void *)a1 + 176, 4);
    }
    if (a4 == 0) {
        return;
    }
    sub_140644b10(local_60, 2);
    v1 = (struct s_142e8bcc0_0 *)sub_144f97130(16);
    if (v1 != NULL) {
        sub_142e8bcc0(v1, a4, a3);
    }
    v2 = (uint8_t)a2 & 0x7f;
    for (;;) {
        v3 = a1->f0xb0_32;
        if (v3 != 0) {
            v4 = (void *)a1->f0xb8_64;
            v5 = v3 - 1;
            v6 = (a2 >> 7) & v5;
            for (;;) {
                v7 = v4 + (uint64_t)v6 * 400;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = (uint16_t)v9;
                    do {
                        v11 = ctz32(v10);
                        if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 24) != a2) goto continue_1431633c9;
                        v12 = v3 << 4;
                        v13 = v11 | (v6 << 4);
                        if (v13 == v12) {
                            v14 = v12;
                        } else {
                            v15 = v13;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v15 >> 4) * 400 + (v15 & 0xf)))) {
                                    v14 = v15;
                                    goto L_b25;
                                }
                                v16 = v15 + 1;
                                v15 = v16;
                            } while (v12 != v15);
                            v14 = v12;
                        }
                    L_b25:
                        v17 = v14 >> 4;
                        v18 = v14 & 0xf;
                        goto break_b26;
                    continue_1431633c9:
                        v19 = (v10 - 1) & v10;
                        v10 = v19;
                    } while (v10 != 0);
                }
                v20 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v20 != 0) break;
                v6 = (v6 + 1) & v5;
            }
            v21 = a1->f0xb4_32;
            if (v21 == v3 * 1392 / 100) {
                v22 = v21;
                goto continue_b18;
            }
            v23 = ctz32(v20);
            *(uint8_t *)(v7 + v23) = v2;
            a1->f0xb4_32 = a1->f0xb4_32 + 1;
            v24 = (v6 << 4) | v23;
            v4 = (void *)a1->f0xb8_64;
            v25 = a1->f0xb0_32 << 4;
            if (v24 == v25) {
                v26 = v24;
            } else {
                v26 = v24;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v26 >> 4) * 400 + (v26 & 0xf)))) break;
                    v27 = v26 + 1;
                    if (v25 == v27) {
                        v26 = v25;
                        break;
                    }
                    v26 = v27;
                }
            }
            v18 = v26 & 0xf;
            v17 = v26 >> 4;
            v28 = v17 * 400 + (uint64_t)v4 + v18 * 24;
            *(uint32_u *)(v28 + 16) = a2;
            *(uint128_u *)(v28 + 24) = 0;
            break;
        }
        v22 = 0;
    continue_b18:
        sub_143163590((void *)a1 + 176, v22 << 1);
    }
break_b26:
    v29 = v17 * 400 + (uint64_t)v4 + v18 * 24;
    v30 = (void *)(v29 + 24);
    v31 = (void *)(v29 + 28);
    v32 = *(uint32_u *)v31;
    if (v32 != *(uint32_u *)v30) {
        v33 = v32;
        v34 = *(ptr_u *)(v29 + 32);
    } else {
        v35 = (v32 > 1 ? v32 >> 1 : 1) + v32;
        v34 = (void *)sub_144d9c140(8, (uint64_t)v35 << 3);
        v36 = *(uint32_u *)v31;
        if (v36 != 0) {
            memcpy(v34, *(uint64_u *)(v29 + 32), (uint64_t)v36 << 3);
        }
        v37 = (void *)(v29 + 32);
        v38 = *(uint64_u *)v37;
        if (v38 != 0) {
            sub_144d9c130(v38);
        }
        *(ptr_u *)v37 = v34;
        *(uint32_u *)v30 = v35;
        v33 = *(uint32_u *)v31;
    }
    *(uint32_u *)v31 = v33 + 1;
    *(ptr_u *)(v34 + ((uint64_t)(uint32_t)v33 << 3)) = v1;
    sub_140644920(local_60);
    return;
}

void sub_143163590(struct s_143163590_0 *a1, uint32_t a2)
{
    void *v1, *v12, *v14, *v15, *v20, *v24, *v25, *v26, *v28, *v30, *v31, *v33;
    uint32_t v2, v17, v18, v22, v27, v29;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v16, v19, v23, v32;
    uint128_t v21;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 400;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)((void *)(v10 + v11) + 8) = 0x8080808080808080;
        v11 = v11 + 400;
    } while (v9 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v12 = v1;
    do {
        v13 = 0;
        do {
            v14 = v12 + v13;
            if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b15;
            v15 = (void *)a1->f0x8_64;
            v16 = (uint64_t)v12 + 16 + v13 * 24;
            v17 = *(uint32_u *)v16;
            v18 = a1->f0x0_32 - 1;
            v19 = (v17 >> 7) & v18;
            for (;;) {
                v20 = v15 + v19 * 400;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v18;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(v20 + v23) = (uint8_t)v17 & 0x7f;
            v24 = v20 + v23 * 24;
            *(uint32_u *)(v24 + 16) = *(uint32_u *)v16;
            v25 = v24 + 24;
            *(uint128_u *)v25 = 0;
            v26 = (void *)(v16 + 12);
            v27 = *(uint32_u *)v26;
            v28 = (void *)(v16 + 8);
            v29 = *(uint32_u *)v28;
            if (((v29 != 0) | (v27 == 0)) != 1) {
                v30 = (void *)sub_144d9c140(8, (uint64_t)v27 << 3);
                v31 = v24 + 32;
                *(ptr_u *)v31 = v30;
                if (v30 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v25 = v27;
                memcpy(v30, *(uint64_u *)(v16 + 16), (uint64_t)*(uint32_u *)v26 << 3);
                v32 = *(uint64_u *)v31;
                *(uint64_u *)v25 = *(uint64_u *)v28;
                *(uint64_u *)v28 = 0;
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
            } else {
                *(uint32_u *)v25 = v29;
                *(uint32_u *)(v24 + 28) = v27;
                *(uint32_u *)v26 = 0;
            }
            v33 = v24 + 32;
            *(uint64_u *)v33 = 0;
            *(uint64_u *)v33 = *(uint64_u *)(v16 + 16);
            *(uint8_t *)v14 = 128;
            *(uint128_u *)v28 = 0;
        continue_b15:
            v13 = v13 + 1;
        } while (v13 != 16);
        v12 = v12 + 400;
    } while ((uint64_t)v12 != (uint64_t)v2 * 400 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
