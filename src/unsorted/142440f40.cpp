#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142440f40.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006180.h"
#include "unsorted/140007210.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ee10.h"
#include "unsorted/140017050.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001a900.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140040120.h"
#include "unsorted/140090890.h"
#include "unsorted/1400f1680.h"
#include "unsorted/140115aa0.h"
#include "unsorted/140127220.h"
#include "unsorted/14018d860.h"
#include "unsorted/140196350.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14021fda0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1402a6ad0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14032a8a0.h"
#include "unsorted/140346ea0.h"
#include "unsorted/140358c00.h"
#include "unsorted/140465670.h"
#include "unsorted/1404bf940.h"
#include "unsorted/1404caea0.h"
#include "unsorted/1405db320.h"
#include "unsorted/14068bf70.h"
#include "unsorted/1407e7e40.h"
#include "unsorted/140835770.h"
#include "unsorted/1409d15c0.h"
#include "unsorted/1409d5b50.h"
#include "unsorted/140a78230.h"
#include "unsorted/140ac59d0.h"
#include "unsorted/140d8c280.h"
#include "unsorted/1411cd990.h"
#include "unsorted/1412d8280.h"
#include "unsorted/1412e5b50.h"
#include "unsorted/141326ec0.h"
#include "unsorted/1414e7e20.h"
#include "unsorted/1419045c0.h"
#include "unsorted/141934090.h"
#include "unsorted/141ad82f0.h"
#include "unsorted/141aeb1c0.h"
#include "unsorted/141d0b7a0.h"
#include "unsorted/141d54db0.h"
#include "unsorted/1423ff8e0.h"
#include "unsorted/142425c90.h"
#include "unsorted/14243cf60.h"
#include "unsorted/1425a1ed0.h"
#include "unsorted/1425aee50.h"
#include "unsorted/1443b40b0.h"
#include "unsorted/1443b41b0.h"
#include "unsorted/1443d31c0.h"
#include "unsorted/1448d3ec0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dcc370.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e38ea0.h"
#include "unsorted/144e529a0.h"
#include "unsorted/144e52aa0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fffa40.h"
#include "unsorted/14501fbc0.h"
#include "unsorted/145026720.h"
#include "unsorted/1450c1db0.h"
#include "unsorted/1451816e0.h"
#include "unsorted/145181df0.h"
#include "unsorted/1451cca70.h"
#include "unsorted/1451d3c50.h"
#include "unsorted/1451fcd90.h"
#include "unsorted/1451fcdb0.h"
#include "unsorted/145213ee0.h"
#include "unsorted/145213f90.h"
#include "unsorted/1452b32e0.h"
#include "unsorted/145302dc0.h"
#include "unsorted/145469660.h"
#include "unsorted/145647140.h"
#include "unsorted/1457c2630.h"
#include "unsorted/1457c2690.h"
#include "unsorted/1457c4be0.h"
#include "unsorted/145807d30.h"
#include "unsorted/14580e6a0.h"
#include "unsorted/145832fc0.h"
#include "unsorted/145857fa0.h"
#include "unsorted/145876c20.h"
#include "unsorted/14589e610.h"
#include "unsorted/1458a9a00.h"
#include "unsorted/1458c0480.h"
#include "unsorted/145ca9260.h"
#include "unsorted/145caada0.h"
#include "unsorted/145e138f0.h"
#include "unsorted/145eb1400.h"

void sub_142440f40(struct s_142440f40_0 *a1, struct s_142440f40_1 *a2)
{
    uint16_t v1, v2, v3, v4;
    uint64_t v5, v6, v7, v8, v11;
    void *v9, *v10;

    if ((void *)&a1->f0x40_64 == a2) {
        return;
    }
    v1 = a1->f0x48_16;
    v2 = a2->f0x8_16;
    if (v1 == v2 || a1->f0x4a_16 == 0) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = a1->f0x40_64;
        if (v5 == 0) {
            v3 = v1;
            v4 = v2;
        } else {
            sub_144d9c130(v5);
            v3 = a1->f0x48_16;
            v4 = a2->f0x8_16;
        }
    }
    if (v3 != v4) {
        a1->f0x48_16 = v4;
        a1->f0x4a_16 = v4;
        if (v4 == 0) {
            a1->f0x40_64 = 0;
            return;
        }
        v6 = (uint32_t)v4 << 5;
        v7 = sub_144d9c140(16, v6);
        v8 = 0;
        do {
            v9 = (void *)(v7 + v8);
            if (v9 != NULL) {
                sub_1448d3ec0(((struct s_140003c30_33 *)(v9)));
            }
            v8 = v8 + 32;
        } while (v6 != v8);
        a1->f0x40_64 = v7;
        v4 = a1->f0x48_16;
    } else {
        v7 = a1->f0x40_64;
    }
    if (v4 != 0) {
        v10 = (void *)a2->f0x0_64;
        v11 = 0;
        do {
            *(v256_u *)(v7 + v11) = *(v256_u *)(((char *)(v10)) + v11);
            v11 = v11 + 32;
        } while ((uint32_t)v4 << 5 != v11);
    }
    return;
}

void sub_142441020(struct s_142441020_0 *a1, struct s_142441020_1 *a2)
{
    uint16_t v1, v2, v3, v4, v11;
    uint32_t v5, v10, v12, v14, v18, v19;
    uint64_t v6, v7, v9, v16;
    void *v8, *v13, *v15, *v17;

    v1 = a1->f0x58_16;
    if ((void *)&a1->f0x50_64 == a2) {
        v2 = v1;
    } else {
        v3 = a2->f0x8_16;
        if (v1 == v3 || a1->f0x5a_16 == 0) {
            v4 = v1;
            v5 = v3;
        } else {
            v6 = a1->f0x50_64;
            if (v6 == 0) {
                v4 = v1;
                v5 = v3;
            } else {
                sub_144d9c130(v6);
                v4 = a1->f0x58_16;
                v5 = a2->f0x8_16;
            }
        }
        if (v4 != (uint16_t)v5) {
            a1->f0x58_16 = v5;
            a1->f0x5a_16 = v5;
            if ((uint16_t)v5 == 0) {
                a1->f0x50_64 = 0;
                return;
            }
            v7 = sub_144d9c140(1, (uint16_t)v5);
            a1->f0x50_64 = v7;
            v5 = a1->f0x58_16;
        } else {
            v7 = a1->f0x50_64;
        }
        if ((uint16_t)v5 == 0) {
            return;
        }
        v8 = (void *)a2->f0x0_64;
        v9 = 0;
        do {
            *(uint8_t *)(v7 + v9) = *(uint8_t *)(((char *)(v8)) + v9);
            v9 = v9 + 1;
        } while ((uint16_t)v5 != v9);
        v2 = v5;
    }
    if (v2 == 0) {
        return;
    }
    v10 = a1->f0x48_16;
    v11 = a1->f0x4a_16;
    v12 = 0;
    do {
        if ((uint16_t)v10 != v11) goto continue_b21;
        v13 = (void *)a1->f0x40_64;
        v14 = (uint64_t)v11 + 16;
        v15 = (void *)sub_144d9c140(16, v14 << 5);
        v16 = (uint32_t)v11 << 5;
        memcpy(v15, v13, v16);
        v17 = ((char *)(v15)) + v16;
        if (v15 != NULL) {
            sub_1448d3ec0(((struct s_140003c30_33 *)(v17)));
        }
        sub_1448d3ec0(((struct s_140003c30_33 *)(((char *)(v17)) + 32)));
        sub_1448d3ec0(((struct s_140003c30_33 *)(((char *)(v17)) + 64)));
        sub_1448d3ec0(((struct s_140003c30_33 *)(((char *)(v17)) + 96)));
        sub_1448d3ec0(((struct s_140003c30_33 *)(((char *)(v17)) + 128)));
        sub_1448d3ec0(((struct s_140003c30_33 *)(((char *)(v17)) + 160)));
        sub_1448d3ec0(((struct s_140003c30_33 *)(((char *)(v17)) + 192)));
        sub_1448d3ec0(((struct s_140003c30_33 *)(((char *)(v17)) + 224)));
        sub_1448d3ec0(((struct s_140003c30_33 *)(((char *)(v17)) + 256)));
        sub_1448d3ec0(((struct s_140003c30_33 *)(((char *)(v17)) + 288)));
        sub_1448d3ec0(((struct s_140003c30_33 *)(((char *)(v17)) + 320)));
        sub_1448d3ec0(((struct s_140003c30_33 *)(((char *)(v17)) + 352)));
        sub_1448d3ec0(((struct s_140003c30_33 *)(((char *)(v17)) + 384)));
        sub_1448d3ec0(((struct s_140003c30_33 *)(((char *)(v17)) + 416)));
        sub_1448d3ec0(((struct s_140003c30_33 *)(((char *)(v17)) + 448)));
        sub_1448d3ec0(((struct s_140003c30_33 *)(((char *)(v17)) + 480)));
        if (v13 != NULL) {
            sub_144d9c130(((uint64_t)(v13)));
        }
        a1->f0x4a_16 = v14;
        a1->f0x40_64 = (uint64_t)v15;
        v10 = a1->f0x48_16;
        v2 = a1->f0x58_16;
        v11 = v14;
    continue_b21:
        v18 = v10 + 1;
        v19 = v12 + 1;
        a1->f0x48_16 = v18;
        v10 = v18;
        v12 = v19;
    } while (v12 < v2);
    return;
}

void sub_142441210(uint32_t a1)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    struct s_145857fa0_0 *v4;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14ab45ca8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_14ab45ca8;
            v3 = v1 == v2;
            *(uint32_u *)&g_14ab45ca8 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_145857fa0_0 *)sub_142441340(a1);
            if (v4 != NULL) {
                sub_145857fa0(v4);
            }
            sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8))); return;
        }
        v5 = v1;
        v6 = *(uint32_u *)&g_14ab45ca8;
        v7 = v1 == v6;
        *(uint32_u *)&g_14ab45ca8 = v7 ? v1 + 0x10000 : v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)*(uint64_u *)&g_14ab45cb8 >> 7) & 0xffffff;
        v9 = *(uint64_u *)&g_14ab45cb8;
        v10 = v8;
        while (v10 != 0) {
            if (v9 < 4294967296) {
                pause();
                v9 = *(uint64_u *)&g_14ab45cb8;
            } else {
                v11 = *(uint64_u *)&g_14ab45cb8;
                v12 = v9 == v11;
                *(uint64_u *)&g_14ab45cb8 = v12 ? v9 + -4294967296 : v11;
                v13 = v12 ? v9 : v11;
                if (v9 == v13) goto L_b16;
                v9 = v13;
            }
            v10 = v10 - 1;
        }
        v14 = *(uint64_u *)&g_14ab45cb8;
        do {
            local_38 = v14;
            for (; v14 <= 4294967295; v14 = local_38) {
                if ((uint8_t)sub_140006180(&g_14ab45cb8, 1, &local_38) != 0) goto L_b16;
            }
            v15 = *(uint64_u *)&g_14ab45cb8;
            v16 = v14 == v15;
            *(uint64_u *)&g_14ab45cb8 = v16 ? v14 + -4294967296 : v15;
            v14 = v16 ? v14 : v15;
        } while (local_38 != (uint64_t)v14);
    L_b16:
        v1 = v5;
    }
}

void *sub_142441340(uint32_t a1)
{
    uint64_t v1;

    if (a1 > 22) {
        return NULL;
    }
    v1 = (uint64_t)a1 << 8;
    return (void *)(*(uint32_u *)(g_14ab44584 + v1) != 0 ? v1 + (uint64_t)g_14ab44500 : 0);
}

void sub_142441370(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12;
    void *v2, *v6;
    uint128_t v3, v7;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = *(uint32_u *)&g_14ab45c70;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
    }
    v2 = *(ptr_u *)&g_14ab45c78;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 656;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + (uint64_t)v10 * 40) != a1) goto continue_1424413ed;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                }
                sub_142441450(((struct s_140026830_32 *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 656 + (uint64_t)(v10 & 0xf) * 40 + 24)), a2, a3);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
            continue_1424413ed:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
}

void sub_142441450(struct s_142441450_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12;
    void *v2, *v6;
    uint128_t v3, v7;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 1296;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + v10 * 80) != a2) goto continue_1424414cc;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                }
                sub_142441530(((struct s_141aeb1c0_0 *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 1296 + (v10 & 0xf) * 80 + 24)), a3);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
            continue_1424414cc:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
}

int32_t sub_142441530(struct s_142441530_0 *a1, uint32_t a2)
{
    uint64_t rdi;
    uint32_t v1, v6;
    uint16_t v2;
    struct s_142441530_35 *v3;
    double v4, v5, v9, v10;
    struct s_145e138f0_0 *v7;
    struct s_142441530_34 *v8;
    uint8_t local_1058[48];
    uint8_t local_1028[4104];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_1058)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_1028)), 4096);
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = (rdi & 0xffffffffffffff00) | 1;
    if (a1->f0x2a_8 == 0) {
        v2 = a1->f0x0_16;
        if (*(uint8_t *)(sub_1451d3c50(v2) + 1121) == 0) {
            v3 = (struct s_142441530_35 *)sub_141aeb1c0(a1, a2);
            if (v3 != NULL) {
                v4 = v3->f0x0_f64;
                v5 = a1->f0x10_f64;
                if (v4 != v5) {
                    sub_142441690(a1, v3);
                    v6 = (uint32_t)(f32_to_i64_trunc(f32_round_ceil(*(float_u *)&g_14abbef4c * 187.5f)) * 3) + *(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448);
                    sub_141ad82f0(((struct s_141ac6aa0_32 *)(sub_1451d3c50(a1->f0x0_16))), v6);
                    goto L_b15;
                }
            }
            v7 = (struct s_145e138f0_0 *)sub_1451d3c50(a1->f0x0_16);
            sub_145e138f0(v7, *(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448));
        } else {
            if ((uint8_t)sub_144e38ea0(v2) != 0 && a1->f0x29_8 == 1) {
                v8 = (struct s_142441530_34 *)sub_141aeb1c0(a1, a2);
                if (v8 != NULL && a1->f0x28_8 == 0) {
                    v9 = v8->f0x0_f64;
                    v10 = a1->f0x10_f64;
                    if (v9 != v10) {
                        sub_142441690(a1, v8);
                    }
                }
                sub_1424417d0(a1);
            }
            v1 = 0;
        }
    }
L_b15:
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_1058)));
    return v1;
}

void sub_142441690(struct s_142441690_0 *a1, struct s_142441690_1 *a2)
{
    uint64_t v1, v8, v9;
    struct s_142441690_32 *v2;
    uint128_t v3, v5, v13, v15;
    uint16_t v4, v6, v14, v16;
    uint32_t v7, v10;
    void *v11;
    double v12;

    v1 = a2->f0x0_64;
    a1->f0x10_64 = v1;
    v2 = (struct s_142441690_32 *)sub_1451d3c50(a1->f0x0_16);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_145eb1400(a1, v1);
    v4 = *(uint16_u *)sub_145807d30(a2);
    sub_1443b4160(v2->f0x45e_16, v4, v3);
    v5 = sub_145eb1400(a1, a2->f0x8_64);
    v6 = *(uint16_u *)sub_14580e6a0(a2);
    sub_1443b4160(v2->f0x45e_16, v6, v5);
    v7 = a1->f0x3c_32;
    if (v7 == 0) {
        return;
    }
    v8 = 0;
    v9 = 0;
    v10 = v7;
    do {
        v11 = (void *)(a1->f0x40_64 + v8);
        if (*(uint32_u *)(((char *)(v11)) + 36) == a2->f0x24_32) goto continue_b6;
        v12 = *(double_u *)v11;
        if (v12 > a2->f0x0_f64) {
            v13 = sub_145eb1400(a1, v12);
            v14 = *(uint16_u *)sub_145807d30(v11);
            sub_1443b4160(v2->f0x45e_16, v14, v13);
            v15 = sub_145eb1400(a1, *(uint64_u *)(((char *)(v11)) + 8));
            v16 = *(uint16_u *)sub_14580e6a0(v11);
            sub_1443b4160(v2->f0x45e_16, v16, v15);
            v10 = a1->f0x3c_32;
        }
    continue_b6:
        v9 = v9 + 1;
        v8 = v8 + 48;
    } while (v9 < v10);
    return;
}

void sub_1424417d0(struct s_1424417d0_0 *a1)
{
    uint16_t v1;
    uint8_t local_1048[48];
    uint8_t local_1018[4096];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_1048)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_1018)), 4096);
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = *(uint16_u *)(sub_1451d3c50(a1->f0x0_16) + 1118);
    sub_140a78950(v1);
    a1->f0x28_16 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_1048)));
    return;
}

