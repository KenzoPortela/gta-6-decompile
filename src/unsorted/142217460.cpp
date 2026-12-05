#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142217460.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006180.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c60.h"
#include "unsorted/140019ba0.h"
#include "unsorted/140088aa0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1402a1be0.h"
#include "unsorted/140323580.h"
#include "unsorted/140465670.h"
#include "unsorted/140677700.h"
#include "unsorted/1406891d0.h"
#include "unsorted/1406b88e0.h"
#include "unsorted/140844220.h"
#include "unsorted/140b59e40.h"
#include "unsorted/14143ab20.h"
#include "unsorted/141b0bc20.h"
#include "unsorted/141ce7020.h"
#include "unsorted/141d10a30.h"
#include "unsorted/141d5a4e0.h"
#include "unsorted/141f67570.h"
#include "unsorted/14220fca0.h"
#include "unsorted/142210220.h"
#include "unsorted/142210390.h"
#include "unsorted/14221f670.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144daa220.h"
#include "unsorted/144deb500.h"
#include "unsorted/144e4ba80.h"
#include "unsorted/144e9b630.h"
#include "unsorted/144e9b640.h"
#include "unsorted/145647140.h"
#include "unsorted/145b32780.h"
#include "unsorted/145c8f5f0.h"

void sub_142217460(struct s_142217460_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    sub_140019ba0(((struct s_140004b40_0 *)(&g_1471b8c50)));
    v1 = *(uint32_u *)&g_1471b744c;
    if (v1 != 0) {
        v2 = 0;
        do {
            if ((*(uint8_t *)(g_1471b7464 + v2) & 1) != 0) {
                ((fn_t)a1->f0x50_64)(((uint64_t)a1 + 15) & 0xfffffffffffffff0, *(uint64_u *)(g_1471b7450 + v2));
            }
            v2 = v2 + 24;
        } while (((uint64_t)v1 << 3) + ((uint64_t)v1 << 4) != v2);
    }
    sub_144deb500(((struct s_140004b40_0 *)(&g_1471b8c50)));
    v3 = a1->f0x60_64;
    if (v3 == 0) {
        return;
    }
    ((fn_t)v3)(((uint64_t)a1 + 15) & 0xfffffffffffffff0); return;
}

void sub_142217500(void)
{
    *(uint32_u *)&g_14ab444e0 = 0;
    return;
}

void sub_142217510(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1471b8c70;
    return;
}

void sub_142217520(void *a1)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142217550(&local_14);
    v1 = local_14;
    if (v1 != *(uint32_u *)&g_1471b8c74) {
        *(uint32_u *)&g_1471b8c74 = v1;
    }
    *(uint32_u *)a1 = v1;
    return;
}

void sub_142217550(void *a1)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2;
    uint8_t local_d8[184];
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    *(uint32_u *)a1 = 0;
    sub_1408490d0(a1);
    if ((uint32_t)GetUserDefaultLocaleName(local_d8, 85) == 0) {
        GetLastError();
    } else {
        if ((uint32_t)wcscmp(local_d8, ((void *)(u"en-001"))) == 0) {
            return;
        }
        if ((uint32_t)LocaleNameToLCID(local_d8, 0) == 0) {
            return;
        }
        v1 = wcslen(local_d8) * 3 + 3;
        __chkstk();
        v2 = (uint64_t)local_d8 - ((uint64_t)((int64_t)(int32_t)v1 + 15) & 0xfffffffffffffff0);
        sub_14221f710(((void *)(v2)), local_d8, v1);
        sub_1406891d0(a1, ((void *)(v2)));
    }
    return;
}

void sub_142217620(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1471b8c74;
    return;
}

int8_t sub_142217630(uint64_t a1)
{
    uint64_t v1;

    if (*(uint64_u *)&g_1474464c0 == 0) {
        return 0;
    }
    if (*(uint32_u *)&g_1471b8c70 == (uint32_t)a1) {
        return 0;
    }
    if ((uint32_t)a1 == 0) {
        v1 = 0;
    } else {
        v1 = sub_140689230((uint32_t)a1);
        if ((uint8_t)v1 == 0) {
            return 0;
        }
        a1 = (uint32_t)a1;
    }
    *(uint32_u *)&g_1471b8c70 = a1;
    return 1;
}

uint64_t sub_142217670(uint32_t a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1474464c0;
    if (v1 == 0) {
        return (uint64_t)"en-US";
    }
    return ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147453de8 + 48))(v1, a1);
}

uint64_t sub_1422176a0(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    struct s_1422176a0_32 *v2;
    uint8_t local_28[32];

    v1 = *(uint64_u *)&g_1474464c0;
    if (v1 != 0) {
        v2 = ((struct s_14000b830_32 *)(*(ptr_u *)&g_147453de8));
        *(v256_u *)local_28 = *(v256_u *)a1;
        a1 = (void *)((fn_t)v2->f0x60_64)(v1, local_28, a2, a3);
    }
    return (uint64_t)a1;
}

