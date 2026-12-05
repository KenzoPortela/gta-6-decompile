#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141500470.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140007d70.h"
#include "unsorted/140017050.h"
#include "unsorted/1400175e0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400b1780.h"
#include "unsorted/14018d860.h"
#include "unsorted/140219d90.h"
#include "unsorted/140317110.h"
#include "unsorted/140358c00.h"
#include "unsorted/140447ab0.h"
#include "unsorted/140447d00.h"
#include "unsorted/140465670.h"
#include "unsorted/1404a6900.h"
#include "unsorted/1404b3bf0.h"
#include "unsorted/1404caea0.h"
#include "unsorted/140881410.h"
#include "unsorted/1408816e0.h"
#include "unsorted/140a77bd0.h"
#include "unsorted/140abc960.h"
#include "unsorted/140c8b950.h"
#include "unsorted/140d83380.h"
#include "unsorted/140fac130.h"
#include "unsorted/1410aa2f0.h"
#include "unsorted/1411d9340.h"
#include "unsorted/14140be00.h"
#include "unsorted/144131270.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dd30b0.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e52850.h"
#include "unsorted/144ebe690.h"
#include "unsorted/144f3cc90.h"
#include "unsorted/145213ee0.h"
#include "unsorted/1452cbb00.h"

void sub_141500470(struct s_141500470_0 *a1)
{
    uint32_t v1;
    struct s_141500470_32 *v2;
    uint64_t v3;
    struct s_141500470_33 *v4;
    struct s_141500470_34 *v5;
    void *v6, *v8;
    struct s_141500470_35 *v7;

    if ((uint8_t)sub_140a77e30(a1) == 0) {
        return;
    }
    v1 = a1->f0xa0_32;
    if ((~v1 & 0x4020) == 0) {
        sub_141500580(a1);
    } else if (((uint8_t)v1 & 0x20) == 0) {
        sub_141500810(a1);
    } else {
        v2 = (struct s_141500470_32 *)a1->f0xb0_64;
        if (v2 == NULL) {
            sub_141500810(a1);
        } else if ((int32_t)v2->f0x30_32 < 0) {
            sub_141500810(a1);
        } else {
            v3 = sub_141500570(v1);
            if ((int16_t)v1 < 0) {
                sub_141500810(a1);
            } else if ((uint8_t)v3 != 0) {
                sub_141500810(a1);
            } else {
                sub_141500580(a1);
            }
        }
    }
    v4 = (struct s_141500470_33 *)sub_140d83380(a1->f0x30_32);
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e52850(v4->f0x9c_32) == 0) {
        return;
    }
    v5 = *(ptr_u *)&g_14aab7e28;
    v5->f0xd238_32 = (uint32_t)sub_140abca90();
    v6 = (void *)sub_144dd30b0(v4->f0x9c_32);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_141500470_35 *)sub_144dd9c70(VCALL(v6, 44)(v6), 0xf48be66a);
    if (v7 != NULL && v7->f0x68_32 == 0x27f71d3c) {
        v8 = (void *)sub_144dd9c70(VCALL(v6, 44)(v6), 0xe41402ca);
        if (v8 != NULL) {
            sub_144138c40(v8); return;
        }
    }
    return;
}

int8_t sub_141500570(uint32_t a1)
{
    return (a1 & 0x3880) != 0;
}