void sub_142441850(struct s_144da31b0_0 *a1, struct s_142441850_1 *a2)
{
    struct s_142441850_32 *v1;
    uint16_t v2;
    struct s_1452b32e0_0 *v3;
    uint64_t v4, v6;
    struct s_142441850_33 *v5;
    struct s_142441850_35 *v7;

    v1 = (struct s_142441850_32 *)sub_144da31b0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xd4_16;
    if (v2 == 0xffff) {
        v3 = NULL;
    } else {
        v3 = (struct s_1452b32e0_0 *)(v2 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v1->f0x7e_8 * 0x8ad0 + 0x8ac0));
    }
    sub_1452b32e0(v3, ((struct s_140221bf0_33 *)(sub_1404cdb00(a2, (__clobbered_rdx & 0xffffffffffffff00) | 1))));
    v4 = ((uint64_t)(sub_145020220(a2->f0x30_8, a2->f0x9c_32)));
    if (v4 != 0) {
        v5 = (struct s_142441850_33 *)sub_144da31b0(a1);
        sub_1402a6ae0(v5->f0x7e_8, v5->f0xd4_16, v4);
        v6 = sub_144da31b0(a1) + 249;
        *(uint8_t *)v6 = *(uint8_t *)v6 & 0xdf;
        v7 = (struct s_142441850_35 *)sub_144da31b0(a1);
        sub_1450c2b40(((void *)(v7->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v7->f0x7e_8 * 0x8ad0 + 0x8ac0))), 0xffff, 0); return;
    }
    return;
}

void sub_142441940(void *a1, struct s_142440f40_1 *a2)
{
    sub_142440f40(((struct s_141934c30_32 *)(((char *)(a1)) + 16)), a2); return;
}

int32_t class_1461ddaa8::vf1(uint32_t a2, struct s_140001550_33 *a3)
{
    uint64_t rbx;
    uint8_t v1;
    uint64_t v2, v5, v7;
    uint16_t v3;
    void *v4, *v6;

    v1 = (a3 != NULL) & (a2 == 12);
    if (v1 != 1) {
        return (rbx & 0xffffffffffffff00) | v1;
    }
    v2 = sub_142441a10(a3->f0x4_32);
    v3 = this->f0x10_16;
    v4 = (void *)this->f0x8_64;
    if (v3 != this->f0x12_16) {
        v5 = v3;
        v6 = v4;
    } else {
        v7 = (uint64_t)v3 + 16;
        v6 = (void *)sub_144d9c140(1, v7);
        if (v3 != 0) {
            memcpy(v6, v4, v3);
        }
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        this->f0x12_16 = v7;
        this->f0x8_64 = (uint64_t)v6;
        v5 = this->f0x10_16;
    }
    this->f0x10_16 = v5 + 1;
    *(uint8_t *)(((char *)(v6)) + (uint16_t)v5) = v2 != 0;
    return (rbx & 0xffffffffffffff00) | v1;
}

uint64_t sub_142441a10(uint32_t a1)
{
    uint64_t v1;

    if (*(uint32_u *)&g_14688e0d0 != a1) {
        if (*(uint32_u *)&g_14688e0d4 == a1) {
            return 4 + (uint64_t)&g_14688e0d0;
        }
        if (*(uint32_u *)&g_14688e0d8 == a1) {
            return 8 + (uint64_t)&g_14688e0d0;
        }
        if (*(uint32_u *)&g_14688e0dc == a1) {
            return 12 + (uint64_t)&g_14688e0d0;
        }
        if (*(uint32_u *)&g_14688e0e0 == a1) {
            return 16 + (uint64_t)&g_14688e0d0;
        }
        if (*(uint32_u *)&g_14688e0e4 == a1) {
            return 20 + (uint64_t)&g_14688e0d0;
        }
        if (*(uint32_u *)&g_14688e0e8 == a1) {
            return 24 + (uint64_t)&g_14688e0d0;
        }
        if (*(uint32_u *)&g_14688e0ec == a1) {
            return 28 + (uint64_t)&g_14688e0d0;
        }
        if (*(uint32_u *)&g_14688e0f0 == a1) {
            return 32 + (uint64_t)&g_14688e0d0;
        }
        if (*(uint32_u *)&g_14688e0f4 == a1) {
            return 36 + (uint64_t)&g_14688e0d0;
        }
        if (*(uint32_u *)&g_14688e0f8 == a1) {
            return 40 + (uint64_t)&g_14688e0d0;
        }
        if (*(uint32_u *)&g_14688e0fc == a1) {
            v1 = 44;
        } else if (*(uint32_u *)&g_14688e100 == a1) {
            v1 = 48;
        } else {
            if (*(uint32_u *)&g_14688e104 != a1) {
                return 0;
            }
            v1 = 52;
        }
    } else {
        v1 = 0;
    }
    return v1 + (uint64_t)&g_14688e0d0;
}

void sub_142441af0(struct s_142441af0_0 *a1)
{
    struct s_142441af0_32 *v1;
    void *v2;
    uint64_t v3;
    uint32_t local_3c;
    uint64_t local_38;
    uint8_t local_30[12];

    v1 = (struct s_142441af0_32 *)sub_144da31b0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x18_64;
    if (v2 != NULL && *(uint8_t *)v2 == 8) {
        local_38 = (uint64_t)&g_1461ddaa8;
        *(uint64_u *)local_30 = 0;
        *(uint32_u *)&local_30[8] = 0;
        local_3c = 0;
        sub_14068c2c0(a1->f0x8_64, &local_38, &local_3c);
        sub_142441020(((struct s_140837590_37 *)(((char *)((void *)a1)) + 16)), ((struct s_140040120_33 *)(local_30)));
        local_38 = (uint64_t)&g_1461ddaa8;
        if (*(uint16_u *)&local_30[10] != 0) {
            v3 = *(uint64_u *)local_30;
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
        }
    }
    return;
}

struct class_1461ddaa8 *class_1461ddaa8::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1461ddaa8_vtbl *)((void *)&g_1461ddaa8));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_142441bd0(struct s_142441bd0_0 *a1)
{
    uint16_t v1;
    struct s_142441bd0_32 *v2;
    void *v3, *v10;
    struct s_142441bd0_33 *v4;
    int32_t v5;
    uint32_t v6, v7, v8, v11;
    uint64_t v9;

    v1 = a1->f0x58_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_142441bd0_32 *)sub_144da31b0(((struct s_140837590_37 *)(a1)));
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v2->f0x18_64;
    if (v3 == NULL || *(uint8_t *)v3 != 8) {
        return;
    }
    v4 = (struct s_142441bd0_33 *)sub_144da31b0(((struct s_140837590_37 *)(a1)));
    v5 = v4->f0x184_32;
    if (v5 < 1) {
        return;
    }
    v6 = v5 - 1;
    v7 = (uint32_t)v1 - 1;
    v8 = 0;
    do {
        v9 = ((uint64_t)(sub_1443d31c0(((struct class_1465f7e20 *)(v4)), v8)));
        if (v9 != 0) {
            v10 = (void *)(v9 + 1576);
            sub_144ddb0e0(v10, a1->f0x80_16);
        }
        v11 = v8 + 1;
        v8 = v11;
    } while ((v6 < v7 ? v6 : v7) + 1 != v8);
    return;
}

void sub_142441c50(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12;
    void *v2, *v6;
    uint128_t v3, v7;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = *(uint32_u *)&g_14ab45c70;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return;
    }
    v2 = *(ptr_u *)&g_14ab45c78;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 656;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + (uint64_t)v10 * 40) != a1) goto continue_142441cdb;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return;
                }
                sub_142441d50(((struct s_140026830_32 *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 656 + (uint64_t)(v10 & 0xf) * 40 + 24)), a2, a3);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return;
            continue_142441cdb:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return;
}

void sub_142441d50(struct s_142441d50_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12;
    void *v2, *v6;
    uint128_t v3, v7;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 1296;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + v10 * 80) != a2) goto continue_142441dda;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return;
                }
                if (sub_141aeb1c0(((struct s_141aeb1c0_0 *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 1296 + (v10 & 0xf) * 80 + 24)), a3) == 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return;
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return;
            continue_142441dda:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return;
}

int8_t sub_142441e50(struct s_142441e50_0 *a1, void *a2)
{
    struct s_142441e50_32 *v1;
    void *v2, *v4;
    struct s_142441e50_33 *v3;
    uint16_t v5;
    int32_t v6;
    uint32_t v7, v8;
    uint128_t v9;
    uint8_t local_20[16];

    v1 = (struct s_142441e50_32 *)sub_144da31b0(((struct s_140837590_37 *)(a1)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1->f0x18_64;
    if (v2 == NULL || *(uint8_t *)v2 != 8) {
        v3 = (struct s_142441e50_33 *)sub_144da31b0(((struct s_140837590_37 *)(a1)));
        v4 = (void *)v3->f0x18_64;
        if (v4 != NULL && *(uint8_t *)v4 == 8) goto L_b8;
        v3 = (struct s_142441e50_33 *)sub_145181870(v3, 8, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    } else {
        v3 = (struct s_142441e50_33 *)sub_144da31b0(((struct s_140837590_37 *)(a1)));
    }
    if (v3 == NULL) {
        return 0;
    }
L_b8:
    v5 = *(uint16_u *)((int32_t)v3->f0x168_32 > 0 ? (uint64_t)v3 + 296 : (uint64_t)&g_149af2a08);
    if (v5 == 0xffff) {
        return 0;
    }
    if ((uint8_t)sub_144dcc4b0(v5, local_20) == 0) {
        v6 = *(uint32_u *)a2;
    } else {
        v7 = *(uint32_u *)&local_20[12];
        v8 = *(uint32_u *)&local_20[4];
        if (((v8 == -1) | !((v7 >> 19) & 1)) != 1) {
            v6 = f32_to_i64_trunc(f32_round_floor((float)(int64_t)(uint64_t)v8 * 1000.0f / (float)(int32_t)((uint16_t)v7 * ((v7 >> 16) & 3))));
        } else {
            ((void (*)(FD_ANYARGS))sub_142441f70)(a1->f0x70_32, a1->f0x74_32, a1->f0x78_32,   &v9);
            v6 = f64_to_i32_trunc(as_f64((uint64_t)v9) * 1000.0);
        }
        *(uint32_u *)a2 = v6;
    }
    return v6 > -1;
}

void sub_142441f70(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12;
    void *v2, *v6;
    uint128_t v3, v7;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = *(uint32_u *)&g_14ab45c70;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return;
    }
    v2 = *(ptr_u *)&g_14ab45c78;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 656;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + (uint64_t)v10 * 40) != a1) goto continue_142441ff7;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return;
                }
                sub_142442070(((struct s_140026830_32 *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 656 + (uint64_t)(v10 & 0xf) * 40 + 24)), a2, a3);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return;
            continue_142441ff7:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return;
}

void sub_142442070(struct s_142442070_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12;
    void *v2, *v6;
    uint128_t v3, v7;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 1296;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + v10 * 80) != a2) goto continue_1424420f6;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return;
                }
                if (sub_141aeb1c0(((struct s_141aeb1c0_0 *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 1296 + (v10 & 0xf) * 80 + 24)), a3) == 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return;
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return;
            continue_1424420f6:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return;
}

int8_t sub_142442170(struct s_142441bd0_0 *a1, uint16_t a2, uint32_t a3)
{
    struct s_142442170_32 *v1;
    void *v2;
    uint32_t v3;
    struct s_142442170_33 *v4;

    v1 = (struct s_142442170_32 *)sub_144da31b0(((struct s_140837590_37 *)(a1)));
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14ab73aa0;
        v3 = *(uint32_u *)&g_14ab73a8c;
        sub_144ddb0e0(((void *)(*(uint64_u *)(((char *)(v2)) + (uint64_t)v1->f0x7e_8 * 0x8ad0 + 0x8ac0) + v1->f0xd4_16 * v3 + 1576)), a2);
        v4 = (struct s_142442170_33 *)sub_144da31b0(((struct s_140837590_37 *)(a1)));
        sub_1425aee50(((struct s_1403c7870_38 *)(v4->f0xd4_16 * v3 + *(uint64_u *)(((char *)(v2)) + (uint64_t)v4->f0x7e_8 * 0x8ad0 + 0x8ac0))), a3);
        sub_142441bd0(a1);
    }
    return v1 != NULL;
}

void sub_142442220(struct s_142442220_0 *a1, struct s_142442220_1 *a2)
{
    struct s_142442220_32 *v1;
    void *v2, *v4, *v7, *v19, *v22;
    struct s_142442220_33 *v3;
    uint32_t v5, v8, v9, v10, v12, v15, v16, v18, v20;
    struct s_144fffa90_1 *v6;
    uint64_t v11, v13, v14, v17;
    int64_t v21;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[16];
    uint8_t local_38[12];

    *(uint128_u *)a2 = 0;
    v1 = (struct s_142442220_32 *)sub_144da31b0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x18_64;
    if (v2 == NULL || *(uint8_t *)v2 != 8) {
        v3 = (struct s_142442220_33 *)sub_144da31b0(a1);
        v4 = (void *)v3->f0x18_64;
        if (v4 != NULL && *(uint8_t *)v4 == 8) goto L_b8;
        v3 = (struct s_142442220_33 *)sub_145181870(v3, 8, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    } else {
        v3 = (struct s_142442220_33 *)sub_144da31b0(a1);
    }
    if (v3 == NULL) {
        return;
    }
L_b8:
    *(ptr_u *)local_38 = (void *)&g_1461ddab8;
    *(uint32_u *)&local_38[8] = 0;
    local_4c = 0;
    sub_14068c2c0(a1->f0x8_64, local_38, &local_4c);
    v5 = *(uint32_u *)&local_38[8];
    v6 = (struct s_144fffa90_1 *)sub_145181df0(v3->f0x7c_16);
    if (v6 == NULL) {
        return;
    }
    local_50 = 0xffffffff;
    if ((uint8_t)sub_144fffa90(((struct s_14006eb50_1 *)(&local_50)), v6, v5) == 0) {
        sub_1450267e0(((struct s_14006eb50_1 *)(&local_50)));
        return;
    }
    *(uint32_u *)local_48 = 0;
    *(uint64_u *)&local_48[8] = 0;
    sub_1412d8280(((struct s_14006eb50_1 *)(&local_50)), ((struct s_140057970_32 *)(local_48)));
    v7 = *(ptr_u *)&local_48[8];
    v8 = *(uint32_u *)local_48;
    v9 = v7 == NULL ? 0 : v8;
    if ((((uint8_t)v9 | (v9 == 0)) & 1) != 0) {
        sub_1450267e0(((struct s_14006eb50_1 *)(&local_50)));
        return;
    }
    v10 = v9 >> 1;
    v11 = sub_144d9c140(4, ((uint64_t)v10 << 3) + 8);
    a2->f0x8_64 = v11;
    a2->f0x0_32 = v10 + 1;
    if (((v8 != 0) & (v7 != NULL)) != 1) {
        v12 = 0;
    } else {
        v13 = (uint64_t)v8 << 4;
        if (v11 == 0) {
            v14 = 0;
            v12 = 0;
            v15 = 0;
            do {
                v16 = *(uint32_u *)(((char *)(v7)) + v14);
                if (v16 == 0x155c71ea) {
                    v12 = v12 + 1;
                } else {
                    if (v16 != 0xa11292d1) goto continue_b27;
                    if (v12 > v15) {
                        v15 = v15 + 1;
                    }
                }
            continue_b27:
                v14 = v14 + 16;
            } while (v13 != v14);
        } else {
            v17 = 0;
            v12 = 0;
            v18 = 0;
            do {
                v19 = ((char *)(v7)) + v17;
                v20 = *(uint32_u *)v19;
                v21 = *(uint32_u *)(((char *)(v19)) + 8);
                if (v20 == 0xa11292d1) {
                    if (v12 > v18) {
                        *(uint32_u *)(v11 + ((uint64_t)v18 << 3) + 4) = f32_to_i64_trunc(f32_round_floor((float)v21 * 0.020833334f));
                        v18 = v18 + 1;
                    }
                } else if (v20 == 0x155c71ea) {
                    v22 = (void *)(v11 + ((uint64_t)v12 << 3));
                    *(uint32_u *)v22 = f32_to_i64_trunc(f32_round_floor((float)v21 * 0.020833334f));
                    *(uint32_u *)(((char *)(v22)) + 4) = 0xffffffff;
                    v12 = v12 + 1;
                }
                v17 = v17 + 16;
            } while (v13 != v17);
        }
    }
    a2->f0x4_32 = v12;
    sub_1450267e0(((struct s_14006eb50_1 *)(&local_50)));
    return;
}

int8_t class_1461ddab8::vf1(uint32_t a2, struct s_140001550_33 *a3, struct s_142442440_3 *a4)
{
    if (a2 != 12 || a4->f0x3e_32 != 0x3f2b15aa) {
        return 0;
    }
    this->f0x8_32 = a3->f0x4_32;
    return 1;
}

void sub_142442460(struct s_142442460_0 *a1, int32_t a2)
{
    uint64_t v1, v2, v6;
    void *v3, *v5, *v9;
    uint32_t v4;
    struct s_142442460_32 *v7, *v8;

    v1 = (uint32_t)a2;
    v2 = v1 << 3;
    v3 = (void *)sub_144f97130(a2 > -1 ? v2 : 0xffffffffffffffff);
    memset(v3, 0, v2);
    v4 = a1->f0x8_32;
    v5 = (void *)a1->f0x0_64;
    if (v4 != 0) {
        v6 = 0;
        do {
            v7 = ((struct s_142442460_32 *)(*(ptr_u *)(((char *)(v5)) + (v6 << 3))));
            while (v7 != NULL) {
                v8 = (struct s_142442460_32 *)v7->f0x10_64;
                v9 = ((char *)(v3)) + (((v7->f0x0_64 != 0) % v1) << 3);
                v7->f0x10_64 = *(uint64_u *)v9;
                *(ptr_u *)v9 = v7;
                v7 = v8;
            }
            v6 = v6 + 1;
        } while (v6 != v4);
    }
    a1->f0x8_32 = a2;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    a1->f0x0_64 = (uint64_t)v3;
    return;
}

void sub_142442500(struct s_142442500_0 *a1, struct s_142441850_1 *a2)
{
    if (a1->f0xc8_64 == 0) {
        sub_145302dc0(((char *)((void *)a1)) + 200, a2);
        sub_142441850(((struct s_140837590_37 *)(a1)), a2); return;
    }
    return;
}

int32_t sub_142442540(uint32_t a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v6, v7, v9, v10, v12, v14;
    uint32_t v2, v3, v5, v11, v13, v15, v17, v19;
    bool v4, v16, v21, v25;
    void *v8;
    int64_t v18, v20, v22, v23, v24;
    uint8_t local_59;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    local_59 = a3;
    v1 = a1;
    v2 = *(uint32_u *)&g_14ab45ca8;
    for (;;) {
    continue_b1:
        if ((v2 & 0x10000ff) == 0) {
            v3 = *(uint32_u *)&g_14ab45ca8;
            v4 = v2 == v3;
            *(uint32_u *)&g_14ab45ca8 = v4 ? v2 | 0x1000000 : v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            if (a1 > 22) {
                v5 = 0;
                sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
                return v5;
            }
            v5 = (v1 & 0xffffffffffffff00) | 1;
            v6 = v1 << 8;
            v7 = v6 + (uint64_t)g_14ab445ef;
            if (*(uint8_t *)v7 != 0) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
                return v5;
            }
            v8 = ((char *)((void *)g_14ab44500)) + v6;
            sub_145876c20(((struct s_140971430_0 *)(v8)), a2);
            if (((*(uint32_u *)(g_14ab445b0 + v6) != 0) & (a4 ^ 1)) != 0) {
                v5 = 0;
                sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
                return v5;
            }
            *(uint8_t *)v7 = a4;
            if (((*(uint8_t *)(g_14ab445ec + v6) ^ 1) | local_59) == 0) {
                *(uint8_t *)(g_14ab445ee + v6) = 1;
                sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
                return v5;
            }
            if ((uint8_t)sub_142442770() != 0 && a4 == 0) {
                v9 = v6 + (uint64_t)g_14ab44574;
                v10 = v6 + (uint64_t)g_14ab44578;
                v11 = *(uint32_u *)v10;
                sub_140019da0(*(uint32_u *)v9, &local_44);
                v12 = v6 + (uint64_t)g_14ab44570;
                sub_140019da0(*(uint32_u *)v12, &local_48);
                if ((uint8_t)sub_142442780(local_48, local_44, v11) != 0) {
                    v13 = *(uint32_u *)v10;
                    sub_140019da0(*(uint32_u *)v9, &local_4c);
                    sub_140019da0(*(uint32_u *)v12, &local_50);
                    if ((uint8_t)sub_142442870(local_50, local_4c, v13) == 0) {
                        *(uint8_t *)(g_14ab445ee + v6) = 1;
                        sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
                        return v5;
                    }
                }
            }
            sub_145857fa0(((struct s_1409d8bb0_32 *)(v8)));
            sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
            return v5;
        }
        v14 = v2;
        v15 = *(uint32_u *)&g_14ab45ca8;
        v16 = v2 == v15;
        *(uint32_u *)&g_14ab45ca8 = v16 ? v2 + 0x10000 : v15;
        if (v2 != v15) {
            v2 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)*(uint64_u *)&g_14ab45cb8 >> 7) & 0xffffff;
        v18 = *(uint64_u *)&g_14ab45cb8;
        v19 = v17;
        while (v19 != 0) {
            if (v18 < 4294967296) {
                pause();
                v18 = *(uint64_u *)&g_14ab45cb8;
            } else {
                v20 = *(uint64_u *)&g_14ab45cb8;
                v21 = v18 == v20;
                *(uint64_u *)&g_14ab45cb8 = v21 ? v18 + -4294967296 : v20;
                v22 = v21 ? v18 : v20;
                if (v18 == v22) {
                    v2 = v14;
                    goto continue_b1;
                }
                v18 = v22;
            }
            v19 = v19 - 1;
        }
        v23 = *(uint64_u *)&g_14ab45cb8;
        do {
            local_58 = v23;
            for (; v23 <= 4294967295; v23 = local_58) {
                if ((uint8_t)sub_140006180(&g_14ab45cb8, 1, &local_58) != 0) {
                    v2 = v14;
                    goto continue_b1;
                }
            }
            v24 = *(uint64_u *)&g_14ab45cb8;
            v25 = v23 == v24;
            *(uint64_u *)&g_14ab45cb8 = v25 ? v23 + -4294967296 : v24;
            v23 = v25 ? v23 : v24;
        } while (local_58 != (uint64_t)v23);
        v2 = v14;
    }
}