void sub_1422176e0(struct s_1422176e0_0 *a1)
{
    uint64_t v1;
    bool v2;
    struct s_1422176e0_32 *v3;
    struct s_1422176e0_33 *v4;
    struct s_1422176e0_34 *v5;
    struct s_1422176e0_38 *v6;
    struct s_1422176e0_35 *v7;
    struct s_1422176e0_39 *v8;
    struct s_1422176e0_36 *v9;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149aea4a8)));
    if (a1 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149aea4a8))); return;
    }
    v1 = a1->f0x20_64;
    v2 = v1 == (uint64_t)&g_149aea488;
    a1->f0x20_64 = v2 ? 0 : v1;
    if ((v2 ? (uint64_t)&g_149aea488 : v1) != (uint64_t)&g_149aea488) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149aea4a8))); return;
    }
    v3 = ((struct s_1422176e0_32 *)(*(ptr_u *)&g_149aea4a0));
    for (; v3 != NULL; v3 = ((struct s_1422176e0_32 *)(v3->f0x0_64))) {
        v4 = (struct s_1422176e0_33 *)v3->f0x8_64;
        if ((void *)v4 == a1 && (uint64_t)v4 != v3->f0x18_64) {
            v3->f0x8_64 = v4->f0x10_64;
            v3->f0x28_8 = v3->f0x28_8 & 0xfe;
        }
    }
    v5 = ((struct s_140001830_35 *)(*(ptr_u *)&g_149aea488));
    if ((void *)v5 == a1) {
        *(uint64_u *)&g_149aea488 = v5->f0x10_64;
        a1->f0x10_64 = 0;
        v6 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_149aea488));
        if (v6 == NULL) {
            *(uint64_u *)&g_149aea490 = 0;
        } else {
            v6->f0x18_64 = 0;
        }
    } else {
        v7 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_149aea490));
        if ((void *)v7 == a1) {
            *(uint64_u *)&g_149aea490 = v7->f0x18_64;
            a1->f0x18_64 = 0;
            v8 = ((struct s_140001830_35 *)(*(ptr_u *)&g_149aea490));
            if (v8 != NULL) {
                v8->f0x10_64 = 0;
            }
        } else {
            v9 = (struct s_1422176e0_36 *)a1->f0x10_64;
            *(ptr_u *)(a1->f0x18_64 + 16) = v9;
            v9->f0x18_64 = a1->f0x18_64;
            *(uint128_u *)&a1->f0x10_64 = 0;
        }
    }
    *(uint64_u *)&g_149aea498 = *(uint64_u *)&g_149aea498 - 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149aea4a8))); return;
}