uint64_t sub_141500580(struct s_141500580_0 *a1)
{
    struct s_141500580_32 *rax;
    uint32_t v1, v2, v3, v5, v7, v8, v15, v17, v19;
    struct s_141500580_33 *v4;
    uint8_t v6, v11;
    bool v9, v16, v21, v25;
    struct s_141500580_34 *v10;
    struct s_141500580_35 *v12;
    struct s_141500580_36 *v13;
    uint64_t v14;
    int64_t v18, v20, v22, v23, v24;
    uint64_t local_40;

    v1 = a1->f0x30_32;
    if (v1 != 0x1ffff) {
        rax = *(ptr_u *)&g_14abbe940;
        v2 = v1 & 0x1ffff;
        v3 = *(uint32_u *)(rax->f0x28_64 + ((uint64_t)v2 << 2));
        if ((v1 ^ v3) > 0x1ffff) {
            v4 = NULL;
        } else {
            v5 = rax->f0x30_32;
            if ((v3 & v5) != v5) {
                v4 = NULL;
            } else {
                v4 = (struct s_141500580_33 *)(v2 * rax->f0x8_32 + rax->f0x0_64);
            }
        }
    } else {
        v4 = NULL;
    }
    v6 = v4 == NULL;
    if ((v6 & (a1->f0xeb_8 ^ 1)) != 0 || a1->f0xa8_64 == 0) {
        return ((uint64_t)rax & 0xffffffffffffff00) | v6;
    }
    v7 = *(uint32_u *)&g_1475a1a58;
    for (;;) {
    continue_b8:
        if ((v7 & 0x10000ff) == 0) {
            v8 = *(uint32_u *)&g_1475a1a58;
            v9 = v7 == v8;
            *(uint32_u *)&g_1475a1a58 = v9 ? v7 | 0x1000000 : v8;
            if (v7 != v8) {
                v7 = v9 ? (uint64_t)v7 : (uint64_t)v8;
                continue;
            }
            v10 = (struct s_141500580_34 *)sub_140447d00(a1->f0xe8_16, a1->f0xeb_8, 0);
            if (v10 == NULL) {
                v10 = (struct s_141500580_34 *)sub_140447d00(0, 0, 0);
                if (v10 == NULL) {
                    return sub_140465670(&g_1475a1a58);
                }
                v11 = a1->f0xeb_8;
                if ((v6 | v11) == 0) {
                    if (v4->f0x318_16 == a1->f0xe8_16) {
                        sub_140fac130(v10, a1);
                    }
                } else if (v11 != 0) {
                    sub_140fac130(v10, a1);
                }
            } else if (v10->f0xd4_32 != 0) {
                v12 = (struct s_141500580_35 *)sub_1408815c0(v10->f0x30_32);
                if (v12 == NULL) {
                    return sub_140465670(&g_1475a1a58);
                }
                v13 = (struct s_141500580_36 *)sub_144f3d090(v12->f0x290_64);
                if (v13 == NULL) {
                    return sub_140465670(&g_1475a1a58);
                }
                if ((uint8_t)sub_1452cd3a0(v13->f0x9c_32) == 0) {
                    return sub_140465670(&g_1475a1a58);
                }
                if ((uint8_t)sub_1404cafc0(v13) == 0) {
                    return sub_140465670(&g_1475a1a58);
                }
            }
            v10->f0xdc_32 = f32_to_i32_trunc(*(float_u *)(g_1475a1a48 + ((uint64_t)*(uint8_t *)&g_1475a1a54 << 2)));
            v10->f0xd4_32 = 0;
            if (v10->f0xeb_8 != 0) {
                return sub_140465670(&g_1475a1a58);
            }
            sub_1410aa8c0(v10, v4);
            return sub_140465670(&g_1475a1a58);
        }
        v14 = v7;
        v15 = *(uint32_u *)&g_1475a1a58;
        v16 = v7 == v15;
        *(uint32_u *)&g_1475a1a58 = v16 ? v7 + 0x10000 : v15;
        if (v7 != v15) {
            v7 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)*(uint64_u *)&g_1475a1a68 >> 7) & 0xffffff;
        v18 = *(uint64_u *)&g_1475a1a68;
        v19 = v17;
        while (v19 != 0) {
            if (v18 < 4294967296) {
                pause();
                v18 = *(uint64_u *)&g_1475a1a68;
            } else {
                v20 = *(uint64_u *)&g_1475a1a68;
                v21 = v18 == v20;
                *(uint64_u *)&g_1475a1a68 = v21 ? v18 + -4294967296 : v20;
                v22 = v21 ? v18 : v20;
                if (v18 == v22) {
                    v7 = v14;
                    goto continue_b8;
                }
                v18 = v22;
            }
            v19 = v19 - 1;
        }
        v23 = *(uint64_u *)&g_1475a1a68;
        do {
            local_40 = v23;
            for (; v23 <= 4294967295; v23 = local_40) {
                if ((uint8_t)sub_140006180(&g_1475a1a68, 1, &local_40) != 0) {
                    v7 = v14;
                    goto continue_b8;
                }
            }
            v24 = *(uint64_u *)&g_1475a1a68;
            v25 = v23 == v24;
            *(uint64_u *)&g_1475a1a68 = v25 ? v23 + -4294967296 : v24;
            v23 = v25 ? v23 : v24;
        } while (local_40 != (uint64_t)v23);
        v7 = v14;
    }
}

