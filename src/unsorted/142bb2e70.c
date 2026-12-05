#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bb2e70.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000a690.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140051f40.h"
#include "unsorted/1405df430.h"
#include "unsorted/140643e70.h"
#include "unsorted/140692440.h"
#include "unsorted/14095e9b0.h"
#include "unsorted/140ddd730.h"
#include "unsorted/141fcab40.h"
#include "unsorted/144d9fa60.h"
#include "unsorted/144ede870.h"

int8_t sub_142bb2e70(struct s_142bb2e70_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_142bb2e70_32 *v1;
    struct s_142bb2e70_33 *v2;
    int32_t v3;
    void *v4, *v6, *v8;
    uint64_t v5, v7;
    uint8_t v9, v10, v11, v12, v13, v14, v15;

    if (a1->f0x41c_32 != 0) {
        return 0;
    }
    if (a1->f0x420_32 != 0) {
        return 0;
    }
    a1->f0x41c_32 = a2;
    a1->f0x420_32 = a3;
    v1 = (struct s_142bb2e70_32 *)sub_144edeed0();
    v2 = (struct s_142bb2e70_33 *)sub_142bb2f70(v1->f0x0_32, v1->f0x8_64, a2, a3);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)v2->f0x8_64;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + v5);
            VCALL(v6, 4)(v6, a1);
            v5 = v5 + 8;
        } while ((uint64_t)((int64_t)v3 << 3) != v5);
    }
    sub_142bb3160(a1);
    v7 = (uint64_t)((uint32_t)*(uint8_t *)&g_1499a9fe8 << 1) * 3;
    v8 = (void *)a1 + v7;
    v9 = *(uint8_t *)(v8 + 24);
    if (v9 != 30) {
        v10 = v9;
    } else {
        v11 = *(uint8_t *)(v8 + 25);
        if (v11 != 30) {
            v10 = v11;
        } else {
            v12 = *(uint8_t *)(v8 + 26);
            if (v12 != 30) {
                v10 = v12;
            } else {
                v13 = *(uint8_t *)(v8 + 27);
                if (v13 != 30) {
                    v10 = v13;
                } else {
                    v14 = *(uint8_t *)(v8 + 28);
                    if (v14 != 30) {
                        v10 = v14;
                    } else {
                        v15 = *(uint8_t *)(v8 + 29);
                        if (v15 == 30) {
                            return 0;
                        }
                        v10 = v15;
                    }
                }
            }
        }
    }
    if (*(uint64_u *)((void *)a1 + ((uint64_t)v10 << 3) + 160) != 0) {
        sub_141fcab40(a1);
        sub_1405df430(*(uint32_u *)(a1->f0x0_64 + 156), 0);
        return 1;
    }
    return 0;
}

void *sub_142bb2f70(uint64_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v3, v4, v7, v8, v9, v10, v11, v12, v13, v16, v19, v20, v23, v24, v25, v26, v27, v29,
        v30, v31;
    uint128_t v2, v6, v18, v22;
    void *v5, *v15, *v17, *v21;
    uint64_t v14, v28;

    if ((uint32_t)a1 == 0) {
        v1 = (uint32_t)a1 << 4;
    } else {
        v2 = (uint8_t)a3 & 0x7f;
        v3 = a3 >> 7;
        for (;;) {
            v4 = v3 & (uint32_t)(a1 - 1);
            v5 = a2 + (uint64_t)v4 * 400;
            v6 = *(uint128_t *)v5;
            v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v7 != 0) {
                v8 = (uint16_t)v7;
                do {
                    v9 = ctz32(v8);
                    if (*(uint32_u *)(v5 + 16 + (uint64_t)v9 * 24) != a3) goto continue_142bb2fc7;
                    v10 = v9 | (v4 << 4);
                    if (v10 == -1) {
                        v1 = (uint32_t)a1 << 4;
                        goto L_b15;
                    }
                    v11 = (uint32_t)a1 << 4;
                    if (v10 == v11) {
                        v1 = v10;
                        goto L_b15;
                    }
                    v1 = v10;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v1 >> 4) * 400 + (v1 & 0xf)))) goto L_b15;
                        v12 = v1 + 1;
                        if (v11 == v12) {
                            v1 = v11;
                            goto L_b15;
                        }
                        v1 = v12;
                    }
                continue_142bb2fc7:
                    v13 = (v8 - 1) & v8;
                    v8 = v13;
                } while (v8 != 0);
            }
            if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
            v3 = v4 + 1;
        }
        v1 = (uint32_t)a1 << 4;
    }