void sub_1422177f0(void)
{
    uint64_t v1, v3, v4, v5, v6, v9, v10, v11, v12;
    struct s_1422177f0_32 *v2;
    uint8_t v7;
    struct s_1422177f0_33 *v8;
    int64_t v13, v15, v17, v19, v20, v21;
    uint32_t v14, v16;
    bool v18, v22;
    uint64_t local_c0;
    uint8_t local_b8[41];
    uint64_t local_88;
    uint8_t local_79[89];

    sub_140004b40(((struct s_140004b40_0 *)(&g_149aea4a8)));
    local_c0 = 127;
    v1 = (uint64_t)local_79 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(ptr_u *)v1 = &local_c0;
    }
    *(ptr_u *)&local_79[65] = (void *)sub_1422179f0;
    v2 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_149aea488));
    *(ptr_u *)&local_79[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_79[81] = (void *)sub_140004380;
    *(ptr_u *)&local_b8[8] = v2;
    *(ptr_u *)&local_b8[16] = (void *)&g_149aea488;
    *(uint64_u *)&local_b8[24] = 0;
    *(ptr_u *)&local_b8[32] = (void *)&g_149aea488;
    v3 = *(uint64_u *)&g_149aea4a0;
    *(uint8_t *)&local_b8[40] = 255;
    *(ptr_u *)&g_149aea4a0 = local_b8;
    *(uint64_u *)local_b8 = v3;
    if (v2 == NULL) {
        *(uint64_u *)&g_149aea4a0 = v3;
        v4 = (uint64_t)sub_140004380;
        ((fn_t)v4)(v1);
    } else {
        do {
            v5 = v2->f0x0_64;
            v6 = v2->f0x8_64;
            if (v5 == 0) {
                ((fn_t)v6)(1, &local_88);
            } else {
                ((fn_t)v6)(v5, 1, &local_88);
            }
            v7 = *(uint8_t *)&local_b8[40];
            if ((v7 & 1) == 0) {
                *(uint8_t *)&local_b8[40] = v7 | 1;
                v2 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_b8[8]));
            } else {
                v8 = ((struct s_1422177f0_33 *)(*(ptr_u *)&local_b8[8]));
                if (v8 == NULL) {
                    v9 = *(uint64_u *)&local_b8[16];
                    if (((((uint8_t)v9 & 1) == 0) | (v9 < 2)) != 0) {
                        v2 = NULL;
                        continue;
                    }
                    v10 = v9 & 0xfffffffffffffffe;
                    *(uint64_u *)&local_b8[16] = v10;
                    v2 = ((struct s_140007b80_0 *)(*(ptr_u *)v10));
                } else {
                    v2 = (struct s_1422177f0_32 *)v8->f0x10_64;
                }
                *(ptr_u *)&local_b8[8] = v2;
            }
        } while ((uint64_t)v2 != *(uint64_u *)&local_b8[24]);
        v11 = *(uint64_u *)&local_79[81];
        *(uint64_u *)&g_149aea4a0 = *(uint64_u *)*(uint64_u *)&g_149aea4a0;
        if (v11 != 0) {
            ((fn_t)v11)(v1);
        }
    }
    v12 = *(uint64_u *)&g_149aea498;
    v13 = v12 << 32;
    v14 = ((uint32_t)local_c0 >> 7) & 0xffffff;
    v15 = local_c0;
    v16 = v14;
    while (v16 != 0) {
        if (v15 < v13) {
            pause();
            v15 = local_c0;
        } else {
            v17 = local_c0;
            v18 = v15 == v17;
            local_c0 = v18 ? v15 - v13 : v17;
            v19 = v18 ? v15 : v17;
            if (v15 == v19) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149aea4a8)));
                return;
            }
            v15 = v19;
        }
        v16 = v16 - 1;
    }
    v20 = local_c0;
    local_88 = v20;
    for (;;) {
        if (v20 >= v13) {
            v21 = local_c0;
            v22 = v20 == v21;
            local_c0 = v22 ? v20 - v13 : v21;
            v20 = v22 ? v20 : v21;
            if (local_88 == (uint64_t)v20) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149aea4a8)));
                return;
            }
            local_88 = v20;
        } else {
            if ((uint8_t)sub_140006180(&local_c0, (uint32_t)v12, &local_88) != 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149aea4a8)));
                return;
            }
            v20 = local_88;
        }
    }
}

void sub_1422179f0(void *a1)
{
    void *v1;
    int64_t v2, v3;
    bool v4;
    uint64_t local_20;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)v1;
    local_20 = v2;
    for (;;) {
        if (v2 < 0) {
            if ((uint8_t)sub_1400062d0(v1, 1, &local_20) != 0) break;
            v2 = local_20;
        } else {
            v3 = *(uint64_u *)v1;
            v4 = v2 == v3;
            *(uint64_u *)v1 = v4 ? v2 + 4294967296 : v3;
            v2 = v4 ? v2 : v3;
            if (local_20 == (uint64_t)v2) break;
            local_20 = v2;
        }
    }
    return;
}

void sub_142217a50(void)
{
    struct s_142217a50_32 *v1;
    uint64_t v2, v3, v4, v7, v8, v9;
    uint8_t v5;
    struct s_142217a50_33 *v6;
    uint8_t local_a0[41];
    uint8_t local_70[15];
    uint8_t local_61[89];

    sub_140004b40(((struct s_140004b40_0 *)(&g_149aea4a8)));
    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_149aea488));
    *(uint64_u *)&local_61[81] = 0;
    *(uint128_u *)&local_61[65] = 0;
    *(ptr_u *)&local_a0[8] = v1;
    *(ptr_u *)&local_a0[16] = (void *)&g_149aea488;
    *(uint64_u *)&local_a0[24] = 0;
    v2 = *(uint64_u *)&g_149aea4a0;
    *(ptr_u *)&local_a0[32] = (void *)&g_149aea488;
    *(uint8_t *)&local_a0[40] = 255;
    *(ptr_u *)&g_149aea4a0 = local_a0;
    *(uint64_u *)local_a0 = v2;
    if (v1 == NULL) {
        *(uint64_u *)&g_149aea4a0 = v2;
    } else {
        do {
            v3 = v1->f0x0_64;
            v4 = v1->f0x8_64;
            if (v3 == 0) {
                ((fn_t)v4)(0, local_70);
            } else {
                ((fn_t)v4)(v3, 0, local_70);
            }
            v5 = *(uint8_t *)&local_a0[40];
            if ((v5 & 1) == 0) {
                *(uint8_t *)&local_a0[40] = v5 | 1;
                v1 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_a0[8]));
            } else {
                v6 = ((struct s_142217a50_33 *)(*(ptr_u *)&local_a0[8]));
                if (v6 == NULL) {
                    v7 = *(uint64_u *)&local_a0[16];
                    if (((((uint8_t)v7 & 1) == 0) | (v7 < 2)) != 0) {
                        v1 = NULL;
                        continue;
                    }
                    v8 = v7 & 0xfffffffffffffffe;
                    *(uint64_u *)&local_a0[16] = v8;
                    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)v8));
                } else {
                    v1 = (struct s_142217a50_32 *)v6->f0x10_64;
                }
                *(ptr_u *)&local_a0[8] = v1;
            }
        } while ((uint64_t)v1 != *(uint64_u *)&local_a0[24]);
        v9 = *(uint64_u *)&local_61[81];
        *(uint64_u *)&g_149aea4a0 = *(uint64_u *)*(uint64_u *)&g_149aea4a0;
        if (v9 != 0) {
            ((fn_t)v9)((uint64_t)local_61 & 0xfffffffffffffff0);
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149aea4a8)));
    return;
}

