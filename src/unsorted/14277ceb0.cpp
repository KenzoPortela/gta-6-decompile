#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14277ceb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/1400044d0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/140008a30.h"
#include "unsorted/140018d40.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140127220.h"
#include "unsorted/140437800.h"
#include "unsorted/14062c2a0.h"
#include "unsorted/140651480.h"
#include "unsorted/14065fa70.h"
#include "unsorted/14067b160.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140a809d0.h"
#include "unsorted/140c09eb0.h"
#include "unsorted/140ec14f0.h"
#include "unsorted/141072670.h"
#include "unsorted/1411234c0.h"
#include "unsorted/1412166d0.h"
#include "unsorted/14138c620.h"
#include "unsorted/1419ec400.h"
#include "unsorted/141a415c0.h"
#include "unsorted/141e197f0.h"
#include "unsorted/141eb9c20.h"
#include "unsorted/1432c5140.h"
#include "unsorted/143984b00.h"
#include "unsorted/143984dd0.h"
#include "unsorted/1439850f0.h"
#include "unsorted/143985230.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f20050.h"
#include "unsorted/144f982f0.h"
#include "unsorted/144ffe750.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145c72230.h"

void sub_14277ceb0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_14277ceb0_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v13;
    void *v3, *v7;
    uint128_t v4, v8;

    v1 = (struct s_14277ceb0_32 *)sub_14065fa70(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x10_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x18_64;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = ((char *)(v3)) + (uint64_t)v6 * 1552;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + v11 * 96) != a2) goto continue_14277cf2a;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return;
                }
                *(uint32_u *)(((char *)(v3)) + (uint64_t)(v12 >> 4) * 1552 + (v11 & 0xf) * 96 + 68) = a3 + *(uint32_u *)&g_14abbef40;
                return;
            continue_14277cf2a:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}

uint64_t sub_14277cf80(void *a1, void *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint32_u *)a2;
    v2 = v1 & 0x3fffff;
    if (v2 > 515) {
        v3 = v1;
    } else {
        v4 = ((char *)(a1)) + (uint64_t)v2 * 24;
        if (*(uint32_u *)(((char *)(v4)) + 16) != v1) {
            v3 = v1;
        } else {
            sub_140004b40(((struct s_140004b40_0 *)(&g_1478ac188)));
            *(uint128_u *)(((char *)(v4)) + 8) = 0;
            v3 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478ac188)))));
        }
    }
    *(uint32_u *)a2 = 0;
    return v3;
}

int8_t sub_14277cfe0(struct s_14277d000_0 *a1, struct s_14277d000_1 *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_14277d000(a1, a2, a3);
    return sub_14138c640((uint32_t)v1);
}

int32_t sub_14277d000(struct s_14277d000_0 *a1, struct s_14277d000_1 *a2, uint32_t a3)
{
    uint32_t v1;
    uint32_t local_1c;

    sub_140c0b2b0(&local_1c, a1->f0x9c_32, a3);
    v1 = local_1c;
    if (v1 == 0) {
        return 5;
    }
    a2->f0x14_32 = v1;
    return sub_14138c650(a1, ((struct s_140003340_34 *)(a2)));
}

int8_t sub_14277d050(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_14277d050_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v13, v15, v16, v19, v20, v21, v22, v23, v24;
    uint8_t v3;
    uint128_t v4, v8, v14, v18;
    void *v7, *v17;

    v1 = (struct s_14277d050_32 *)sub_14065fa70(a1);
    if (v1 != NULL) {
        v2 = v1->f0x20_32;
        if (v2 == 0) {
            v3 = 0;
            return (uint8_t)(uint64_t)v1 & v3;
        }
        v1 = (struct s_14277d050_32 *)v1->f0x28_64;
        v4 = (uint8_t)a2 & 0x7f;
        v5 = a2 >> 7;
        for (;;) {
            v6 = v5 & (v2 - 1);
            v7 = ((char *)((void *)v1)) + (uint64_t)v6 * 1936;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(((char *)(v7)) + 16 + (uint64_t)v11 * 120) != a2) goto continue_14277d0c2;
                    v12 = (v6 << 4) | v11;
                    v1 = (struct s_14277d050_32 *)(v12 != -1 ? (uint64_t)(v11 & 0xf) * 120 + ((uint64_t)v1 + (uint64_t)(v12 >> 4) * 1936) + 16 : 0);
                    if (v12 == -1) {
                        v3 = 0;
                        return (uint8_t)(uint64_t)v1 & v3;
                    }
                    v13 = v1->f0x8_32;
                    if (v13 == 0) {
                        v3 = 0;
                        return (uint8_t)(uint64_t)v1 & v3;
                    }
                    v1 = (struct s_14277d050_32 *)v1->f0x10_64;
                    v14 = (uint8_t)a3 & 0x7f;
                    v15 = a3 >> 7;
                    for (;;) {
                        v16 = v15 & (v13 - 1);
                        v17 = ((char *)((void *)v1)) + (uint64_t)v16 * 144;
                        v18 = *(uint128_t *)v17;
                        v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v19 != 0) {
                            v20 = (uint16_t)v19;
                            do {
                                v21 = ctz32(v20);
                                if (*(uint32_u *)(((char *)(v17)) + ((uint64_t)v21 << 3) + 16) != a3) goto continue_14277d173;
                                v22 = (v16 << 4) | v21;
                                if (v22 == -1) {
                                    v3 = 0;
                                    return (uint8_t)(uint64_t)v1 & v3;
                                }
                                v1 = (struct s_14277d050_32 *)sub_144f982f0(*(uint32_u *)(((char *)((void *)v1)) + (uint64_t)(v22 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3) + 20));
                                v3 = 1;
                                return (uint8_t)(uint64_t)v1 & v3;
                            continue_14277d173:
                                v23 = (v20 - 1) & v20;
                                v20 = v23;
                            } while (v20 != 0);
                        }
                        if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) {
                            v3 = 0;
                            return (uint8_t)(uint64_t)v1 & v3;
                        }
                        v15 = v16 + 1;
                    }
                continue_14277d0c2:
                    v24 = (v10 - 1) & v10;
                    v10 = v24;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
        v3 = 0;
        return (uint8_t)(uint64_t)v1 & v3;
    }
    return 0;
}

int8_t sub_14277d1d0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    if ((uint8_t)sub_14277d210(a2, a3) == 0) {
        return sub_14277d050(a1, a2, a3);
    }
    return 1;
}

