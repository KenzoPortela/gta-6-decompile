#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f58be0.h"
#include "unsorted/142ee7970.h"

int32_t sub_142f58be0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v15, v16;
    void *v5, *v9;
    uint128_t v6, v10;

    v1 = *(uint32_u *)&g_147f03610;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = *(ptr_u *)&g_147f03618;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v5 + (uint64_t)v8 * 784;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + 16 + v13 * 48) != a1) goto continue_142f58c73;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    return 0;
                }
                return *(uint32_u *)(v5 + (uint64_t)(v14 >> 4) * 784 + (v13 & 0xf) * 48 + 56);
            continue_142f58c73:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v16 = 0;
            break;
        }
        v7 = v8 + 1;
    }
    return v16;
}

float sub_142f58cc0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v15, v16;
    void *v5, *v9;
    uint128_t v6, v10;

    v1 = *(uint32_u *)&g_147f03610;
    if (v1 == 0) {
        return 30.0f;
    }
    v2 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = *(ptr_u *)&g_147f03618;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v5 + (uint64_t)v8 * 784;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + 16 + v13 * 48) != a1) goto continue_142f58d54;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    return 30.0f;
                }
                return *(float_u *)(v5 + (uint64_t)(v14 >> 4) * 784 + (v13 & 0xf) * 48 + 36);
            continue_142f58d54:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v16 = 0x41f00000;
            break;
        }
        v7 = v8 + 1;
    }
    return as_f32(v16);
}

void sub_142f58da0(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v16;
    void *v6, *v10;
    uint128_t v7, v11;

    v1 = *(uint32_u *)&g_147f03610;
    if (v1 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_147f03618;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & (v1 - 1);
        v10 = v6 + (uint64_t)v9 * 784;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + 16 + v14 * 48) != a2) goto continue_142f58e37;
                v15 = (v9 << 4) | v14;
                if (v15 == -1) {
                    v2 = 0;
                    *(uint32_u *)a1 = v2;
                    return;
                }
                v2 = *(uint32_u *)(v6 + (uint64_t)(v15 >> 4) * 784 + (v14 & 0xf) * 48 + 32);
                *(uint32_u *)a1 = v2;
                return;
            continue_142f58e37:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v2 = 0;
            break;
        }
        v8 = v9 + 1;
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_142f58e90(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v17, v19, v20, v21, v23, v24, v27, v28, v29,
        v30, v31, v32;
    void *v6, *v10, *v18, *v25;
    uint128_t v7, v11, v22, v26;
    uint64_t v16;

    v1 = *(uint32_u *)&g_147f03610;
    if (v1 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_147f03618;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & (v1 - 1);
        v10 = v6 + (uint64_t)v9 * 784;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + 16 + v14 * 48) != a2) goto continue_142f58f29;
                v15 = (v9 << 4) | v14;
                if (v15 == -1) {
                    v2 = 0;
                    *(uint32_u *)a1 = v2;
                    return;
                }
                v16 = (v14 & 0xf) * 48 + ((uint64_t)v6 + (uint64_t)(v15 >> 4) * 784);
                v17 = *(uint32_u *)(v16 + 40);
                if (v17 == 0) {
                    v2 = 0;
                    *(uint32_u *)a1 = v2;
                    return;
                }
                v18 = *(ptr_u *)(v16 + 48);
                v19 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
                v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
                v21 = (v20 >> 16) ^ v20;
                v22 = (uint8_t)v21 & 0x7f;
                v23 = v21 >> 7;
                for (;;) {
                    v24 = v23 & (v17 - 1);
                    v25 = v18 + (uint64_t)v24 * 144;
                    v26 = *(uint128_t *)v25;
                    v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v27 != 0) {
                        v28 = (uint16_t)v27;
                        do {
                            v29 = ctz32(v28);
                            if (*(uint32_u *)(v25 + ((uint64_t)v29 << 3) + 16) != a3) goto continue_142f58ff4;
                            v30 = (v24 << 4) | v29;
                            if (v30 == -1) {
                                v2 = 0;
                                *(uint32_u *)a1 = v2;
                                return;
                            }
                            v2 = *(uint32_u *)(v18 + (uint64_t)(v30 >> 4) * 144 + ((uint64_t)(v29 & 0xf) << 3) + 20);
                            *(uint32_u *)a1 = v2;
                            return;
                        continue_142f58ff4:
                            v31 = (v28 - 1) & v28;
                            v28 = v31;
                        } while (v28 != 0);
                    }
                    if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) {
                        v2 = 0;
                        *(uint32_u *)a1 = v2;
                        return;
                    }
                    v23 = v24 + 1;
                }
            continue_142f58f29:
                v32 = (v13 - 1) & v13;
                v13 = v32;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v2 = 0;
            break;
        }
        v8 = v9 + 1;
    }
    *(uint32_u *)a1 = v2;
    return;
}