void class_146188928::sub_142217b80()
{
    struct s_142217b80_32 *v1;
    uint64_t v2, v3, v4, v7, v8;
    uint8_t v5;
    struct s_142217b80_33 *v6;
    uint8_t local_38[41];

    sub_140004b40(((struct s_140004b40_0 *)(&g_149aea468)));
    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_149aea338));
    *(ptr_u *)&local_38[8] = v1;
    *(ptr_u *)&local_38[16] = (void *)&g_149aea338;
    *(uint64_u *)&local_38[24] = 0;
    *(ptr_u *)&local_38[32] = (void *)&g_149aea338;
    v2 = *(uint64_u *)&g_149aea350;
    *(uint8_t *)&local_38[40] = 255;
    *(ptr_u *)&g_149aea350 = local_38;
    *(uint64_u *)local_38 = v2;
    if (v1 != NULL) {
        do {
            v3 = v1->f0x0_64;
            v4 = v1->f0x8_64;
            if (v3 == 0) {
                ((fn_t)v4)(this);
            } else {
                ((fn_t)v4)(v3, this);
            }
            v5 = *(uint8_t *)&local_38[40];
            if ((v5 & 1) == 0) {
                *(uint8_t *)&local_38[40] = v5 | 1;
                v1 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_38[8]));
            } else {
                v6 = ((struct s_142217b80_33 *)(*(ptr_u *)&local_38[8]));
                if (v6 == NULL) {
                    v7 = *(uint64_u *)&local_38[16];
                    if (((((uint8_t)v7 & 1) == 0) | (v7 < 2)) != 0) {
                        v1 = NULL;
                        continue;
                    }
                    v8 = v7 & 0xfffffffffffffffe;
                    *(uint64_u *)&local_38[16] = v8;
                    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)v8));
                } else {
                    v1 = (struct s_142217b80_32 *)v6->f0x10_64;
                }
                *(ptr_u *)&local_38[8] = v1;
            }
        } while ((uint64_t)v1 != *(uint64_u *)&local_38[24]);
        v2 = *(uint64_u *)*(uint64_u *)&g_149aea350;
    }
    *(uint64_u *)&g_149aea350 = v2;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149aea468)));
    return;
}

void sub_142217c70(uint8_t a1, struct s_142217de0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    if (a1 == 0) {
        sub_1422181f0(a2); return;
    }
    sub_142218180(a2); return;
}

void sub_142217c90(uint8_t a1, struct s_142217c90_1 *a2)
{
    uint8_t v1;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x3d0_8;
    if (a1 == 0) {
        if (v1 != 2) {
            sub_142217d50(a2); return;
        }
    } else if (v1 != 8) {
        sub_142217cc0(a2); return;
    }
    return;
}

void sub_142217cc0(struct s_142217de0_0 *a1)
{
    uint8_t local_40[16];
    uint8_t local_30[16];
    uint8_t local_20[16];

    sub_142217de0(a1, 2);
    sub_142217f50(a1, 4);
    *(uint64_u *)&local_20[8] = 0x400000000;
    *(ptr_u *)local_20 = (void *)&g_146188928;
    ((struct class_146188928 *)(local_20))->sub_142218080();
    *(uint64_u *)&local_30[8] = 0x2600000000;
    *(ptr_u *)local_30 = (void *)&g_146188928;
    ((struct class_146188928 *)(local_30))->sub_142217b80();
    *(uint64_u *)&local_40[8] = 0x800000000;
    *(ptr_u *)local_40 = (void *)&g_146188928;
    ((struct class_146188928 *)(local_40))->sub_142218080();
    sub_142217de0(a1, 8);
    return;
}

void sub_142217d50(struct s_142217de0_0 *a1)
{
    uint8_t local_40[16];
    uint8_t local_30[16];
    uint8_t local_20[16];

    sub_142217de0(a1, 136);
    sub_142217f50(a1, 1);
    *(uint64_u *)&local_20[8] = 0x500000000;
    *(ptr_u *)local_20 = (void *)&g_146188928;
    ((struct class_146188928 *)(local_20))->sub_142218080();
    *(uint64_u *)&local_30[8] = 0x2700000000;
    *(ptr_u *)local_30 = (void *)&g_146188928;
    ((struct class_146188928 *)(local_30))->sub_142217b80();
    *(uint64_u *)&local_40[8] = 0x900000000;
    *(ptr_u *)local_40 = (void *)&g_146188928;
    ((struct class_146188928 *)(local_40))->sub_142218080();
    sub_142217de0(a1, 2);
    return;
}

