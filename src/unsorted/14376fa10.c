#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14376fa10.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/14062c2a0.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1451e9e00.h"

void sub_14376fa10(void *a1, uint16_t a2, uint32_t a3, struct s_140081f60_1 *a4)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v14, v18, v23;
    void *v3, *v7, *v19;
    uint128_t v4, v8, v20;
    uint64_t v13, v16, v21;
    struct s_14376fa10_32 *v15;
    float v17, v22;

    v1 = *(uint32_u *)&g_14a031748;
    if (v1 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = *(ptr_u *)&g_14a031750;
    v4 = (uint8_t)a3 & 0x7f;
    v5 = a3 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = v3 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 24) != a3) goto continue_14376fa8d;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    v2 = 0;
                    *(uint32_u *)a1 = v2;
                    return;
                }
                v13 = (uint64_t)v3 + (uint64_t)(v12 >> 4) * 400 + (uint64_t)(v11 & 0xf) * 24;
                v14 = *(uint32_u *)(v13 + 28);
                if (v14 == 0) {
                    v2 = 0;
                    *(uint32_u *)a1 = v2;
                    return;
                }
                v15 = *(ptr_u *)(v13 + 32);
                v16 = (uint64_t)v14 * 88;
                for (;;) {
                    if ((uint8_t)sub_140081f60(v15, a4) == 0) goto continue_14376faf8;
                    v17 = v15->f0x50_f32;
                    if (!(v17 > 0.0f)) break;
                    v18 = v15->f0x44_32;
                    if (v18 == 0) break;
                    v19 = (void *)v15->f0x48_64;
                    v20 = sub_1451e9e50(a2, 0.0f, v17, 0x62213d62);
                    v21 = (uint64_t)v18 << 3;
                    for (;;) {
                        v22 = as_f32((uint32_t)v20) - *(float_u *)v19;
                        if (0.0f >= v22) break;
                        if (v21 == 8) {
                            v2 = 0;
                            *(uint32_u *)a1 = v2;
                            return;
                        }
                        v20 = insert128(v20, as_u32(v22), 0, 32);
                        v19 = v19 + 8;
                        v21 = v21 - 8;
                    }
                    v2 = *(uint32_u *)(v19 + 4);
                    *(uint32_u *)a1 = v2;
                    return;
                continue_14376faf8:
                    if (v16 == 88) break;
                    v15 = (void *)v15 + 88;
                    v16 = v16 - 88;
                }
                v2 = 0;
                *(uint32_u *)a1 = v2;
                return;
            continue_14376fa8d:
                v23 = (v10 - 1) & v10;
                v10 = v23;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v2 = 0;
            break;
        }
        v5 = v6 + 1;
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_14376fb70(void *a1, uint32_t a2, struct s_140081f60_1 *a3, struct s_14376fb70_3 *a4)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v14, v19, v23;
    void *v3, *v7, *v20;
    uint128_t v4, v8, v18;
    uint64_t v13, v16, v21;
    struct s_14376fb70_32 *v15;
    float v17, v22;

    v1 = *(uint32_u *)&g_14a031758;
    if (v1 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = *(ptr_u *)&g_14a031760;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = v3 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 24) != a2) goto continue_14376fbe9;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    v2 = 0;
                    *(uint32_u *)a1 = v2;
                    return;
                }
                v13 = (uint64_t)v3 + (uint64_t)(v12 >> 4) * 400 + (uint64_t)(v11 & 0xf) * 24;
                v14 = *(uint32_u *)(v13 + 28);
                if (v14 == 0) {
                    v2 = 0;
                    *(uint32_u *)a1 = v2;
                    return;
                }
                v15 = *(ptr_u *)(v13 + 32);
                v16 = (uint64_t)v14 * 88;
                for (;;) {
                    if ((uint8_t)sub_140081f60(v15, a3) == 0) goto continue_14376fc51;
                    v17 = v15->f0x50_f32;
                    if (!(v17 > 0.0f)) break;
                    if (a4 == NULL) {
                        v18 = sub_14503ff50(0.0, v17);
                    } else {
                        v18 = sub_1451e9e50(a4->f0xf8_16, 0.0f, v17, 0xff198f77);
                    }
                    v19 = v15->f0x44_32;
                    if (v19 == 0) {
                        v2 = 0;
                        *(uint32_u *)a1 = v2;
                        return;
                    }
                    v20 = (void *)v15->f0x48_64;
                    v21 = (uint64_t)v19 << 3;
                    for (;;) {
                        v22 = as_f32((uint32_t)v18) - *(float_u *)v20;
                        if (0.0f >= v22) break;
                        if (v21 == 8) {
                            v2 = 0;
                            *(uint32_u *)a1 = v2;
                            return;
                        }
                        v18 = insert128(v18, as_u32(v22), 0, 32);
                        v20 = v20 + 8;
                        v21 = v21 - 8;
                    }
                    v2 = *(uint32_u *)(v20 + 4);
                    *(uint32_u *)a1 = v2;
                    return;
                continue_14376fc51:
                    if (v16 == 88) break;
                    v15 = (void *)v15 + 88;
                    v16 = v16 - 88;
                }
                v2 = 0;
                *(uint32_u *)a1 = v2;
                return;
            continue_14376fbe9:
                v23 = (v10 - 1) & v10;
                v10 = v23;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v2 = 0;
            break;
        }
        v5 = v6 + 1;
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_14376fce0(void *a1, uint16_t a2, uint32_t a3, struct s_140081f60_1 *a4)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v14, v18, v23;
    void *v3, *v7, *v19;
    uint128_t v4, v8, v20;
    uint64_t v13, v16, v21;
    struct s_14376fce0_32 *v15;
    float v17, v22;

    if (a3 == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v2 = *(uint32_u *)&g_14a031778;
    if (v2 == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v3 = *(ptr_u *)&g_14a031780;
    v4 = (uint8_t)a3 & 0x7f;
    v5 = a3 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = v3 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 24) != a3) goto continue_14376fd66;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    v1 = 0;
                    *(uint32_u *)a1 = v1;
                    return;
                }
                v13 = (uint64_t)v3 + (uint64_t)(v12 >> 4) * 400 + (uint64_t)(v11 & 0xf) * 24;
                v14 = *(uint32_u *)(v13 + 28);
                if (v14 == 0) {
                    v1 = 0;
                    *(uint32_u *)a1 = v1;
                    return;
                }
                v15 = *(ptr_u *)(v13 + 32);
                v16 = (uint64_t)v14 * 88;
                for (;;) {
                    if ((uint8_t)sub_140081f60(v15, a4) == 0) goto continue_14376fdd1;
                    v17 = v15->f0x50_f32;
                    if (!(v17 > 0.0f)) break;
                    v18 = v15->f0x44_32;
                    if (v18 == 0) break;
                    v19 = (void *)v15->f0x48_64;
                    v20 = sub_1451e9e50(a2, 0.0f, v17, 0x75f1a504);
                    v21 = (uint64_t)v18 << 3;
                    for (;;) {
                        v22 = as_f32((uint32_t)v20) - *(float_u *)v19;
                        if (0.0f >= v22) break;
                        if (v21 == 8) {
                            v1 = 0;
                            *(uint32_u *)a1 = v1;
                            return;
                        }
                        v20 = insert128(v20, as_u32(v22), 0, 32);
                        v19 = v19 + 8;
                        v21 = v21 - 8;
                    }
                    v1 = *(uint32_u *)(v19 + 4);
                    *(uint32_u *)a1 = v1;
                    return;
                continue_14376fdd1:
                    if (v16 == 88) break;
                    v15 = (void *)v15 + 88;
                    v16 = v16 - 88;
                }
                v1 = 0;
                *(uint32_u *)a1 = v1;
                return;
            continue_14376fd66:
                v23 = (v10 - 1) & v10;
                v10 = v23;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v1 = 0;
            break;
        }
        v5 = v6 + 1;
    }
    *(uint32_u *)a1 = v1;
    return;
}

