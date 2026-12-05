#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142dfb280.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004380.h"
#include "unsorted/140006bb0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140127220.h"
#include "unsorted/140260530.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/140437110.h"
#include "unsorted/1405583d0.h"
#include "unsorted/140651480.h"
#include "unsorted/141430000.h"
#include "unsorted/14157adc0.h"
#include "unsorted/143beb090.h"
#include "unsorted/143beb270.h"
#include "unsorted/143beb2c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f97130.h"
#include "unsorted/145002480.h"
#include "unsorted/145ecc0b0.h"

void sub_142dfb280(struct s_142dfb280_0 *a1, struct s_142dfb280_1 *a2)
{
    struct s_142dfb280_32 *v1;
    uint32_t v2, v5, v7, v10, v12, v13;
    uint8_t v3;
    void *v4, *v19;
    struct s_142dfb280_33 *v6;
    uint64_t v8, v15, v18;
    struct s_142dfb280_34 *v9;
    struct s_142dfb280_35 *v11;
    struct s_143beb2c0_0 *v14;
    struct s_142dfb280_37 *v16;
    struct s_142dfb280_36 *v17;
    uint32_t local_16c;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[258];

    v1 = (struct s_142dfb280_32 *)sub_14055a9a0(a1);
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 0)(v1, 2)   != 0) {
            v2 = a1->f0x10_32;
            if (v2 >= v1->f0xe4_32) {
                v3 = 0;
            } else {
                v4 = (void *)v1 + (uint64_t)v2 * 40;
                if (*(uint32_u *)(v4 + 244) != 1) {
                    v3 = 0;
                } else {
                    if (a2 == NULL) {
                        v5 = 0x1ffff;
                    } else {
                        v6 = *(ptr_u *)&g_14abbe2e8;
                        v7 = (uint32_t)(((uint64_t)a2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
                        v5 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
                    }
                    *(uint32_u *)(v4 + 232) = v5;
                    v8 = (uint64_t)v1 + 232 + (uint64_t)a1->f0x10_32 * 40;
                    *(uint32_u *)(v8 + 12) = 2;
                    *(uint32_u *)(v8 + 16) = a1->f0x14_32;
                    v3 = 1;
                }
            }
            v9 = (struct s_142dfb280_34 *)v1->f0x18_64;
            if (v9 != NULL) {
                if (v9->f0xf4_32 != 0) {
                    *(uint16_u *)local_148 = 0;
                    *(uint8_t *)&local_148[2] = 1;
                    *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
                    *(uint16_u *)&local_148[72] = 0;
                    *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_148[112] = 0;
                    *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
                    sub_144ed0120(local_148, 0, a2);
                    sub_144ed0120(local_148, 1, *(uint64_u *)&g_14ab56e38);
                    sub_142dfb5b0(&local_16c, v9->f0xf4_32);
                    v10 = local_16c;
                    if (v10 != 0) {
                        v11 = (struct s_142dfb280_35 *)v1->f0x10_64;
                        if (v11 == NULL) {
                            v12 = 0;
                        } else {
                            v12 = v11->f0x2a4_32;
                        }
                        v13 = a2->f0x9c_32;
                        if ((uint8_t)sub_145002480(v13) != 0) {
                            v14 = (struct s_143beb2c0_0 *)sub_145ecc0b0(v13);
                            v15 = sub_142dfb680(v10);
                            if (v15 != 0) {
                                v16 = (struct s_142dfb280_37 *)sub_144f97130(160);
                                if (v16 != NULL) {
                                    sub_143beb270(v16, v15);
                                }
                                local_168 = *(uint128_t *)((void *)a2 + 112);
                                sub_144dc3790(&local_168, &local_158);
                                *(uint128_t *)((void *)v16 + 32) = local_158;
                                v16->f0x30_32 = v12;
                                sub_143beb2c0(v14, v16);
                            }
                        } else {
                            v17 = (struct s_142dfb280_36 *)sub_140651480(*(uint64_u *)&g_14ab56e30, a2, 57, 0, 1, 5);
                            if (v17 != NULL) {
                                v18 = v17->f0x70_64;
                                v19 = (void *)(((uint64_t)v17 + 31) & 0xfffffffffffffff0);
                                if (v18 != 0) {
                                    ((fn_t)v18)(v19);
                                }
                                if (v19 != NULL) {
                                    *(uint32_u *)v19 = v10;
                                    *(ptr_u *)(v19 + 8) = a2;
                                    *(uint32_u *)(v19 + 16) = v12;
                                    *(ptr_u *)(v19 + 24) = a2;
                                }
                                v17->f0x60_64 = (uint64_t)sub_142dfb760;
                                v17->f0x68_64 = (uint64_t)sub_1403a85f0;
                                v17->f0x70_64 = (uint64_t)sub_140004380;
                            }
                        }
                    }
                }
            }
            if ((uint8_t)sub_142dfb800(v1) != 0) {
                VCALL(v1, 33)(v1, 0, 0xf3d50f9e);
            }
            sub_141430390(a2, 18, 1, 0);
            if (v3 == 0) {
                class_14633e180__vf79_off1((struct class_1462e6510 *)a2);
                return;
            }
            return;
        }
    }
    sub_141430390(a2, 18, 1, 0);
    class_14633e180__vf79_off1((struct class_1462e6510 *)a2);
    return;
}