void sub_142217de0(struct s_142217de0_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_48;

    v1 = a1->f0x3b8_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = a1->f0x3b8_32;
            v3 = v1 == v2;
            a1->f0x3b8_32 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if ((a1->f0x3d0_8 & a2) != 0) {
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 952))); return;
            }
            a1->f0x3d4_32 = a1->f0x3d4_32 + 1;
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 952)));
            for (;;) {
                sub_1402a1be0(a1->f0x3d8_64, 1);
                if ((a1->f0x3d0_8 & a2) != 0) break;
                sub_144daa220(((void *)(a1->f0x3e0_64)), 1);
            }
            a1->f0x3d4_32 = a1->f0x3d4_32 - 1;
            sub_144daa220(((void *)(a1->f0x3e0_64)), 1); return;
        }
        v4 = v1;
        v5 = a1->f0x3b8_32;
        v6 = v1 == v5;
        a1->f0x3b8_32 = v6 ? v1 + 256 : v5;
        if (v1 != v5) {
            v1 = v6 ? v4 : (uint64_t)v5;
            continue;
        }
        v7 = ((uint32_t)a1->f0x3c0_64 >> 7) & 0xffffff;
        v8 = a1->f0x3c0_64;
        v9 = v7;
        while (v9 != 0) {
            if (v8 < 4294967296) {
                pause();
                v8 = a1->f0x3c0_64;
            } else {
                v10 = a1->f0x3c0_64;
                v11 = v8 == v10;
                a1->f0x3c0_64 = v11 ? v8 + -4294967296 : v10;
                v12 = v11 ? v8 : v10;
                if (v8 == v12) goto L_b16;
                v8 = v12;
            }
            v9 = v9 - 1;
        }
        v13 = a1->f0x3c0_64;
        do {
            local_48 = v13;
            for (; v13 <= 4294967295; v13 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 960, 1, &local_48) != 0) goto L_b16;
            }
            v14 = a1->f0x3c0_64;
            v15 = v13 == v14;
            a1->f0x3c0_64 = v15 ? v13 + -4294967296 : v14;
            v13 = v15 ? v13 : v14;
        } while (local_48 != (uint64_t)v13);
    L_b16:
        v1 = v4;
    }
}

void sub_142217f50(struct s_142217f50_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v4, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = a1->f0x3b8_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0x3b8_32;
            v3 = v1 == v2;
            a1->f0x3b8_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            a1->f0x3d0_8 = a2;
            v4 = a1->f0x3d4_32;
            if (v4 != 0) {
                sub_144daa220(((void *)(a1->f0x3d8_64)), v4);
                sub_1402a1be0(a1->f0x3e0_64, v4);
            }
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 952))); return;
        }
        v5 = v1;
        v6 = a1->f0x3b8_32;
        v7 = v1 == v6;
        a1->f0x3b8_32 = v7 ? v1 + 0x10000 : v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)a1->f0x3c8_64 >> 7) & 0xffffff;
        v9 = a1->f0x3c8_64;
        v10 = v8;
        while (v10 != 0) {
            if (v9 < 4294967296) {
                pause();
                v9 = a1->f0x3c8_64;
            } else {
                v11 = a1->f0x3c8_64;
                v12 = v9 == v11;
                a1->f0x3c8_64 = v12 ? v9 + -4294967296 : v11;
                v13 = v12 ? v9 : v11;
                if (v9 == v13) goto L_b16;
                v9 = v13;
            }
            v10 = v10 - 1;
        }
        v14 = a1->f0x3c8_64;
        do {
            local_48 = v14;
            for (; v14 <= 4294967295; v14 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 968, 1, &local_48) != 0) goto L_b16;
            }
            v15 = a1->f0x3c8_64;
            v16 = v14 == v15;
            a1->f0x3c8_64 = v16 ? v14 + -4294967296 : v15;
            v14 = v16 ? v14 : v15;
        } while (local_48 != (uint64_t)v14);
    L_b16:
        v1 = v5;
    }
}

void class_146188928::sub_142218080()
{
    this->sub_142218090(); return;
}

