#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141352310.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400554e0.h"
#include "unsorted/141208150.h"
#include "unsorted/14259fb50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e7e1b0.h"
#include "unsorted/144fc2180.h"
#include "unsorted/145503b80.h"
#include "unsorted/14550f720.h"
#include "unsorted/145752af0.h"

void sub_141352310(struct s_141352310_0 *a1, struct s_1413524b0_1 *a2)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v4, v5;
    uint32_t local_cc;
    uint8_t local_c8[136];

    if (a1->f0xb8_32 == 0) {
        return;
    }
    sub_141352730(&local_cc, a1->f0xac_32);
    if (a1->f0xb8_32 == 0) {
        sub_141352710(local_cc);
        return;
    }
    v1 = 0;
    do {
        v2 = v1;
        sub_14550f720(local_c8, "@lookup:%u", v2);
        v3 = sub_144fc21d0(local_c8, 0);
        sub_1413524b0(a1, a2, v1, (uint32_t)v3, (void *)a2 + 56);
        v4 = a1->f0x50_64;
        if (v4 == 0) goto continue_b5;
        if ((uint8_t)((fn_t)v4)(v2)   != 0) {
            sub_14550f720(local_c8, "@lookup64:%u", v2);
            v5 = sub_144fc21d0(local_c8, 0);
            sub_141352790(a1, a2, v1, (uint32_t)v5, (void *)a2 + 72);
        }
    continue_b5:
        v6 = v1 + 1;
        v1 = v6;
    } while (v1 < a1->f0xb8_32);
    sub_141352710(local_cc);
    return;
}

int32_t sub_141352410(int32_t a1)
{
    uint32_t v1;

    if (a1 > 50) {
        if (a1 > 195) {
            if (a1 > 229) {
                if (a1 != 230 && a1 != 321) {
                    return 0;
                }
            } else if (a1 != 196 && a1 != 218) {
                return 0;
            }
        } else if (a1 > 71) {
            if (a1 != 72 && a1 != 73) {
                return 0;
            }
        } else if (a1 != 51 && a1 != 66) {
            return 0;
        }
    } else if (a1 > 13) {
        if (a1 > 21) {
            if (a1 != 22 && a1 != 49) {
                return 0;
            }
        } else if (a1 != 14 && a1 != 21) {
            return 0;
        }
    } else {
        v1 = a1 - 2;
        if (v1 > 7) {
            return 0;
        }
        switch ((uint64_t)v1) {
        case 0: case 1: case 2: case 7:
            break;
        case 3: case 4: case 5: case 6:
            return 0;
        default:
            __unreachable();
        }
    }
    return 1;
}

void sub_1413524b0(struct s_1413524b0_0 *a1, struct s_1413524b0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_1413524b0_32 *v1;
    uint32_t v2, v4, v5, v6, v10, v11, v12, v15, v17, v18, v21, v22, v23, v24, v25, v27, v28, v29, v30,
        v31, v33, v34, v35;
    uint64_t v3, v8, v14, v26, v36;
    bool v7;
    int32_t v9;
    uint8_t v13;
    void *v16, *v19, *v32;
    uint128_t v20;

    v1 = (struct s_1413524b0_32 *)a5;
    v2 = v1->f0x0_32;
    v3 = sub_145752af0(v2, v1->f0x8_64, a3);
    if (a4 == 0) {
        return;
    }
    if ((uint32_t)v3 != -1) {
        return;
    }
    v4 = (uint32_t)sub_144e7e380(a1->f0xd6_8, a4, a2);
    if (v4 == -1) {
        return;
    }
    v5 = *(uint32_u *)(a2->f0x28_64 + ((uint64_t)v4 << 3) + 4);
    v6 = a1->f0xd0_32;
    v7 = ((v6 == 3) | (v6 == 0)) != 0;
    v8 = (v7 ? ((uint64_t)((uint32_t)a1->f0xd4_8 & 1) << 2) + 4 : 0) + ((v7 ? v5 : v5 - 8) + a2->f0x10_64);
    v9 = *(uint32_u *)v8;
    if (v9 < 1) {
        return;
    }
    v10 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
    v12 = (v11 >> 16) ^ v11;
    v13 = (uint8_t)v12 & 0x7f;
    v14 = v2;
    for (;;) {
        if ((uint32_t)v14 == 0) {
            v15 = 0;
        } else {
            v16 = (void *)v1->f0x8_64;
            v17 = v14 - 1;
            v18 = (v12 >> 7) & v17;
            for (;;) {
                v19 = v16 + (uint64_t)v18 * 272;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16((uint128_t)v13, (uint128_t)v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v21 != 0) {
                    v22 = (uint16_t)v21;
                    for (;;) {
                        v23 = ctz32(v22);
                        if (*(uint32_u *)(v19 + (v23 << 4) + 16) == a3) {
                            v24 = (uint32_t)v14 << 4;
                            v25 = v23 | (v18 << 4);
                            if (v25 == v24) {
                                return;
                            }
                            v26 = v25;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)((uint32_t)v26 >> 4) * 272 + ((uint32_t)v26 & 0xf)))) {
                                    return;
                                }
                                if (v24 - 1 != (uint32_t)v26) {
                                    v26 = (uint32_t)(v26 + 1);
                                } else {
                                    break;
                                }
                            }
                            return;
                        }
                        v27 = (v22 - 1) & v22;
                        if (v27 == 0) break;
                        v22 = v27;
                    }
                }
                v28 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                if (v28 != 0) break;
                v18 = (v18 + 1) & v17;
            }
            v29 = v1->f0x4_32;
            if (v29 != (uint32_t)v14 * 1392 / 100) {
                v30 = ctz32(v28);
                *(uint8_t *)(v19 + v30) = v13;
                v1->f0x4_32 = v1->f0x4_32 + 1;
                v31 = (v18 << 4) | v30;
                v32 = (void *)v1->f0x8_64;
                v33 = v1->f0x0_32 << 4;
                if (v31 == v33) {
                    v34 = v31;
                } else {
                    v34 = v31;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v34 >> 4) * 272 + (v34 & 0xf)))) break;
                        v35 = v34 + 1;
                        if (v33 == v35) {
                            v34 = v33;
                            break;
                        }
                        v34 = v35;
                    }
                }
                v36 = ((v34 & 0xf) << 4) + ((uint64_t)v32 + (uint64_t)(v34 >> 4) * 272);
                *(uint32_u *)(v36 + 16) = a3;
                *(uint64_u *)(v36 + 20) = v8 + 4;
                *(uint32_u *)(v36 + 28) = v9;
                break;
            }
            v15 = v29;
        }
        sub_141352900(v1, v15 << 1);
        v14 = v1->f0x0_32;
    }
    return;
}