int32_t sub_14277d210(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13, v16, v17, v20, v21, v22, v23, v24, v25, v26;
    void *v2, *v6, *v14, *v18;
    uint128_t v3, v7, v15, v19;
    uint64_t v12;

    if ((uint8_t)sub_140a80ce0() == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_147894c48;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_147894c50;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 400;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + (uint64_t)v10 * 24) != a1) goto continue_14277d28a;
                v11 = (v5 << 4) | v10;
                v12 = v11 != -1 ? (uint64_t)v2 + (uint64_t)(v11 >> 4) * 400 + (uint64_t)(v10 & 0xf) * 24 + 16 : 0;
                if (v11 == -1) {
                    return 0;
                }
                v13 = *(uint32_u *)(v12 + 8);
                if (v13 == 0) {
                    return 0;
                }
                v14 = *(ptr_u *)(v12 + 16);
                v15 = (uint8_t)a2 & 0x7f;
                v16 = a2 >> 7;
                for (;;) {
                    v17 = v16 & (v13 - 1);
                    v18 = ((char *)(v14)) + (uint64_t)v17 * 144;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v20 != 0) {
                        v21 = (uint16_t)v20;
                        do {
                            v22 = ctz32(v21);
                            if (*(uint32_u *)(((char *)(v18)) + ((uint64_t)v22 << 3) + 16) != a2) goto continue_14277d331;
                            v23 = (v17 << 4) | v22;
                            if (v23 == -1) {
                                return 0;
                            }
                            v24 = *(uint32_u *)(((char *)(v14)) + (uint64_t)(v23 >> 4) * 144 + ((uint64_t)(v22 & 0xf) << 3) + 20);
                            if (v24 == 0) {
                                return 0;
                            }
                            return sub_144f982f0(v24);
                        continue_14277d331:
                            v25 = (v21 - 1) & v21;
                            v21 = v25;
                        } while (v21 != 0);
                    }
                    if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
                        return 0;
                    }
                    v16 = v17 + 1;
                }
            continue_14277d28a:
                v26 = (v9 - 1) & v9;
                v9 = v26;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return 0;
}

void sub_14277d390(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    struct s_143985130_0 *v2;

    v1 = sub_144e6ea40(a1);
    if (v1 != 0) {
        sub_140437e10(((struct s_140437e10_0 *)(sub_144e6e9f0(((void *)(v1))))), a2, 0); return;
    }
    v2 = (struct s_143985130_0 *)sub_14065fa70(a1);
    if (v2 == NULL) {
        return;
    }
    sub_143985130(v2, a2); return;
}

void sub_14277d3f0(struct s_14277d3f0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1412166d0_0 *v2;
    struct s_14277d3f0_32 *v3;
    uint64_t v4;
    void *v5;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1412166d0_0 *)sub_14065fa70(v1);
    if (v2 == NULL) {
        if ((uint8_t)sub_144ffe750(v1) == 0) {
            v3 = (struct s_14277d3f0_32 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, 0x20000, 0, 1, 5);
            if (v3 == NULL) {
                return;
            }
            v4 = v3->f0x70_64;
            v5 = (void *)(((uint64_t)v3 + 31) & 0xfffffffffffffff0);
            if (v4 != 0) {
                ((fn_t)v4)(v5);
            }
            if (v5 != NULL) {
                *(uint64_u *)v5 = (uint64_t)a2 | 0x100000000;
                *(ptr_u *)(((char *)(v5)) + 8) = a1;
            }
            v3->f0x60_64 = (uint64_t)sub_14277d4d0;
            v3->f0x68_64 = (uint64_t)sub_1408d04c0;
            v3->f0x70_64 = (uint64_t)sub_140004380;
            return;
        }
        sub_143985460(0, a2);
        v2 = NULL;
    } else {
        sub_143985460(((struct s_143985460_0 *)(v2)), a2);
    }
    sub_1412166d0(v2, a2); return;
}

void sub_14277d4d0(struct s_14277d4d0_0 *a1)
{
    struct s_1412166d0_0 *v1;

    v1 = (struct s_1412166d0_0 *)sub_14065fa70(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        sub_143985460(((struct s_143985460_0 *)(v1)), a1->f0x0_32);
        if (a1->f0x4_8 == 1) {
            sub_1412166d0(v1, a1->f0x0_32); return;
        }
    }
    return;
}

void sub_14277d520(uint32_t a1, uint32_t a2)
{
    struct s_143985820_0 *v1;

    v1 = (struct s_143985820_0 *)sub_14065fa70(a1);
    if (v1 == NULL) {
        return;
    }
    sub_143985820(v1, a2); return;
}

void sub_14277d550(uint32_t a1)
{
    struct s_1412166d0_0 *v1;

    v1 = (struct s_1412166d0_0 *)sub_14065fa70(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1412166d0(v1, 0xf33da820); return;
}

struct s_14277d580_0 *sub_14277d580(struct s_14277d580_0 *a1, void *a2)
{
    uint64_t v1;

    a1->f0x0_64 = (uint64_t)a2;
    v1 = 8;
    do {
        *(uint128_u *)(((char *)((void *)a1)) + v1) = 0;
        v1 = v1 + 24;
    } while (v1 != 0x3068);
    a1->f0x3068_32 = 1;
    return a1;
}

struct s_14277d5b0_0 *sub_14277d5b0(struct s_14277d5b0_0 *a1, struct s_14277d5b0_1 *a2, struct s_14277d5b0_2 *a3)
{
    float v1;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = (uint64_t)a2;
    if (!(a2->f0x8_f32 > 0.0f)) {
        return a1;
    }
    if (*(int32_u *)&g_147894c10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147894c10);
        if (*(uint32_u *)&g_147894c10 == -1) {
            *(float_u *)&g_147894c0c = 1.0f / *(float_u *)(a1->f0x8_64 + 8);
            sub_1455db934(&g_147894c10);
        }
    }
    v1 = *(float_u *)&g_147894c0c;
    a1->f0x0_64 = (int32_t)f32_to_i32_trunc(v1 * a3->f0x4_f32) + ((uint64_t)f32_to_i32_trunc(v1 * a3->f0x0_f32) << 32);
    return a1;
}