void class_146188928::sub_142218090()
{
    uint32_t v1;
    int64_t v2, v3;
    bool v4;
    uint64_t local_20;

    sub_144e9b640(((struct s_140c75480_0 *)(&g_1471b8fe0)));
    if (*(uint32_u *)&g_1471b9000 == 32) {
        sub_144e9b630(((struct s_140c75480_0 *)(&g_1471b8fe0))); return;
    }
    v1 = *(uint32_u *)&g_1471b8ff8;
    *(uint32_u *)&g_1471b8ff8 = v1 + 1;
    if (v1 == 31) {
        *(uint32_u *)&g_1471b8ff8 = 0;
    }
    *(uint64_u *)(g_1471b8de8 + ((int64_t)*(int32_u *)&g_1471b8ff8 << 4)) = this->f0x8_64;
    *(uint32_u *)&g_1471b9000 = *(uint32_u *)&g_1471b9000 + 1;
    sub_144e9b630(((struct s_140c75480_0 *)(&g_1471b8fe0)));
    v2 = *(uint64_u *)&g_1471b9008;
    local_20 = v2;
    for (;;) {
        if (v2 < 0) {
            if ((uint8_t)sub_1400062d0(&g_1471b9008, 1, &local_20) != 0) break;
            v2 = local_20;
        } else {
            v3 = *(uint64_u *)&g_1471b9008;
            v4 = v2 == v3;
            *(uint64_u *)&g_1471b9008 = v4 ? v2 + 4294967296 : v3;
            v2 = v4 ? v2 : v3;
            if (local_20 == (uint64_t)v2) break;
            local_20 = v2;
        }
    }
    return;
}

void sub_142218180(struct s_142217de0_0 *a1)
{
    uint8_t local_30[16];
    uint8_t local_20[16];

    sub_142217de0(a1, 8);
    sub_142217f50(a1, 16);
    *(uint64_u *)&local_20[8] = 0x200000000;
    *(ptr_u *)local_20 = (void *)&g_146188928;
    ((struct class_146188928 *)(local_20))->sub_142218080();
    *(uint64_u *)&local_30[8] = 0x2400000000;
    *(ptr_u *)local_30 = (void *)&g_146188928;
    ((struct class_146188928 *)(local_30))->sub_142217b80();
    sub_142217de0(a1, 32);
    return;
}

void sub_1422181f0(struct s_142217de0_0 *a1)
{
    sub_142217de0(a1, 32);
    sub_142217f50(a1, 64);
    sub_142217de0(a1, 128); return;
}

void sub_142218220(void)
{
    sub_142218290();
    sub_142212c90(((struct class_146187a88 *)(&g_1471b9090)));
    CloseHandle(((void *)(*(uint64_u *)&g_1471b9070)));
    CloseHandle(((void *)(*(uint64_u *)&g_1471b9078)));
    CloseHandle(((void *)(*(uint64_u *)&g_1471b9080)));
    CloseHandle(((void *)(*(uint64_u *)&g_1471b9088)));
    CloseHandle(((void *)(*(uint64_u *)&g_1471b9058)));
    CloseHandle(((void *)(*(uint64_u *)&g_1471b9050))); return;
}

void sub_142218290(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_1471b9060;
    if (v1 != 0) {
        UnregisterAppStateChangeNotification(v1);
        *(uint64_u *)&g_1471b9060 = 0;
    }
    v2 = *(uint64_u *)&g_1471b9068;
    if (v2 != 0) {
        UnregisterAppConstrainedChangeNotification(v2);
        *(uint64_u *)&g_1471b9068 = 0;
    }
    return;
}

void sub_1422182e0(struct s_1422182e0_0 *a1, struct s_1422182e0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0xc_32;
    if (v1 == 3 || v1 == 5) {
        v2 = 0;
    } else {
        if (v1 != 4) {
            return;
        }
        v2 = sub_144e4ba80();
    }
    a1->f0x430_32 = v2;
    return;
}

void sub_142218320(void)
{
    sub_142218350();
    *(uint64_u *)&g_149aea460 = 0xffffffffffffffff;
    *(uint16_u *)&g_149aea45c = 0;
    return;
}

void sub_142218350(void)
{
    uint64_t v1, v2, v3;

    v1 = *(uint64_u *)&g_1471b8ce0;
    if (v1 != 0) {
        ((fn_t)v1)(0x1471b8c80);
    }
    *(uint64_u *)&g_1471b8ce0 = 0;
    *(uint128_u *)&g_1471b8cd0 = 0;
    v2 = *(uint64_u *)&g_1471b8d48;
    if (v2 != 0) {
        ((fn_t)v2)(&g_1471b8cf0);
    }
    *(uint128_u *)&g_1471b8d38 = 0;
    *(uint64_u *)&g_1471b8d48 = 0;
    v3 = *(uint64_u *)&g_1471b8db0;
    if (v3 != 0) {
        ((fn_t)v3)(&g_1471b8d50);
    }
    *(uint64_u *)&g_1471b8db0 = 0;
    *(uint128_u *)&g_1471b8da0 = 0;
    sub_145c8f5f0(((struct s_1419c5fc0_1 *)(&g_1471b8db8)));
    *(uint128_u *)&g_1471b8db8 = 0;
    return;
}