void sub_142dfb580(struct s_142dfb580_0 *a1, struct s_142dfb580_1 *a2)
{
    if (a1 != NULL) {
        sub_14157adc0(a1, a2);
        a1->f0x10_64 = a2->f0x10_64;
    }
    return;
}

void sub_142dfb5b0(void *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v9, v10, v11, v12, v14;
    void *v2, *v6, *v13;
    uint128_t v3, v7, v8;

    v1 = *(uint32_u *)&g_14ab76a68;
    if (v1 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_14ab76a70;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 272;
        v7 = *(uint128_t *)v6;
        v8 = v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0));
        v9 = movemask8x16(v8);
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v6 + 16 + (v11 << 4)) != a2) goto continue_142dfb61a;
                v12 = (v5 << 4) | v11;
                if (v12 == -1) {
                    *(uint32_u *)a1 = 0;
                    return;
                }
                v13 = *(ptr_u *)(v2 + (uint64_t)(v12 >> 4) * 272 + ((v11 & 0xf) << 4) + 24);
                if (v13 == NULL) {
                    *(uint32_u *)a1 = 0;
                    return;
                }
                VCALL(v13, 1)(v13, a1, v8); return;
            continue_142dfb61a:
                v14 = (v10 - 1) & v10;
                v10 = v14;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    *(uint32_u *)a1 = 0;
    return;
}

uint64_t sub_142dfb680(uint32_t a1)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v13;
    void *v3, *v7;
    uint128_t v4, v8;
    bool v12;

    v1 = *(uint32_u *)&g_14ab76a58;
    if (v1 == 0) {
        v2 = 0xffffffff;
        v3 = *(ptr_u *)&g_14ab76a60;
    } else {
        v3 = *(ptr_u *)&g_14ab76a60;
        v4 = (uint8_t)a1 & 0x7f;
        v5 = a1 >> 7;
        for (;;) {
            v6 = v5 & (v1 - 1);
            v7 = v3 + (uint64_t)v6 * 3856;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 240) == a1) {
                        v2 = v11 | (v6 << 4);
                        v12 = v2 == -1;
                        return v12 ? 0 : (v12 ? 0 : (uint64_t)(v2 & 0xf) * 240 + ((uint64_t)(v2 >> 4) * 3856 + (uint64_t)v3) + 16) + 8;
                    }
                    v13 = (v10 - 1) & v10;
                    v10 = v13;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v5 = v6 + 1;
        }
    }
    v12 = v2 == -1;
    return v12 ? 0 : (v12 ? 0 : (uint64_t)(v2 & 0xf) * 240 + ((uint64_t)(v2 >> 4) * 3856 + (uint64_t)v3) + 16) + 8;
}

void sub_142dfb760(struct s_142dfb760_0 *a1)
{
    struct s_143beb2c0_0 *v1;
    uint64_t v2;
    struct s_142dfb760_33 *v3;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_143beb2c0_0 *)sub_145ecc0b0(*(uint32_u *)(a1->f0x18_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = sub_142dfb680(a1->f0x0_32);
    if (v2 != 0) {
        v3 = (struct s_142dfb760_33 *)sub_144f97130(160);
        if (v3 != NULL) {
            sub_143beb270(v3, v2);
        }
        local_48 = *(uint128_t *)(a1->f0x8_64 + 112);
        sub_144dc3790(&local_48, &local_38);
        *(uint128_t *)((void *)v3 + 32) = local_38;
        v3->f0x30_32 = a1->f0x10_32;
        sub_143beb2c0(v1, v3); return;
    }
    return;
}

int8_t sub_142dfb800(struct s_142dfb800_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2;
    uint8_t v3;

    v1 = a1->f0xe4_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = (uint64_t)v1 * 5;
        for (;;) {
            v4 = *(uint32_u *)((void *)a1 + v2 + 244);
            v3 = v4 != 1;
            if (v4 == 1) {
                return v3;
            }
            if ((uint64_t)v1 * 40 - 40 == v2) {
                return v3;
            }
            v2 = v2 + 40;
        }
    }
    return 0;
}