L_b15:
    v14 = (uint64_t)(v1 >> 4) * 400 + (v1 & 0xf) * 24;
    if (v14 == (uint64_t)((uint32_t)a1 & 0xfffffff) * 400) {
        return NULL;
    }
    v15 = a2 + (v14 + 16);
    v16 = *(uint32_u *)(v15 + 8);
    if (v16 == 0) {
        v17 = *(ptr_u *)(v15 + 16);
    } else {
        v17 = *(ptr_u *)(v15 + 16);
        v18 = (uint8_t)a4 & 0x7f;
        v19 = a4 >> 7;
        for (;;) {
            v20 = v19 & (v16 - 1);
            v21 = v17 + (uint64_t)v20 * 4496;
            v22 = *(uint128_t *)v21;
            v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v23 != 0) {
                v24 = (uint16_t)v23;
                do {
                    v25 = ctz32(v24);
                    if (*(uint32_u *)(v21 + 16 + (uint64_t)v25 * 280) != a4) goto continue_142bb30bf;
                    v26 = v25 | (v20 << 4);
                    if (v26 == -1) {
                        v27 = v16 << 4;
                        v28 = (v27 & 0xf) * 280 + (uint64_t)(v27 >> 4) * 4496;
                        if (v28 != (uint64_t)(v16 & 0xfffffff) * 4496) {
                            return v17 + v28 + 24;
                        }
                        return NULL;
                    }
                    v29 = v16 << 4;
                    if (v26 == v29) {
                        v27 = v26;
                        v28 = (v27 & 0xf) * 280 + (uint64_t)(v27 >> 4) * 4496;
                        if (v28 != (uint64_t)(v16 & 0xfffffff) * 4496) {
                            return v17 + v28 + 24;
                        }
                        return NULL;
                    }
                    v27 = v26;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v27 >> 4) * 4496 + (v27 & 0xf)))) goto continue_142bb3153;
                        v28 = (v27 & 0xf) * 280 + (uint64_t)(v27 >> 4) * 4496;
                        if (v28 != (uint64_t)(v16 & 0xfffffff) * 4496) {
                            return v17 + v28 + 24;
                        }
                        return NULL;
                    continue_142bb3153:
                        v30 = v27 + 1;
                        v27 = v30;
                    } while (v29 != v27);
                    v27 = v29;
                    v28 = (v27 & 0xf) * 280 + (uint64_t)(v27 >> 4) * 4496;
                    if (v28 != (uint64_t)(v16 & 0xfffffff) * 4496) {
                        return v17 + v28 + 24;
                    }
                    return NULL;
                continue_142bb30bf:
                    v31 = (v24 - 1) & v24;
                    v24 = v31;
                } while (v24 != 0);
            }
            if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
            v19 = v20 + 1;
        }
    }
    v27 = v16 << 4;
    v28 = (v27 & 0xf) * 280 + (uint64_t)(v27 >> 4) * 4496;
    if (v28 != (uint64_t)(v16 & 0xfffffff) * 4496) {
        return v17 + v28 + 24;
    }
    return NULL;
}

void sub_142bb3160(void *a1)
{
    uint64_t v1;
    void *v2, *v13;
    uint8_t v3, v4, v5, v6, v7, v8, v9;
    struct s_140ddd730_0 *v10;
    struct s_142bb3160_32 *v11;
    uint32_t v12;
    uint32_t local_1c;

    sub_14095f180(a1, 0, 0);
    v1 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e40e50 << 1) * 3;
    v2 = a1 + v1;
    v3 = *(uint8_t *)(v2 + 24);
    if (v3 != 30) {
        v4 = v3;
    } else {
        v5 = *(uint8_t *)(v2 + 25);
        if (v5 != 30) {
            v4 = v5;
        } else {
            v6 = *(uint8_t *)(v2 + 26);
            if (v6 != 30) {
                v4 = v6;
            } else {
                v7 = *(uint8_t *)(v2 + 27);
                if (v7 != 30) {
                    v4 = v7;
                } else {
                    v8 = *(uint8_t *)(v2 + 28);
                    if (v8 != 30) {
                        v4 = v8;
                    } else {
                        v9 = *(uint8_t *)(v2 + 29);
                        if (v9 == 30) goto L_b9;
                        v4 = v9;
                    }
                }
            }
        }
    }
    v10 = *(ptr_u *)(a1 + ((uint64_t)v4 << 3) + 160);
    if (v10 != NULL) {
        v11 = *(ptr_u *)a1;
        VCALL(v11, 42)(v11, &local_1c);
        v12 = local_1c;
        if (v12 != 0) {
            sub_140ddd730(v10, v12, 1);
        }
    }
L_b9:
    v13 = (void *)sub_144d9fa60(*(uint32_u *)(*(uint64_u *)a1 + 156));
    VCALL(v13, 22)(v13);
    return;
}