void sub_141352710(int32_t a1)
{
    sub_144d9dab0(g_14764e4f0 + ((int64_t)a1 << 5)); return;
}

void *sub_141352730(void *a1, int32_t a2)
{
    uint64_t v1;

    v1 = a2;
    sub_140004b40(g_14764e4f0 + (v1 << 5));
    while (*(uint32_u *)(g_14764e630 + (v1 << 2)) != 0) {
        Sleep(1);
    }
    *(uint32_u *)a1 = a2;
    return a1;
}

void sub_141352790(struct s_141352790_0 *a1, struct s_141352790_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_141352790_32 *v1;
    uint8_t v2;
    uint32_t v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v17, v18, v19;
    void *v7, *v11;
    uint128_t v8, v12;
    bool v20;
    uint64_t v21;
    int32_t v22;
    uint32_t local_5c;
    uint8_t local_58[12];
    uint8_t local_48[24];

    v1 = (struct s_141352790_32 *)a5;
    local_5c = a3;
    v2 = 1;
    v3 = v1->f0x0_32;
    if (v3 != 0) {
        v4 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = (void *)v1->f0x8_64;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v6 >> 7;
        for (;;) {
            v10 = v9 & (v3 - 1);
            v11 = v7 + (uint64_t)v10 * 272;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v11 + 16 + (v15 << 4)) == a3) {
                        v2 = (v15 | (v10 << 4)) == -1;
                        goto break_b1;
                    }
                    v16 = (v14 - 1) & v14;
                    v14 = v16;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b1:
    if (a4 == 0) {
        return;
    }
    if (v2 != 0) {
        v17 = (uint32_t)sub_144e7e380(a1->f0xd6_8, a4, a2);
        if (v17 != -1) {
            v18 = *(uint32_u *)(a2->f0x28_64 + ((uint64_t)v17 << 3) + 4);
            v19 = a1->f0xd0_32;
            v20 = ((v19 == 3) | (v19 == 0)) != 0;
            v21 = (v20 ? ((uint64_t)((uint32_t)a1->f0xd4_8 & 1) << 2) + 4 : 0) + ((v20 ? v18 : v18 - 8) + a2->f0x10_64);
            v22 = *(uint32_u *)v21;
            if (v22 >= 1) {
                *(uint64_u *)local_58 = v21 + 4;
                *(uint32_u *)&local_58[8] = v22;
                sub_1425a09b0(v1, local_48, &local_5c, local_58);
            }
        }
    }
    return;
}

void sub_141352900(struct s_141352900_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v9, *v16, *v18;
    uint32_t v2, v3, v11, v12, v13, v14, v15, v20, v21;
    uint64_t v4, v5, v6, v8, v10, v17;
    uint128_t v19;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = v1;
    for (;;) {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b13;
            v10 = (uint64_t)v7 + 16 + (v8 << 4);
            v11 = *(uint32_u *)v10;
            v12 = a1->f0x0_32 - 1;
            v13 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
            v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
            v15 = (v14 >> 16) ^ v14;
            v16 = (void *)a1->f0x8_64;
            v17 = (v15 >> 7) & v12;
            for (;;) {
                v18 = v16 + v17 * 272;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                if (v20 != 0) break;
                v17 = ((uint32_t)v17 + 1) & v12;
            }
            v21 = ctz32(v20);
            *(uint8_t *)(v18 + v21) = (uint8_t)v15 & 0x7f;
            *(uint128_u *)(v18 + (v21 << 4) + 16) = *(uint128_u *)v10;
            *(uint8_t *)v9 = 128;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 272;
        if ((uint64_t)v7 == (uint64_t)v2 * 272 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