void sub_142218410(void)
{
    uint32_t v1, v2;
    struct s_142218410_32 *v3;
    uint64_t v4, v5, v6, v9, v10;
    uint8_t v7;
    struct s_142218410_33 *v8;
    uint8_t local_58[41];
    uint8_t local_28[16];

    sub_140004b40(((struct s_140004b40_0 *)(&g_149aea468)));
    *(ptr_u *)local_28 = (void *)&g_146188928;
    *(uint64_u *)&local_28[8] = 1;
    if ((uint8_t)((struct class_146188928 *)(local_28))->sub_1422187b0() == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149aea468)));
        return;
    }
    do {
        if (*(uint8_t *)&g_1471b90ad != 0) break;
        v1 = *(uint32_u *)&local_28[12];
        v2 = *(uint32_u *)&local_28[8];
        if (((v1 ^ 4) | v2) != 0) {
            if (((v1 ^ 5) | v2) != 0) {
                if (((v1 ^ 3) | v2) != 0) {
                    if (((v1 ^ 2) | v2) == 0) {
                        *(uint8_t *)&g_1471b90ad = 1;
                    }
                } else {
                    *(uint8_t *)&g_149aea45c = 1;
                    sub_142218890();
                }
            } else {
                sub_142218880();
            }
        } else {
            sub_142218870();
        }
        v3 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_149aea338));
        v4 = *(uint64_u *)&g_149aea350;
        *(ptr_u *)&g_149aea350 = local_58;
        *(ptr_u *)&local_58[8] = v3;
        *(ptr_u *)&local_58[16] = (void *)&g_149aea338;
        *(uint64_u *)&local_58[24] = 0;
        *(ptr_u *)&local_58[32] = (void *)&g_149aea338;
        *(uint8_t *)&local_58[40] = 255;
        *(uint64_u *)local_58 = v4;
        if (v3 != NULL) {
            do {
                v5 = v3->f0x0_64;
                v6 = v3->f0x8_64;
                if (v5 == 0) {
                    ((fn_t)v6)(local_28);
                } else {
                    ((fn_t)v6)(v5, local_28);
                }
                v7 = *(uint8_t *)&local_58[40];
                if ((v7 & 1) == 0) {
                    *(uint8_t *)&local_58[40] = v7 | 1;
                    v3 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_58[8]));
                } else {
                    v8 = ((struct s_142218410_33 *)(*(ptr_u *)&local_58[8]));
                    if (v8 == NULL) {
                        v9 = *(uint64_u *)&local_58[16];
                        if (((((uint8_t)v9 & 1) == 0) | (v9 < 2)) != 0) {
                            v3 = NULL;
                            continue;
                        }
                        v10 = v9 & 0xfffffffffffffffe;
                        *(uint64_u *)&local_58[16] = v10;
                        v3 = ((struct s_140007b80_0 *)(*(ptr_u *)v10));
                    } else {
                        v3 = (struct s_142218410_32 *)v8->f0x10_64;
                    }
                    *(ptr_u *)&local_58[8] = v3;
                }
            } while ((uint64_t)v3 != *(uint64_u *)&local_58[24]);
            v4 = *(uint64_u *)*(uint64_u *)&g_149aea350;
        }
        *(uint64_u *)&g_149aea350 = v4;
    } while ((uint8_t)((struct class_146188928 *)(local_28))->sub_1422187b0() != 0);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149aea468)));
    return;
}

void sub_1422185a0(void)
{
    uint64_t v1, v2;
    uint8_t local_28[16];
    uint8_t local_18[16];

    if (*(uint8_t *)&g_1471b90ad != 1 || *(uint8_t *)&g_1471b90ac != 1) {
        return;
    }
    sub_140b5b6b0();
    sub_1422177f0();
    sub_1422186b0();
    sub_1422186f0();
    sub_1402a1be0(*(uint64_u *)&g_1471b9078, 1);
    sub_142218710();
    v1 = *(uint64_u *)&g_1471b8cd0;
    if (v1 != 0) {
        ((fn_t)v1)(0x1471b8c80);
    }
    sub_142218720();
    v2 = *(uint64_u *)&g_1471b8d38;
    if (v2 != 0) {
        ((fn_t)v2)(&g_1471b8cf0);
    }
    sub_144daa220(((void *)(*(uint64_u *)&g_1471b9080)), 1);
    sub_1402a1be0(*(uint64_u *)&g_1471b9088, 1);
    *(uint64_u *)&local_18[8] = 0x300000000;
    *(ptr_u *)local_18 = (void *)&g_146188928;
    ((struct class_146188928 *)(local_18))->sub_142218080();
    sub_142218730();
    sub_142217a50();
    *(uint64_u *)&local_28[8] = 0x2500000000;
    *(ptr_u *)local_28 = (void *)&g_146188928;
    ((struct class_146188928 *)(local_28))->sub_142217b80();
    *(uint8_t *)&g_1471b90ad = 0;
    sub_140b5b6f0();
    sub_142218410();
    return;
}