int32_t sub_14277d680(struct s_14277d680_0 *a1, void *a2)
{
    uint32_t v1, v2, v7, v8, v9, v10, v12, v15, v17, v19, v21, v22, v24;
    uint64_t v3, v5, v14, v23;
    bool v4, v13, v18;
    uint8_t v6;
    void *v11, *v16;
    struct s_14277d680_32 *v20;
    uint8_t local_48[16];
    uint128_t local_38;

    local_38 = *(uint128_t *)a2;
    sub_14277d5b0(((struct s_14277d5b0_0 *)(local_48)), ((struct s_1400044d0_32 *)(a1->f0x0_64)), ((struct s_140008a30_3 *)(&local_38)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_1478ac1a8)));
    v1 = *(uint32_u *)&g_14abbef40;
    v2 = a1->f0x14_32;
    if (v1 == 0) {
        v3 = *(uint64_u *)local_48;
        v4 = v2 != 0;
        v5 = 44;
        v6 = v2 == 0;
        v7 = 0;
        v8 = 1;
        v9 = v4;
        v10 = (a1->f0x8_64 == v3) & v4;
        do {
            v11 = ((char *)((void *)a1)) + v5;
            v12 = *(uint32_u *)v11;
            if (v12 == -1) {
                v9 = v9 + 1;
                v10 = v10 + (*(uint64_u *)(((char *)(v11)) - 12) == v3);
            } else {
                if (v12 != 0) {
                    if (v12 > v1) {
                        v9 = v9 + 1;
                        v10 = v10 + (*(uint64_u *)(((char *)(v11)) - 12) == v3);
                        goto continue_b11;
                    }
                    *(uint32_u *)v11 = 0;
                    *(uint64_u *)(((char *)(v11)) - 12) = 0;
                }
                v13 = (v6 & 1) == 0;
                v6 = v13 ? 1 : (uint32_t)v6;
                v7 = v13 ? v8 : v7;
            }
        continue_b11:
            v5 = v5 + 24;
            v8 = v8 + 1;
        } while (v5 != 0x3074);
    } else {
        if (v2 == -1) {
            v6 = 0;
            v9 = 1;
            v10 = a1->f0x8_64 == *(uint64_u *)local_48;
        } else {
            v6 = 1;
            if (v2 != 0) {
                if (v2 <= v1) {
                    a1->f0x14_32 = 0;
                    a1->f0x8_64 = 0;
                    v9 = 0;
                    v10 = 0;
                } else {
                    v6 = 0;
                    v9 = 1;
                    v10 = a1->f0x8_64 == *(uint64_u *)local_48;
                }
            } else {
                v9 = v2;
                v10 = v2;
            }
        }
        v3 = *(uint64_u *)local_48;
        v14 = 44;
        v7 = 0;
        v15 = 1;
        do {
            v16 = ((char *)((void *)a1)) + v14;
            v17 = *(uint32_u *)v16;
            if (v17 == -1) {
                v9 = v9 + 1;
                v10 = v10 + (*(uint64_u *)(((char *)(v16)) - 12) == v3);
            } else {
                if (v17 != 0) {
                    if (v17 > v1) {
                        v9 = v9 + 1;
                        v10 = v10 + (*(uint64_u *)(((char *)(v16)) - 12) == v3);
                        goto continue_b23;
                    }
                    *(uint32_u *)v16 = 0;
                    *(uint64_u *)(((char *)(v16)) - 12) = 0;
                }
                v18 = (v6 & 1) == 0;
                v6 = v18 ? 1 : (uint32_t)v6;
                v7 = v18 ? v15 : v7;
            }
        continue_b23:
            v14 = v14 + 24;
            v15 = v15 + 1;
        } while (v14 != 0x3074);
    }
    if ((v6 & 1) == 0) {
        v19 = 0;
    } else {
        v20 = ((struct s_140005030_32 *)(*(ptr_u *)&local_48[8]));
        if (v9 > v20->f0x0_32 - 1 || v20->f0x4_32 - 1 < v10) {
            v19 = 0;
        } else {
            v21 = a1->f0x3068_32;
            v22 = v21 + 1 + (v21 == -1);
            a1->f0x3068_32 = v22;
            v23 = (uint64_t)&a1->f0x8_64 + (uint64_t)v7 * 24;
            *(uint32_u *)(v23 + 12) = 0xffffffff;
            *(uint64_u *)v23 = v3;
            v24 = (v22 << 22) | v7;
            *(uint32_u *)(v23 + 8) = v24;
            v19 = v24;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478ac1a8)));
    return v19;
}

void sub_14277d880(void *a1, void *a2)
{
    uint32_t v1, v2;
    void *v3;

    v1 = *(uint32_u *)a2;
    v2 = v1 & 0x3fffff;
    if (v2 <= 515) {
        v3 = ((char *)(a1)) + (uint64_t)v2 * 24;
        if (*(uint32_u *)(((char *)(v3)) + 16) == v1) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_1478ac1a8)));
            *(uint128_u *)(((char *)(v3)) + 8) = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478ac1a8)));
        }
    }
    *(uint32_u *)a2 = 0;
    return;
}

void sub_14277d8e0(struct s_14277d8e0_0 *a1, struct s_14277d8e0_1 *a2)
{
    a1->f0x18_64 = a2->f0x18_64;
    a1->f0x8_32 = a2->f0x8_32;
    a2->f0x18_64 = 0;
    a2->f0x8_32 = 0;
    return;
}

void class_14651e1f0::vf1(struct s_140001440_32 *a2)
{
    sub_14277ceb0(a2->f0x9c_32, this->f0x8_32, f32_to_i64_trunc(this->f0xc_f32 * 1000.0f)); return;
}

void class_14651e210::vf1()
{
    uint32_t v1;

    v1 = this->f0x8_32;
    sub_14277d950(v1, this->f0xc_32, f32_to_i64_trunc(this->f0x10_f32 * 1000.0f)); return;
}

void sub_14277d950(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13, v16, v17, v20, v21, v22, v23, v24, v25;
    void *v2, *v6, *v14, *v18;
    uint128_t v3, v7, v15, v19;
    uint64_t v12;

    if ((uint8_t)sub_140a80ce0() == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_147894c48;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147894c50;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 400;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + (uint64_t)v10 * 24) != a1) goto continue_14277d9ce;
                v11 = (v5 << 4) | v10;
                v12 = v11 != -1 ? (uint64_t)v2 + (uint64_t)(v11 >> 4) * 400 + (uint64_t)(v10 & 0xf) * 24 + 16 : 0;
                if (v11 == -1) {
                    return;
                }
                v13 = *(uint32_u *)(v12 + 8);
                if (v13 == 0) {
                    return;
                }
                v14 = *(ptr_u *)(v12 + 16);
                v15 = (uint8_t)a2 & 0x7f;
                v16 = a2 >> 7;
                for (;;) {
                    v17 = v16 & (v13 - 1);
                    v18 = ((char *)(v14)) + (uint64_t)v17 * 144;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v20 != 0) {
                        v21 = (uint16_t)v20;
                        do {
                            v22 = ctz32(v21);
                            if (*(uint32_u *)(((char *)(v18)) + ((uint64_t)v22 << 3) + 16) != a2) goto continue_14277da75;
                            v23 = (v17 << 4) | v22;
                            if (v23 == -1) {
                                return;
                            }
                            *(uint32_u *)(((char *)(v14)) + (uint64_t)(v23 >> 4) * 144 + ((uint64_t)(v22 & 0xf) << 3) + 20) = a3 + *(uint32_u *)&g_14abbef40;
                            return;
                        continue_14277da75:
                            v24 = (v21 - 1) & v21;
                            v21 = v24;
                        } while (v21 != 0);
                    }
                    if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
                        return;
                    }
                    v16 = v17 + 1;
                }
            continue_14277d9ce:
                v25 = (v9 - 1) & v9;
                v9 = v25;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}