int8_t sub_142442770(void)
{
    return *(uint8_t *)&g_14759a471;
}

int32_t sub_142442780(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v13;
    uint128_t v4, v8;
    void *v7;

    v1 = ((uint64_t)(sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)))));
    v2 = *(uint32_u *)&g_14ab45c70;
    if (v2 == 0) {
        v3 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v1);
    }
    v1 = *(uint64_u *)&g_14ab45c78;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = (void *)(v1 + (uint64_t)v6 * 656);
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + (uint64_t)v11 * 40) != a1) goto continue_1424427fd;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    v3 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v1);
                }
                v1 = sub_142442ac0(((struct s_140026830_32 *)(v1 + (uint64_t)(v12 >> 4) * 656 + (uint64_t)(v11 & 0xf) * 40 + 24)), a2, a3);
                v3 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v1);
            continue_1424427fd:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    v3 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v1);
}

int32_t sub_142442870(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t rsi;
    uint64_t v1, v3;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v13;
    uint128_t v4, v8;
    void *v7;

    v1 = ((uint64_t)(sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)))));
    v2 = *(uint32_u *)&g_14ab45c70;
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return (v3 & 0xffffffffffffff00) | (((uint8_t)v3 | (uint8_t)v1) & 1);
    }
    v1 = *(uint64_u *)&g_14ab45c78;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = (void *)(v1 + (uint64_t)v6 * 656);
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + (uint64_t)v11 * 40) != a1) goto continue_1424428f1;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return (v3 & 0xffffffffffffff00) | (((uint8_t)v3 | (uint8_t)v1) & 1);
                }
                v1 = sub_142442960(((struct s_140026830_32 *)(v1 + (uint64_t)(v12 >> 4) * 656 + (uint64_t)(v11 & 0xf) * 40 + 24)), a2, a3);
                v3 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return (v3 & 0xffffffffffffff00) | (((uint8_t)v3 | (uint8_t)v1) & 1);
            continue_1424428f1:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return (v3 & 0xffffffffffffff00) | (((uint8_t)v3 | (uint8_t)v1) & 1);
}

int32_t sub_142442960(struct s_142442960_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t rsi;
    uint64_t v1, v3;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v13;
    uint128_t v4, v8;
    void *v7;

    v1 = ((uint64_t)(sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)))));
    v2 = a1->f0x10_32;
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return (v3 & 0xffffffffffffff00) | (((uint8_t)v3 | (uint8_t)v1) & 1);
    }
    v1 = a1->f0x18_64;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = (void *)(v1 + (uint64_t)v6 * 1296);
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + v11 * 80) != a2) goto continue_1424429e2;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return (v3 & 0xffffffffffffff00) | (((uint8_t)v3 | (uint8_t)v1) & 1);
                }
                v1 = sub_142442a50(((struct s_141aeb1c0_0 *)((v11 & 0xf) * 80 + (v1 + (uint64_t)(v12 >> 4) * 1296) + 24)), a3);
                v3 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return (v3 & 0xffffffffffffff00) | (((uint8_t)v3 | (uint8_t)v1) & 1);
            continue_1424429e2:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return (v3 & 0xffffffffffffff00) | (((uint8_t)v3 | (uint8_t)v1) & 1);
}

int32_t sub_142442a50(struct s_141aeb1c0_0 *a1, uint32_t a2)
{
    uint64_t rbx;
    uint64_t v1;
    uint16_t v2;
    uint8_t v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = ((uint64_t)(sub_141aeb1c0(a1, a2)));
    if (v1 != 0) {
        v2 = *(uint16_u *)sub_14580e6a0(((void *)(v1)));
        v3 = (uint8_t)sub_1451cca70(v2);
    } else {
        v3 = __clobbered_rcx;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return (rbx & 0xffffffffffffff00) | (((v1 == 0) | v3) & 1);
}

int32_t sub_142442ac0(struct s_142442ac0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v13;
    uint128_t v4, v8;
    void *v7;

    v1 = ((uint64_t)(sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)))));
    v2 = a1->f0x10_32;
    if (v2 == 0) {
        v3 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v1);
    }
    v1 = a1->f0x18_64;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = (void *)(v1 + (uint64_t)v6 * 1296);
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + v11 * 80) != a2) goto continue_142442b3c;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    v3 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v1);
                }
                v1 = sub_142442bb0(((struct s_141aeb1c0_0 *)((v11 & 0xf) * 80 + (v1 + (uint64_t)(v12 >> 4) * 1296) + 24)), a3);
                v3 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v1);
            continue_142442b3c:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    v3 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v1);
}

int32_t sub_142442bb0(struct s_141aeb1c0_0 *a1, uint32_t a2)
{
    uint64_t rbx;
    uint64_t v1;
    bool v2;
    uint16_t v3;
    uint8_t v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = ((uint64_t)(sub_141aeb1c0(a1, a2)));
    v2 = v1 != 0;
    if (v2) {
        v3 = *(uint16_u *)sub_145807d30(((void *)(v1)));
        v4 = (uint8_t)sub_1451cca70(v3);
    } else {
        v4 = __clobbered_rcx;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return (rbx & 0xffffffffffffff00) | (v2 & v4);
}

void sub_142442c10(uint32_t a1)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_40;
    uint32_t local_34;

    v1 = *(uint32_u *)&g_14ab45ca8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_14ab45ca8;
            v3 = v1 == v2;
            *(uint32_u *)&g_14ab45ca8 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = 0;
            do {
                if (*(uint32_u *)(g_14ab44584 + v4) != 4 || *(uint8_t *)(g_14ab445ec + v4) != 1) goto continue_b20;
                sub_140019da0(*(uint32_u *)(g_14ab44570 + v4), &local_34);
                if (local_34 == a1) {
                    sub_145857fa0(((struct s_1409d8bb0_32 *)(((char *)((void *)&g_14ab44500)) + v4)));
                }
            continue_b20:
                v4 = v4 + 256;
            } while (v4 != 5888);
            sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8))); return;
        }
        v5 = v1;
        v6 = *(uint32_u *)&g_14ab45ca8;
        v7 = v1 == v6;
        *(uint32_u *)&g_14ab45ca8 = v7 ? v1 + 0x10000 : v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)*(uint64_u *)&g_14ab45cb8 >> 7) & 0xffffff;
        v9 = *(uint64_u *)&g_14ab45cb8;
        v10 = v8;
        while (v10 != 0) {
            if (v9 < 4294967296) {
                pause();
                v9 = *(uint64_u *)&g_14ab45cb8;
            } else {
                v11 = *(uint64_u *)&g_14ab45cb8;
                v12 = v9 == v11;
                *(uint64_u *)&g_14ab45cb8 = v12 ? v9 + -4294967296 : v11;
                v13 = v12 ? v9 : v11;
                if (v9 == v13) goto L_b16;
                v9 = v13;
            }
            v10 = v10 - 1;
        }
        v14 = *(uint64_u *)&g_14ab45cb8;
        do {
            local_40 = v14;
            for (; v14 <= 4294967295; v14 = local_40) {
                if ((uint8_t)sub_140006180(&g_14ab45cb8, 1, &local_40) != 0) goto L_b16;
            }
            v15 = *(uint64_u *)&g_14ab45cb8;
            v16 = v14 == v15;
            *(uint64_u *)&g_14ab45cb8 = v16 ? v14 + -4294967296 : v15;
            v14 = v16 ? v14 : v15;
        } while (local_40 != (uint64_t)v14);
    L_b16:
        v1 = v5;
    }
}

void sub_142442d80(uint32_t a1)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_40;
    uint32_t local_34;

    v1 = *(uint32_u *)&g_14ab45ca8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_14ab45ca8;
            v3 = v1 == v2;
            *(uint32_u *)&g_14ab45ca8 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = 0;
            do {
                if (*(uint8_t *)(g_14ab445ee + v4) != 1) goto continue_b19;
                sub_140019da0(*(uint32_u *)(g_14ab44570 + v4), &local_34);
                if (local_34 == a1) {
                    sub_145857fa0(((struct s_1409d8bb0_32 *)(((char *)((void *)&g_14ab44500)) + v4)));
                }
            continue_b19:
                v4 = v4 + 256;
            } while (v4 != 5888);
            sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8))); return;
        }
        v5 = v1;
        v6 = *(uint32_u *)&g_14ab45ca8;
        v7 = v1 == v6;
        *(uint32_u *)&g_14ab45ca8 = v7 ? v1 + 0x10000 : v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)*(uint64_u *)&g_14ab45cb8 >> 7) & 0xffffff;
        v9 = *(uint64_u *)&g_14ab45cb8;
        v10 = v8;
        while (v10 != 0) {
            if (v9 < 4294967296) {
                pause();
                v9 = *(uint64_u *)&g_14ab45cb8;
            } else {
                v11 = *(uint64_u *)&g_14ab45cb8;
                v12 = v9 == v11;
                *(uint64_u *)&g_14ab45cb8 = v12 ? v9 + -4294967296 : v11;
                v13 = v12 ? v9 : v11;
                if (v9 == v13) goto L_b16;
                v9 = v13;
            }
            v10 = v10 - 1;
        }
        v14 = *(uint64_u *)&g_14ab45cb8;
        do {
            local_40 = v14;
            for (; v14 <= 4294967295; v14 = local_40) {
                if ((uint8_t)sub_140006180(&g_14ab45cb8, 1, &local_40) != 0) goto L_b16;
            }
            v15 = *(uint64_u *)&g_14ab45cb8;
            v16 = v14 == v15;
            *(uint64_u *)&g_14ab45cb8 = v16 ? v14 + -4294967296 : v15;
            v14 = v16 ? v14 : v15;
        } while (local_40 != (uint64_t)v14);
    L_b16:
        v1 = v5;
    }
}