void sub_1422186b0(void)
{
    uint8_t local_68[104];

    *(ptr_u *)&local_68[80] = (void *)sub_142218790;
    *(ptr_u *)&local_68[88] = (void *)sub_140004380;
    *(ptr_u *)&local_68[96] = (void *)sub_140004380;
    sub_142217460(((struct s_1402432d0_32 *)(local_68)));
    return;
}

void sub_1422186f0(void)
{
    sub_144daa220(((void *)(*(uint64_u *)&g_1471b9070)), 1); return;
}

void sub_142218710(void)
{
    sub_142217f50(((struct s_142217c90_1 *)(&g_1471b8c78)), 32); return;
}

void sub_142218720(void)
{
    sub_142217de0(((struct s_142217c90_1 *)(&g_1471b8c78)), 64); return;
}

void sub_142218730(void)
{
    uint8_t local_68[104];

    *(ptr_u *)&local_68[80] = (void *)sub_142218770;
    *(ptr_u *)&local_68[88] = (void *)sub_140004380;
    *(ptr_u *)&local_68[96] = (void *)sub_140004380;
    sub_142217460(((struct s_1402432d0_32 *)(local_68)));
    return;
}

void sub_142218770(uint64_t a1, void *a2)
{
    ResumeThread(a2); return;
}

void sub_142218790(uint64_t a1, void *a2)
{
    SuspendThread(a2); return;
}

int8_t class_146188928::sub_1422187b0()
{
    int64_t v1, v3, v5;
    bool v2, v4;
    uint32_t v6;

    v1 = *(uint64_u *)&g_1471b9008;
    for (;;) {
        v2 = v1 > 4294967295;
        if (!v2) break;
        v3 = *(uint64_u *)&g_1471b9008;
        v4 = v1 == v3;
        *(uint64_u *)&g_1471b9008 = v4 ? v1 + -4294967296 : v3;
        v5 = v4 ? v1 : v3;
        if (v1 == v5) {
            sub_144e9b640(((struct s_140c75480_0 *)(&g_1471b8fe0)));
            v6 = *(uint32_u *)&g_1471b8ffc;
            *(uint32_u *)&g_1471b8ffc = v6 + 1;
            if (v6 == 31) {
                *(uint32_u *)&g_1471b8ffc = 0;
            }
            this->f0x8_64 = *(uint64_u *)(g_1471b8de8 + ((int64_t)*(int32_u *)&g_1471b8ffc << 4));
            *(uint32_u *)&g_1471b9000 = *(uint32_u *)&g_1471b9000 - 1;
            sub_144e9b630(((struct s_140c75480_0 *)(&g_1471b8fe0)));
            break;
        }
        v1 = v5;
    }
    return v2;
}

void sub_142218870(void)
{
    sub_142217f50(((struct s_142217c90_1 *)(&g_1471b8c78)), 8); return;
}

void sub_142218880(void)
{
    sub_142217f50(((struct s_142217c90_1 *)(&g_1471b8c78)), 2); return;
}

void sub_142218890(void)
{
    sub_142217f50(((struct s_142217c90_1 *)(&g_1471b8c78)), 128); return;
}

void sub_1422188a0(void *a1, struct s_1422188a0_1 *a2)
{
    if (a2->f0xc_8 != 1) {
        return;
    }
    SetEvent(a1); return;
}

void sub_1422188b0(void)
{
    sub_1422188c0(); return;
}

void sub_1422188c0(void)
{
    sub_144daa220(((void *)(*(uint64_u *)&g_1471b9078)), 1);
    *(uint8_t *)&g_1471b90ac = 0;
    sub_1402a1be0(*(uint64_u *)&g_1471b9080, 1); return;
}

void sub_142218900(void)
{
    sub_142218910(); return;
}

void sub_142218910(void)
{
    *(uint8_t *)&g_1471b90ac = 1;
    return;
}

void sub_142218920(void)
{
    sub_142218930(); return;
}

void sub_142218930(void)
{
    sub_1402a1be0(*(uint64_u *)&g_1471b9070, 1); return;
}

void sub_142218950(void)
{
    sub_142218960(); return;
}

void sub_142218960(void)
{
    sub_144daa220(((void *)(*(uint64_u *)&g_1471b9088)), 1); return;
}

void class_146187b40::vf1(uint64_t a2)
{
    if (this->f0x8_64 != 0) {
        sub_141ce7020(this, (a2 & 0xffffffffffffff00) | 5);
        sub_145b32780(((void *)(this->f0x8_64)));
        sub_141ce7020(this, (__clobbered_rdx & 0xffffffffffffff00) | 6);
        sub_141ce7020(this, 0);
        this->f0x8_64 = 0;
    }
    return;
}

void class_146187b40::vf5()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 280;
    sub_1422176e0(((struct s_1422176e0_0 *)(v1)));
    *(uint128_u *)v1 = 0;
    return;
}