void sub_14277dac0(uint32_t a1)
{
    void *v1, *v14, *v16, *v17, *v20;
    uint32_t v2, v18, v22;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v19, v23;
    uint128_t v21;

    v1 = *(ptr_u *)&g_147894c20;
    v2 = *(uint32_u *)&g_147894c18;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = v9 >> 4;
    v11 = v10 * 0x30790;
    v12 = sub_144d9c140(16, v11);
    *(uint64_u *)&g_147894c20 = v12;
    *(uint32_u *)&g_147894c18 = (uint32_t)(v9 >> 4);
    v13 = 0;
    do {
        *(uint64_u *)(v12 + v13) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v12 + v13))) + 8) = 0x8080808080808080;
        v13 = v13 + 0x30790;
    } while (v11 != v13);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v14 = v1;
    do {
        v15 = 0;
        do {
            v16 = ((char *)(v14)) + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b10;
            v17 = ((char *)(v14)) + 16 + v15 * 0x3078;
            v18 = *(uint32_u *)v17;
            v19 = (v18 >> 7) & (uint32_t)(v10 + 0x1ffffff);
            for (;;) {
                v20 = (void *)(v12 + v19 * 0x30790);
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & ((uint32_t)(v9 >> 4) - 1);
            }
            v23 = ctz32(v22);
            *(uint8_t *)(((char *)(v20)) + v23) = (uint8_t)v18 & 0x7f;
            memcpy(((char *)(v20)) + v23 * 0x3078 + 16, v17, 0x3078);
            *(uint8_t *)v16 = 128;
        continue_b10:
            v15 = v15 + 1;
        } while (v15 != 16);
        v14 = ((char *)(v14)) + 0x30790;
    } while ((uint64_t)v14 != (uint64_t)v2 * 0x30790 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void sub_14277dc70(uint32_t a1)
{
    void *v1, *v13, *v15, *v16, *v17, *v21;
    uint32_t v2, v18, v19, v23;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v20, v24;
    uint128_t v22;

    v1 = *(ptr_u *)&g_147894c30;
    v2 = *(uint32_u *)&g_147894c28;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 0x30790;
    v11 = sub_144d9c140(16, v10);
    *(uint64_u *)&g_147894c30 = v11;
    *(uint32_u *)&g_147894c28 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 0x30790;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v13 = v1;
    do {
        v14 = 0;
        do {
            v15 = ((char *)(v13)) + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b10;
            v16 = *(ptr_u *)&g_147894c30;
            v17 = ((char *)(v13)) + 16 + v14 * 0x3078;
            v18 = *(uint32_u *)v17;
            v19 = *(uint32_u *)&g_147894c28 - 1;
            v20 = (v18 >> 7) & v19;
            for (;;) {
                v21 = ((char *)(v16)) + v20 * 0x30790;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                if (v23 != 0) break;
                v20 = ((uint32_t)v20 + 1) & v19;
            }
            v24 = ctz32(v23);
            *(uint8_t *)(((char *)(v21)) + v24) = (uint8_t)v18 & 0x7f;
            memcpy(((char *)(v21)) + v24 * 0x3078 + 16, v17, 0x3078);
            *(uint8_t *)v15 = 128;
        continue_b10:
            v14 = v14 + 1;
        } while (v14 != 16);
        v13 = ((char *)(v13)) + 0x30790;
    } while ((uint64_t)v13 != (uint64_t)v2 * 0x30790 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void sub_14277de10(uint32_t a1)
{
    void *v1, *v14, *v16, *v19, *v20, *v26, *v27, *v30, *v31, *v42, *v45, *v46, *v48, *v51, *v54, *v58,
        *v59, *v62, *v63, *v64, *v65, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76,
        *v77;
    uint32_t v2, v18, v21, v24, v28, v29, v32, v44, v50, v52, v56, v60;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v17, v22, v25, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v43, v47, v49, v53, v57, v61;
    uint128_t v23, v55;

    v1 = *(ptr_u *)&g_147894c50;
    v2 = *(uint32_u *)&g_147894c48;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = v9 >> 4;
    v11 = v10 * 400;
    v12 = sub_144d9c140(16, v11);
    *(uint64_u *)&g_147894c50 = v12;
    *(uint32_u *)&g_147894c48 = (uint32_t)(v9 >> 4);
    v13 = 0;
    do {
        *(uint64_u *)(v12 + v13) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v12 + v13))) + 8) = 0x8080808080808080;
        v13 = v13 + 400;
    } while (v11 != v13);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v14 = v1;
    do {
        v15 = 0;
        do {
            v16 = ((char *)(v14)) + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b6;
            v17 = (uint64_t)v14 + 16 + v15 * 24;
            v18 = *(uint32_u *)v17;
            v19 = (void *)(v17 + 8);
            v20 = (void *)(v17 + 12);
            v21 = (uint32_t)(v10 - 1) & (v18 >> 7);
            do {
                v22 = *(uint64_u *)&g_147894c50 + (uint64_t)v21 * 400;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v24 == 0) goto continue_b67;
                v25 = ctz32(v24);
                v26 = (void *)(v22 + v25 * 24);
                *(uint8_t *)(v22 + v25) = (uint8_t)v18 & 0x7f;
                *(uint32_u *)(((char *)(v26)) + 16) = *(uint32_u *)v17;
                v27 = ((char *)(v26)) + 24;
                *(uint128_u *)v27 = 0;
                v28 = *(uint32_u *)v20;
                v29 = *(uint32_u *)v19;
                if ((((v29 & 0xfffffff) == 0) & (v28 != 0)) != 1) {
                    *(uint32_u *)v27 = v29;
                    *(uint32_u *)(((char *)(v26)) + 28) = v28;
                    *(uint32_u *)v20 = 0;
                    v30 = (void *)(v17 + 16);
                    *(uint64_u *)(((char *)(v26)) + 32) = *(uint64_u *)v30;
                    *(uint64_u *)v30 = 0;
                    v31 = v19;
                } else {
                    if (v28 < 14) {
                        v32 = 1;
                    } else {
                        v33 = mulhi_u64((uint64_t)v28 * 100 + 86, 0x2f149902f149903) - 1;
                        v34 = (v33 >> 1) | v33;
                        v35 = (v34 >> 2) | v34;
                        v36 = (v35 >> 4) | v35;
                        v37 = (v36 >> 8) | v36;
                        v38 = (v37 >> 16) | v37;
                        v32 = (((v38 >> 32) | v38) + 1) >> 4;
                    }
                    v39 = v32;
                    v40 = (v39 << 4) + (v39 << 7);
                    v41 = sub_144d9c140(16, v40);
                    v42 = ((char *)(v26)) + 32;
                    *(uint64_u *)v42 = v41;
                    if (v41 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v27 = v32;
                    v43 = 0;
                    do {
                        *(uint64_u *)(v41 + v43) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v41 + v43))) + 8) = 0x8080808080808080;
                        v43 = v43 + 144;
                    } while (v40 != v43);
                    v44 = *(uint32_u *)v19;
                    if (v44 != 0) {
                        v45 = *(ptr_u *)(v17 + 16);
                        v46 = v45;
                        do {
                            v47 = 0;
                            do {
                                v48 = ((char *)(v46)) + v47;
                                if (sub_overflow_s8(0, *(uint8_t *)v48)) goto continue_b24;
                                v49 = (uint64_t)v46 + (v47 << 3) + 16;
                                v50 = *(uint32_u *)v49;
                                v51 = *(ptr_u *)v42;
                                v52 = *(uint32_u *)v27 - 1;
                                v53 = (v50 >> 7) & v52;
                                for (;;) {
                                    v54 = ((char *)(v51)) + v53 * 144;
                                    v55 = *(uint128_t *)v54;
                                    v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                                    if (v56 != 0) break;
                                    v53 = ((uint32_t)v53 + 1) & v52;
                                }
                                v57 = ctz32(v56);
                                *(uint8_t *)(((char *)(v54)) + v57) = (uint8_t)v50 & 0x7f;
                                *(uint64_u *)(((char *)(v54)) + (v57 << 3) + 16) = *(uint64_u *)v49;
                                *(uint8_t *)v48 = 128;
                            continue_b24:
                                v47 = v47 + 1;
                            } while (v47 != 16);
                            v46 = ((char *)(v46)) + 144;
                        } while ((uint64_t)v46 != (uint64_t)v44 * 144 + (uint64_t)v45);
                    }
                    *(uint32_u *)(((char *)(v26)) + 28) = *(uint32_u *)v20;
                    v31 = v20;
                }
                *(uint32_u *)v31 = 0;
                *(uint8_t *)v16 = 128;
                v58 = (void *)(v17 + 16);
                v59 = *(ptr_u *)v58;
                v60 = *(uint32_u *)v19;
                if (v60 != 0) {
                    v61 = 0;
                    do {
                        v62 = ((char *)(v59)) + v61;
                        if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                            *(uint8_t *)v62 = 128;
                        }
                        v63 = ((char *)(v62)) + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                            *(uint8_t *)v63 = 128;
                        }
                        v64 = ((char *)(v62)) + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                            *(uint8_t *)v64 = 128;
                        }
                        v65 = ((char *)(v62)) + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                            *(uint8_t *)v65 = 128;
                        }
                        v66 = ((char *)(v62)) + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                            *(uint8_t *)v66 = 128;
                        }
                        v67 = ((char *)(v62)) + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                            *(uint8_t *)v67 = 128;
                        }
                        v68 = ((char *)(v62)) + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                            *(uint8_t *)v68 = 128;
                        }
                        v69 = ((char *)(v62)) + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                            *(uint8_t *)v69 = 128;
                        }
                        v70 = ((char *)(v62)) + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                            *(uint8_t *)v70 = 128;
                        }
                        v71 = ((char *)(v62)) + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                            *(uint8_t *)v71 = 128;
                        }
                        v72 = ((char *)(v62)) + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                            *(uint8_t *)v72 = 128;
                        }
                        v73 = ((char *)(v62)) + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                            *(uint8_t *)v73 = 128;
                        }
                        v74 = ((char *)(v62)) + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                            *(uint8_t *)v74 = 128;
                        }
                        v75 = ((char *)(v62)) + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                            *(uint8_t *)v75 = 128;
                        }
                        v76 = ((char *)(v62)) + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                            *(uint8_t *)v76 = 128;
                        }
                        v77 = ((char *)(v62)) + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                            *(uint8_t *)v77 = 128;
                        }
                        v61 = v61 + 144;
                    } while (((uint64_t)v60 << 4) + ((uint64_t)v60 << 7) != v61);
                    v59 = *(ptr_u *)v58;
                }
                *(uint32_u *)v20 = 0;
                if (v59 != NULL) {
                    sub_144d9c130(((uint64_t)(v59)));
                }
                *(uint32_u *)v19 = 0;
                *(uint64_u *)v58 = 0;
                v10 = *(uint32_u *)&g_147894c48;
            continue_b67:
                v21 = (v21 + 1) & (uint32_t)(v10 - 1);
            } while ((uint16_t)v24 == 0);
        continue_b6:
            v15 = v15 + 1;
        } while (v15 != 16);
        v14 = ((char *)(v14)) + 400;
    } while ((uint64_t)v14 != (uint64_t)v2 * 400 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void sub_14277e310(struct s_14277e310_0 *a1)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v20, *v23, *v26, *v29, *v31, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44,
        *v45, *v46, *v47, *v48, *v49, *v50, *v53, *v54, *v56, *v57, *v59, *v60, *v62, *v63, *v65, *v66,
        *v68, *v69, *v71, *v72, *v74, *v75, *v77, *v78, *v80, *v81, *v83, *v84, *v86, *v87, *v89, *v90,
        *v92, *v93, *v95, *v96, *v98, *v99;
    uint32_t v2, v21, v32, v51;
    uint64_t v3, v24, v27, v28, v30, v33, v52, v55, v58, v61, v64, v67, v70, v73, v76, v79, v82, v85,
        v88, v91, v94, v97, v100;
    struct s_14277e310_32 *v22, *v25;

    v1 = (void *)a1->f0x38_64;
    v2 = a1->f0x30_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
                sub_143984b10(((struct s_143984b10_0 *)(((char *)(v4)) + 24)));
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_143984b10(((struct s_143984b10_0 *)(((char *)(v4)) + 80)));
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_143984b10(((struct s_143984b10_0 *)(((char *)(v4)) + 136)));
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_143984b10(((struct s_143984b10_0 *)(((char *)(v4)) + 192)));
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_143984b10(((struct s_143984b10_0 *)(((char *)(v4)) + 248)));
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_143984b10(((struct s_143984b10_0 *)(((char *)(v4)) + 304)));
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_143984b10(((struct s_143984b10_0 *)(((char *)(v4)) + 360)));
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_143984b10(((struct s_143984b10_0 *)(((char *)(v4)) + 416)));
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_143984b10(((struct s_143984b10_0 *)(((char *)(v4)) + 472)));
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_143984b10(((struct s_143984b10_0 *)(((char *)(v4)) + 528)));
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_143984b10(((struct s_143984b10_0 *)(((char *)(v4)) + 584)));
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_143984b10(((struct s_143984b10_0 *)(((char *)(v4)) + 640)));
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_143984b10(((struct s_143984b10_0 *)(((char *)(v4)) + 696)));
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_143984b10(((struct s_143984b10_0 *)(((char *)(v4)) + 752)));
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_143984b10(((struct s_143984b10_0 *)(((char *)(v4)) + 808)));
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_143984b10(((struct s_143984b10_0 *)(((char *)(v4)) + 864)));
            }
            v3 = v3 + 912;
        } while ((uint64_t)v2 * 912 != v3);
        v1 = (void *)a1->f0x38_64;
    }
    a1->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    v20 = (void *)a1->f0x28_64;
    v21 = a1->f0x20_32;
    if (v21 != 0) {
        v22 = ((struct s_141e197f0_0 *)(((char *)(v20)) + 48));
        v23 = v20;
        do {
            v24 = 0;
            v25 = v22;
            do {
                v26 = ((char *)(v23)) + v24;
                if (sub_overflow_s8(0, *(uint8_t *)v26)) goto continue_b49;
                *(uint8_t *)v26 = 128;
                sub_14277ecd0(((struct s_140003fc0_0 *)(((char *)((void *)v25)) + 16)));
                v27 = v25->f0x18_64;
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
                v25->f0x18_64 = 0;
                sub_14277eee0(v25);
                v28 = v25->f0x8_64;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                v25->f0x8_64 = 0;
                *(uint32_u *)(((char *)((void *)v25)) - 12) = 0;
                v29 = ((char *)((void *)v25)) - 8;
                v30 = *(uint64_u *)v29;
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
                *(uint32_u *)(((char *)((void *)v25)) - 16) = 0;
                *(uint64_u *)v29 = 0;
            continue_b49:
                v24 = v24 + 1;
                v25 = ((struct s_141e197f0_0 *)(((char *)((void *)v25)) + 64));
            } while (v24 != 16);
            v23 = ((char *)(v23)) + 1040;
            v22 = ((struct s_141e197f0_0 *)(((char *)((void *)v22)) + 1040));
        } while ((uint64_t)v23 != (uint64_t)v21 * 1040 + (uint64_t)v20);
        v20 = (void *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v20 != NULL) {
        sub_144d9c130(((uint64_t)(v20)));
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    v31 = (void *)a1->f0x18_64;
    v32 = a1->f0x10_32;
    if (v32 != 0) {
        v33 = 0;
        do {
            v34 = ((char *)(v31)) + v33;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v34)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v34)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v34)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v34)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v34)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v34)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v34)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v34)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v34)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v34)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v34)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v34)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v34)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v34)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v34)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v33 = v33 + 272;
        } while ((uint64_t)v32 * 272 != v33);
        v31 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v31 != NULL) {
        sub_144d9c130(((uint64_t)(v31)));
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v50 = (void *)a1->f0x8_64;
    v51 = a1->f0x0_32;
    if (v51 != 0) {
        v52 = 0;
        do {
            v53 = ((char *)(v50)) + v52;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
                sub_14277ead0(((struct s_140003fc0_0 *)(((char *)(v53)) + 24)));
                v54 = ((char *)(v53)) + 32;
                v55 = *(uint64_u *)v54;
                if (v55 != 0) {
                    sub_144d9c130(v55);
                }
                *(uint64_u *)v54 = 0;
            }
            v56 = ((char *)(v53)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
                sub_14277ead0(((struct s_140003fc0_0 *)(((char *)(v53)) + 48)));
                v57 = ((char *)(v53)) + 56;
                v58 = *(uint64_u *)v57;
                if (v58 != 0) {
                    sub_144d9c130(v58);
                }
                *(uint64_u *)v57 = 0;
            }
            v59 = ((char *)(v53)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
                sub_14277ead0(((struct s_140003fc0_0 *)(((char *)(v53)) + 72)));
                v60 = ((char *)(v53)) + 80;
                v61 = *(uint64_u *)v60;
                if (v61 != 0) {
                    sub_144d9c130(v61);
                }
                *(uint64_u *)v60 = 0;
            }
            v62 = ((char *)(v53)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
                sub_14277ead0(((struct s_140003fc0_0 *)(((char *)(v53)) + 96)));
                v63 = ((char *)(v53)) + 104;
                v64 = *(uint64_u *)v63;
                if (v64 != 0) {
                    sub_144d9c130(v64);
                }
                *(uint64_u *)v63 = 0;
            }
            v65 = ((char *)(v53)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
                sub_14277ead0(((struct s_140003fc0_0 *)(((char *)(v53)) + 120)));
                v66 = ((char *)(v53)) + 128;
                v67 = *(uint64_u *)v66;
                if (v67 != 0) {
                    sub_144d9c130(v67);
                }
                *(uint64_u *)v66 = 0;
            }
            v68 = ((char *)(v53)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
                sub_14277ead0(((struct s_140003fc0_0 *)(((char *)(v53)) + 144)));
                v69 = ((char *)(v53)) + 152;
                v70 = *(uint64_u *)v69;
                if (v70 != 0) {
                    sub_144d9c130(v70);
                }
                *(uint64_u *)v69 = 0;
            }
            v71 = ((char *)(v53)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
                sub_14277ead0(((struct s_140003fc0_0 *)(((char *)(v53)) + 168)));
                v72 = ((char *)(v53)) + 176;
                v73 = *(uint64_u *)v72;
                if (v73 != 0) {
                    sub_144d9c130(v73);
                }
                *(uint64_u *)v72 = 0;
            }
            v74 = ((char *)(v53)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
                sub_14277ead0(((struct s_140003fc0_0 *)(((char *)(v53)) + 192)));
                v75 = ((char *)(v53)) + 200;
                v76 = *(uint64_u *)v75;
                if (v76 != 0) {
                    sub_144d9c130(v76);
                }
                *(uint64_u *)v75 = 0;
            }
            v77 = ((char *)(v53)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
                sub_14277ead0(((struct s_140003fc0_0 *)(((char *)(v53)) + 216)));
                v78 = ((char *)(v53)) + 224;
                v79 = *(uint64_u *)v78;
                if (v79 != 0) {
                    sub_144d9c130(v79);
                }
                *(uint64_u *)v78 = 0;
            }
            v80 = ((char *)(v53)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
                sub_14277ead0(((struct s_140003fc0_0 *)(((char *)(v53)) + 240)));
                v81 = ((char *)(v53)) + 248;
                v82 = *(uint64_u *)v81;
                if (v82 != 0) {
                    sub_144d9c130(v82);
                }
                *(uint64_u *)v81 = 0;
            }
            v83 = ((char *)(v53)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                *(uint8_t *)v83 = 128;
                sub_14277ead0(((struct s_140003fc0_0 *)(((char *)(v53)) + 264)));
                v84 = ((char *)(v53)) + 272;
                v85 = *(uint64_u *)v84;
                if (v85 != 0) {
                    sub_144d9c130(v85);
                }
                *(uint64_u *)v84 = 0;
            }
            v86 = ((char *)(v53)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                *(uint8_t *)v86 = 128;
                sub_14277ead0(((struct s_140003fc0_0 *)(((char *)(v53)) + 288)));
                v87 = ((char *)(v53)) + 296;
                v88 = *(uint64_u *)v87;
                if (v88 != 0) {
                    sub_144d9c130(v88);
                }
                *(uint64_u *)v87 = 0;
            }
            v89 = ((char *)(v53)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                *(uint8_t *)v89 = 128;
                sub_14277ead0(((struct s_140003fc0_0 *)(((char *)(v53)) + 312)));
                v90 = ((char *)(v53)) + 320;
                v91 = *(uint64_u *)v90;
                if (v91 != 0) {
                    sub_144d9c130(v91);
                }
                *(uint64_u *)v90 = 0;
            }
            v92 = ((char *)(v53)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                *(uint8_t *)v92 = 128;
                sub_14277ead0(((struct s_140003fc0_0 *)(((char *)(v53)) + 336)));
                v93 = ((char *)(v53)) + 344;
                v94 = *(uint64_u *)v93;
                if (v94 != 0) {
                    sub_144d9c130(v94);
                }
                *(uint64_u *)v93 = 0;
            }
            v95 = ((char *)(v53)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                *(uint8_t *)v95 = 128;
                sub_14277ead0(((struct s_140003fc0_0 *)(((char *)(v53)) + 360)));
                v96 = ((char *)(v53)) + 368;
                v97 = *(uint64_u *)v96;
                if (v97 != 0) {
                    sub_144d9c130(v97);
                }
                *(uint64_u *)v96 = 0;
            }
            v98 = ((char *)(v53)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v98)) goto continue_b158;
            *(uint8_t *)v98 = 128;
            sub_14277ead0(((struct s_140003fc0_0 *)(((char *)(v53)) + 384)));
            v99 = ((char *)(v53)) + 392;
            v100 = *(uint64_u *)v99;
            if (v100 != 0) {
                sub_144d9c130(v100);
            }
            *(uint64_u *)v99 = 0;
        continue_b158:
            v52 = v52 + 400;
        } while ((uint64_t)v51 * 400 != v52);
        v50 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v50 != NULL) {
        sub_144d9c130(((uint64_t)(v50)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_14277ead0(struct s_14277ead0_0 *a1)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
                sub_141a415c0(((struct s_141993520_0 *)(((char *)(v4)) + 24)));
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_141a415c0(((struct s_141993520_0 *)(((char *)(v4)) + 48)));
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_141a415c0(((struct s_141993520_0 *)(((char *)(v4)) + 72)));
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_141a415c0(((struct s_141993520_0 *)(((char *)(v4)) + 96)));
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_141a415c0(((struct s_141993520_0 *)(((char *)(v4)) + 120)));
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_141a415c0(((struct s_141993520_0 *)(((char *)(v4)) + 144)));
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_141a415c0(((struct s_141993520_0 *)(((char *)(v4)) + 168)));
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_141a415c0(((struct s_141993520_0 *)(((char *)(v4)) + 192)));
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_141a415c0(((struct s_141993520_0 *)(((char *)(v4)) + 216)));
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_141a415c0(((struct s_141993520_0 *)(((char *)(v4)) + 240)));
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_141a415c0(((struct s_141993520_0 *)(((char *)(v4)) + 264)));
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_141a415c0(((struct s_141993520_0 *)(((char *)(v4)) + 288)));
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_141a415c0(((struct s_141993520_0 *)(((char *)(v4)) + 312)));
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_141a415c0(((struct s_141993520_0 *)(((char *)(v4)) + 336)));
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_141a415c0(((struct s_141993520_0 *)(((char *)(v4)) + 360)));
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_141a415c0(((struct s_141993520_0 *)(((char *)(v4)) + 384)));
            }
            v3 = v3 + 400;
        } while ((uint64_t)v2 * 400 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_14277ecd0(struct s_14277ecd0_0 *a1)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
                sub_143984de0(((struct s_140d3d5c0_32 *)(((char *)(v4)) + 24)));
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_143984de0(((struct s_140d3d5c0_32 *)(((char *)(v4)) + 80)));
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_143984de0(((struct s_140d3d5c0_32 *)(((char *)(v4)) + 136)));
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_143984de0(((struct s_140d3d5c0_32 *)(((char *)(v4)) + 192)));
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_143984de0(((struct s_140d3d5c0_32 *)(((char *)(v4)) + 248)));
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_143984de0(((struct s_140d3d5c0_32 *)(((char *)(v4)) + 304)));
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_143984de0(((struct s_140d3d5c0_32 *)(((char *)(v4)) + 360)));
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_143984de0(((struct s_140d3d5c0_32 *)(((char *)(v4)) + 416)));
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_143984de0(((struct s_140d3d5c0_32 *)(((char *)(v4)) + 472)));
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_143984de0(((struct s_140d3d5c0_32 *)(((char *)(v4)) + 528)));
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_143984de0(((struct s_140d3d5c0_32 *)(((char *)(v4)) + 584)));
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_143984de0(((struct s_140d3d5c0_32 *)(((char *)(v4)) + 640)));
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_143984de0(((struct s_140d3d5c0_32 *)(((char *)(v4)) + 696)));
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_143984de0(((struct s_140d3d5c0_32 *)(((char *)(v4)) + 752)));
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_143984de0(((struct s_140d3d5c0_32 *)(((char *)(v4)) + 808)));
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_143984de0(((struct s_140d3d5c0_32 *)(((char *)(v4)) + 864)));
            }
            v3 = v3 + 912;
        } while ((uint64_t)v2 * 912 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_14277eee0(struct s_14277eee0_0 *a1)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
                sub_1432c5520(((struct s_1432c5520_0 *)(((char *)(v4)) + 24)));
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_1432c5520(((struct s_1432c5520_0 *)(((char *)(v4)) + 64)));
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_1432c5520(((struct s_1432c5520_0 *)(((char *)(v4)) + 104)));
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_1432c5520(((struct s_1432c5520_0 *)(((char *)(v4)) + 144)));
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_1432c5520(((struct s_1432c5520_0 *)(((char *)(v4)) + 184)));
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_1432c5520(((struct s_1432c5520_0 *)(((char *)(v4)) + 224)));
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_1432c5520(((struct s_1432c5520_0 *)(((char *)(v4)) + 264)));
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_1432c5520(((struct s_1432c5520_0 *)(((char *)(v4)) + 304)));
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_1432c5520(((struct s_1432c5520_0 *)(((char *)(v4)) + 344)));
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_1432c5520(((struct s_1432c5520_0 *)(((char *)(v4)) + 384)));
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_1432c5520(((struct s_1432c5520_0 *)(((char *)(v4)) + 424)));
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_1432c5520(((struct s_1432c5520_0 *)(((char *)(v4)) + 464)));
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_1432c5520(((struct s_1432c5520_0 *)(((char *)(v4)) + 504)));
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_1432c5520(((struct s_1432c5520_0 *)(((char *)(v4)) + 544)));
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_1432c5520(((struct s_1432c5520_0 *)(((char *)(v4)) + 584)));
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_1432c5520(((struct s_1432c5520_0 *)(((char *)(v4)) + 624)));
            }
            v3 = v3 + 656;
        } while ((uint64_t)v2 * 656 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_14277f0f0(void)
{
    sub_145c72230(); return;
}

void sub_14277f100(struct s_14277f100_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13, v16, v17, v20, v21, v22, v23, v25, v26;
    void *v2, *v6, *v14, *v18, *v24;
    uint128_t v3, v7, v15, v19;
    struct s_14277f100_32 *v12;
    uint128_t local_38;

    sub_140a80cf0(a1);
    v1 = *(uint32_u *)&g_147894c38;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147894c40;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 272;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + (v10 << 4)) != a2) goto continue_14277f180;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return;
                }
                v12 = ((struct s_1400262f0_0 *)(*(ptr_u *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 272 + ((v10 & 0xf) << 4) + 24)));
                if (v12 == NULL) {
                    return;
                }
                v13 = v12->f0x0_32;
                if (v13 == 0) {
                    return;
                }
                v14 = (void *)v12->f0x8_64;
                v15 = (uint8_t)a3 & 0x7f;
                v16 = a3 >> 7;
                for (;;) {
                    v17 = v16 & (v13 - 1);
                    v18 = ((char *)(v14)) + (uint64_t)v17 * 0x30790;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v20 != 0) {
                        v21 = (uint16_t)v20;
                        do {
                            v22 = ctz32(v21);
                            if (*(uint32_u *)(((char *)(v18)) + 16 + (uint64_t)v22 * 0x3078) != a3) goto continue_14277f22e;
                            v23 = (v17 << 4) | v22;
                            if (v23 == -1) {
                                return;
                            }
                            a1->f0x0_32 = a2;
                            v24 = ((char *)(v14)) + (uint64_t)(v23 >> 4) * 0x30790 + (uint64_t)(v22 & 0xf) * 0x3078 + 24;
                            sub_14067b3e0(((struct class_14639df50 *)(a1)), v24);
                            local_38 = *(uint128_t *)a4;
                            a1->f0x8_32 = (uint32_t)sub_14277d680(((struct s_14277d680_0 *)(v24)), &local_38);
                            return;
                        continue_14277f22e:
                            v25 = (v21 - 1) & v21;
                            v21 = v25;
                        } while (v21 != 0);
                    }
                    if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
                        return;
                    }
                    v16 = v17 + 1;
                }
            continue_14277f180:
                v26 = (v9 - 1) & v9;
                v9 = v26;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}