int32_t sub_142442ee0(struct s_142442ee0_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v20, v21, v23, v25, v27;
    bool v3, v24, v29, v33;
    struct s_1451fcd90_0 *v5;
    uint64_t v10, v11, v14, v15, v22;
    int64_t v26, v28, v30, v31, v32;
    uint8_t local_f0[20];
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint32_t local_c0;
    uint8_t local_b8[106];

    v1 = *(uint32_u *)&g_14ab45ca8;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_14ab45ca8;
            v3 = v1 == v2;
            *(uint32_u *)&g_14ab45ca8 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            *(uint64_u *)local_f0 = 0;
            *(uint64_u *)&local_f0[8] = 0xffffffff00000000;
            *(uint32_u *)&local_f0[16] = 0;
            local_d8 = 0xffffffffffffffff;
            local_d0 = 0xffffffffffffffff;
            if ((uint8_t)sub_142443500(a1->f0x8_32, ((struct s_140196350_32 *)(&local_d0))) != 0) {
                *(uint64_u *)local_b8 = local_d0;
                sub_145213ee0(((struct s_140196350_32 *)(local_b8)), ((struct s_140196350_32 *)(&local_c8)));
                v4 = local_c8;
                *(uint32_u *)&local_f0[12] = v4;
                v5 = (struct s_1451fcd90_0 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(1))), v4, 49);
                *(uint64_u *)local_f0 = 0;
                if (v5 != NULL) {
                    *(ptr_u *)local_f0 = v5;
                    *(uint32_u *)&local_f0[16] = *(uint32_u *)(g_14ab7f610 + ((int64_t)*(int32_u *)(((char *)(sub_144ddb100(1))) + 172) << 2));
                    goto L_b21;
                }
            }
            sub_14132ad80(((struct s_14132ad80_0 *)(local_f0)), a1->f0x40_32);
            v5 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_f0));
            if (v5 == NULL) {
                v6 = 0xffffffff;
                v7 = 1;
                *(uint32_u *)a2 = v6;
                sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
                return v7;
            }
        L_b21:
            v8 = a1->f0x44_32;
            v9 = (uint32_t)sub_1451fcdb0(v5);
            if (v9 == 0) {
                *(uint64_u *)local_b8 = 0xffffffffffffffff;
            } else {
                v10 = 0;
                v11 = v9 - 1;
                do {
                    v12 = (uint32_t)(v10 + v11) >> 1;
                    v13 = (uint32_t)sub_1451fcd90(v5, v12);
                    if (v13 < v8) {
                        v10 = v12 + 1;
                    } else {
                        if (v13 <= v8) {
                            sub_145213f90(((struct s_140196350_32 *)(local_b8)), v5, *(uint32_u *)&local_f0[12], v12);
                            goto L_b30;
                        }
                        v11 = v12 - 1;
                    }
                } while ((int32_t)v10 <= (int32_t)v11);
                *(uint64_u *)local_b8 = 0xffffffffffffffff;
            }
        L_b30:
            v14 = *(uint32_u *)&g_14ab4344c;
            v15 = *(uint64_u *)local_b8;
            local_d8 = v15;
            sub_145213ee0(((struct s_140196350_32 *)(&local_d8)), ((struct s_140196350_32 *)(local_b8)));
            if (*(uint32_u *)local_b8 - 1 > 0xfffffffc) {
                v7 = 6;
                sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
                return v7;
            }
            *(uint64_u *)local_b8 = v14 | 0xffffffff00000000;
            sub_145213ee0(((struct s_140196350_32 *)(local_b8)), ((struct s_140196350_32 *)(&local_c8)));
            v16 = local_c8;
            sub_145213ee0(((struct s_140196350_32 *)(&local_d8)), ((struct s_140196350_32 *)(&local_c0)));
            if (v16 == local_c0) {
                v7 = 6;
                sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
                return v7;
            }
            if (*(uint32_u *)&g_14ab445b0 != 0 || (*(uint8_t *)&g_14ab445ee & 1) != 0) {
                if (*(uint32_u *)&g_14ab446b0 != 0 || (*(uint8_t *)&g_14ab446ee & 1) != 0) {
                    if (*(uint32_u *)&g_14ab447b0 != 0 || (*(uint8_t *)&g_14ab447ee & 1) != 0) {
                        if (*(uint32_u *)&g_14ab448b0 != 0 || (*(uint8_t *)&g_14ab448ee & 1) != 0) {
                            if (*(uint32_u *)&g_14ab449b0 != 0 || (*(uint8_t *)&g_14ab449ee & 1) != 0) {
                                if (*(uint32_u *)&g_14ab44ab0 != 0 || (*(uint8_t *)&g_14ab44aee & 1) != 0) {
                                    if (*(uint32_u *)&g_14ab44bb0 != 0 || (*(uint8_t *)&g_14ab44bee & 1) != 0) {
                                        if (*(uint32_u *)&g_14ab44cb0 != 0 || (*(uint8_t *)&g_14ab44cee & 1) != 0) {
                                            if (*(uint32_u *)&g_14ab44db0 != 0 || (*(uint8_t *)&g_14ab44dee & 1) != 0) {
                                                if (*(uint32_u *)&g_14ab44eb0 != 0 || (*(uint8_t *)&g_14ab44eee & 1) != 0) {
                                                    if (*(uint32_u *)&g_14ab44fb0 != 0 || (*(uint8_t *)&g_14ab44fee & 1) != 0) {
                                                        if (*(uint32_u *)&g_14ab450b0 != 0 || (*(uint8_t *)&g_14ab450ee & 1) != 0) {
                                                            if (*(uint32_u *)&g_14ab451b0 != 0 || (*(uint8_t *)&g_14ab451ee & 1) != 0) {
                                                                if (*(uint32_u *)&g_14ab452b0 != 0 || (*(uint8_t *)&g_14ab452ee & 1) != 0) {
                                                                    if (*(uint32_u *)&g_14ab453b0 != 0 || (*(uint8_t *)&g_14ab453ee & 1) != 0) {
                                                                        if (*(uint32_u *)&g_14ab454b0 != 0 || (*(uint8_t *)&g_14ab454ee & 1) != 0) {
                                                                            if (*(uint32_u *)&g_14ab455b0 != 0 || (*(uint8_t *)&g_14ab455ee & 1) != 0) {
                                                                                if (*(uint32_u *)&g_14ab456b0 != 0 || (*(uint8_t *)&g_14ab456ee & 1) != 0) {
                                                                                    if (*(uint32_u *)&g_14ab457b0 != 0 || (*(uint8_t *)&g_14ab457ee & 1) != 0) {
                                                                                        if (*(uint32_u *)&g_14ab458b0 != 0 || (*(uint8_t *)&g_14ab458ee & 1) != 0) {
                                                                                            if (*(uint32_u *)&g_14ab459b0 != 0 || (*(uint8_t *)&g_14ab459ee & 1) != 0) {
                                                                                                if (*(uint32_u *)&g_14ab45ab0 != 0 || (*(uint8_t *)&g_14ab45aee & 1) != 0) {
                                                                                                    if (*(uint32_u *)&g_14ab45bb0 != 0) {
                                                                                                        v17 = 0xffffffff;
                                                                                                        v7 = 0;
                                                                                                        *(uint32_u *)a2 = v17;
                                                                                                        sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
                                                                                                        return v7;
                                                                                                    }
                                                                                                    if ((*(uint8_t *)&g_14ab45bee & 1) != 0) {
                                                                                                        v18 = 0xffffffff;
                                                                                                        v7 = 0;
                                                                                                        *(uint32_u *)a2 = v18;
                                                                                                        sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
                                                                                                        return v7;
                                                                                                    }
                                                                                                    v19 = 22;
                                                                                                } else {
                                                                                                    v19 = 21;
                                                                                                }
                                                                                            } else {
                                                                                                v19 = 20;
                                                                                            }
                                                                                        } else {
                                                                                            v19 = 19;
                                                                                        }
                                                                                    } else {
                                                                                        v19 = 18;
                                                                                    }
                                                                                } else {
                                                                                    v19 = 17;
                                                                                }
                                                                            } else {
                                                                                v19 = 16;
                                                                            }
                                                                        } else {
                                                                            v19 = 15;
                                                                        }
                                                                    } else {
                                                                        v19 = 14;
                                                                    }
                                                                } else {
                                                                    v19 = 13;
                                                                }
                                                            } else {
                                                                v19 = 12;
                                                            }
                                                        } else {
                                                            v19 = 11;
                                                        }
                                                    } else {
                                                        v19 = 10;
                                                    }
                                                } else {
                                                    v19 = 9;
                                                }
                                            } else {
                                                v19 = 8;
                                            }
                                        } else {
                                            v19 = 7;
                                        }
                                    } else {
                                        v19 = 6;
                                    }
                                } else {
                                    v19 = 5;
                                }
                            } else {
                                v19 = 4;
                            }
                        } else {
                            v19 = 3;
                        }
                    } else {
                        v19 = 2;
                    }
                } else {
                    v19 = 1;
                }
            } else {
                v19 = 0;
            }
            *(uint64_u *)local_b8 = a1->f0x0_64;
            *(uint64_u *)&local_b8[8] = a1->f0x8_64;
            *(uint32_u *)&local_b8[16] = a1->f0x10_32;
            *(uint64_u *)&local_b8[24] = a1->f0x18_64;
            *(uint128_t *)&local_b8[32] = *(uint128_t *)(((char *)((void *)a1)) + 32);
            *(uint128_t *)&local_b8[48] = *(uint128_t *)(((char *)((void *)a1)) + 48);
            *(uint64_u *)&local_b8[64] = a1->f0x40_64;
            *(uint128_u *)&local_b8[72] = *(uint128_u *)(((char *)((void *)a1)) + 72);
            *(uint64_u *)&local_b8[88] = a1->f0x58_64;
            *(uint16_u *)&local_b8[100] = a1->f0x64_16;
            *(uint32_u *)&local_b8[102] = a1->f0x66_32;
            *(uint32_u *)&local_b8[96] = v19;
            v20 = (uint32_t)sub_1458a9a00(((struct s_140a584c0_0 *)(g_14ab44500 + (v19 << 8))), ((struct s_1458a9a00_1 *)(local_b8)), v15);
            v21 = v20 == 7 ? v19 : 0xffffffff;
            v7 = v20;
            *(uint32_u *)a2 = v21;
            sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
            return v7;
        }
        v22 = v1;
        v23 = *(uint32_u *)&g_14ab45ca8;
        v24 = v1 == v23;
        *(uint32_u *)&g_14ab45ca8 = v24 ? v1 + 0x10000 : v23;
        if (v1 != v23) {
            v1 = v24 ? v22 : (uint64_t)v23;
            continue;
        }
        v25 = ((uint32_t)*(uint64_u *)&g_14ab45cb8 >> 7) & 0xffffff;
        v26 = *(uint64_u *)&g_14ab45cb8;
        v27 = v25;
        while (v27 != 0) {
            if (v26 < 4294967296) {
                pause();
                v26 = *(uint64_u *)&g_14ab45cb8;
            } else {
                v28 = *(uint64_u *)&g_14ab45cb8;
                v29 = v26 == v28;
                *(uint64_u *)&g_14ab45cb8 = v29 ? v26 + -4294967296 : v28;
                v30 = v29 ? v26 : v28;
                if (v26 == v30) {
                    v1 = v22;
                    goto continue_b1;
                }
                v26 = v30;
            }
            v27 = v27 - 1;
        }
        v31 = *(uint64_u *)&g_14ab45cb8;
        do {
            *(uint64_u *)local_b8 = v31;
            for (; v31 <= 4294967295; v31 = *(uint64_u *)local_b8) {
                if ((uint8_t)sub_140006180(&g_14ab45cb8, 1, local_b8) != 0) {
                    v1 = v22;
                    goto continue_b1;
                }
            }
            v32 = *(uint64_u *)&g_14ab45cb8;
            v33 = v31 == v32;
            *(uint64_u *)&g_14ab45cb8 = v33 ? v31 + -4294967296 : v32;
            v31 = v33 ? v31 : v32;
        } while (*(uint64_u *)local_b8 != (uint64_t)v31);
        v1 = v22;
    }
}

int8_t sub_142443500(uint32_t a1, struct s_142443500_1 *a2)
{
    struct s_1451fcd90_0 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v4;
    uint8_t local_38[8];

    v1 = ((struct s_1407e85d0_32 *)(*(ptr_u *)&g_14ab45c00));
    if (v1 == NULL) {
        sub_145213ee0(a2, ((struct s_140196350_32 *)(local_38)));
        return *(uint32_u *)local_38 - 1 < 0xfffffffd;
    }
    v2 = (uint32_t)sub_1451fcdb0(v1);
    if (v2 == 0) {
        *(uint64_u *)local_38 = 0xffffffffffffffff;
    } else {
        v3 = 0;
        v4 = v2 - 1;
        do {
            v5 = (uint32_t)(v3 + v4) >> 1;
            v6 = (uint32_t)sub_1451fcd90(v1, v5);
            if (v6 < a1) {
                v3 = v5 + 1;
            } else {
                if (v6 <= a1) {
                    sub_145213f90(((struct s_140196350_32 *)(local_38)), v1, *(uint32_u *)&g_14ab45c0c, v5);
                    a2->f0x0_64 = *(uint64_u *)local_38;
                    sub_145213ee0(a2, ((struct s_140196350_32 *)(local_38)));
                    return *(uint32_u *)local_38 - 1 < 0xfffffffd;
                }
                v4 = v5 - 1;
            }
        } while ((int32_t)v3 <= (int32_t)v4);
        *(uint64_u *)local_38 = 0xffffffffffffffff;
    }
    a2->f0x0_64 = *(uint64_u *)local_38;
    sub_145213ee0(a2, ((struct s_140196350_32 *)(local_38)));
    return *(uint32_u *)local_38 - 1 < 0xfffffffd;
}

void sub_1424435b0(void)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_14ab45ca8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_14ab45ca8;
            v3 = v1 == v2;
            *(uint32_u *)&g_14ab45ca8 = v3 ? v1 | 0x1000000 : v2;
            if (v1 == v2) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8))); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = *(uint32_u *)&g_14ab45ca8;
            v6 = v1 == v5;
            *(uint32_u *)&g_14ab45ca8 = v6 ? v1 + 0x10000 : v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)*(uint64_u *)&g_14ab45cb8 >> 7) & 0xffffff;
            v8 = *(uint64_u *)&g_14ab45cb8;
            v9 = v7;
            while (v9 != 0) {
                if (v8 < 4294967296) {
                    pause();
                    v8 = *(uint64_u *)&g_14ab45cb8;
                } else {
                    v10 = *(uint64_u *)&g_14ab45cb8;
                    v11 = v8 == v10;
                    *(uint64_u *)&g_14ab45cb8 = v11 ? v8 + -4294967296 : v10;
                    v12 = v11 ? v8 : v10;
                    if (v8 == v12) goto L_b16;
                    v8 = v12;
                }
                v9 = v9 - 1;
            }
            v13 = *(uint64_u *)&g_14ab45cb8;
            do {
                local_30 = v13;
                for (; v13 <= 4294967295; v13 = local_30) {
                    if ((uint8_t)sub_140006180(&g_14ab45cb8, 1, &local_30) != 0) goto L_b16;
                }
                v14 = *(uint64_u *)&g_14ab45cb8;
                v15 = v13 == v14;
                *(uint64_u *)&g_14ab45cb8 = v15 ? v13 + -4294967296 : v14;
                v13 = v15 ? v13 : v14;
            } while (local_30 != (uint64_t)v13);
        L_b16:
            v1 = v4;
        }
    }
}

void sub_1424436c0(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint32_t v1, v5, v10, v13, v14, v17, v20, v21, v22, v23, v26, v27, v28, v31, v32;
    struct s_1451fcd90_0 *v2;
    uint128_t v3, v7, v8, v9;
    uint64_t v4, v6, v11, v12, v18, v19, v24, v25, v29, v30;
    void *v15;
    uint8_t v16;
    uint8_t local_88[8];
    uint8_t local_80[8];
    uint8_t local_78[20];
    uint64_t local_60;

    *(uint64_u *)local_78 = 0;
    *(uint32_u *)a1 = 0;
    local_60 = 0xffffffffffffffff;
    *(uint64_u *)&local_78[8] = 0xffffffff00000000;
    *(uint32_u *)&local_78[16] = 0;
    if ((uint8_t)sub_142443500(a4, ((struct s_140196350_32 *)(&local_60))) != 0) {
        *(uint64_u *)local_80 = local_60;
        sub_145213ee0(((struct s_140196350_32 *)(local_80)), ((struct s_140196350_32 *)(local_88)));
        v1 = *(uint32_u *)local_88;
        *(uint32_u *)&local_78[12] = v1;
        v2 = (struct s_1451fcd90_0 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(1))), v1, 49);
        *(uint64_u *)local_78 = 0;
        if (v2 != NULL) {
            *(ptr_u *)local_78 = v2;
            *(uint32_u *)&local_78[16] = *(uint32_u *)(g_14ab7f610 + ((int64_t)*(int32_u *)(((char *)(sub_144ddb100(1))) + 172) << 2));
            goto L_b4;
        }
    }
    sub_14132ad80(((struct s_14132ad80_0 *)(local_78)), a2);
    v2 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_78));
    if (v2 == NULL) {
        return;
    }
L_b4:
    if (a3 == 0) {
        v3 = u128(0xff2e93e0db312d0b, 0xae0a859ac0647a30);
    } else {
        v4 = sub_140115aa0(((void *)("_mastered")), a3);
        v5 = (uint32_t)sub_140115aa0(((void *)("_mastered_untrimmed")), a3);
        v6 = sub_140115aa0(((void *)("_basic")), a3);
        v7 = insert128(insert128(insert128((uint128_t)(uint32_t)sub_140115aa0(((void *)("_untrimmed")), a3), v5, 32, 32), (uint32_t)v4, 64, 32), (uint32_t)v6, 96, 32);
        v8 = v_add32x4(v7, v_shl32x4(v7, 3));
        v9 = v_lshr32x4(v8, 11) ^ v8;
        v3 = v_add32x4(v9, v_shl32x4(v9, 15));
    }
    *(uint32_u *)a1 = (uint32_t)(v3 >> 64);
    v10 = (uint32_t)sub_1451fcdb0(v2);
    if (v10 == 0) {
        *(uint64_u *)local_88 = 0xffffffffffffffff;
    } else {
        v11 = 0;
        v12 = v10 - 1;
        do {
            v13 = (uint32_t)(v11 + v12) >> 1;
            v14 = (uint32_t)sub_1451fcd90(v2, v13);
            if (v14 < (uint32_t)(v3 >> 64)) {
                v11 = v13 + 1;
            } else {
                if (v14 <= (uint32_t)(v3 >> 64)) {
                    sub_145213f90(((struct s_140196350_32 *)(local_88)), v2, *(uint32_u *)&local_78[12], v13);
                    goto L_b16;
                }
                v12 = v13 - 1;
            }
        } while ((int32_t)v11 <= (int32_t)v12);
        *(uint64_u *)local_88 = 0xffffffffffffffff;
    }
L_b16:
    v15 = (void *)a5;
    sub_145213ee0(((struct s_140196350_32 *)(local_88)), ((struct s_140196350_32 *)(local_80)));
    v16 = 1;
    if (*(uint32_u *)local_80 - 1 < 0xfffffffd) {
        *(uint8_t *)v15 = v16;
        return;
    }
    *(uint32_u *)a1 = (uint32_t)(v3 >> 32);
    v17 = (uint32_t)sub_1451fcdb0(v2);
    if (v17 == 0) {
        *(uint64_u *)local_88 = 0xffffffffffffffff;
    } else {
        v18 = 0;
        v19 = v17 - 1;
        do {
            v20 = (uint32_t)(v18 + v19) >> 1;
            v21 = (uint32_t)sub_1451fcd90(v2, v20);
            if (v21 < (uint32_t)(v3 >> 32)) {
                v18 = v20 + 1;
            } else {
                if (v21 <= (uint32_t)(v3 >> 32)) {
                    sub_145213f90(((struct s_140196350_32 *)(local_88)), v2, *(uint32_u *)&local_78[12], v20);
                    goto L_b26;
                }
                v19 = v20 - 1;
            }
        } while ((int32_t)v18 <= (int32_t)v19);
        *(uint64_u *)local_88 = 0xffffffffffffffff;
    }