void sub_141500810(struct s_141500810_0 *a1)
{
    struct s_1404a7680_0 *v1;
    struct s_141500810_32 *v2;
    int64_t v3;
    void *v4, *v10, *v11;
    uint128_t v5;
    uint64_t v6;
    uint32_t v7;
    struct s_1404b3bf0_0 *v8;
    struct s_1404b3bf0_0 *v9;
    struct s_1404a78e0_0 *v12;
    uint8_t local_444[7];
    uint8_t local_43c[8];
    uint32_t local_434;
    uint8_t local_430[8];
    uint32_t local_428;
    uint32_t local_420;
    uint128_t local_418;
    uint128_t local_408;
    uint8_t local_3f8[24];
    uint8_t local_3d8[752];
    uint8_t local_5e[38];

    if (a1->f0xa8_64 == 0) {
        return;
    }
    *(uint32_u *)local_444 = 0;
    *(uint16_u *)&local_444[4] = 0xffff;
    *(uint8_t *)&local_444[6] = 15;
    if ((uint8_t)sub_140a77d80(a1->f0x30_32) == 0 || a1->f0xeb_8 != 0) {
        sub_14140c4d0(a1, local_3d8);
        v1 = *(ptr_u *)&g_1475a1d18;
        *(uint128_t *)local_3f8 = *(uint128_u *)((void *)a1 + 52);
        *(uint64_u *)&local_3f8[16] = a1->f0x44_64;
        sub_14140c420(v1, local_3f8, local_444, local_3d8);
        if (sub_144da31b0(local_444) != 0 && *(uint8_t *)&g_1475a4178 == 1) {
            v2 = *(ptr_u *)&local_3d8[744];
            if (v2 == NULL) {
                v3 = 0xfffcffff;
            } else {
                v3 = v2->f0xaf4_32;
            }
            local_434 = v3;
            if ((uint8_t)sub_144d9d7a0(v3, (uint32_t)v3 >> 16) == 0) {
                local_408 = *(uint128_t *)a1;
                sub_1408816e0(&local_408, v2);
                v4 = (void *)sub_144da31b0(local_444);
                VCALL(v4, 3)(v4, 0xf35c0c40);
                v5 = 0;
            } else {
                v5 = 0x3f800000;
            }
            sub_144ebeeb0(*(uint64_u *)&g_1475a1d18, 0x919521ac, v5);
            local_418 = *(uint128_t *)a1;
            sub_140c8bb40(local_43c, 0, a1->f0xb0_64, &local_434, &local_418);
            v6 = *(uint32_u *)&g_14ab4344c;
            sub_145213ee0(local_43c, local_430);
            if (*(uint32_u *)local_430 - 1 <= 0xfffffffc) {
                *(uint64_u *)local_430 = v6 | 0xffffffff00000000;
                sub_145213ee0(local_430, &local_420);
                v7 = local_420;
                sub_145213ee0(local_43c, &local_428);
                if (v7 != local_428) {
                    v8 = (struct s_1404b3bf0_0 *)sub_144da31b0(local_444);
                    sub_1404b3bf0(v8, 0x5080c72a, v8, *(uint32_u *)local_43c, 0);
                    v9 = (struct s_1404b3bf0_0 *)sub_144da31b0(local_444);
                    sub_1404b3bf0(v9, 0x677a913b, v9, *(uint32_u *)&local_43c[4], 0);
                }
            }
        }
        sub_144de1380(local_5e);
    } else {
        sub_14140be00(a1, local_444);
    }
    v10 = (void *)sub_144da31b0(local_444);
    if (v10 != NULL) {
        v11 = *(ptr_u *)v10;
        VTCALL(v11, 3)(v10, 0xdd4057df, v11);
        v12 = (struct s_1404a78e0_0 *)sub_144da31b0(local_444);
        sub_1404a78e0(v12, 0, 0, 0);
    }
    if (a1->f0xb8_64 != 0) {
        sub_1411d9340(a1);
    }
    return;
}