float sub_14277f2a0(struct s_14277f2a0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v17, v20, v21, v30, v33, v36, v37;
    uint64_t v2, v16, v18, v23, v34;
    float v3, v5, v6, v12, v13, v29;
    void *v4, *v8, *v14, *v15, *v22, *v31, *v32, *v38;
    uint128_t v7, v24, v26, v27, v28;
    uint8_t v9, v10;
    struct s_14277f2a0_32 *v11;
    struct s_14277f2a0_33 *v19;
    struct s_14277f2a0_34 *v25;
    struct s_14277f2a0_35 *v35;
    uint32_t local_11c;
    uint8_t local_118[48];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a1->f0x9c_32;
    v2 = sub_14277d1d0(v1, a2, *(uint32_u *)a3);
    v3 = *(float_u *)(((char *)(a3)) + 32);
    v4 = ((char *)(a3)) + 36;
    v5 = *(float_u *)(((char *)(a3)) + 40);
    v6 = *(float_u *)(((char *)(a3)) + ((uint64_t)(uint8_t)v2 << 2) + 24);
    v7 = v_fcmp_olt32x4(0, (uint128_t)as_u32(v3));
    v8 = ((char *)(a3)) + 44;
    v9 = (uint32_t)v7 & (uint32_t)v_fcmp_une32x4((uint128_t)*(uint32_u *)v4, 0x3f800000);
    v10 = v_fcmp_olt32x4(0, (uint128_t)as_u32(v5)) & v_fcmp_une32x4((uint128_t)*(uint32_u *)v8, 0x3f800000);
    if (((v9 | v10) & 1) == 0) {
        return v6;
    }
    v11 = (struct s_14277f2a0_32 *)sub_144f20050(v1);
    if (v11 == NULL) {
        return v6;
    }
    if ((v9 & 1) != 0) {
        v12 = v3 * v3;
    } else {
        v12 = 0.0f;
    }
    if ((v10 & 1) == 0) {
        v13 = 0.0f;
    } else {
        v13 = v5 * v5;
    }
    v14 = (void *)v11->f0x380_64;
    v15 = (void *)VTCALL(v14, 1)(((char *)((void *)v11)) + 896, v14, v7, 1.0f);
    v16 = VCALL(&v11->f0x380_64, 2)(((char *)((void *)v11)) + 896);
    if ((uint64_t)v15 == v16) {
        return v6;
    }
    *(ptr_u *)&local_118[32] = v4;
    *(ptr_u *)&local_118[40] = v8;
    do {
        v17 = *(uint32_u *)v15;
        v18 = (uint64_t)v17 & 0x1ffff;
        if (v18 == 0x1ffff) goto continue_14277f43e;
        v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
        if (v19 == NULL) goto continue_14277f43e;
        v20 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
        if (((v20 >> 17) & 0x3ff) != v17 >> 22) goto continue_14277f43e;
        v21 = v19->f0x30_32;
        if ((v20 & v21) != v21) goto continue_14277f43e;
        v22 = (void *)v19->f0x0_64;
        if (v22 == NULL) goto continue_14277f43e;
        v23 = (uint32_t)v18 * v19->f0x8_32;
        v24 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        *(uint64_u *)&local_118[24] = v16;
        local_11c = *(uint32_u *)a3;
        v25 = ((struct s_140001440_32 *)(((char *)(v22)) + v23));
        for (;;) {
            local_d8 = *(uint128_t *)(((char *)((void *)v25)) + 112);
            sub_144dc3790(&local_d8, local_118);
            local_e8 = v24;
            sub_144dc3790(&local_e8, &local_c8);
            v26 = v_fsub32x4(*(uint128_t *)local_118, local_c8);
            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
            if (v29 > f32_max_x86(v12, v13)) {
                return v6;
            }
            sub_140c0b2b0(local_118, v25->f0x9c_32, a2);
            v30 = *(uint32_u *)local_118;
            v31 = *(ptr_u *)&local_118[24];
            if (v30 != 0 && v30 == local_11c) {
                if (v13 >= v29) {
                    v32 = *(ptr_u *)&local_118[40];
                    break;
                }
                if (v12 >= v29) {
                    v32 = *(ptr_u *)&local_118[32];
                    break;
                }
            }
            for (;;) {
                v15 = ((char *)(v15)) + 4;
                if (v15 == v31) {
                    return v6;
                }
                v33 = *(uint32_u *)v15;
                v34 = (uint64_t)v33 & 0x1ffff;
                if (v34 == 0x1ffff) continue;
                v35 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v33 >> 17) & 0x1f) << 3))));
                if (v35 == NULL) continue;
                v36 = *(uint32_u *)(v35->f0x28_64 + (v34 << 2));
                if (((v36 >> 17) & 0x3ff) != v33 >> 22 || (v37 = v35->f0x30_32, (v36 & v37) != v37)) continue;
                v38 = (void *)v35->f0x0_64;
                if (v38 != NULL) break;
            }
            v25 = ((struct s_140001440_32 *)(((char *)(v38)) + (uint32_t)v34 * v35->f0x8_32));
        }
        return v6 * *(float_u *)v32;
    continue_14277f43e:
        v15 = ((char *)(v15)) + 4;
    } while ((uint64_t)v15 != v16);
    return v6;
}