L_b26:
    sub_145213ee0(((struct s_140196350_32 *)(local_88)), ((struct s_140196350_32 *)(local_80)));
    if (*(uint32_u *)local_80 - 1 < 0xfffffffd) {
        v22 = (uint32_t)(v3 >> 32);
    } else {
        *(uint32_u *)a1 = (uint32_t)(v3 >> 96);
        v23 = (uint32_t)sub_1451fcdb0(v2);
        if (v23 == 0) {
            *(uint64_u *)local_88 = 0xffffffffffffffff;
        } else {
            v24 = 0;
            v25 = v23 - 1;
            do {
                v26 = (uint32_t)(v24 + v25) >> 1;
                v27 = (uint32_t)sub_1451fcd90(v2, v26);
                if (v27 < (uint32_t)(v3 >> 96)) {
                    v24 = v26 + 1;
                } else {
                    if (v27 <= (uint32_t)(v3 >> 96)) {
                        sub_145213f90(((struct s_140196350_32 *)(local_88)), v2, *(uint32_u *)&local_78[12], v26);
                        goto L_b36;
                    }
                    v25 = v26 - 1;
                }
            } while ((int32_t)v24 <= (int32_t)v25);
            *(uint64_u *)local_88 = 0xffffffffffffffff;
        }
    L_b36:
        sub_145213ee0(((struct s_140196350_32 *)(local_88)), ((struct s_140196350_32 *)(local_80)));
        if (*(uint32_u *)local_80 - 1 > 0xfffffffc) {
            *(uint32_u *)a1 = v3;
            v28 = (uint32_t)sub_1451fcdb0(v2);
            if (v28 == 0) {
                *(uint64_u *)local_88 = 0xffffffffffffffff;
            } else {
                v29 = 0;
                v30 = v28 - 1;
                do {
                    v31 = (uint32_t)(v29 + v30) >> 1;
                    v32 = (uint32_t)sub_1451fcd90(v2, v31);
                    if (v32 < (uint32_t)v3) {
                        v29 = v31 + 1;
                    } else {
                        if (v32 <= (uint32_t)v3) {
                            sub_145213f90(((struct s_140196350_32 *)(local_88)), v2, *(uint32_u *)&local_78[12], v31);
                            sub_145213ee0(((struct s_140196350_32 *)(local_88)), ((struct s_140196350_32 *)(local_80)));
                            v16 = 0;
                            v15 = (void *)a5;
                            *(uint8_t *)v15 = v16;
                            return;
                        }
                        v30 = v31 - 1;
                    }
                } while ((int32_t)v29 <= (int32_t)v30);
                *(uint64_u *)local_88 = 0xffffffffffffffff;
            }
            sub_145213ee0(((struct s_140196350_32 *)(local_88)), ((struct s_140196350_32 *)(local_80)));
            v16 = 0;
            v15 = (void *)a5;
            *(uint8_t *)v15 = v16;
            return;
        }
        v22 = (uint32_t)(v3 >> 96);
    }
    v15 = (void *)a5;
    if (v22 != (uint32_t)(v3 >> 64)) {
        v16 = v22 == (uint32_t)(v3 >> 96);
    }
    *(uint8_t *)v15 = v16;
    return;
}

void sub_142443a70(void *a1, uint32_t a2)
{
    struct s_142443a70_32 *v1;
    uint32_t v2, v5, v6, v7, v8, v9, v14;
    uint64_t v3, v4, v12;
    void *v10;
    struct s_144dd33e0_1 *v11;
    struct s_142443a70_34 *v13;
    uint32_t local_4c;
    uint8_t local_48[16];
    uint8_t local_38[8];

    v1 = ((struct s_1405db500_36 *)(*(ptr_u *)&g_14ab45c18));
    *(uint32_u *)a1 = 0xffffffff;
    if (v1 == NULL) {
        sub_145469660(((struct s_140b8d9f0_32 *)(sub_144ddb100(6))), a1, 0x3e96c108); return;
    }
    v2 = v1->f0xd_32;
    if (v2 != 0) {
        if ((int32_t)v2 >= 1) {
            v3 = v2 - 1;
            if (a2 != 0) {
                v4 = 0;
                for (;;) {
                    v5 = (uint32_t)(v4 + v3) >> 1;
                    if (v2 > v5) {
                        v6 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)v5 << 3) + 17);
                        if (v6 >= a2) {
                            if (v6 <= a2) {
                                v7 = v5;
                                break;
                            }
                            v3 = v5 - 1;
                            goto continue_b14;
                        }
                    }
                    v4 = v5 + 1;
                continue_b14:
                    if ((int32_t)v4 > (int32_t)v3) goto L_b18;
                }
            } else {
                for (;;) {
                    v8 = (uint32_t)v3 >> 1;
                    if (v2 <= v8 || *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)v8 << 3) + 17) == 0) {
                        v7 = v8;
                        break;
                    }
                    if ((uint32_t)v3 <= 1) goto L_b18;
                    v3 = v8 - 1;
                }
            }
            if (v2 > v7) {
                v9 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)v7 << 3) + 21);
                if (v9 + 2 > 2) {
                    *(uint128_t *)local_48 = 0;
                    if ((uint8_t)sub_144dd3360(((struct s_144dd3390_0 *)(sub_144ddb100(6))), v9, ((struct s_140194450_2 *)(local_48))) != 0) {
                        v10 = *(ptr_u *)local_48;
                        v11 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_48[8]));
                        if ((uint8_t)sub_144dd33e0(v10, v11, 13, 6) == 0) {
                            if ((uint8_t)sub_144dd33e0(v10, v11, 3, 6) == 0) goto L_b18;
                            v12 = v9;
                            *(uint32_u *)a1 = v12;
                        } else {
                            *(uint64_u *)local_38 = 0;
                            sub_14589e610(((struct s_140b4ce50_0 *)(local_38)), (uint64_t)v9 | 0xffffffff00000000);
                            v13 = ((struct s_140d8cef0_41 *)(*(ptr_u *)local_38));
                            if (v13 == NULL) {
                                v12 = 0xffffffff;
                            } else {
                                sub_144dd3330(((void *)(v13->f0x5_32)), &local_4c);
                                v12 = local_4c;
                                *(uint32_u *)a1 = v12;
                            }
                        }
                        if ((uint32_t)(v12 + 2) >= 3) goto L_b19;
                    }
                }
            }
        }
    }
L_b18:
    sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)&g_14ab45c18 + 5))), local_38);
    v14 = *(uint32_u *)local_38;
    *(uint32_u *)a1 = v14;
    v12 = v14;
L_b19:
    if ((uint32_t)v12 + 2 > 2) {
        return;
    }
    sub_145469660(((struct s_140b8d9f0_32 *)(sub_144ddb100(6))), a1, 0x3e96c108); return;
}

void sub_142443c20(void *a1, uint32_t a2)
{
    struct s_142443c20_32 *v1;
    uint32_t v2, v5, v6, v7, v8, v9;
    uint64_t v3, v4;
    uint8_t local_28[16];

    v1 = ((struct s_1405db500_36 *)(*(ptr_u *)&g_14ab45c18));
    if (v1 == NULL) {
        *(uint32_u *)a1 = 0xffffffff;
        return;
    }
    v2 = v1->f0xd_32;
    if (v2 == 0) {
        *(uint32_u *)a1 = 0xffffffff;
        return;
    }
    if ((int32_t)v2 < 1) {
        *(uint32_u *)a1 = 0xffffffff;
        return;
    }
    v3 = v2 - 1;
    if (a2 != 0) {
        v4 = 0;
        for (;;) {
            v5 = (uint32_t)(v4 + v3) >> 1;
            if (v2 > v5) {
                v6 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)v5 << 3) + 17);
                if (v6 >= a2) {
                    if (v6 <= a2) {
                        v7 = v5;
                        break;
                    }
                    v3 = v5 - 1;
                    goto continue_b14;
                }
            }
            v4 = v5 + 1;
        continue_b14:
            if ((int32_t)v4 > (int32_t)v3) {
                *(uint32_u *)a1 = 0xffffffff;
                return;
            }
        }
    } else {
        for (;;) {
            v8 = (uint32_t)v3 >> 1;
            if (v2 <= v8 || *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)v8 << 3) + 17) == 0) {
                v7 = v8;
                break;
            }
            if ((uint32_t)v3 <= 1) {
                *(uint32_u *)a1 = 0xffffffff;
                return;
            }
            v3 = v8 - 1;
        }
    }
    if (v2 <= v7) {
        *(uint32_u *)a1 = 0xffffffff;
        return;
    }
    v9 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)v7 << 3) + 21);
    *(uint32_u *)a1 = v9;
    if (v9 + 2 > 2) {
        *(uint128_t *)local_28 = 0;
        if ((uint8_t)sub_144dd3360(((struct s_144dd3390_0 *)(sub_144ddb100(6))), v9, ((struct s_140194450_2 *)(local_28))) != 0) {
            if ((uint8_t)sub_144dd33e0(((void *)(*(uint64_u *)local_28)), ((struct s_144dd3390_0 *)(*(uint64_u *)&local_28[8])), 13, 6) != 0) {
                return;
            }
        }
    }
    *(uint32_u *)a1 = 0xffffffff;
    return;
}

void *sub_142443d10(void *a1, uint32_t a2)
{
    struct s_142443d10_32 *v1;
    uint32_t v2, v5, v6, v7, v8, v9;
    uint64_t v3, v4;

    *(uint32_u *)a1 = 0xffffffff;
    v1 = ((struct s_142443d10_32 *)(*(ptr_u *)&g_14ab45c30));
    if (v1 == NULL) {
        return a1;
    }
    v2 = v1->f0xd_32;
    if (v2 == 0) {
        return ((void *)(sub_144dd3330(((void *)(v1->f0x5_32)), a1)));
    }
    if ((int32_t)v2 < 1) {
        return ((void *)(sub_144dd3330(((void *)(v1->f0x5_32)), a1)));
    }
    v3 = v2 - 1;
    if (a2 != 0) {
        v4 = 0;
        for (;;) {
            v5 = (uint32_t)(v4 + v3) >> 1;
            if (v2 > v5) {
                v6 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)v5 << 3) + 17);
                if (v6 >= a2) {
                    if (v6 <= a2) {
                        v7 = v5;
                        break;
                    }
                    v3 = v5 - 1;
                    goto continue_b14;
                }
            }
            v4 = v5 + 1;
        continue_b14:
            if ((int32_t)v4 > (int32_t)v3) {
                return ((void *)(sub_144dd3330(((void *)(v1->f0x5_32)), a1)));
            }
        }
    } else {
        for (;;) {
            v8 = (uint32_t)v3 >> 1;
            if (v2 <= v8 || *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)v8 << 3) + 17) == 0) {
                v7 = v8;
                break;
            }
            if ((uint32_t)v3 <= 1) {
                return ((void *)(sub_144dd3330(((void *)(v1->f0x5_32)), a1)));
            }
            v3 = v8 - 1;
        }
    }
    if (v2 > v7) {
        v9 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)v7 << 3) + 21);
        if (v9 + 2 > 2) {
            *(uint32_u *)a1 = v9;
            return a1;
        }
    }
    return ((void *)(sub_144dd3330(((void *)(v1->f0x5_32)), a1)));
}

int32_t sub_142443dc0(void)
{
    return (uint32_t)*(uint8_t *)&g_14759a470 << 1;
}

struct s_142443dd0_0 *sub_142443dd0(struct s_142443dd0_0 *a1, uint32_t a2)
{
    a1->f0x0_32 = a2;
    a1->f0x18_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    return a1;
}