void *sub_14376fe50(uint16_t a1, uint32_t a2, struct s_140081f60_1 *a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13, v17, v22;
    void *v2, *v6, *v18;
    uint128_t v3, v7, v19;
    uint64_t v12, v15, v20;
    struct s_14376fe50_32 *v14;
    float v16, v21;

    if (a2 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_14a031768;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14a031770;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 400;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + (uint64_t)v10 * 24) != a2) goto continue_14376fed7;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return NULL;
                }
                v12 = (uint64_t)v2 + (uint64_t)(v11 >> 4) * 400 + (uint64_t)(v10 & 0xf) * 24;
                v13 = *(uint32_u *)(v12 + 28);
                if (v13 == 0) {
                    return NULL;
                }
                v14 = *(ptr_u *)(v12 + 32);
                v15 = (uint64_t)v13 * 88;
                for (;;) {
                    if ((uint8_t)sub_140081f60(v14, a3) != 0) break;
                    if (v15 == 88) {
                        return NULL;
                    }
                    v14 = (void *)v14 + 88;
                    v15 = v15 - 88;
                }
                v16 = v14->f0x50_f32;
                if (!(v16 > 0.0f)) {
                    return NULL;
                }
                v17 = v14->f0x44_32;
                if (v17 == 0) {
                    return NULL;
                }
                v18 = (void *)v14->f0x48_64;
                v19 = sub_1451e9e50(a1, 0.0f, v16, 0xb02ac2d2);
                v20 = ((uint64_t)v17 << 2) + ((uint64_t)v17 << 3);
                for (;;) {
                    v21 = as_f32((uint32_t)v19) - *(float_u *)(v18 + 8);
                    if (0.0f >= v21) break;
                    if (v20 == 12) {
                        return NULL;
                    }
                    v19 = insert128(v19, as_u32(v21), 0, 32);
                    v18 = v18 + 12;
                    v20 = v20 - 12;
                }
                return v18;
            continue_14376fed7:
                v22 = (v9 - 1) & v9;
                v9 = v22;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            return NULL;
        }
        v4 = v5 + 1;
    }
}