int32_t sub_142443df0(struct s_142443df0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t rbx;
    uint32_t v1, v6, v7, v10, v11, v12, v13, v14, v18, v19, v20, v23, v24, v25, v26, v27, v29, v30, v31,
        v32, v33, v35, v37, v38, v41, v43, v46, v47, v48, v49, v50, v51, v68, v69, v74, v75, v80, v82,
        v85, v86, v94;
    uint8_t v2, v70;
    uint64_t v3, v15, v28, v36, v39, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v64, v71, v72,
        v88, v90, v91, v96, v97;
    uint128_t v4, v9, v22, v45, v73;
    void *v5, *v8, *v16, *v21, *v34, *v40, *v42, *v44, *v62, *v63, *v65, *v66, *v67, *v76, *v78, *v79,
        *v81, *v84, *v92, *v93;
    bool v17;
    v256_t v77;
    struct s_142400fa0_0 *v83;
    struct s_142400fa0_1 *v87, *v89;
    struct s_145832fc0_0 *v95;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_cc;
    uint64_t local_c8;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;

    local_cc = a3;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = a1->f0x10_32;
    v2 = (uint8_t)a2 & 0x7f;
    v3 = a2 >> 7;
    local_e0 = v3;
    local_bc = ((uint64_t)a2 & 0xffffffffffffff00) | v2;
    if (v1 == 0) {
        v4 = v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v5 = (void *)a1->f0x18_64;
        v4 = v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v6 = v3;
        for (;;) {
            v7 = v6 & (v1 - 1);
            v8 = ((char *)(v5)) + (uint64_t)v7 * 1296;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v4));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(((char *)(v8)) + 16 + v12 * 80) == a2) {
                        if ((v12 | (v7 << 4)) == -1) goto break_b9;
                        v13 = 0;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                        return v13;
                    }
                    v14 = (v11 - 1) & v11;
                    v11 = v14;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b9:
    local_b8 = a2;
    local_a0 = (uint64_t)a1;
    local_d8 = (uint64_t)&a1->f0x10_32;
    v15 = v1;
    for (;;) {
        v16 = (void *)a1->f0x18_64;
        v17 = (uint32_t)v15 == 0;
        if (v17) {
            v18 = 0;
        } else {
            v19 = v3;
            for (;;) {
                v20 = v19 & (uint32_t)(v15 - 1);
                v21 = ((char *)(v16)) + (uint64_t)v20 * 1296;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_eq8x16(v22, v4));
                if (v23 != 0) {
                    v24 = (uint16_t)v23;
                    do {
                        v25 = ctz32(v24);
                        if (*(uint32_u *)(((char *)(v21)) + 16 + v25 * 80) != a2) goto continue_142443f41;
                        v26 = (uint32_t)v15 << 4;
                        v27 = v25 | (v20 << 4);
                        if (v27 == v26) {
                            v13 = 0;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                            return v13;
                        }
                        v28 = v27;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v16)) + (uint64_t)((uint32_t)v28 >> 4) * 1296 + ((uint32_t)v28 & 0xf)))) {
                                v13 = 0;
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                                return v13;
                            }
                            if (v26 - 1 != (uint32_t)v28) {
                                v28 = (uint32_t)(v28 + 1);
                            } else {
                                break;
                            }
                        }
                        v13 = 0;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                        return v13;
                    continue_142443f41:
                        v29 = (v24 - 1) & v24;
                        v24 = v29;
                    } while (v24 != 0);
                }
                v30 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                if (v30 != 0) break;
                v19 = v20 + 1;
            }
            v31 = a1->f0x14_32;
            if (v31 != (uint32_t)v15 * 1392 / 100) {
                v32 = ctz32(v30);
                v33 = (v20 << 4) | v32;
                *(uint8_t *)(((char *)(v21)) + v32) = v2;
                a1->f0x14_32 = a1->f0x14_32 + 1;
                v34 = (void *)a1->f0x18_64;
                v35 = a1->f0x10_32 << 4;
                if (v33 != v35) {
                    v36 = a3;
                    v37 = v33;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v34)) + (uint64_t)(v37 >> 4) * 1296 + (v37 & 0xf)))) break;
                        v38 = v37 + 1;
                        if (v35 == v38) {
                            v37 = v35;
                            break;
                        }
                        v37 = v38;
                    }
                } else {
                    v37 = v33;
                    v36 = a3;
                }
                v39 = (v37 & 0xf) * 80 + ((uint64_t)v34 + (uint64_t)(v37 >> 4) * 1296);
                v40 = (void *)(v39 + 24);
                *(uint32_u *)(v39 + 16) = a2;
                sub_1424444c0(((struct s_1424444c0_0 *)(v40)), a2, v36);
                if ((uint8_t)sub_1457c4be0(v40) != 0) {
                    v13 = (rbx & 0xffffffffffffff00) | 1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return v13;
                }
                v41 = a1->f0x10_32;
                if (v41 == 0) {
                    v13 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return v13;
                }
                v42 = (void *)a1->f0x18_64;
                for (;;) {
                    v43 = (uint32_t)v3 & (v41 - 1);
                    local_e0 = v43;
                    v44 = ((char *)(v42)) + (uint64_t)v43 * 1296;
                    v45 = *(uint128_t *)v44;
                    v46 = movemask8x16(v_eq8x16(v45, v4));
                    if (v46 != 0) {
                        v47 = (uint16_t)v46;
                        do {
                            v48 = ctz32(v47);
                            if (*(uint32_u *)(((char *)(v44)) + 16 + v48 * 80) != a2) goto continue_142444473;
                            v49 = v48 | (v43 << 4);
                            if (v49 == -1) {
                                v13 = 0;
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                                return v13;
                            }
                            sub_142401000(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)), v49);
                            v13 = 0;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                            return v13;
                        continue_142444473:
                            v50 = (v47 - 1) & v47;
                            v47 = v50;
                        } while (v47 != 0);
                    }
                    if (movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0)) != 0) {
                        v13 = 0;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                        return v13;
                    }
                    v3 = v43 + 1;
                }
            } else {
                v18 = v31;
            }
        }
        v51 = v18 << 1;
        local_a8 = (uint64_t)v16;
        v52 = mulhi_u64((uint64_t)(v51 < 17 ? 16 : v51) * 100 + 86, 0x2f149902f149903) - 1;
        v53 = (v52 >> 1) | v52;
        v54 = (v53 >> 2) | v53;
        v55 = (v54 >> 4) | v54;
        v56 = (v55 >> 8) | v55;
        v57 = ((v56 >> 16) | v56) + 1;
        rbx = v57 >> 4;
        v58 = rbx * 1296;
        v59 = sub_144d9c140(16, v58);
        a1->f0x18_64 = v59;
        a1->f0x10_32 = (uint32_t)(v57 >> 4);
        v60 = 0;
        do {
            *(uint64_u *)(v59 + v60) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v59 + v60))) + 8) = 0x8080808080808080;
            v60 = v60 + 1296;
        } while (v58 != v60);
        if (!v17) {
            v61 = (uint64_t)(uint32_t)v15 * 1296 + (uint64_t)v16;
            local_88 = v61;
            v62 = v16;
            do {
                v63 = ((char *)(v62)) + 16;
                local_98 = (uint64_t)v62;
                local_80 = (uint64_t)v63;
                v64 = 0;
                do {
                    local_c8 = v64;
                    v65 = ((char *)(v62)) + v64;
                    if (sub_overflow_s8(0, *(uint8_t *)v65)) goto continue_b25;
                    v66 = ((char *)(v63)) + v64 * 80;
                    v67 = ((char *)(v66)) + 8;
                    v68 = a1->f0x10_32;
                    v69 = *(uint32_u *)v66;
                    v70 = (uint8_t)v69 & 0x7f;
                    local_b4 = ((uint64_t)v69 & 0xffffffffffffff00) | v70;
                    rbx = (v68 - 1) & (v69 >> 7);
                    v71 = v68;
                    do {
                        v72 = a1->f0x18_64 + (uint64_t)(uint32_t)rbx * 1296;
                        v73 = *(uint128_t *)v72;
                        v74 = movemask8x16(v_select8x16(v73, v_neg8x16(v73), v73) & v_ne8x16(v73, 0));
                        if (v74 == 0) goto continue_b33;
                        v75 = ctz32(v74);
                        *(uint8_t *)(v72 + v75) = v70;
                        v76 = (void *)(v72 + v75 * 80);
                        *(uint32_u *)(((char *)(v76)) + 16) = *(uint32_u *)v66;
                        sub_1443b41b0(((char *)(v76)) + 24, v67);
                        v77 = *(v256_u *)(((char *)(v66)) + 28);
                        *(v256_u *)(((char *)(v76)) + 28) = *(v256_u *)(((char *)(v66)) + 12);
                        *(v256_u *)(((char *)(v76)) + 44) = v77;
                        v78 = ((char *)(v76)) + 80;
                        *(uint128_u *)v78 = 0;
                        v79 = ((char *)(v66)) + 68;
                        v80 = *(uint32_u *)v79;
                        v81 = ((char *)(v66)) + 64;
                        v82 = *(uint32_u *)v81;
                        if (((v82 != 0) | (v80 == 0)) != 1) {
                            v83 = (struct s_142400fa0_0 *)sub_144d9c140(8, ((uint64_t)v80 << 4) + ((uint64_t)v80 << 5));
                            v84 = ((char *)(v76)) + 88;
                            *(ptr_u *)v84 = v83;
                            if (v83 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v78 = v80;
                            v85 = *(uint32_u *)v79;
                            if (v85 == 0) {
                                v86 = 0;
                            } else {
                                v87 = ((struct s_142400fa0_0 *)(*(ptr_u *)(((char *)(v66)) + 72)));
                                v88 = ((uint64_t)v85 << 4) + ((uint64_t)v85 << 5);
                                v89 = v87;
                                v90 = v88;
                                do {
                                    if (v83 != NULL) {
                                        sub_142400fa0(v83, v89);
                                    }
                                    v83 = ((struct s_142400fa0_0 *)(((char *)((void *)v83)) + 48));
                                    v89 = ((struct s_142400fa0_0 *)(((char *)((void *)v89)) + 48));
                                    v90 = v90 - 48;
                                } while (v90 != 0);
                                for (;;) {
                                    sub_145832fc0(v87);
                                    v87 = ((struct s_142400fa0_0 *)(((char *)((void *)v87)) + 48));
                                    v91 = v88 - 48;
                                    local_90 = v91;
                                    local_b0 = (uint64_t)v87;
                                    if (v88 != 48) {
                                        v88 = v91;
                                    } else {
                                        break;
                                    }
                                }
                                v86 = *(uint32_u *)v79;
                                v83 = ((struct s_142400fa0_0 *)(*(ptr_u *)v84));
                            }
                            *(uint32_u *)v78 = *(uint32_u *)v81;
                            *(uint32_u *)v81 = 0;
                            *(uint32_u *)(((char *)(v76)) + 84) = v86;
                            *(uint32_u *)v79 = 0;
                            if (v83 != NULL) {
                                sub_144d9c130(((uint64_t)(v83)));
                            }
                        } else {
                            *(uint32_u *)v78 = v82;
                            *(uint32_u *)(((char *)(v76)) + 84) = v80;
                            *(uint32_u *)v79 = 0;
                        }
                        v92 = ((char *)(v76)) + 88;
                        *(uint64_u *)v92 = 0;
                        v93 = ((char *)(v66)) + 72;
                        *(uint64_u *)v92 = *(uint64_u *)v93;
                        *(uint64_u *)v93 = 0;
                        *(uint32_u *)v81 = 0;
                        *(uint8_t *)v65 = 128;
                        v94 = *(uint32_u *)v79;
                        if (v94 != 0) {
                            v95 = NULL;
                            v96 = ((uint64_t)v94 << 4) + ((uint64_t)v94 << 5);
                            do {
                                sub_145832fc0(v95);
                                v95 = ((struct s_142400fa0_0 *)(((char *)((void *)v95)) + 48));
                                v96 = v96 - 48;
                            } while (v96 != 0);
                            v97 = *(uint64_u *)v93;
                            *(uint32_u *)v79 = 0;
                            if (v97 != 0) {
                                sub_144d9c130(v97);
                            }
                        }
                        *(uint32_u *)v81 = 0;
                        *(uint64_u *)v93 = 0;
                        sub_1450268f0(v67);
                        v71 = a1->f0x10_32;
                    continue_b33:
                        rbx = ((uint32_t)rbx + 1) & (uint32_t)(v71 - 1);
                    } while ((uint16_t)v74 == 0);
                continue_b25:
                    v64 = v64 + 1;
                } while (v64 != 16);
                v62 = ((char *)(v62)) + 1296;
            } while ((uint64_t)v62 != v61);
        }
        if (v16 != NULL) {
            sub_144d9c130(((uint64_t)(v16)));
        }
        v15 = a1->f0x10_32;
    }
}

struct s_1424444c0_0 *sub_1424444c0(struct s_1424444c0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;

    sub_144ddb0d0(a1);
    a1->f0x4_32 = a2;
    a1->f0x8_32 = a3;
    a1->f0xc_32 = 0xffffffff;
    v1 = ((char *)((void *)a1)) + 56;
    a1->f0x10_64 = 0xbff0000000000000;
    a1->f0x2c_8 = 0;
    a1->f0x30_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    a1->f0x27_32 = 0;
    *(uint128_u *)v1 = 0;
    sub_145caada0(((struct s_1458c0480_0 *)(v1)), 16);
    return a1;
}

int32_t sub_142444530(struct s_142444530_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12;
    void *v3, *v7;
    uint128_t v4, v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return v2;
    }
    v3 = (void *)a1->f0x18_64;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = ((char *)(v3)) + (uint64_t)v6 * 1296;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + v11 * 80) == a2) {
                    v2 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)((v11 | (v6 << 4)) != -1);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return v2;
                }
                v12 = (v10 - 1) & v10;
                v10 = v12;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    v2 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return v2;
}

void sub_1424445f0(struct s_1424445f0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13, v14, v16, v19, v20, v21, v22, v23, v24;
    void *v2, *v8, *v15, *v17;
    uint128_t v4, v5, v9, v18;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = a2 >> 7;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v6 = v3;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = ((char *)(v2)) + (uint64_t)v7 * 1296;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v5));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v8)) + 16 + v12 * 80) != a2) goto continue_142444677;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                }
                sub_145ca9830(((struct s_145ca9830_0 *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 1296 + (v12 & 0xf) * 80 + 24)));
                v14 = a1->f0x10_32;
                if (v14 == 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                }
                v15 = (void *)a1->f0x18_64;
                for (;;) {
                    v16 = v3 & (v14 - 1);
                    v17 = ((char *)(v15)) + (uint64_t)v16 * 1296;
                    v18 = *(uint128_t *)v17;
                    v19 = movemask8x16(v_eq8x16(v18, v5));
                    if (v19 != 0) {
                        v20 = (uint16_t)v19;
                        do {
                            v21 = ctz32(v20);
                            if (*(uint32_u *)(((char *)(v17)) + 16 + v21 * 80) != a2) goto continue_14244471e;
                            v22 = v21 | (v16 << 4);
                            if (v22 == -1) {
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                            }
                            sub_142401000(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)), v22);
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                        continue_14244471e:
                            v23 = (v20 - 1) & v20;
                            v20 = v23;
                        } while (v20 != 0);
                    }
                    if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                    }
                    v3 = v16 + 1;
                }
            continue_142444677:
                v24 = (v11 - 1) & v11;
                v11 = v24;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
}

int32_t sub_142444760(struct s_142444760_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint64_t v1, v3;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v14;
    uint128_t v4, v8;
    void *v7, *v13;

    v1 = ((uint64_t)(sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)))));
    v2 = a1->f0x10_32;
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return (v3 & 0xffffffffffffff00) | (((uint8_t)v3 | (uint8_t)v1) & 1);
    }
    v1 = a1->f0x18_64;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = (void *)(v1 + (uint64_t)v6 * 1296);
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + v11 * 80) != a2) goto continue_1424447dc;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return (v3 & 0xffffffffffffff00) | (((uint8_t)v3 | (uint8_t)v1) & 1);
                }
                v13 = (void *)(v1 + (uint64_t)(v12 >> 4) * 1296);
                v3 = 0;
                v1 = ((uint64_t)v13 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(((char *)(v13)) + (v11 & 0xf) * 80 + 84) == 0);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return (v3 & 0xffffffffffffff00) | (((uint8_t)v3 | (uint8_t)v1) & 1);
            continue_1424447dc:
                v14 = (v10 - 1) & v10;
                v10 = v14;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return (v3 & 0xffffffffffffff00) | (((uint8_t)v3 | (uint8_t)v1) & 1);
}

uint64_t sub_142444850(struct s_142444850_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v10;
    void *v2, *v8;
    uint64_t v6, v7, v9;
    uint32_t local_44;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = a1->f0x10_32;
    v2 = (void *)a1->f0x18_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 1296 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 1296;
    v7 = (uint64_t)(v4 >> 4) * 1296 + (v4 & 0xf) * 80;
    if (v7 == v6) {
        v8 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return (uint64_t)v8;
    }
    v9 = v7 + 16;
    for (;;) {
        v8 = ((char *)(v2)) + 8 + v9;
        sub_140019da0(*(uint32_u *)(((char *)(v8)) + 8), &local_44);
        if (local_44 == a2) break;
        if (v4 == v3) {
            v10 = v3;
            goto continue_b17;
        }
        v10 = v4 + 1;
        for (;;) {
            if (v10 >= v3) {
                if (v10 == v3) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v10 >> 4) * 1296 + (v10 & 0xf)))) goto continue_b17;
            v10 = v10 + 1;
        }
        v10 = v3;
    continue_b17:
        v9 = (uint64_t)(v10 >> 4) * 1296 + (v10 & 0xf) * 80 + 16;
        if (v9 == v6 + 16) {
            v8 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
            return (uint64_t)v8;
        }
        v4 = v10;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return (uint64_t)v8;
}

int32_t sub_142444990(struct s_142444990_0 *a1, uint32_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8, uint8_t a9, uint32_t a10, uint32_t a11)
{
    uint32_t v1, v4, v5, v8, v9, v12, v13, v16, v17, v18, v19, v20;
    uint8_t v2, v3;
    uint64_t v6, v7;
    void *v10, *v14;
    uint128_t v11, v15;

    v1 = a7;
    v2 = a8;
    v3 = a9;
    v4 = a10;
    v5 = a11;
    v6 = a5;
    v7 = a6;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v8 = a1->f0x10_32;
    if (v8 == 0) {
        v9 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return v9;
    }
    v10 = (void *)a1->f0x18_64;
    v11 = (uint8_t)a2 & 0x7f;
    v12 = a2 >> 7;
    for (;;) {
        v13 = v12 & (v8 - 1);
        v14 = ((char *)(v10)) + (uint64_t)v13 * 1296;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = (uint16_t)v16;
            do {
                v18 = ctz32(v17);
                if (*(uint32_u *)(((char *)(v14)) + 16 + v18 * 80) != a2) goto continue_142444a58;
                v19 = (v13 << 4) | v18;
                if (v19 == -1) {
                    v9 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return v9;
                }
                sub_142444b00(((struct s_142444b00_0 *)(((char *)(v10)) + (uint64_t)(v19 >> 4) * 1296 + (v18 & 0xf) * 80 + 24)), a3, a4, v6, v7, v1, v2, v3, v4, v5);
                v9 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return v9;
            continue_142444a58:
                v20 = (v17 - 1) & v17;
                v17 = v20;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    v9 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return v9;
}

void sub_142444b00(struct s_142444b00_0 *a1, double a2, double a3, double a4, uint64_t a5, uint32_t a6, uint8_t a7, uint8_t a8, uint64_t a9, uint32_t a10)
{
    uint32_t v1;
    uint8_t v2, v3;
    struct s_142401ca0_1 *v4;
    uint8_t local_75[5];
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a10;
    v2 = a8;
    *(uint32_u *)&local_75[1] = a6;
    v3 = a7;
    local_60 = as_u64(a4);
    local_68 = as_u64(a3);
    local_70 = as_u64(a2);
    *(uint8_t *)local_75 = v3;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v4 = (struct s_142401ca0_1 *)sub_1458c0480(((struct s_1458c0480_0 *)(((char *)((void *)a1)) + 56)), &local_70, &local_68, &local_60, ((uint64_t)(&a5)), ((uint64_t)(&a6)), ((uint64_t)(local_75)), ((uint64_t)(&a9)));
    if (0.0 > a1->f0x10_f64) {
        a1->f0x10_f64 = a2;
    }
    if (a1->f0x8_32 != v1) {
        a1->f0x8_32 = v1;
    }
    sub_142401de0(((struct s_140210970_34 *)(v4)), v2);
    if ((v2 | a1->f0x2c_8) == 0) {
        sub_142401ca0(((struct s_141aeb1c0_0 *)(a1)), v4);
    }
    if (a1->f0xc_32 == -1) {
        a1->f0xc_32 = *(uint32_u *)&local_75[1];
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
}

void sub_142444c10(struct s_142444c10_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v14;
    void *v2, *v6, *v12;
    uint128_t v3, v7;
    struct s_142444c10_32 *v13;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 1296;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + v10 * 80) != a2) goto continue_142444c9a;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return;
                }
                v12 = (void *)((v11 != -1 ? (v10 & 0xf) * 80 + ((uint64_t)v2 + (uint64_t)(v11 >> 4) * 1296) + 16 : 0) + 8);
                v13 = (struct s_142444c10_32 *)sub_141aeb1c0(((struct s_141aeb1c0_0 *)(v12)), a3);
                if (v13 != NULL) {
                    sub_145eb1400(((struct s_141aeb1c0_0 *)(v12)), v13->f0x8_64);
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return;
            continue_142444c9a:
                v14 = (v9 - 1) & v9;
                v9 = v14;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return;
}

void sub_142444d30(struct s_142444d30_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12;
    void *v2, *v6;
    uint128_t v3, v7;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 1296;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + v10 * 80) != a2) goto continue_142444dba;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return;
                }
                sub_142444e30(((struct s_141aeb1c0_0 *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 1296 + (v10 & 0xf) * 80 + 24)), a3);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return;
            continue_142444dba:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return;
}

void sub_142444e30(struct s_142444e30_0 *a1, uint32_t a2)
{
    struct s_142444e30_32 *v1;
    uint32_t v2;
    double v3, v6;
    void *v4;
    uint64_t v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = (struct s_142444e30_32 *)sub_141aeb1c0(a1, a2);
    if (v1 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return;
    }
    v2 = a1->f0x3c_32;
    if (v2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return;
    }
    v3 = v1->f0x8_f64;
    v4 = (void *)a1->f0x40_64;
    v5 = v2;
    do {
        v6 = *(double_u *)v4;
        if (v6 == v3) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
            return;
        }
        v4 = ((char *)(v4)) + 48;
        v5 = v5 - 1;
    } while (v5 != 0);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return;
}

void sub_142444eb0(struct s_142444eb0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12;
    void *v2, *v6;
    uint128_t v3, v7;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 1296;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + v10 * 80) != a2) goto continue_142444f28;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                }
                sub_142444f80(((struct s_141aeb1c0_0 *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 1296 + (v10 & 0xf) * 80 + 24)));
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
            continue_142444f28:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
}

void sub_142444f80(struct s_142444f80_0 *a1)
{
    uint128_t v1;
    int64_t v2;
    struct s_142401340_0 *v3, *v5;
    uint32_t v4;
    uint64_t v6, v8;
    double v7, v10;
    void *v9;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    ((void * (*)(FD_ANYARGS))sub_1409d2090)(a1->f0x0_16,   &v1);
    a1->f0x20_64 = v1;
    a1->f0x10_64 = 0x7fefffffffffffff;
    v2 = a1->f0x3c_32;
    v3 = (struct s_142401340_0 *)a1->f0x40_64;
    sub_142401340(v3, ((struct s_142401340_1 *)(((char *)((void *)v3)) + v2 * 48)), v2);
    v4 = a1->f0x3c_32;
    if (v4 == 0) {
        sub_142401290(a1);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
    }
    v5 = (struct s_142401340_0 *)a1->f0x40_64;
    v6 = 0;
    v7 = a1->f0x10_f64;
    v8 = __clobbered_rcx;
    do {
        v9 = ((char *)((void *)v5)) + v6;
        v10 = *(double_u *)v9;
        if (!(v7 > v10)) goto continue_b3;
        v8 = (v8 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v9)) + 45);
        if ((uint8_t)sub_1457c2690(v8) != 0) {
            a1->f0x10_f64 = v10;
            v7 = v10;
        }
    continue_b3:
        v6 = v6 + 48;
    } while (((uint64_t)v4 << 4) + ((uint64_t)v4 << 5) != v6);
    sub_142401290(a1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
}

void sub_142445050(struct s_142445050_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12;
    void *v2, *v6;
    uint128_t v3, v7;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 1296;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + v10 * 80) != a2) goto continue_1424450cc;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                }
                sub_142445130(((struct s_141aeb1c0_0 *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 1296 + (v10 & 0xf) * 80 + 24)), a3);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
            continue_1424450cc:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
}

void sub_142445130(struct s_141aeb1c0_0 *a1, uint32_t a2)
{
    struct s_142445170_0 *v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = (struct s_142445170_0 *)sub_141aeb1c0(a1, a2);
    if (v1 != NULL) {
        sub_142445170(v1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
}

void sub_142445170(struct s_142445170_0 *a1)
{
    a1->f0x2e_8 = 1;
    return;
}

int32_t sub_142445180(struct s_142445180_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v13;
    uint128_t v4, v8;
    void *v7;

    v1 = ((uint64_t)(sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)))));
    v2 = a1->f0x10_32;
    if (v2 == 0) {
        v3 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v1);
    }
    v1 = a1->f0x18_64;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = (void *)(v1 + (uint64_t)v6 * 1296);
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + v11 * 80) != a2) goto continue_1424451f8;
                v12 = (v6 << 4) | v11;
                if (v12 != -1) {
                    v1 = sub_1457c2630(((struct s_141aeb1c0_0 *)((v11 & 0xf) * 80 + (v1 + (uint64_t)(v12 >> 4) * 1296) + 24)), a3);
                    v3 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v1);
                }
                v3 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v1);
            continue_1424451f8:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    v3 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v1);
}

int32_t sub_142445260(struct s_142445260_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v13;
    void *v3, *v7;
    uint128_t v4, v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = a1->f0x10_32;
    v2 = (rsi & 0xffffffffffff0000) | 0xffff;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return v2;
    }
    v3 = (void *)a1->f0x18_64;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = ((char *)(v3)) + (uint64_t)v6 * 1296;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + v11 * 80) != a2) goto continue_1424452dd;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return v2;
                }
                v2 = *(uint16_u *)(((char *)(v3)) + (uint64_t)(v12 >> 4) * 1296 + (v11 & 0xf) * 80 + 24);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return v2;
            continue_1424452dd:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return v2;
}

void sub_142445340(struct s_142445340_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12;
    void *v2, *v6;
    uint128_t v3, v7;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 1296;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + v10 * 80) != a2) goto continue_1424453bc;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                }
                sub_142445420(((struct s_142445420_0 *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 1296 + (v10 & 0xf) * 80 + 24)), a3);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
            continue_1424453bc:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
}

void sub_142445420(struct s_142445420_0 *a1, uint8_t a2)
{
    uint16_t v1, v3;
    struct s_142445420_33 *v2;
    uint8_t local_1048[48];
    uint8_t local_1018[4096];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_1048)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_1018)), 4096);
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = a1->f0x0_16;
    v2 = (struct s_142445420_33 *)sub_1451d3c50(v1);
    if (v2 != NULL) {
        if (v2->f0x461_8 == 1) {
            v3 = *(uint16_u *)(sub_1451d3c50(v1) + 1118);
            sub_1414e7e20(v3);
            a1->f0x28_8 = a2;
            a1->f0x29_8 = 1;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_1048)));
    return;
}

void sub_1424454c0(struct s_1424454c0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12;
    void *v2, *v6;
    uint128_t v3, v7;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 1296;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + v10 * 80) != a2) goto continue_142445538;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                }
                sub_1424417d0(((struct s_141aeb1c0_0 *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 1296 + (v10 & 0xf) * 80 + 24)));
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
            continue_142445538:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
}

void sub_142445590(struct s_142445590_0 *a1, uint32_t a2, uint16_t a3, uint128_t a4)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12;
    void *v2, *v6;
    uint128_t v3, v7;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 1296;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + v10 * 80) != a2) goto continue_142445616;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                }
                sub_142445680(((struct s_142445680_0 *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 1296 + (v10 & 0xf) * 80 + 24)), a3, a4);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
            continue_142445616:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
}

void sub_142445680(struct s_142445680_0 *a1, uint16_t a2, uint128_t a3)
{
    uint16_t v1;
    uint8_t local_1058[48];
    uint8_t local_1028[4096];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_1058)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_1028)), 4096);
    v1 = a1->f0x0_16;
    if ((uint8_t)sub_144ddb170(v1) != 0) {
        if (*(uint8_t *)(sub_1451d3c50(v1) + 1121) == 0) {
            sub_1443b40f0(((struct s_1443b40f0_0 *)(sub_1451d3c50(v1))), a2, a3);
            a1->f0x2a_8 = 1;
        }
    }
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_1058)));
    return;
}

void sub_142445720(struct s_142445720_0 *a1, double a2)
{
    a1->f0x8_64 = as_u64(a2);
    return;
}

int32_t sub_142445730(struct s_142445730_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v13;
    void *v3, *v7;
    uint128_t v4, v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        v2 = 0xffffffff;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return v2;
    }
    v3 = (void *)a1->f0x18_64;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = ((char *)(v3)) + (uint64_t)v6 * 1296;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + v11 * 80) != a2) goto continue_1424457ae;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    v2 = 0xffffffff;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return v2;
                }
                v2 = *(uint32_u *)(((char *)(v3)) + (uint64_t)(v12 >> 4) * 1296 + (v11 & 0xf) * 80 + 36);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return v2;
            continue_1424457ae:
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
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return v2;
}

int32_t sub_142445810(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v6, v7, v8, v11, v12, v13, v16, v19, v20, v21, v24, v25, v26, v27, v28, v29, v31,
        v32, v33, v34, v49, v53, v55, v59, v64, v65, v67, v79, v80, v82, v83, v84, v88, v89, v92, v93,
        v94, v95, v98, v100, v101, v104, v105, v106, v107, v108, v109;
    uint8_t v2, v54;
    uint128_t v4, v10, v23, v58, v87, v91, v103;
    void *v5, *v9, *v17, *v22, *v45, *v46, *v48, *v50, *v51, *v52, *v57, *v61, *v62, *v63, *v66, *v77,
        *v81, *v90, *v99, *v102;
    uint64_t v14, v30, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v47, v56, v60, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v78, v85, v86, v97;
    struct s_142445810_32 *v15, *v96;
    bool v18;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;

    local_b8 = a3;
    local_bc = a2;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = *(uint32_u *)&g_14ab45c70;
    v2 = (uint8_t)a1 & 0x7f;
    v3 = a1 >> 7;
    local_c0 = ((uint64_t)a1 & 0xffffffffffffff00) | v2;
    local_b4 = v3;
    if (v1 == 0) {
        v4 = v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v5 = *(ptr_u *)&g_14ab45c78;
        v6 = v1 - 1;
        v4 = v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v7 = v3;
        for (;;) {
            v8 = v7 & v6;
            v9 = ((char *)(v5)) + (uint64_t)v8 * 656;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v4));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v9)) + 16 + (uint64_t)v13 * 40) != a1) goto continue_1424458c5;
                    if ((v13 | (v8 << 4)) != -1) {
                        v14 = v1;
                        v15 = (struct s_142445810_32 *)(uint64_t)v6;
                        goto L_b59;
                    }
                    goto break_b9;
                continue_1424458c5:
                    v16 = (v12 - 1) & v12;
                    v12 = v16;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b9:
    local_b0 = a1;
    v14 = v1;
    for (;;) {
        v17 = *(ptr_u *)&g_14ab45c78;
        v18 = (uint32_t)v14 == 0;
        if (v18) {
            v19 = 0;
        } else {
            v20 = v3;
            for (;;) {
                v21 = v20 & (uint32_t)(v14 - 1);
                v22 = ((char *)(v17)) + (uint64_t)v21 * 656;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_eq8x16(v23, v4));
                if (v24 != 0) {
                    v25 = (uint16_t)v24;
                    do {
                        v26 = ctz32(v25);
                        if (*(uint32_u *)(((char *)(v22)) + 16 + (uint64_t)v26 * 40) != a1) goto continue_142445954;
                        v27 = v21 << 4;
                        v28 = (uint32_t)v14 << 4;
                        v29 = v26 | v27;
                        if (v29 == v28) {
                            v15 = (struct s_142445810_32 *)(uint64_t)v27;
                            goto L_b59;
                        }
                        v30 = v29;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)((uint32_t)v30 >> 4) * 656 + ((uint32_t)v30 & 0xf)))) {
                                v15 = NULL;
                                goto L_b59;
                            }
                            if (v28 - 1 == (uint32_t)v30) {
                                v15 = NULL;
                                goto L_b59;
                            }
                            v30 = (uint32_t)(v30 + 1);
                        }
                    continue_142445954:
                        v31 = (v25 - 1) & v25;
                        v25 = v31;
                    } while (v25 != 0);
                }
                v32 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v32 != 0) break;
                v20 = v21 + 1;
            }
            v33 = *(uint32_u *)&g_14ab45c74;
            if (v33 != (uint32_t)v14 * 1392 / 100) break;
            v19 = v33;
        }
        v34 = v19 << 1;
        local_a8 = (uint64_t)v17;
        v35 = mulhi_u64((uint64_t)(v34 < 17 ? 16 : v34) * 100 + 86, 0x2f149902f149903) - 1;
        v36 = (v35 >> 1) | v35;
        v37 = (v36 >> 2) | v36;
        v38 = (v37 >> 4) | v37;
        v39 = (v38 >> 8) | v38;
        v40 = ((v39 >> 16) | v39) + 1;
        v41 = (v40 >> 4) * 656;
        v42 = sub_144d9c140(16, v41);
        *(uint64_u *)&g_14ab45c78 = v42;
        *(uint32_u *)&g_14ab45c70 = (uint32_t)(v40 >> 4);
        v43 = 0;
        do {
            *(uint64_u *)(v42 + v43) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v42 + v43))) + 8) = 0x8080808080808080;
            v43 = v43 + 656;
        } while (v41 != v43);
        if (!v18) {
            v44 = (uint64_t)(uint32_t)v14 * 656 + (uint64_t)v17;
            local_98 = v44;
            v45 = v17;
            do {
                v46 = ((char *)(v45)) + 16;
                local_88 = (uint64_t)v45;
                local_90 = (uint64_t)v46;
                v47 = 0;
                do {
                    v48 = ((char *)(v45)) + v47;
                    if (sub_overflow_s8(0, *(uint8_t *)v48)) goto continue_b25;
                    v49 = *(uint32_u *)&g_14ab45c70;
                    v50 = *(ptr_u *)&g_14ab45c78;
                    local_80 = v47;
                    v51 = ((char *)(v46)) + v47 * 40;
                    v52 = ((char *)(v51)) + 24;
                    v53 = *(uint32_u *)v51;
                    local_a0 = (uint64_t)v52;
                    v54 = (uint8_t)v53 & 0x7f;
                    local_ac = ((uint64_t)v53 & 0xffffffffffffff00) | v54;
                    v55 = (v49 - 1) & (v53 >> 7);
                    v56 = v49;
                    do {
                        v57 = ((char *)(v50)) + (uint64_t)v55 * 656;
                        v58 = *(uint128_t *)v57;
                        v59 = movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0));
                        if (v59 == 0) goto continue_b40;
                        v60 = ctz32(v59);
                        v61 = ((char *)(v57)) + v60 * 40;
                        *(uint8_t *)(((char *)(v57)) + v60) = v54;
                        *(uint32_u *)(((char *)(v61)) + 16) = *(uint32_u *)v51;
                        *(uint128_u *)(((char *)(v61)) + 24) = *(uint128_u *)(((char *)(v51)) + 8);
                        v62 = ((char *)(v61)) + 40;
                        *(uint128_u *)v62 = 0;
                        v63 = ((char *)(v51)) + 28;
                        v64 = *(uint32_u *)v63;
                        v65 = *(uint32_u *)v52;
                        if ((((v65 & 0xfffffff) == 0) & (v64 != 0)) != 1) {
                            *(uint32_u *)v62 = v65;
                            *(uint32_u *)(((char *)(v61)) + 44) = v64;
                            *(uint32_u *)v63 = 0;
                            v66 = ((char *)(v51)) + 32;
                            *(uint64_u *)(((char *)(v61)) + 48) = *(uint64_u *)v66;
                            *(uint64_u *)v66 = 0;
                            *(uint32_u *)v52 = 0;
                        } else {
                            if (v64 < 14) {
                                v67 = 1;
                            } else {
                                v68 = mulhi_u64((uint64_t)v64 * 100 + 86, 0x2f149902f149903) - 1;
                                v69 = (v68 >> 1) | v68;
                                v70 = (v69 >> 2) | v69;
                                v71 = (v70 >> 4) | v70;
                                v72 = (v71 >> 8) | v71;
                                v73 = (v72 >> 16) | v72;
                                v67 = (((v73 >> 32) | v73) + 1) >> 4;
                            }
                            v74 = (uint64_t)v67 * 1296;
                            v75 = sub_144d9c140(16, v74);
                            *(uint64_u *)(((char *)(v61)) + 48) = v75;
                            if (v75 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v62 = v67;
                            v76 = 0;
                            do {
                                *(uint64_u *)(v75 + v76) = 0x8080808080808080;
                                *(uint64_u *)(((char *)((void *)(v75 + v76))) + 8) = 0x8080808080808080;
                                v76 = v76 + 1296;
                            } while (v74 != v76);
                            sub_142400c80(((struct s_140003fc0_0 *)(v62)), ((struct s_140003fc0_0 *)(v52)));
                        }
                        *(uint8_t *)v48 = 128;
                        sub_142400130(((struct s_140003fc0_0 *)(v52)));
                        v77 = ((char *)(v51)) + 32;
                        v78 = *(uint64_u *)v77;
                        if (v78 != 0) {
                            sub_144d9c130(v78);
                        }
                        *(uint32_u *)v52 = 0;
                        *(uint64_u *)v77 = 0;
                        v56 = *(uint32_u *)&g_14ab45c70;
                        v50 = *(ptr_u *)&g_14ab45c78;
                    continue_b40:
                        v55 = (v55 + 1) & (uint32_t)(v56 - 1);
                    } while ((uint16_t)v59 == 0);
                continue_b25:
                    v47 = v47 + 1;
                } while (v47 != 16);
                v45 = ((char *)(v45)) + 656;
            } while ((uint64_t)v45 != v44);
        }
        if (v17 != NULL) {
            sub_144d9c130(((uint64_t)(v17)));
        }
        v14 = *(uint32_u *)&g_14ab45c70;
    }
    v79 = ctz32(v32);
    v80 = (v21 << 4) | v79;
    *(uint8_t *)(((char *)(v22)) + v79) = v2;
    *(uint32_u *)&g_14ab45c74 = *(uint32_u *)&g_14ab45c74 + 1;
    v81 = *(ptr_u *)&g_14ab45c78;
    v82 = *(uint32_u *)&g_14ab45c70 << 4;
    if (v80 == v82) {
        v83 = v80;
    } else {
        v83 = v80;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v81)) + (uint64_t)(v83 >> 4) * 656 + (v83 & 0xf)))) break;
            v84 = v83 + 1;
            if (v82 == v84) {
                v83 = v82;
                break;
            }
            v83 = v84;
        }
    }
    v85 = (uint64_t)v81 + (uint64_t)(v83 >> 4) * 656 + (uint64_t)(v83 & 0xf) * 40;
    *(uint32_u *)(v85 + 16) = a1;
    v15 = (struct s_142445810_32 *)sub_142443dd0(((struct s_1404bf940_1 *)(v85 + 24)), a1);
    v14 = *(uint32_u *)&g_14ab45c70;
L_b59:
    if ((uint32_t)v14 == 0) {
        v86 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return (v86 & 0xffffffffffffff00) | ((uint8_t)v86 & (uint8_t)(uint64_t)v15);
    }
    v15 = ((struct s_140057c80_38 *)(*(ptr_u *)&g_14ab45c78));
    v87 = v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v88 = v3;
    for (;;) {
        v89 = v88 & ((uint32_t)v14 - 1);
        v90 = ((char *)((void *)v15)) + (uint64_t)v89 * 656;
        v91 = *(uint128_t *)v90;
        v92 = movemask8x16(v_eq8x16(v91, v87));
        if (v92 != 0) {
            v93 = (uint16_t)v92;
            do {
                v94 = ctz32(v93);
                if (*(uint32_u *)(((char *)(v90)) + 16 + (uint64_t)v94 * 40) != a1) goto continue_142445dc7;
                v95 = (v89 << 4) | v94;
                v15 = ((struct s_140057c80_38 *)(((char *)((void *)v15)) + (uint64_t)(v95 >> 4) * 656 + (uint64_t)(v94 & 0xf) * 40 + 16));
                v96 = v95 != -1 ? v15 : NULL;
                if (v95 == -1) {
                    v86 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return (v86 & 0xffffffffffffff00) | ((uint8_t)v86 & (uint8_t)(uint64_t)v15);
                }
                v97 = sub_142443df0(((struct s_1400277e0_0 *)(((char *)((void *)v96)) + 8)), a2, a3);
                if ((uint8_t)v97 != 0) {
                    v86 = 1;
                    v15 = (struct s_142445810_32 *)((v97 & 0xffffffffffffff00) | 1);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return (v86 & 0xffffffffffffff00) | ((uint8_t)v86 & (uint8_t)(uint64_t)v15);
                }
                if (v96->f0x1c_32 != 0) {
                    v86 = 1;
                    v15 = NULL;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return (v86 & 0xffffffffffffff00) | ((uint8_t)v86 & (uint8_t)(uint64_t)v15);
                }
                v98 = *(uint32_u *)&g_14ab45c70;
                if (v98 == 0) {
                    v86 = 1;
                    v15 = NULL;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return (v86 & 0xffffffffffffff00) | ((uint8_t)v86 & (uint8_t)(uint64_t)v15);
                }
                v99 = *(ptr_u *)&g_14ab45c78;
                v100 = v3;
                for (;;) {
                    v101 = v100 & (v98 - 1);
                    v102 = ((char *)(v99)) + (uint64_t)v101 * 656;
                    v103 = *(uint128_t *)v102;
                    v104 = movemask8x16(v_eq8x16(v103, v87));
                    if (v104 != 0) {
                        v105 = (uint16_t)v104;
                        do {
                            v106 = ctz32(v105);
                            if (*(uint32_u *)(((char *)(v102)) + 16 + (uint64_t)v106 * 40) != a1) goto continue_142445ec8;
                            v107 = v106 | (v101 << 4);
                            if (v107 == -1) {
                                v86 = 1;
                                v15 = NULL;
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                                return (v86 & 0xffffffffffffff00) | ((uint8_t)v86 & (uint8_t)(uint64_t)v15);
                            }
                            sub_142400810(v107);
                            v86 = 1;
                            v15 = NULL;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                            return (v86 & 0xffffffffffffff00) | ((uint8_t)v86 & (uint8_t)(uint64_t)v15);
                        continue_142445ec8:
                            v108 = (v105 - 1) & v105;
                            v105 = v108;
                        } while (v105 != 0);
                    }
                    if (movemask8x16(v_select8x16(v103, v_neg8x16(v103), v103) & v_ne8x16(v103, 0)) != 0) break;
                    v100 = v101 + 1;
                }
                v86 = 1;
                v15 = NULL;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return (v86 & 0xffffffffffffff00) | ((uint8_t)v86 & (uint8_t)(uint64_t)v15);
            continue_142445dc7:
                v109 = (v93 - 1) & v93;
                v93 = v109;
            } while (v93 != 0);
        }
        if (movemask8x16(v_select8x16(v91, v_neg8x16(v91), v91) & v_ne8x16(v91, 0)) != 0) break;
        v88 = v89 + 1;
    }
    v86 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return (v86 & 0xffffffffffffff00) | ((uint8_t)v86 & (uint8_t)(uint64_t)v15);
}

int32_t sub_142445f00(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v3;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v13;
    uint128_t v4, v8;
    void *v7;

    v1 = ((uint64_t)(sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)))));
    v2 = *(uint32_u *)&g_14ab45c70;
    if (v2 == 0) {
        v3 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v1);
    }
    v1 = *(uint64_u *)&g_14ab45c78;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = (void *)(v1 + (uint64_t)v6 * 656);
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + (uint64_t)v11 * 40) != a1) goto continue_142445f79;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    v3 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v1);
                }
                v1 = sub_142444530(((struct s_140026830_32 *)(v1 + (uint64_t)(v12 >> 4) * 656 + (uint64_t)(v11 & 0xf) * 40 + 24)), a2);
                v3 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v1);
            continue_142445f79:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    v3 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v1);
}

void sub_142445fe0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13, v15, v17, v20, v21, v22, v23, v24, v25;
    void *v2, *v8, *v16, *v18;
    uint128_t v4, v5, v9, v19;
    uint64_t v14;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = *(uint32_u *)&g_14ab45c70;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
    }
    v2 = *(ptr_u *)&g_14ab45c78;
    v3 = a1 >> 7;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v6 = v3;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = ((char *)(v2)) + (uint64_t)v7 * 656;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v5));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v8)) + 16 + (uint64_t)v12 * 40) != a1) goto continue_142446064;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                }
                v14 = (uint64_t)v2 + (uint64_t)(v13 >> 4) * 656 + (uint64_t)(v12 & 0xf) * 40;
                sub_1424445f0(((struct s_140026830_32 *)(v14 + 24)), a2);
                if (*(uint32_u *)(v14 + 44) != 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                }
                v15 = *(uint32_u *)&g_14ab45c70;
                if (v15 == 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                }
                v16 = *(ptr_u *)&g_14ab45c78;
                for (;;) {
                    v17 = v3 & (v15 - 1);
                    v18 = ((char *)(v16)) + (uint64_t)v17 * 656;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_eq8x16(v19, v5));
                    if (v20 != 0) {
                        v21 = (uint16_t)v20;
                        do {
                            v22 = ctz32(v21);
                            if (*(uint32_u *)(((char *)(v18)) + 16 + (uint64_t)v22 * 40) != a1) goto continue_142446116;
                            v23 = v22 | (v17 << 4);
                            if (v23 == -1) {
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                            }
                            sub_142400810(v23);
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                        continue_142446116:
                            v24 = (v21 - 1) & v21;
                            v21 = v24;
                        } while (v21 != 0);
                    }
                    if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                    }
                    v3 = v17 + 1;
                }
            continue_142446064:
                v25 = (v11 - 1) & v11;
                v11 = v25;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
}

int32_t sub_142446150(uint32_t a1, uint32_t a2)
{
    uint64_t rsi;
    uint64_t v1, v3;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v13;
    uint128_t v4, v8;
    void *v7;

    v1 = ((uint64_t)(sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)))));
    v2 = *(uint32_u *)&g_14ab45c70;
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return (v3 & 0xffffffffffffff00) | (((uint8_t)v3 | (uint8_t)v1) & 1);
    }
    v1 = *(uint64_u *)&g_14ab45c78;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = (void *)(v1 + (uint64_t)v6 * 656);
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + (uint64_t)v11 * 40) != a1) goto continue_1424461cd;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return (v3 & 0xffffffffffffff00) | (((uint8_t)v3 | (uint8_t)v1) & 1);
                }
                v1 = sub_142444760(((struct s_140026830_32 *)(v1 + (uint64_t)(v12 >> 4) * 656 + (uint64_t)(v11 & 0xf) * 40 + 24)), a2);
                v3 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return (v3 & 0xffffffffffffff00) | (((uint8_t)v3 | (uint8_t)v1) & 1);
            continue_1424461cd:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return (v3 & 0xffffffffffffff00) | (((uint8_t)v3 | (uint8_t)v1) & 1);
}

void *sub_142446240(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v5, v6, v9, v10, v11, v12, v13;
    void *v2, *v3, *v7;
    uint128_t v4, v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = *(uint32_u *)&g_14ab45c70;
    if (v1 == 0) {
        v2 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return v2;
    }
    v3 = *(ptr_u *)&g_14ab45c78;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = ((char *)(v3)) + (uint64_t)v6 * 656;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + (uint64_t)v11 * 40) != a1) goto continue_1424462bc;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    v2 = NULL;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return v2;
                }
                v2 = (void *)sub_142444850(((struct s_140026830_32 *)(((char *)(v3)) + (uint64_t)(v12 >> 4) * 656 + (uint64_t)(v11 & 0xf) * 40 + 24)), a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return v2;
            continue_1424462bc:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v2 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
            return v2;
        }
        v5 = v6 + 1;
    }
}

void sub_142446320(uint32_t a1, uint32_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8, uint8_t a9, uint32_t a10, uint32_t a11)
{
    uint32_t v1, v4, v5, v8, v11, v12, v15, v16, v17, v18, v19;
    uint8_t v2, v3;
    uint64_t v6, v7;
    void *v9, *v13;
    uint128_t v10, v14;

    v1 = a7;
    v2 = a8;
    v3 = a9;
    v4 = a10;
    v5 = a11;
    v6 = a5;
    v7 = a6;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v8 = *(uint32_u *)&g_14ab45c70;
    if (v8 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
    }
    v9 = *(ptr_u *)&g_14ab45c78;
    v10 = (uint8_t)a1 & 0x7f;
    v11 = a1 >> 7;
    for (;;) {
        v12 = v11 & (v8 - 1);
        v13 = ((char *)(v9)) + (uint64_t)v12 * 656;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(((char *)(v13)) + 16 + (uint64_t)v17 * 40) != a1) goto continue_142446403;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                }
                sub_142444990(((struct s_140026830_32 *)(((char *)(v9)) + (uint64_t)(v18 >> 4) * 656 + (uint64_t)(v17 & 0xf) * 40 + 24)), a2, a3, a4, v6, v7, v1, v2, v3, v4, v5);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
            continue_142446403:
                v19 = (v16 - 1) & v16;
                v16 = v19;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
}

int32_t sub_1424464b0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v13;
    void *v3, *v7;
    uint128_t v4, v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = *(uint32_u *)&g_14ab45c70;
    if (v1 == 0) {
        v2 = 0xffffffff;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return v2;
    }
    v3 = *(ptr_u *)&g_14ab45c78;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = ((char *)(v3)) + (uint64_t)v6 * 656;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + (uint64_t)v11 * 40) != a1) goto continue_14244652f;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    v2 = 0xffffffff;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return v2;
                }
                v2 = (uint32_t)sub_142445730(((struct s_140026830_32 *)(((char *)(v3)) + (uint64_t)(v12 >> 4) * 656 + (uint64_t)(v11 & 0xf) * 40 + 24)), a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return v2;
            continue_14244652f:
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
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return v2;
}

uint64_t sub_142446590(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12;
    void *v2, *v6;
    uint128_t v3, v7;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = *(uint32_u *)&g_14ab45c70;
    if (v1 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)))));
    }
    v2 = *(ptr_u *)&g_14ab45c78;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 656;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + (uint64_t)v10 * 40) != a1) goto continue_14244660d;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)))));
                }
                sub_142445340(((struct s_140026830_32 *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 656 + (uint64_t)(v10 & 0xf) * 40 + 24)), a2, a3);
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)))));
            continue_14244660d:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)))));
}

void sub_142446670(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12;
    void *v2, *v6;
    uint128_t v3, v7;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = *(uint32_u *)&g_14ab45c70;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
    }
    v2 = *(ptr_u *)&g_14ab45c78;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 656;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + (uint64_t)v10 * 40) != a1) goto continue_1424466e9;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                }
                sub_1424454c0(((struct s_140026830_32 *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 656 + (uint64_t)(v10 & 0xf) * 40 + 24)), a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
            continue_1424466e9:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
}

void sub_142446740(uint32_t a1, uint32_t a2, uint16_t a3, uint128_t a4)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12;
    void *v2, *v6;
    uint128_t v3, v7;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = *(uint32_u *)&g_14ab45c70;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
    }
    v2 = *(ptr_u *)&g_14ab45c78;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 656;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + (uint64_t)v10 * 40) != a1) goto continue_1424467c7;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                }
                sub_142445590(((struct s_140026830_32 *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 656 + (uint64_t)(v10 & 0xf) * 40 + 24)), a2, a3, a4);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
            continue_1424467c7:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
}

void sub_142446830(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12;
    void *v2, *v6;
    uint128_t v3, v7;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = *(uint32_u *)&g_14ab45c70;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return;
    }
    v2 = *(ptr_u *)&g_14ab45c78;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 656;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + (uint64_t)v10 * 40) != a1) goto continue_1424468bb;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return;
                }
                sub_142444c10(((struct s_140026830_32 *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 656 + (uint64_t)(v10 & 0xf) * 40 + 24)), a2, a3);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return;
            continue_1424468bb:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return;
}

void sub_142446930(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12;
    void *v2, *v6;
    uint128_t v3, v7;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = *(uint32_u *)&g_14ab45c70;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return;
    }
    v2 = *(ptr_u *)&g_14ab45c78;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 656;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + (uint64_t)v10 * 40) != a1) goto continue_1424469bb;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return;
                }
                sub_142444d30(((struct s_140026830_32 *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 656 + (uint64_t)(v10 & 0xf) * 40 + 24)), a2, a3);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return;
            continue_1424469bb:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return;
}

void sub_142446a30(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12;
    void *v2, *v6;
    uint128_t v3, v7;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = *(uint32_u *)&g_14ab45c70;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
    }
    v2 = *(ptr_u *)&g_14ab45c78;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 656;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + (uint64_t)v10 * 40) != a1) goto continue_142446aad;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                }
                sub_142445050(((struct s_140026830_32 *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 656 + (uint64_t)(v10 & 0xf) * 40 + 24)), a2, a3);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
            continue_142446aad:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
}

int32_t sub_142446b10(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v13;
    uint128_t v4, v8;
    void *v7;

    v1 = ((uint64_t)(sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)))));
    v2 = *(uint32_u *)&g_14ab45c70;
    if (v2 == 0) {
        v3 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v1);
    }
    v1 = *(uint64_u *)&g_14ab45c78;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = (void *)(v1 + (uint64_t)v6 * 656);
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + (uint64_t)v11 * 40) != a1) goto continue_142446b8d;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    v3 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v1);
                }
                v1 = sub_142445180(((struct s_140026830_32 *)(v1 + (uint64_t)(v12 >> 4) * 656 + (uint64_t)(v11 & 0xf) * 40 + 24)), a2, a3);
                v3 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v1);
            continue_142446b8d:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    v3 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v1);
}

int32_t sub_142446c00(uint32_t a1, uint32_t a2)
{
    uint64_t rdi;
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v13;
    void *v3, *v7;
    uint128_t v4, v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = *(uint32_u *)&g_14ab45c70;
    v2 = (rdi & 0xffffffffffff0000) | 0xffff;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return v2;
    }
    v3 = *(ptr_u *)&g_14ab45c78;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = ((char *)(v3)) + (uint64_t)v6 * 656;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + (uint64_t)v11 * 40) != a1) goto continue_142446c7e;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return v2;
                }
                v2 = (uint32_t)sub_142445260(((struct s_140026830_32 *)(((char *)(v3)) + (uint64_t)(v12 >> 4) * 656 + (uint64_t)(v11 & 0xf) * 40 + 24)), a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return v2;
            continue_142446c7e:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return v2;
}

void sub_142446ce0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12;
    void *v2, *v6;
    uint128_t v3, v7;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = *(uint32_u *)&g_14ab45c70;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
    }
    v2 = *(ptr_u *)&g_14ab45c78;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 656;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + (uint64_t)v10 * 40) != a1) goto continue_142446d59;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                }
                sub_142444eb0(((struct s_140026830_32 *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 656 + (uint64_t)(v10 & 0xf) * 40 + 24)), a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
            continue_142446d59:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
}

void sub_142446db0(uint32_t a1, uint128_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12;
    void *v2, *v6;
    uint128_t v3, v7;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = *(uint32_u *)&g_14ab45c70;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
    }
    v2 = *(ptr_u *)&g_14ab45c78;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 656;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + (uint64_t)v10 * 40) != a1) goto continue_142446e30;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                }
                sub_142445720(((struct s_140007210_32 *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 656 + (uint64_t)(v10 & 0xf) * 40 + 24)), a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
            continue_142446e30:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
}
