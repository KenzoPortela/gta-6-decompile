#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d34f80.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003ab0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140005030.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140007210.h"
#include "unsorted/140007b80.h"
#include "unsorted/140007de0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c20.h"
#include "unsorted/140014c50.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140057970.h"
#include "unsorted/140064f50.h"
#include "unsorted/1400720b0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1401167c0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140291a00.h"
#include "unsorted/1402bc1e0.h"
#include "unsorted/1402bfcf0.h"
#include "unsorted/1402e0b20.h"
#include "unsorted/14041fc70.h"
#include "unsorted/14044e7b0.h"
#include "unsorted/14044e7e0.h"
#include "unsorted/1404874f0.h"
#include "unsorted/1404a4970.h"
#include "unsorted/1404e32c0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1405949b0.h"
#include "unsorted/140a07930.h"
#include "unsorted/140a868e0.h"
#include "unsorted/140a869e0.h"
#include "unsorted/140aa02d0.h"
#include "unsorted/140adf130.h"
#include "unsorted/140b5ca40.h"
#include "unsorted/140b833e0.h"
#include "unsorted/140bd38a0.h"
#include "unsorted/140d04b00.h"
#include "unsorted/140d04cd0.h"
#include "unsorted/140d04ce0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d078b0.h"
#include "unsorted/140d5fa90.h"
#include "unsorted/140d64420.h"
#include "unsorted/140d64990.h"
#include "unsorted/140df0230.h"
#include "unsorted/140e76630.h"
#include "unsorted/140ea7550.h"
#include "unsorted/140f6b640.h"
#include "unsorted/141125d10.h"
#include "unsorted/141127c60.h"
#include "unsorted/141127cd0.h"
#include "unsorted/141127f20.h"
#include "unsorted/141213b10.h"
#include "unsorted/141224430.h"
#include "unsorted/141224480.h"
#include "unsorted/1412aedc0.h"
#include "unsorted/1412c7770.h"
#include "unsorted/141496af0.h"
#include "unsorted/141497230.h"
#include "unsorted/1415141f0.h"
#include "unsorted/141644c50.h"
#include "unsorted/141644f60.h"
#include "unsorted/1416450e0.h"
#include "unsorted/141739030.h"
#include "unsorted/14174aca0.h"
#include "unsorted/1417f3bf0.h"
#include "unsorted/1417f52e0.h"
#include "unsorted/141a1b690.h"
#include "unsorted/141a2f670.h"
#include "unsorted/141b41d60.h"
#include "unsorted/141b67370.h"
#include "unsorted/141b6c590.h"
#include "unsorted/142102530.h"
#include "unsorted/1445b96e0.h"
#include "unsorted/1445c1b70.h"
#include "unsorted/1445c4280.h"
#include "unsorted/1445d6250.h"
#include "unsorted/1445df7b0.h"
#include "unsorted/1445df7c0.h"
#include "unsorted/1445e0dd0.h"
#include "unsorted/1445e92a0.h"
#include "unsorted/1445edaa0.h"
#include "unsorted/1445f1a40.h"
#include "unsorted/1445f2b90.h"
#include "unsorted/144d0abc0.h"
#include "unsorted/144d30a20.h"
#include "unsorted/144d30f70.h"
#include "unsorted/144d30ff0.h"
#include "unsorted/144d31060.h"
#include "unsorted/145282af0.h"
#include "unsorted/1453f0c50.h"
#include "unsorted/14547bc00.h"
#include "unsorted/145490090.h"
#include "unsorted/145490100.h"
#include "unsorted/14571e570.h"
#include "unsorted/14583c8b0.h"
#include "unsorted/1459d2a40.h"
#include "unsorted/145bb0290.h"
#include "unsorted/145e577e0.h"
#include "unsorted/145f3bb50.h"
#include "unsorted/145f3bc40.h"

uint64_t sub_144d34f80(struct s_144d34f80_0 *a1, uint128_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint128_t xmm0;
    uint8_t v1, v2, v4, v6, v9;
    int32_t v3, v8, v10, v12, v13, v14;
    uint64_t v5;
    int64_t v7;
    void *v11, *v15;
    uint32_t local_4ec;
    uint64_t local_4e8;
    uint32_t local_4dc;
    uint32_t local_4d8;
    uint32_t local_4d4;
    uint8_t local_4d0[24];
    uint8_t local_4b8[24];
    uint8_t local_480[24];
    uint8_t local_450[24];

    if ((((uint64_t)a2 << 12 == 0) | ((~(uint64_t)a2 & 0x7ff0000000000000) != 0)) != 0) {
        v1 = a7;
        v2 = a5;
        v3 = a4 + a3;
        if (v1 == 0) {
            a2 = insert128(xmm0, as_u64((double)v3 + as_f64((uint64_t)a2)), 0, 64);
        }
        v4 = a6;
        sub_144d33ea0(((struct s_144d33ea0_0 *)(local_480)), a2, 0, 0);
        if (v2 == 0) {
            v5 = 0;
            v6 = v2;
        } else {
            v7 = sub_144d33680(a2);
            v8 = f64_to_i32_trunc(*(double_u *)&local_480[8]);
            *(uint32_u *)local_4d0 = f64_to_i32_trunc(*(double_u *)&local_480[16]);
            *(uint32_u *)local_4b8 = 2;
            *(ptr_u *)&local_4b8[8] = a1;
            *(uint64_u *)&local_4b8[16] = 256;
            ((struct class_146639ab0 *)((struct class_146639ab0 *)local_450))->ctor(((struct s_140001830_35 *)(local_4b8)));
            sub_14547bc00(((struct s_140b5db40_0 *)(local_450)), ((void *)("{0} {1} {2} ")));
            sub_1445b96e0(((struct class_146639ab0 *)(local_450)), g_146df8310 + ((int64_t)(int32_t)v7 << 3));
            sub_1445b96e0(((struct class_146639ab0 *)(local_450)), g_146df8350 + ((int64_t)v8 << 3));
            ((struct class_146639ab0 *)(local_450))->sub_140a07930(local_4d0);
            sub_140b5ca40(((struct class_146639ab0 *)(local_450)));
            v5 = *(uint64_u *)&local_450[16];
            v6 = a5;
            ((struct class_146639ab0 *)((struct class_146639ab0 *)local_450))->dtor();
        }
        if (v4 == 0) {
            v9 = v1;
        } else {
            sub_144d33940(((struct s_144d33940_0 *)(local_4b8)), a2, 0, 0);
            v10 = (int32_t)(((int32_t)mulhi_s32((uint32_t)v3, 0x45e7b273) >> 14) + (uint32_t)((uint64_t)((int64_t)v3 * 1172812403) >> 63)) % 60 + (((int32_t)mulhi_s32((uint32_t)v3, 0x4a90be59) >> 20) + (uint32_t)((uint64_t)((int64_t)v3 * 1250999897) >> 63)) * 100;
            local_4e8 = (uint64_t)"GMT+";
            local_4ec = v10;
            if (v1 == 0) {
                if (v10 > -1) {
                    v11 = (void *)"{0:02}:{1:02}:{2:02} {3}{4:04}";
                } else {
                    local_4ec = -v10;
                    local_4e8 = (uint64_t)"GMT-";
                    v11 = (void *)"{0:02}:{1:02}:{2:02} {3}{4:04}";
                }
            } else {
                v11 = (void *)"{0:02}:{1:02}:{2:02}";
            }
            v12 = f64_to_i32_trunc(*(double_u *)&local_4b8[8]);
            v13 = f64_to_i32_trunc(*(double_u *)local_4b8);
            local_4d4 = f64_to_i32_trunc(*(double_u *)&local_4b8[16]);
            local_4d8 = v12;
            local_4dc = v13;
            *(uint32_u *)local_4d0 = 2;
            *(ptr_u *)&local_4d0[8] = ((char *)((void *)a1)) + v5;
            *(uint64_u *)&local_4d0[16] = 256 - v5;
            ((struct class_146639ab0 *)((struct class_146639ab0 *)local_450))->ctor(((struct s_140001830_35 *)(local_4d0)));
            sub_14547bc00(((struct s_140b5db40_0 *)(local_450)), v11);
            ((struct class_146639ab0 *)(local_450))->sub_140a07930(&local_4dc);
            ((struct class_146639ab0 *)(local_450))->sub_140a07930(&local_4d8);
            ((struct class_146639ab0 *)(local_450))->sub_140a07930(&local_4d4);
            sub_1445b96e0(((struct class_146639ab0 *)(local_450)), &local_4e8);
            ((struct class_146639ab0 *)(local_450))->sub_140a07930(&local_4ec);
            sub_140b5ca40(((struct class_146639ab0 *)(local_450)));
            v5 = v5 + *(uint64_u *)&local_450[16];
            ((struct class_146639ab0 *)((struct class_146639ab0 *)local_450))->dtor();
            v6 = a5;
            v9 = a7;
        }
        if (v6 != 0) {
            v14 = f64_to_i32_trunc(*(double_u *)local_480);
            *(uint32_u *)local_4b8 = 2;
            *(ptr_u *)&local_4b8[8] = ((char *)((void *)a1)) + v5;
            *(uint32_u *)local_4d0 = v14;
            *(uint64_u *)&local_4b8[16] = 256 - v5;
            ((struct class_146639ab0 *)((struct class_146639ab0 *)local_450))->ctor(((struct s_140001830_35 *)(local_4b8)));
            sub_14547bc00(((struct s_140b5db40_0 *)(local_450)), ((void *)(v4 != 0 ? (uint64_t)" {0}" : (uint64_t)"{0}")));
            ((struct class_146639ab0 *)(local_450))->sub_140a07930(local_4d0);
            sub_140b5ca40(((struct class_146639ab0 *)(local_450)));
            v5 = v5 + *(uint64_u *)&local_450[16];
            ((struct class_146639ab0 *)((struct class_146639ab0 *)local_450))->dtor();
        }
        if ((v4 & v9) == 1) {
            v15 = ((char *)((void *)a1)) + v5;
            *(uint8_t *)(((char *)(v15)) + 4) = 0;
            *(uint32_u *)v15 = 0x43545520;
            v5 = v5 + 4;
        }
    } else {
        a1->f0x5_64 = 0x65746144206469;
        a1->f0x0_64 = 0x2064696c61766e49;
        v5 = 12;
    }
    return v5;
}

void sub_144d35320(struct s_144d35330_0 *a1, void *a2)
{
    sub_144d35330(a1, a2); return;
}

void sub_144d35330(struct s_144d35330_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_144d35330_35 *v2, *v3;
    uint32_t v4, v5;
    uint8_t local_118[256];

    v1 = sub_144d34f80(((struct s_1402e1a80_40 *)(local_118)), a1->f0x48_64, a1->f0x40_32, a1->f0x44_32, 0, 1, 0);
    v2 = (struct s_144d35330_35 *)sub_140ea9560(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536))), local_118, v1);
    v2->f0x18_32 = v2->f0x18_32 + 2;
    v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)a2));
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v3, __noarg);
    }
    *(ptr_u *)a2 = v2;
    v5 = v2->f0x18_32;
    v2->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_140d0a190(v2, __noarg);
    }
    return;
}

void sub_144d353c0(struct s_144d353d0_0 *a1, void *a2)
{
    sub_144d353d0(a1, a2); return;
}

void sub_144d353d0(struct s_144d353d0_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_144d353d0_35 *v2, *v3;
    uint32_t v4, v5;
    uint8_t local_118[256];

    v1 = sub_144d34f80(((struct s_1402e1a80_40 *)(local_118)), a1->f0x48_64, a1->f0x40_32, a1->f0x44_32, 1, 0, 0);
    v2 = (struct s_144d353d0_35 *)sub_140ea9560(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536))), local_118, v1);
    v2->f0x18_32 = v2->f0x18_32 + 2;
    v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)a2));
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v3, __noarg);
    }
    *(ptr_u *)a2 = v2;
    v5 = v2->f0x18_32;
    v2->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_140d0a190(v2, __noarg);
    }
    return;
}

void sub_144d35460(struct s_144d35470_0 *a1, void *a2)
{
    sub_144d35470(a1, a2); return;
}

void sub_144d35470(struct s_144d35470_0 *a1, void *a2)
{
    struct s_144d35470_32 *v1;
    struct s_144d35470_34 *v2;
    struct s_144d35470_35 *v3, *v4, *v8, *v9;
    uint32_t v5, v6, v10, v11;
    uint64_t v7;
    uint8_t local_118[256];

    v1 = (struct s_144d35470_32 *)a1->f0x28_64;
    v2 = ((struct s_140596330_39 *)(*(ptr_u *)(v1->f0x98_64 + 16)));
    if (((uint64_t)(sub_141127c60(((struct s_141127c60_0 *)(sub_140d64af0(v1)))))) == (uint64_t)a1) {
        v3 = (struct s_144d35470_35 *)sub_140d3da50(((struct class_146634c98 *)(v2->f0x218_64)), ((void *)("Invalid Date")), 12, 0);
        v3->f0x18_32 = v3->f0x18_32 + 2;
        v4 = ((struct s_1402bd670_32 *)(*(ptr_u *)a2));
        v5 = v4->f0x18_32;
        v4->f0x18_32 = v5 - 1;
        if (v5 == 1) {
            sub_140d0a190(v4, __noarg);
        }
        *(ptr_u *)a2 = v3;
        v6 = v3->f0x18_32;
        v3->f0x18_32 = v6 - 1;
        if (v6 == 1) {
            sub_140d0a190(v3, __noarg); return;
        }
    } else {
        v7 = sub_144d34f80(((struct s_1402e1a80_40 *)(local_118)), a1->f0x48_64, a1->f0x40_32, a1->f0x44_32, 1, 1, 0);
        v8 = (struct s_144d35470_35 *)sub_140ea9560(((struct class_146634c98 *)(v2->f0x218_64)), local_118, v7);
        v8->f0x18_32 = v8->f0x18_32 + 2;
        v9 = ((struct s_1402bd670_32 *)(*(ptr_u *)a2));
        v10 = v9->f0x18_32;
        v9->f0x18_32 = v10 - 1;
        if (v10 == 1) {
            sub_140d0a190(v9, __noarg);
        }
        *(ptr_u *)a2 = v8;
        v11 = v8->f0x18_32;
        v8->f0x18_32 = v11 - 1;
        if (v11 == 1) {
            sub_140d0a190(v8, __noarg);
        }
    }
    return;
}

void sub_144d35560(struct s_144d35560_0 *a1, uint64_t a2, struct s_144d35560_2 *a3, struct s_144d35560_2 *a4)
{
    uint32_t v1, v2, v4, v5, v6, v9, v10, v14, v15, v16, v18, v19, v20, v21, v22;
    struct s_144d35560_32 *v3, *v7;
    void *v8;
    uint8_t v11;
    uint64_t v12;
    struct s_144d35560_33 *v13;
    struct s_144d35560_35 *v17;
    uint8_t local_f4[12];
    uint8_t local_e8[32];
    uint8_t local_c8[17];
    uint8_t local_a8[32];
    uint8_t local_88[20];
    uint32_t local_68;

    v1 = a3->f0x0_32;
    *(uint64_u *)&local_f4[4] = a2;
    v2 = v1 & 0x1f;
    if (v2 == 0) {
        *(uint8_t *)*(uint64_u *)&local_f4[4] = 0;
        return;
    }
    if (v2 == 10) {
        v3 = (struct s_144d35560_32 *)a3->f0x10_64;
        if (v3->f0x8_64 + 128 == (uint64_t)v3) {
            *(uint8_t *)*(uint64_u *)&local_f4[4] = 0;
            return;
        }
    } else if (v2 == 12 && a3->f0x10_64 == 0) {
        *(uint8_t *)*(uint64_u *)&local_f4[4] = 0;
        return;
    }
    v4 = a4->f0x0_32;
    v5 = v4 & 0x1f;
    if (v5 == 0) {
        v6 = v1;
        a4 = a3;
    } else if (v5 == 10) {
        v7 = (struct s_144d35560_32 *)a4->f0x10_64;
        if (v7->f0x8_64 + 128 != (uint64_t)v7) {
            v6 = v4;
        } else {
            v6 = v1;
            a4 = a3;
        }
    } else if (v5 != 12 || a4->f0x10_64 != 0) {
        v6 = v4;
    } else {
        v6 = v1;
        a4 = a3;
    }
    *(uint32_u *)local_e8 = v6;
    v8 = (void *)a4->f0x8_64;
    v9 = v6 & 0x1e;
    *(ptr_u *)&local_e8[8] = v8;
    *(uint128_u *)&local_e8[16] = *(uint128_u *)&a4->f0x10_64;
    if (v9 >= 10) {
        if ((v6 >> 9) & 1) {
            sub_140d069b0(v8);
        } else {
            sub_145490100(a4);
        }
    }
    if (a1->f0x40_64 == 0) {
        v10 = v9;
        v11 = 1;
    } else {
        v12 = 0;
        for (;;) {
            v13 = (struct s_144d35560_33 *)sub_140e76630(((struct s_140e76630_0 *)(((char *)((void *)a1)) + 64)), v12);
            *(uint32_u *)local_a8 = v13->f0x0_32;
            *(uint64_u *)&local_a8[8] = v13->f0x8_64;
            *(uint128_u *)&local_a8[16] = *(uint128_u *)(((char *)((void *)v13)) + 16);
            v14 = v13->f0x0_32;
            if ((v14 & 0x1e) >= 10) {
                if ((v14 >> 9) & 1) {
                    sub_140d069b0(((void *)(v13->f0x8_64)));
                } else {
                    sub_145490100(v13);
                }
            }
            *(uint32_u *)local_88 = 3;
            *(uint64_u *)&local_88[8] = 0;
            *(uint32_u *)&local_88[16] = v12;
            sub_1405960e0(((struct s_14041fc70_0 *)(&local_68)), ((struct class_14663e700 *)(a1)));
            v15 = a3->f0x0_32 & 0x1f;
            if (((v15 - 5 < 2) | (v15 > 12)) == 0 && v15 != 12) {
                if (v15 != 7) {
                    v16 = 2;
                    goto L_b34;
                }
            }
            *(uint32_u *)local_c8 = 0;
            *(uint64_u *)&local_c8[8] = 0;
            v17 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
            *(uint32_u *)local_f4 = 3;
            sub_1411feaf0(v17, ((struct s_1411feaf0_1 *)(a3)), ((uint64_t)(local_e8)), ((struct s_140596330_34 *)(local_c8)), ((uint64_t)(local_f4)), ((uint64_t)(local_a8)), 0, 1);
            v18 = *(uint32_u *)local_c8;
            if (*(uint8_t *)(*(uint64_u *)(a1->f0x28_64 + 152) + 184) != 0) {
                v16 = 2;
            } else if ((v18 & 0x1f) != 1 || *(uint8_t *)&local_c8[16] == 1) {
                *(uint8_t *)*(uint64_u *)&local_f4[4] = 1;
                v16 = 1;
            } else {
                v16 = 0;
            }
            if ((v18 & 0x1e) >= 10) {
                if ((v18 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_c8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_c8)));
                }
            }
        L_b34:
            v19 = local_68;
            if ((v19 & 0x1e) >= 10) {
                if ((v19 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_68)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(&local_68)));
                }
            }
            v20 = *(uint32_u *)local_88;
            if ((v20 & 0x1e) >= 10) {
                if ((v20 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_88)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_88)));
                }
            }
            v21 = *(uint32_u *)local_a8;
            if ((v21 & 0x1e) >= 10) {
                if ((v21 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_a8)));
                }
            }
            if (v16 != 0) break;
            v12 = v12 + 1;
            if (v12 >= a1->f0x40_64) {
                v16 = 2;
                break;
            }
        }
        v22 = *(uint32_u *)local_e8;
        v10 = v22 & 0x1e;
        v6 = v22;
        v11 = v16 == 2;
    }
    if (v10 >= 10) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_e8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_e8)));
        }
    }
    if (v11 == 0) {
        return;
    }
    *(uint8_t *)*(uint64_u *)&local_f4[4] = 0;
    return;
}

void sub_144d35890(struct s_144d35890_0 *a1, void *a2, struct s_144d35890_2 *a3, struct s_144d35890_2 *a4)
{
    struct s_144d35890_32 *v1;
    struct class_146731200 *v2;
    uint32_t v3, v4, v6, v7, v8, v11, v12, v15, v16, v17, v19, v20, v21, v22, v23;
    struct s_144d35890_34 *v5, *v9;
    void *v10;
    uint64_t v13;
    struct s_144d35890_35 *v14;
    struct s_144d35890_33 *v18;
    uint32_t local_ec;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[20];
    uint32_t local_88;
    uint8_t local_60[16];

    v1 = (struct s_144d35890_32 *)a1->f0x28_64;
    v2 = (struct class_146731200 *)sub_140d04ce0(v1->f0x80_32, ((void *)(*(uint64_u *)(v1->f0x98_64 + 72))));
    if (v2 != NULL) {
        ((struct class_146731200 *)(v2))->ctor(v1);
    }
    if (*(uint64_u *)a2 != (uint64_t)v2) {
        sub_1417f3cb0(a2);
        *(ptr_u *)a2 = v2;
    }
    v3 = a3->f0x0_32;
    v4 = v3 & 0x1f;
    if (v4 == 0) {
        return;
    }
    if (v4 == 10) {
        v5 = (struct s_144d35890_34 *)a3->f0x10_64;
        if (v5->f0x8_64 + 128 == (uint64_t)v5) {
            return;
        }
    } else if (v4 == 12 && a3->f0x10_64 == 0) {
        return;
    }
    v6 = a4->f0x0_32;
    v7 = v6 & 0x1f;
    if (v7 == 0) {
        v8 = v3;
        a4 = a3;
    } else if (v7 == 10) {
        v9 = (struct s_144d35890_34 *)a4->f0x10_64;
        if (v9->f0x8_64 + 128 != (uint64_t)v9) {
            v8 = v6;
        } else {
            v8 = v3;
            a4 = a3;
        }
    } else if (v7 != 12 || a4->f0x10_64 != 0) {
        v8 = v6;
    } else {
        v8 = v3;
        a4 = a3;
    }
    *(uint32_u *)local_e8 = v8;
    v10 = (void *)a4->f0x8_64;
    v11 = v8 & 0x1e;
    *(ptr_u *)&local_e8[8] = v10;
    *(uint128_u *)&local_e8[16] = *(uint128_u *)&a4->f0x10_64;
    if (v11 >= 10) {
        if ((v8 >> 9) & 1) {
            sub_140d069b0(v10);
        } else {
            sub_145490100(a4);
        }
    }
    if (a1->f0x40_64 == 0) {
        v12 = v11;
    } else {
        v13 = 0;
        do {
            v14 = (struct s_144d35890_35 *)sub_140e76630(((struct s_140e76630_0 *)(((char *)((void *)a1)) + 64)), v13);
            *(uint32_u *)local_c8 = v14->f0x0_32;
            *(uint64_u *)&local_c8[8] = v14->f0x8_64;
            *(uint128_u *)&local_c8[16] = *(uint128_u *)(((char *)((void *)v14)) + 16);
            v15 = v14->f0x0_32;
            if ((v15 & 0x1e) >= 10) {
                if ((v15 >> 9) & 1) {
                    sub_140d069b0(((void *)(v14->f0x8_64)));
                } else {
                    sub_145490100(v14);
                }
            }
            *(uint32_u *)local_a8 = 3;
            *(uint64_u *)&local_a8[8] = 0;
            *(uint32_u *)&local_a8[16] = v13;
            sub_1405960e0(((struct s_14041fc70_0 *)(&local_88)), ((struct class_14663e700 *)(a1)));
            v16 = a3->f0x0_32 & 0x1f;
            if (((v16 - 5 < 2) | (v16 > 12)) == 0 && v16 != 12) {
                if (v16 != 7) {
                    v17 = 2;
                    goto L_b36;
                }
            }
            *(uint32_u *)local_60 = 0;
            *(uint64_u *)&local_60[8] = 0;
            v18 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
            local_ec = 3;
            sub_1411feaf0(v18, ((struct s_1411feaf0_1 *)(a3)), ((uint64_t)(local_e8)), ((struct s_140596330_34 *)(local_60)), ((uint64_t)(&local_ec)), ((uint64_t)(local_c8)), 0, 1);
            if (*(uint8_t *)(*(uint64_u *)(a1->f0x28_64 + 152) + 184) != 0) {
                v17 = 2;
            } else {
                sub_141496e10(((struct class_146731200 *)(((char *)((void *)v2)) + 64)), ((struct s_14041fc70_0 *)(local_60)));
                v17 = 0;
            }
            v19 = *(uint32_u *)local_60;
            if ((v19 & 0x1e) >= 10) {
                if ((v19 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_60)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_60)));
                }
            }
        L_b36:
            v20 = local_88;
            if ((v20 & 0x1e) >= 10) {
                if ((v20 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_88)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(&local_88)));
                }
            }
            v21 = *(uint32_u *)local_a8;
            if ((v21 & 0x1e) >= 10) {
                if ((v21 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_a8)));
                }
            }
            v22 = *(uint32_u *)local_c8;
            if ((v22 & 0x1e) >= 10) {
                if ((v22 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_c8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_c8)));
                }
            }
            if (v17 != 0) break;
            v13 = v13 + 1;
        } while (v13 < a1->f0x40_64);
        v23 = *(uint32_u *)local_e8;
        v12 = v23 & 0x1e;
        v8 = v23;
    }
    if (v12 >= 10) {
        if ((v8 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_e8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_e8)));
        }
    }
    return;
}

void sub_144d35bd0(void *a1, uint64_t a2, struct s_144d35bd0_2 *a3)
{
    struct s_144d35bd0_32 *v1;
    struct s_144d35bd0_33 *v2;
    uint64_t v3, v4, v5, v6, v8, v9, v15, v17, v23, v24;
    int64_t v7, v13, v14, v21;
    void *v10, *v12, *v16, *v18, *v19, *v20, *v22, *v25, *v28, *v30;
    struct s_144d35bd0_34 *v11;
    struct s_145490090_0 *v26;
    uint32_t v27, v29, v32;
    struct s_144d35bd0_35 *v31;

    v1 = (struct s_144d35bd0_32 *)a3->f0x0_64;
    v2 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    v3 = v1->f0x2_8 + (v1->f0x3_8 + (v1->f0x4_8 + (v1->f0x5_8 + (v1->f0x6_8 + (uint64_t)v1->f0x7_8 * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
    v4 = (uint64_t)v1->f0x0_8 + 0xaeb265043c16cb05 + (v1->f0x1_8 + v3 * 0x1003f) * 0x1003f;
    if (v2 == NULL) {
        v5 = 8;
        sub_144d35eb0(a1, a2, ((void *)(v5)));
        v2 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        v6 = v2->f0x8_64;
        v7 = v4 & v6;
        v8 = v2->f0x0_64;
        v9 = *(uint64_u *)(((char *)((void *)v2)) + v7 * 56 + 16);
    } else {
        v6 = v2->f0x8_64;
        v7 = v6 & v4;
        v10 = ((char *)((void *)v2)) + v7 * 56;
        v11 = ((struct s_140014c50_0 *)(((char *)(v10)) + 16));
        v9 = v11->f0x0_64;
        if (v9 != -2) {
            if (*(uint64_u *)(((char *)(v10)) + 24) == (uint64_t)v7) {
                v12 = ((char *)((void *)v2)) + 16;
                v13 = v7;
                v14 = v7;
                for (;;) {
                    if (v13 == v7) {
                        v15 = v11->f0x10_64;
                        if (v15 == v1->f0x0_64) {
                            if (v14 < 0) break;
                            v16 = ((char *)(v12)) + v14 * 56;
                            *(uint64_u *)(((char *)(v16)) + 16) = v15;
                            sub_145490090(((struct s_14041fc70_0 *)(((char *)(v16)) + 24)), ((struct s_140d5fa90_0 *)(a3->f0x8_64))); return;
                        }
                    }
                    v14 = v11->f0x0_64;
                    if (v14 == -1) break;
                    v11 = ((struct s_140014c50_0 *)(((char *)(v12)) + v14 * 56));
                    v13 = *(uint64_u *)(((char *)((void *)v11)) + 8);
                }
            }
        }
        v8 = v2->f0x0_64;
        if (v8 * 5 > (v6 << 2) + 4) {
            v17 = (v6 + 1) << 1;
            sub_144d35eb0(a1, a2, ((void *)(v17)));
            v2 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
            v6 = v2->f0x8_64;
            v7 = v4 & v6;
            v8 = v2->f0x0_64;
            v9 = *(uint64_u *)(((char *)((void *)v2)) + v7 * 56 + 16);
        }
    }
    v2->f0x0_64 = v8 + 1;
    v18 = ((char *)((void *)v2)) + v7 * 56;
    v19 = ((char *)(v18)) + 16;
    if (v9 != -2) {
        v20 = ((char *)((void *)v2)) + 16;
        v21 = v7;
        do {
            v21 = (v21 + 1) & v6;
            v22 = ((char *)(v20)) + v21 * 56;
        } while (*(uint64_u *)v22 != -2);
        v23 = *(uint64_u *)(((char *)(v18)) + 24);
        if (v23 != (uint64_t)v7) {
            v24 = v23;
            do {
                v25 = ((char *)(v20)) + v24 * 56;
                v24 = *(uint64_u *)v25;
            } while (v24 != (uint64_t)v7);
            *(uint64_u *)v22 = v9;
            *(uint64_u *)(((char *)(v22)) + 8) = v23;
            v26 = ((struct s_14041fc70_0 *)(((char *)(v18)) + 40));
            *(uint64_u *)(((char *)(v22)) + 16) = *(uint64_u *)(((char *)(v18)) + 32);
            v27 = *(uint32_u *)v26;
            *(uint32_u *)(((char *)(v22)) + 24) = v27;
            v28 = *(ptr_u *)(((char *)(v18)) + 48);
            *(ptr_u *)(((char *)(v22)) + 32) = v28;
            *(uint128_u *)(((char *)(v22)) + 40) = *(uint128_u *)(((char *)(v18)) + 56);
            if ((v27 & 0x1e) >= 10) {
                if ((v27 >> 9) & 1) {
                    sub_140d069b0(v28);
                } else {
                    sub_145490100(v26);
                }
            }
            *(uint64_u *)v25 = v21;
            v21 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v22 = v9;
            *(uint64_u *)(((char *)(v22)) + 8) = v7;
            v26 = ((struct s_14041fc70_0 *)(((char *)(v18)) + 40));
            *(uint64_u *)(((char *)(v22)) + 16) = *(uint64_u *)(((char *)(v18)) + 32);
            v29 = *(uint32_u *)v26;
            *(uint32_u *)(((char *)(v22)) + 24) = v29;
            v30 = *(ptr_u *)(((char *)(v18)) + 48);
            *(ptr_u *)(((char *)(v22)) + 32) = v30;
            *(uint128_u *)(((char *)(v22)) + 40) = *(uint128_u *)(((char *)(v18)) + 56);
            if ((v29 & 0x1e) >= 10) {
                if ((v29 >> 9) & 1) {
                    sub_140d069b0(v30);
                } else {
                    sub_145490100(v26);
                }
            }
        }
        *(uint64_u *)(((char *)(v18)) + 32) = *(uint64_u *)a3->f0x0_64;
        sub_145490090(v26, ((struct s_140d5fa90_0 *)(a3->f0x8_64)));
        *(uint64_u *)v19 = v21;
    } else {
        *(uint64_u *)v19 = 0xffffffffffffffff;
        *(uint64_u *)(((char *)(v18)) + 24) = 0;
        *(uint64_u *)(((char *)(v18)) + 32) = *(uint64_u *)a3->f0x0_64;
        v31 = (struct s_144d35bd0_35 *)a3->f0x8_64;
        *(uint32_u *)(((char *)(v18)) + 40) = v31->f0x0_32;
        *(uint64_u *)(((char *)(v18)) + 48) = v31->f0x8_64;
        *(uint128_u *)(((char *)(v18)) + 56) = *(uint128_u *)(((char *)((void *)v31)) + 16);
        v32 = v31->f0x0_32;
        if ((v32 & 0x1e) >= 10) {
            if ((v32 >> 9) & 1) {
                sub_140d069b0(((void *)(v31->f0x8_64)));
            } else {
                sub_145490100(((struct s_14041fc70_0 *)(v31)));
            }
        }
    }
    *(uint64_u *)(((char *)(v18)) + 24) = v7;
    return;
}

void sub_144d35eb0(void *a1, uint64_t a2, void *a3)
{
    struct s_144d35eb0_32 *v1, *v19, *v32;
    uint64_t v2, v3, v4, v9, v10, v12, v13, v14, v15, v16, v17, v20, v26, v33, v34, v35, v39;
    void *v5, *v6, *v8, *v18, *v24, *v36, *v37, *v38, *v41;
    uint32_t v7, v40;
    uint8_t v11;
    uint128_t v21, v23, v25, v27, v30;
    v256_t v22, v28, v29, v31;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_7c;

    local_90 = a2;
    if (a3 == NULL) {
        v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        if (v1 == NULL) {
            return;
        }
        v2 = v1->f0x8_64;
        v3 = 40;
        v4 = 0;
        do {
            v5 = (void *)(*(uint64_u *)a1 + v3);
            v6 = ((char *)(v5)) - 24;
            if (*(uint64_u *)v6 == -2) goto continue_b14;
            v7 = *(uint32_u *)v5;
            if ((v7 & 0x1e) >= 10) {
                if ((v7 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(v5)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(v5)));
                }
            }
            *(uint64_u *)v6 = 0xfffffffffffffffe;
        continue_b14:
            v4 = v4 + 1;
            v3 = v3 + 56;
        } while (v4 <= v2);
        v8 = *(ptr_u *)&g_14abcc310;
        VCALL(v8, 12)(v8, *(uint64_u *)a1);
        *(uint64_u *)a1 = 0;
    } else {
        if ((uint64_t)a3 < 8) {
            v9 = 8;
        } else {
            v10 = (uint64_t)a3 - 1;
            if ((uint64_t)a3 > 0x100000000) {
                if ((uint64_t)a3 > 0x1000000000000) {
                    if ((uint64_t)a3 > 0x100000000000000) {
                        v11 = *(uint8_t *)(g_14674a6f0 + (v10 >> 56)) + 56;
                    } else {
                        v12 = v10 >> 48;
                        v11 = *(uint8_t *)(g_14674a6f0 + v12) + 48;
                    }
                } else if ((uint64_t)a3 > 0x10000000000) {
                    v13 = v10 >> 40;
                    v11 = *(uint8_t *)(g_14674a6f0 + v13) + 40;
                } else {
                    v14 = v10 >> 32;
                    v11 = *(uint8_t *)(g_14674a6f0 + v14) + 32;
                }
            } else if ((uint64_t)a3 > 0x10000) {
                if ((uint64_t)a3 > 0x1000000) {
                    v15 = v10 >> 24;
                    v11 = *(uint8_t *)(g_14674a6f0 + v15) + 24;
                } else {
                    v16 = v10 >> 16;
                    v11 = *(uint8_t *)(g_14674a6f0 + v16) + 16;
                }
            } else if ((uint64_t)a3 > 256) {
                v17 = v10 >> 8;
                v11 = *(uint8_t *)(g_14674a6f0 + v17) + 8;
            } else {
                v11 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
            }
            v9 = (uint64_t)2 << (v11 & 0x3f);
        }
        v18 = (void *)local_90;
        local_7c = 2;
        v19 = (struct s_144d35eb0_32 *)VCALL(v18, 10)(v18, v9 * 56 + 16, &local_7c);
        v20 = v9 - 1;
        v21 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        local_88 = (uint64_t)v19;
        v19->f0x0_64 = 0;
        v19->f0x8_64 = v20;
        v22 = v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0);
        v23 = u128(0x1, 0x0);
        v24 = ((char *)((void *)v19)) + 16;
        v25 = u128(0x3, 0x2);
        v26 = (v9 + 3) & 0xfffffffffffffffc;
        do {
            v27 = v_sgt64x2(v23 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v22) ^ u128(0x8000000000000000, 0x8000000000000000));
            if (((uint8_t)~(uint32_t)v27 & 1) != 0) {
                *(uint64_u *)v24 = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(v27, v27, 2, 2, 2, 2) ^ v21) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v24)) + 56) = 0xfffffffffffffffe;
            }
            v28 = concat256_128(v25, v23);
            v29 = v_sgt64x4(xor256(v28, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v30 = extract64_256(v29, 128);
            if (((uint8_t)((v_shuffle64x2(v30, v30, 0, 0) ^ v21) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v24)) + 112) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v29, 128), extract128_256(v29, 128), 2, 2, 2, 2) ^ v21) >> 96) & 1) != 0) {
                *(uint64_u *)(((char *)(v24)) + 168) = 0xfffffffffffffffe;
            }
            v31 = v_add64x4(v28, v256(0x4, 0x4, 0x4, 0x4));
            v23 = trunc128_256(v31);
            v24 = ((char *)(v24)) + 224;
            v25 = extract128_256(v31, 128);
            v26 = v26 - 4;
        } while (v26 != 0);
        v32 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        if (v32 == NULL) {
            *(ptr_u *)a1 = v19;
            return;
        }
        v33 = v32->f0x8_64;
        v34 = 40;
        v35 = 0;
        do {
            v36 = (void *)(*(uint64_u *)a1 + v34);
            v37 = ((char *)(v36)) - 24;
            if (*(uint64_u *)v37 == -2) goto continue_b46;
            v38 = ((char *)(v36)) - 8;
            v39 = *(uint8_t *)(((char *)(v36)) - 6) + (*(uint8_t *)(((char *)(v36)) - 5) + (*(uint8_t *)(((char *)(v36)) - 4) + (*(uint8_t *)(((char *)(v36)) - 3) + (*(uint8_t *)(((char *)(v36)) - 2) + (uint64_t)*(uint8_t *)(((char *)(v36)) - 1) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
            sub_144d362c0(&local_88, local_90, ((struct s_1401167c0_32 *)(v38)), (uint64_t)*(uint8_t *)v38 + 0xaeb265043c16cb05 + (*(uint8_t *)(((char *)(v36)) - 7) + v39 * 0x1003f) * 0x1003f);
            v40 = *(uint32_u *)v36;
            if ((v40 & 0x1e) >= 10) {
                if ((v40 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(v36)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(v36)));
                }
            }
            *(uint64_u *)v37 = 0xfffffffffffffffe;
        continue_b46:
            v35 = v35 + 1;
            v34 = v34 + 56;
        } while (v35 <= v33);
        v41 = *(ptr_u *)&g_14abcc310;
        VCALL(v41, 12)(v41, *(uint64_u *)a1);
        v19 = (struct s_144d35eb0_32 *)local_88;
        *(ptr_u *)a1 = v19;
    }
    return;
}

void sub_144d362c0(void *a1, uint64_t a2, struct s_144d362c0_2 *a3, uint64_t a4)
{
    struct s_144d362c0_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v9, v11, v13, v14;
    void *v7, *v8, *v10, *v12, *v15, *v18, *v20;
    struct s_145490090_0 *v16;
    uint32_t v17, v19, v21;

    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        v2 = 8;
        sub_144d35eb0(a1, a2, ((void *)(v2)));
        v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        v3 = v1->f0x8_64;
        v4 = v1->f0x0_64;
    } else {
        v4 = v1->f0x0_64;
        v3 = v1->f0x8_64;
        if (v4 * 5 > (v3 << 2) + 4) {
            v5 = (v3 + 1) << 1;
            sub_144d35eb0(a1, a2, ((void *)(v5)));
            v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
            v3 = v1->f0x8_64;
            v4 = v1->f0x0_64;
        }
    }
    v6 = a4 & v3;
    v1->f0x0_64 = v4 + 1;
    v7 = ((char *)((void *)v1)) + v6 * 56;
    v8 = ((char *)(v7)) + 16;
    v9 = *(uint64_u *)v8;
    if (v9 != -2) {
        v10 = ((char *)((void *)v1)) + 16;
        v11 = v6;
        do {
            v11 = (v11 + 1) & v3;
            v12 = ((char *)(v10)) + v11 * 56;
        } while (*(uint64_u *)v12 != -2);
        v13 = *(uint64_u *)(((char *)(v7)) + 24);
        if (v13 != v6) {
            v14 = v13;
            do {
                v15 = ((char *)(v10)) + v14 * 56;
                v14 = *(uint64_u *)v15;
            } while (v14 != v6);
            *(uint64_u *)v12 = v9;
            *(uint64_u *)(((char *)(v12)) + 8) = v13;
            v16 = ((struct s_14041fc70_0 *)(((char *)(v7)) + 40));
            *(uint64_u *)(((char *)(v12)) + 16) = *(uint64_u *)(((char *)(v7)) + 32);
            v17 = *(uint32_u *)v16;
            *(uint32_u *)(((char *)(v12)) + 24) = v17;
            v18 = *(ptr_u *)(((char *)(v7)) + 48);
            *(ptr_u *)(((char *)(v12)) + 32) = v18;
            *(uint128_u *)(((char *)(v12)) + 40) = *(uint128_u *)(((char *)(v7)) + 56);
            if ((v17 & 0x1e) >= 10) {
                if ((v17 >> 9) & 1) {
                    sub_140d069b0(v18);
                } else {
                    sub_145490100(v16);
                }
            }
            *(uint64_u *)v15 = v11;
            v11 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v12 = v9;
            *(uint64_u *)(((char *)(v12)) + 8) = v6;
            v16 = ((struct s_14041fc70_0 *)(((char *)(v7)) + 40));
            *(uint64_u *)(((char *)(v12)) + 16) = *(uint64_u *)(((char *)(v7)) + 32);
            v19 = *(uint32_u *)v16;
            *(uint32_u *)(((char *)(v12)) + 24) = v19;
            v20 = *(ptr_u *)(((char *)(v7)) + 48);
            *(ptr_u *)(((char *)(v12)) + 32) = v20;
            *(uint128_u *)(((char *)(v12)) + 40) = *(uint128_u *)(((char *)(v7)) + 56);
            if ((v19 & 0x1e) >= 10) {
                if ((v19 >> 9) & 1) {
                    sub_140d069b0(v20);
                } else {
                    sub_145490100(v16);
                }
            }
        }
        *(uint64_u *)(((char *)(v7)) + 32) = a3->f0x0_64;
        sub_145490090(v16, ((struct s_140d5fa90_0 *)(((char *)((void *)a3)) + 8)));
        *(uint64_u *)v8 = v11;
    } else {
        *(uint64_u *)v8 = 0xffffffffffffffff;
        *(uint64_u *)(((char *)(v7)) + 24) = 0;
        *(uint64_u *)(((char *)(v7)) + 32) = a3->f0x0_64;
        *(uint32_u *)(((char *)(v7)) + 40) = a3->f0x8_32;
        *(uint64_u *)(((char *)(v7)) + 48) = a3->f0x10_64;
        *(uint128_u *)(((char *)(v7)) + 56) = *(uint128_u *)(((char *)((void *)a3)) + 24);
        v21 = a3->f0x8_32;
        if ((v21 & 0x1e) >= 10) {
            if ((v21 >> 9) & 1) {
                sub_140d069b0(((void *)(a3->f0x10_64)));
            } else {
                sub_145490100(((struct s_14041fc70_0 *)(((char *)((void *)a3)) + 8)));
            }
        }
    }
    *(uint64_u *)(((char *)(v7)) + 24) = v6;
    return;
}

void *class_146731200::vf4(void *a2, void *a3, struct s_14041fc70_0 *a4)
{
    uint8_t local_2d;
    uint32_t local_2c;

    sub_14174aca0(&local_2d, ((struct s_140b570b0_1 *)(((char *)(a3)) + 16)), &local_2c);
    if (local_2d != 1) {
        ((struct class_14663e700 *)((struct class_14663e700 *)this))->vf4(a2, a3, a4);
    } else {
        sub_145490090(a4, ((struct s_140d5fa90_0 *)(sub_140e76630(((struct s_140e76630_0 *)(((char *)((void *)this)) + 64)), local_2c))));
        *(uint8_t *)a2 = 1;
    }
    return a2;
}

int32_t class_146731200::vf6(struct s_144d36530_1 *a2, uint8_t a3)
{
    uint32_t v1, v4;
    uint64_t v2;
    int32_t v3;
    uint8_t local_2d;
    uint32_t local_2c;

    v1 = a2->f0x10_32;
    if ((v1 & 0x1e) != 2) {
        if ((v1 & 0x1f) == 10) {
            local_2c = 0;
            sub_1445fc960(&local_2d, ((struct s_1402bd670_32 *)(a2->f0x20_64)), &local_2c);
            v2 = local_2c;
            if (local_2d != 0) {
                return (v2 & 0xffffffffffffff00) | (uint8_t)(this->f0x40_64 > v2);
            }
        }
        return ((struct class_14663e700 *)((struct class_14663e700 *)this))->vf6(a2, a3);
    }
    v3 = a2->f0x20_32;
    if (v3 < 0) {
        v4 = 0;
    } else {
        v4 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(this->f0x40_64 > (uint64_t)v3);
    }
    return v4;
}

void *class_146731200::vf8(void *a2, void *a3)
{
    uint64_t v1;
    uint8_t local_25;
    uint32_t local_24;

    sub_14174aca0(&local_25, ((struct s_140b570b0_1 *)(((char *)(a3)) + 16)), &local_24);
    if (local_25 != 1) {
        ((struct class_14663e700 *)((struct class_14663e700 *)this))->vf8(a2, a3);
    } else {
        v1 = local_24;
        if (this->f0x40_64 <= v1) {
            *(uint8_t *)a2 = 0;
        } else {
            sub_144d36980(((struct s_140e76630_0 *)(((char *)((void *)this)) + 64)), v1, 1);
            *(uint8_t *)a2 = 1;
        }
    }
    return a2;
}

void class_146731200::vf20(struct s_140ea9c60_2 *a2, uint32_t a3)
{
    uint32_t v1, v4;
    uint64_t v2, v3;

    if (a3 == 0) {
        v1 = a2->f0x0_32;
        if ((v1 & 0x1e) <= 9) {
            a2->f0x0_8 = a2->f0x0_8 & 0xe0;
            return;
        }
        if ((v1 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(a2)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(a2)));
        }
        a2->f0x0_8 = a2->f0x0_8 & 0xe0;
    } else {
        v2 = this->f0x40_64;
        v3 = a3;
        if (v2 < v3) {
            ((struct class_14663e700 *)((struct class_14663e700 *)this))->vf20(a2, a3 - (uint32_t)v2, v3); return;
        }
        v4 = a2->f0x0_32;
        if ((v4 & 0x1e) >= 10) {
            if ((v4 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(a2)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(a2)));
            }
        }
        a2->f0x0_32 = (a2->f0x0_32 & 0xffffffe0) | 3;
        a2->f0x10_32 = a3 - 1;
    }
    return;
}

struct s_141127cd0_1 *class_146731200::vf23(struct s_141127cd0_1 *a2, void *a3)
{
    uint8_t local_25;
    uint32_t local_24;

    sub_14174aca0(&local_25, ((struct s_140b570b0_1 *)(((char *)(a3)) + 16)), &local_24);
    if (local_25 != 1) {
        ((struct class_14663e700 *)((struct class_14663e700 *)this))->vf23(a2, a3);
    } else {
        a2->f0x0_64 = ((uint64_t)(sub_140e76630(((struct s_140e76630_0 *)(((char *)((void *)this)) + 64)), local_24))) | 1;
        a2->f0x8_64 = 0xffffffffffffffff;
        sub_1405960e0(((struct s_14041fc70_0 *)(((char *)((void *)a2)) + 16)), ((struct class_14663e700 *)(this)));
    }
    return a2;
}

void sub_144d36760(void *a1, struct s_144d36760_1 *a2)
{
    struct s_144d36760_32 *v1, *v16;
    uint64_t v2, v3, v6, v8, v9, v10, v11;
    void *v4, *v7;
    struct s_144d36760_33 *v5, *v12;
    uint32_t v13, v14, v15;

    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0x2_8 + (a2->f0x3_8 + (a2->f0x4_8 + (a2->f0x5_8 + (a2->f0x6_8 + (uint64_t)a2->f0x7_8 * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
    v3 = ((uint64_t)a2->f0x0_8 + 0xaeb265043c16cb05 + (a2->f0x1_8 + v2 * 0x1003f) * 0x1003f) & v1->f0x8_64;
    v4 = ((char *)((void *)v1)) + v3 * 56;
    v5 = ((struct s_144d36760_33 *)(((char *)(v4)) + 16));
    if (v5->f0x0_64 == -2) {
        return;
    }
    if (*(uint64_u *)(((char *)(v4)) + 24) != v3) {
        return;
    }
    v6 = a2->f0x0_64;
    v7 = ((char *)((void *)v1)) + 16;
    v8 = v3;
    v9 = v3;
    v10 = 0xffffffffffffffff;
    for (;;) {
        if (v9 != v3) {
            v11 = v5->f0x0_64;
        } else {
            v11 = v5->f0x0_64;
            if (v5->f0x10_64 == v6) {
                if (v3 != v8) {
                    *(uint64_u *)(((char *)(v7)) + v10 * 56) = v11;
                } else if (v11 != -1) {
                    v12 = ((struct s_144d36760_33 *)(((char *)(v7)) + v11 * 56));
                    v13 = v5->f0x18_32;
                    if ((v13 & 0x1e) >= 10) {
                        if ((v13 >> 9) & 1) {
                            sub_141a1bbd0(((struct s_14041fc70_0 *)(((char *)((void *)v5)) + 24)));
                        } else {
                            sub_145282af0(((struct s_14041fc70_0 *)(((char *)((void *)v5)) + 24)));
                        }
                    }
                    v5->f0x0_64 = 0xfffffffffffffffe;
                    *(uint128_u *)v5 = *(uint128_u *)v12;
                    v5->f0x10_64 = v12->f0x10_64;
                    v5->f0x18_32 = v12->f0x18_32;
                    v5->f0x20_64 = v12->f0x20_64;
                    *(uint128_u *)(((char *)((void *)v5)) + 40) = *(uint128_u *)(((char *)((void *)v12)) + 40);
                    v14 = v12->f0x18_32;
                    if ((v14 & 0x1e) < 10) {
                        v5 = v12;
                    } else {
                        if ((v14 >> 9) & 1) {
                            sub_140d069b0(((void *)(v12->f0x20_64)));
                        } else {
                            sub_145490100(((struct s_14041fc70_0 *)(((char *)((void *)v12)) + 24)));
                        }
                        v5 = v12;
                    }
                }
                v15 = v5->f0x18_32;
                if ((v15 & 0x1e) >= 10) {
                    if ((v15 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(((char *)((void *)v5)) + 24)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(((char *)((void *)v5)) + 24)));
                    }
                }
                v5->f0x0_64 = 0xfffffffffffffffe;
                v16 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
                v16->f0x0_64 = v16->f0x0_64 - 1;
                break;
            }
        }
        if (v11 == -1) break;
        v5 = ((struct s_144d36760_33 *)(((char *)(v7)) + v11 * 56));
        v9 = *(uint64_u *)(((char *)((void *)v5)) + 8);
        v10 = v8;
        v8 = v11;
    }
    return;
}

void sub_144d36940(struct s_144d36940_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x18_32;
    if ((v1 & 0x1e) >= 10) {
        if ((v1 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(((char *)((void *)a1)) + 24)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(((char *)((void *)a1)) + 24)));
        }
    }
    a1->f0x0_64 = 0xfffffffffffffffe;
    return;
}

void sub_144d36980(struct s_144d36980_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v13, v14, v15;
    struct s_144d36980_32 *v8;
    uint32_t v10;
    void *v11;
    struct s_144d36980_33 *v12;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = a1->f0x40_64;
    v2 = v1 - a2;
    if (v1 > a2) {
        v3 = a2 + 1;
        if (v3 >= v1) {
            v4 = v1;
        } else {
            local_58 = v3;
            do {
                if (a1->f0x8_64 == 0) {
                    a1->f0x8_64 = v3;
                }
                v5 = (v3 << 5) + a1->f0x38_64;
                *(ptr_u *)local_50 = &local_58;
                *(uint64_u *)&local_50[8] = v5;
                sub_144d35bd0(((char *)((void *)a1)) + 88, a1->f0x60_64, ((struct s_144d35bd0_2 *)(local_50)));
                v6 = local_58;
                if (a1->f0x10_64 < v6) {
                    a1->f0x10_64 = v6;
                }
                v3 = v6 + 1;
                local_58 = v3;
            } while (v3 < v1);
            v4 = a1->f0x40_64;
        }
        if (v4 == v2) {
            sub_141496eb0(((struct s_141496eb0_0 *)(((char *)((void *)a1)) + 56)), ((void *)(a1->f0x50_64)), 0);
        } else {
            v7 = v1 << 5;
            v8 = (struct s_144d36980_32 *)(v7 + a1->f0x38_64 - 32);
            v9 = v2;
            do {
                v10 = v8->f0x0_32;
                if ((v10 & 0x1e) <= 9) goto continue_b12;
                if ((v10 >> 9) & 1) {
                    sub_141a1bbd0(v8);
                } else {
                    sub_145282af0(v8);
                }
            continue_b12:
                v8 = ((struct s_14041fc70_0 *)(((char *)((void *)v8)) - 32));
                v9 = v9 - 1;
            } while (v9 != 0);
            v11 = (void *)a1->f0x38_64;
            memmove(((char *)(v11)) + (a2 << 5), ((char *)(v11)) + v7, (a1->f0x40_64 - v1) << 5);
            a1->f0x40_64 = a1->f0x40_64 - v2;
        }
    }
    v12 = (struct s_144d36980_33 *)a1->f0x58_64;
    if (v12 != NULL && v12->f0x0_64 != 0) {
        v13 = a1->f0x8_64;
        if (v13 <= a2) {
            v14 = a1->f0x10_64;
            if (v14 >= a2) {
                if (((v14 > a2) | (v13 < a2)) != 0) {
                    sub_144d36b50(a1, a2);
                    v15 = a1->f0x10_64;
                    if (v15 <= a2) {
                        v15 = sub_144d36b90(((struct s_140007b80_0 *)(a1->f0x58_64)), a2);
                        a1->f0x10_64 = v15;
                    }
                    if (a1->f0x8_64 >= a2) {
                        a1->f0x8_64 = sub_144d36be0(((struct s_140007b80_0 *)(a1->f0x58_64)), a2 + 1, v15);
                    }
                } else {
                    sub_145f3bc40(((char *)((void *)a1)) + 88);
                    *(uint128_u *)&a1->f0x8_64 = 0;
                }
            }
        }
    }
    if (a3 == 0) {
        if (a1->f0x0_64 <= a2 + 1) {
            a1->f0x0_64 = a2;
        }
    }
    return;
}

void sub_144d36b50(struct s_144d36b50_0 *a1, uint64_t a2)
{
    uint64_t local_10;

    local_10 = a2;
    if ((int64_t)sub_145f3bb50(((struct s_140007b80_0 *)(a1->f0x58_64)), ((struct s_1445e2850_1 *)(&local_10))) >= 0) {
        sub_144d36760(((char *)((void *)a1)) + 88, ((struct s_1445e2850_1 *)(&local_10)));
    }
    return;
}

uint64_t sub_144d36b90(struct s_145f3bb50_0 *a1, int64_t a2)
{
    uint64_t local_20;

    if (a2 < 0) {
        return a2;
    }
    for (;;) {
        local_20 = a2;
        if ((int64_t)sub_145f3bb50(a1, ((struct s_1445e2850_1 *)(&local_20))) > -1) {
            return a2;
        }
        if (a2 > 0) {
            a2 = a2 - 1;
        } else {
            break;
        }
    }
    a2 = 0xffffffffffffffff;
    return a2;
}

uint64_t sub_144d36be0(struct s_145f3bb50_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t local_28;

    local_28 = a2;
    while (a2 <= a3) {
        if ((int64_t)sub_145f3bb50(a1, ((struct s_1445e2850_1 *)(&local_28))) > -1) break;
        a2 = a2 + 1;
        local_28 = a2;
    }
    return a2;
}

void sub_144d36c30(struct s_144d36c30_0 *a1)
{
    uint64_t v1, v2;
    struct s_145f3bb50_0 *v3;
    int64_t v4;
    uint32_t v5, v6;
    uint8_t local_58[16];

    *(uint32_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 0;
    v1 = a1->f0x8_64;
    v2 = a1->f0x10_64;
    if (v1 > v2) {
        return;
    }
    for (;;) {
        v3 = (struct s_145f3bb50_0 *)a1->f0x58_64;
        v4 = sub_145f3bb50(v3, ((struct s_1445e2850_1 *)(((char *)((void *)a1)) + 8)));
        if (v4 < 0) goto continue_b5;
        sub_145490090(((struct s_14041fc70_0 *)(local_58)), ((struct s_140d5fa90_0 *)(((char *)((void *)v3)) + v4 * 56 + 40)));
        v5 = *(uint32_u *)local_58;
        if (((uint8_t)v5 & 0x1f) != 0) {
            v6 = v5;
            break;
        }
        sub_144d36760(((char *)((void *)a1)) + 88, ((struct s_1445e2850_1 *)(((char *)((void *)a1)) + 8)));
        v1 = a1->f0x8_64;
        v2 = a1->f0x10_64;
    continue_b5:
        v1 = v1 + 1;
        a1->f0x8_64 = v1;
        if (v1 > v2) {
            v6 = *(uint32_u *)local_58;
            break;
        }
    }
    if ((v6 & 0x1e) >= 10) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_58)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_58)));
        }
    }
    return;
}

void sub_144d36cf0(struct s_144d36cf0_0 *a1, struct s_144d36cf0_1 *a2, struct s_144d36cf0_1 *a3)
{
    uint32_t v1, v2, v4, v5, v6, v9, v10, v13, v14, v15, v18, v19, v20, v21, v22;
    struct s_144d36cf0_32 *v3, *v7;
    void *v8;
    uint64_t v11;
    struct s_144d36cf0_33 *v12;
    struct s_144d36cf0_35 *v16;
    uint8_t v17;
    uint32_t local_ec;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[20];
    uint32_t local_88;
    uint8_t local_60[16];

    v1 = a2->f0x0_32;
    v2 = v1 & 0x1f;
    if (v2 == 0) {
        return;
    }
    if (v2 == 10) {
        v3 = (struct s_144d36cf0_32 *)a2->f0x10_64;
        if (v3->f0x8_64 + 128 == (uint64_t)v3) {
            return;
        }
    } else if (v2 == 12 && a2->f0x10_64 == 0) {
        return;
    }
    v4 = a3->f0x0_32;
    v5 = v4 & 0x1f;
    if (v5 == 0) {
        v6 = v1;
        a3 = a2;
    } else if (v5 == 10) {
        v7 = (struct s_144d36cf0_32 *)a3->f0x10_64;
        if (v7->f0x8_64 + 128 != (uint64_t)v7) {
            v6 = v4;
        } else {
            v6 = v1;
            a3 = a2;
        }
    } else if (v5 != 12 || a3->f0x10_64 != 0) {
        v6 = v4;
    } else {
        v6 = v1;
        a3 = a2;
    }
    *(uint32_u *)local_e8 = v6;
    v8 = (void *)a3->f0x8_64;
    v9 = v6 & 0x1e;
    *(ptr_u *)&local_e8[8] = v8;
    *(uint128_u *)&local_e8[16] = *(uint128_u *)&a3->f0x10_64;
    if (v9 >= 10) {
        if ((v6 >> 9) & 1) {
            sub_140d069b0(v8);
        } else {
            sub_145490100(a3);
        }
    }
    if (a1->f0x40_64 == 0) {
        v10 = v9;
    } else {
        v11 = 0;
        do {
            v12 = (struct s_144d36cf0_33 *)sub_140e76630(((struct s_140e76630_0 *)(((char *)((void *)a1)) + 64)), v11);
            *(uint32_u *)local_c8 = v12->f0x0_32;
            *(uint64_u *)&local_c8[8] = v12->f0x8_64;
            *(uint128_u *)&local_c8[16] = *(uint128_u *)(((char *)((void *)v12)) + 16);
            v13 = v12->f0x0_32;
            if ((v13 & 0x1e) >= 10) {
                if ((v13 >> 9) & 1) {
                    sub_140d069b0(((void *)(v12->f0x8_64)));
                } else {
                    sub_145490100(v12);
                }
            }
            *(uint32_u *)local_a8 = 3;
            *(uint64_u *)&local_a8[8] = 0;
            *(uint32_u *)&local_a8[16] = v11;
            sub_1405960e0(((struct s_14041fc70_0 *)(&local_88)), ((struct class_14663e700 *)(a1)));
            v14 = a2->f0x0_32 & 0x1f;
            if (((v14 - 5 < 2) | (v14 > 12)) == 0 && v14 != 12) {
                if (v14 != 7) {
                    v15 = 2;
                    goto L_b31;
                }
            }
            *(uint32_u *)local_60 = 0;
            *(uint64_u *)&local_60[8] = 0;
            v16 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
            local_ec = 3;
            sub_1411feaf0(v16, ((struct s_1411feaf0_1 *)(a2)), ((uint64_t)(local_e8)), ((struct s_140596330_34 *)(local_60)), ((uint64_t)(&local_ec)), ((uint64_t)(local_c8)), 0, 1);
            v17 = *(uint8_t *)(*(uint64_u *)(a1->f0x28_64 + 152) + 184);
            v18 = *(uint32_u *)local_60;
            if ((v18 & 0x1e) < 10) {
                v15 = (uint32_t)v17 << 1;
            } else if ((v18 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_60)));
                v15 = (uint32_t)v17 << 1;
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_60)));
                v15 = (uint32_t)v17 << 1;
            }
        L_b31:
            v19 = local_88;
            if ((v19 & 0x1e) >= 10) {
                if ((v19 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_88)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(&local_88)));
                }
            }
            v20 = *(uint32_u *)local_a8;
            if ((v20 & 0x1e) >= 10) {
                if ((v20 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_a8)));
                }
            }
            v21 = *(uint32_u *)local_c8;
            if ((v21 & 0x1e) >= 10) {
                if ((v21 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_c8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_c8)));
                }
            }
            if (v15 != 0) break;
            v11 = v11 + 1;
        } while (v11 < a1->f0x40_64);
        v22 = *(uint32_u *)local_e8;
        v10 = v22 & 0x1e;
        v6 = v22;
    }
    if (v10 >= 10) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_e8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_e8)));
        }
    }
    return;
}

void sub_144d36fd0(struct s_144d36fd0_0 *a1, void *a2, struct s_144d36fd0_2 *a3, struct s_144d36fd0_2 *a4)
{
    struct s_144d36fd0_32 *v1;
    struct class_146731200 *v2;
    uint32_t v3, v4, v6, v7, v8, v11, v12, v15, v16, v19, v20, v22, v23, v24, v25;
    struct s_144d36fd0_34 *v5, *v9;
    void *v10;
    uint64_t v13;
    struct s_144d36fd0_35 *v14;
    uint8_t v17;
    struct s_144d36fd0_33 *v18;
    struct s_141496e10_1 *v21;
    uint8_t local_f4[12];
    uint8_t local_e8[32];
    uint8_t local_c8[17];
    uint8_t local_a8[32];
    uint8_t local_88[20];
    uint32_t local_68;

    v1 = (struct s_144d36fd0_32 *)a1->f0x28_64;
    v2 = (struct class_146731200 *)sub_140d04ce0(v1->f0x80_32, ((void *)(*(uint64_u *)(v1->f0x98_64 + 72))));
    if (v2 != NULL) {
        ((struct class_146731200 *)(v2))->ctor(v1);
    }
    if (*(uint64_u *)a2 != (uint64_t)v2) {
        sub_1417f3cb0(a2);
        *(ptr_u *)a2 = v2;
    }
    v3 = a3->f0x0_32;
    v4 = v3 & 0x1f;
    if (v4 == 0) {
        return;
    }
    if (v4 == 10) {
        v5 = (struct s_144d36fd0_34 *)a3->f0x10_64;
        if (v5->f0x8_64 + 128 == (uint64_t)v5) {
            return;
        }
    } else if (v4 == 12 && a3->f0x10_64 == 0) {
        return;
    }
    v6 = a4->f0x0_32;
    v7 = v6 & 0x1f;
    if (v7 == 0) {
        v8 = v3;
        a4 = a3;
    } else if (v7 == 10) {
        v9 = (struct s_144d36fd0_34 *)a4->f0x10_64;
        if (v9->f0x8_64 + 128 != (uint64_t)v9) {
            v8 = v6;
        } else {
            v8 = v3;
            a4 = a3;
        }
    } else if (v7 != 12 || a4->f0x10_64 != 0) {
        v8 = v6;
    } else {
        v8 = v3;
        a4 = a3;
    }
    *(uint32_u *)local_e8 = v8;
    v10 = (void *)a4->f0x8_64;
    v11 = v8 & 0x1e;
    *(ptr_u *)&local_e8[8] = v10;
    *(uint128_u *)&local_e8[16] = *(uint128_u *)&a4->f0x10_64;
    if (v11 >= 10) {
        if ((v8 >> 9) & 1) {
            sub_140d069b0(v10);
        } else {
            sub_145490100(a4);
        }
    }
    if (a1->f0x40_64 == 0) {
        v12 = v11;
    } else {
        *(ptr_u *)&local_f4[4] = ((char *)((void *)v2)) + 64;
        v13 = 0;
        do {
            v14 = (struct s_144d36fd0_35 *)sub_140e76630(((struct s_140e76630_0 *)(((char *)((void *)a1)) + 64)), v13);
            *(uint32_u *)local_a8 = v14->f0x0_32;
            *(uint64_u *)&local_a8[8] = v14->f0x8_64;
            *(uint128_u *)&local_a8[16] = *(uint128_u *)(((char *)((void *)v14)) + 16);
            v15 = v14->f0x0_32;
            if ((v15 & 0x1e) >= 10) {
                if ((v15 >> 9) & 1) {
                    sub_140d069b0(((void *)(v14->f0x8_64)));
                } else {
                    sub_145490100(v14);
                }
            }
            *(uint32_u *)local_88 = 3;
            *(uint64_u *)&local_88[8] = 0;
            *(uint32_u *)&local_88[16] = v13;
            sub_1405960e0(((struct s_14041fc70_0 *)(&local_68)), ((struct class_14663e700 *)(a1)));
            v16 = a3->f0x0_32 & 0x1f;
            if (((v16 - 5 < 2) | (v16 > 12)) == 0 && v16 != 12) {
                if (v16 != 7) {
                    v17 = 2;
                    goto L_b38;
                }
            }
            *(uint32_u *)local_c8 = 0;
            *(uint64_u *)&local_c8[8] = 0;
            v18 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
            *(uint32_u *)local_f4 = 3;
            sub_1411feaf0(v18, ((struct s_1411feaf0_1 *)(a3)), ((uint64_t)(local_e8)), ((struct s_140596330_34 *)(local_c8)), ((uint64_t)(local_f4)), ((uint64_t)(local_a8)), 0, 1);
            v19 = *(uint32_u *)local_c8;
            if (*(uint8_t *)(*(uint64_u *)(a1->f0x28_64 + 152) + 184) != 0) {
                v20 = v19;
                v17 = 2;
            } else if ((v19 & 0x1f) != 1 || *(uint8_t *)&local_c8[16] == 0) {
                v20 = v19;
                v17 = 4;
            } else {
                v21 = (struct s_141496e10_1 *)sub_140e76630(((struct s_140e76630_0 *)(((char *)((void *)a1)) + 64)), v13);
                sub_141496e10(((struct class_146731200 *)(*(uint64_u *)&local_f4[4])), v21);
                v20 = *(uint32_u *)local_c8;
                v17 = 0;
            }
            if ((v20 & 0x1e) >= 10) {
                if ((v20 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_c8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_c8)));
                }
            }
        L_b38:
            v22 = local_68;
            if ((v22 & 0x1e) >= 10) {
                if ((v22 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_68)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(&local_68)));
                }
            }
            v23 = *(uint32_u *)local_88;
            if ((v23 & 0x1e) >= 10) {
                if ((v23 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_88)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_88)));
                }
            }
            v24 = *(uint32_u *)local_a8;
            if ((v24 & 0x1e) >= 10) {
                if ((v24 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_a8)));
                }
            }
            if ((v17 & 3) != 0) break;
            v13 = v13 + 1;
        } while (v13 < a1->f0x40_64);
        v25 = *(uint32_u *)local_e8;
        v12 = v25 & 0x1e;
        v8 = v25;
    }
    if (v12 >= 10) {
        if ((v8 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_e8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_e8)));
        }
    }
    return;
}

void sub_144d37330(struct s_144d37330_0 *a1, void *a2, struct s_144d37330_2 *a3, struct s_144d37330_2 *a4)
{
    uint32_t v1, v2, v4, v5, v6, v9, v10, v13, v14, v15, v17, v20, v21, v22, v23;
    struct s_144d37330_32 *v3, *v7;
    void *v8;
    uint64_t v11;
    struct s_144d37330_33 *v12;
    struct s_144d37330_35 *v16;
    uint8_t v18, v19;
    uint8_t local_f4[12];
    uint8_t local_e8[17];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[20];
    uint32_t local_68;

    v1 = a3->f0x0_32;
    v2 = v1 & 0x1f;
    if (v2 == 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    if (v2 == 10) {
        v3 = (struct s_144d37330_32 *)a3->f0x10_64;
        if (v3->f0x8_64 + 128 == (uint64_t)v3) {
            *(uint8_t *)a2 = 0;
            return;
        }
    } else if (v2 == 12 && a3->f0x10_64 == 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    v4 = a4->f0x0_32;
    v5 = v4 & 0x1f;
    if (v5 == 0) {
        v6 = v1;
        a4 = a3;
    } else if (v5 == 10) {
        v7 = (struct s_144d37330_32 *)a4->f0x10_64;
        if (v7->f0x8_64 + 128 != (uint64_t)v7) {
            v6 = v4;
        } else {
            v6 = v1;
            a4 = a3;
        }
    } else if (v5 != 12 || a4->f0x10_64 != 0) {
        v6 = v4;
    } else {
        v6 = v1;
        a4 = a3;
    }
    *(uint32_u *)local_c8 = v6;
    v8 = (void *)a4->f0x8_64;
    v9 = v6 & 0x1e;
    *(ptr_u *)&local_c8[8] = v8;
    *(uint128_u *)&local_c8[16] = *(uint128_u *)&a4->f0x10_64;
    if (v9 >= 10) {
        if ((v6 >> 9) & 1) {
            sub_140d069b0(v8);
        } else {
            sub_145490100(a4);
        }
    }
    if (a1->f0x40_64 == 0) {
        v10 = v9;
    } else {
        *(ptr_u *)&local_f4[4] = a2;
        v11 = 0;
        do {
            v12 = (struct s_144d37330_33 *)sub_140e76630(((struct s_140e76630_0 *)(((char *)((void *)a1)) + 64)), v11);
            *(uint32_u *)local_a8 = v12->f0x0_32;
            *(uint64_u *)&local_a8[8] = v12->f0x8_64;
            *(uint128_u *)&local_a8[16] = *(uint128_u *)(((char *)((void *)v12)) + 16);
            v13 = v12->f0x0_32;
            if ((v13 & 0x1e) >= 10) {
                if ((v13 >> 9) & 1) {
                    sub_140d069b0(((void *)(v12->f0x8_64)));
                } else {
                    sub_145490100(v12);
                }
            }
            *(uint32_u *)local_88 = 3;
            *(uint64_u *)&local_88[8] = 0;
            *(uint32_u *)&local_88[16] = v11;
            sub_1405960e0(((struct s_14041fc70_0 *)(&local_68)), ((struct class_14663e700 *)(a1)));
            v14 = a3->f0x0_32 & 0x1f;
            if (((v14 - 5 < 2) | (v14 > 12)) == 0 && v14 != 12) {
                if (v14 != 7) {
                    v15 = 2;
                    goto L_b31;
                }
            }
            *(uint32_u *)local_e8 = 0;
            *(uint64_u *)&local_e8[8] = 0;
            v16 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
            *(uint32_u *)local_f4 = 3;
            sub_1411feaf0(v16, ((struct s_1411feaf0_1 *)(a3)), ((uint64_t)(local_c8)), ((struct s_140596330_34 *)(local_e8)), ((uint64_t)(local_f4)), ((uint64_t)(local_a8)), 0, 1);
            v17 = *(uint32_u *)local_e8;
            v18 = ((v17 & 0x1f) != 1) | *(uint8_t *)(*(uint64_u *)(a1->f0x28_64 + 152) + 184);
            v19 = *(uint8_t *)&local_e8[16] == 0;
            if ((v17 & 0x1e) < 10) {
                v15 = (uint32_t)(v18 | v19) << 1;
            } else if ((v17 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_e8)));
                v15 = (uint32_t)(v18 | v19) << 1;
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_e8)));
                v15 = (uint32_t)(v18 | v19) << 1;
            }
        L_b31:
            v20 = local_68;
            if ((v20 & 0x1e) >= 10) {
                if ((v20 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_68)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(&local_68)));
                }
            }
            v21 = *(uint32_u *)local_88;
            if ((v21 & 0x1e) >= 10) {
                if ((v21 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_88)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_88)));
                }
            }
            v22 = *(uint32_u *)local_a8;
            if ((v22 & 0x1e) >= 10) {
                if ((v22 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_a8)));
                }
            }
            if (v15 != 0) break;
            v11 = v11 + 1;
        } while (v11 < a1->f0x40_64);
        v23 = *(uint32_u *)local_c8;
        v10 = v23 & 0x1e;
        v6 = v23;
        a2 = *(ptr_u *)&local_f4[4];
    }
    if (v10 >= 10) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_c8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_c8)));
        }
    }
    *(uint8_t *)a2 = 0;
    return;
}

void sub_144d37640(struct s_144d37640_0 *a1, void *a2, struct s_141b42800_1 *a3, int32_t a4)
{
    uint64_t v1;
    int64_t v2, v3, v4;
    uint32_t v5;
    struct s_141b42800_0 *v6;

    v1 = a1->f0x40_64;
    v2 = v1 - 1;
    v3 = (int32_t)(((a4 >> 31) & (uint32_t)v1) + a4);
    v4 = v3 < v2 ? v3 : v2;
    if (v4 < 0) {
        v5 = 0xffffffff;
        *(uint32_u *)a2 = v5;
        return;
    }
    for (;;) {
        v6 = (struct s_141b42800_0 *)sub_140e76630(((struct s_140e76630_0 *)(((char *)((void *)a1)) + 64)), v4);
        if ((uint8_t)sub_141b42800(v6, a3) != 0) break;
        if (v4 <= 0) {
            v5 = 0xffffffff;
            *(uint32_u *)a2 = v5;
            return;
        }
        v4 = v4 - 1;
    }
    v5 = v4;
    *(uint32_u *)a2 = v5;
    return;
}

void sub_144d376c0(struct s_144d376c0_0 *a1, void *a2, struct s_141b42800_1 *a3, int32_t a4)
{
    uint64_t v1, v2;
    uint32_t v3;
    struct s_141b42800_0 *v4;

    v1 = a1->f0x40_64;
    v2 = (int32_t)(((a4 >> 31) & (uint32_t)v1) + a4);
    if (v1 <= v2) {
        v3 = 0xffffffff;
        *(uint32_u *)a2 = v3;
        return;
    }
    for (;;) {
        v4 = (struct s_141b42800_0 *)sub_140e76630(((struct s_140e76630_0 *)(((char *)((void *)a1)) + 64)), v2);
        if ((uint8_t)sub_141b42800(v4, a3) != 0) break;
        v2 = v2 + 1;
        if (v2 >= v1) {
            v3 = 0xffffffff;
            *(uint32_u *)a2 = v3;
            return;
        }
    }
    v3 = v2;
    *(uint32_u *)a2 = v3;
    return;
}

void sub_144d37730(struct s_144d37730_0 *a1, uint64_t a2, struct s_144d37730_2 *a3, struct s_144d37730_3 *a4)
{
    struct s_144d37730_32 *v1;
    struct s_144d37730_33 *v2;
    uint64_t v3, v7, v10, v11, v12, v15, v21, v22, v28, v34, v35, v36, v37, v38, v39, v41, v42, v47, v48,
        v51, v52, v53, v59, v66;
    struct s_144d37730_35 *v4;
    struct s_144d37730_36 *v5;
    struct s_144d37730_37 *v6;
    uint32_t v8, v9, v13, v14, v16, v18, v49, v50, v61, v63, v68, v71;
    struct s_144d37730_40 *v17;
    struct s_144d37730_41 *v19;
    struct s_144d37730_44 *v20;
    v256_t v23, v24, v25, v26, v27, v29, v30, v31, v33;
    uint128_t v32, v44;
    uint8_t v40;
    void *v43, *v45, *v54, *v57, *v58, *v62, *v64, *v65, *v69;
    bool v46;
    struct s_144d37730_45 *v55, *v56;
    struct s_144d37730_50 *v60;
    struct s_144d37730_38 *v67;
    struct s_144d37730_39 *v70;
    uint64_t local_1c0;
    uint8_t local_1b8[48];
    uint8_t local_188[40];
    uint8_t local_160[24];
    uint8_t local_148[32];
    uint8_t local_120[72];
    uint8_t local_c8[16];
    uint8_t local_b8[20];
    uint8_t local_98[16];
    uint8_t local_88[24];

    v1 = (struct s_144d37730_32 *)a1->f0x28_64;
    *(ptr_u *)&local_1b8[40] = a1;
    *(uint64_u *)&local_188[32] = a2;
    v2 = (struct s_144d37730_33 *)v1->f0x98_64;
    v3 = v2->f0x48_64;
    v4 = ((struct class_146634c98 *)(*(ptr_u *)(v2->f0x10_64 + 536)));
    local_1c0 = (uint64_t)v4 + 72;
    v4->f0x60_32 = v4->f0x60_32 + 1;
    *(uint128_t *)local_1b8 = 0;
    *(uint128_t *)local_188 = 0;
    *(uint64_u *)&local_1b8[16] = 0;
    *(uint64_u *)&local_188[16] = 0;
    *(uint64_u *)&local_1b8[24] = v3;
    *(uint64_u *)&local_188[24] = v3;
    v5 = (struct s_144d37730_36 *)a3->f0x10_64;
    v6 = (struct s_144d37730_37 *)sub_1453f0c50(v2, a3->f0x0_32, v5);
    if (v6->f0x90_32 != 7 || (v6->f0x88_8 & 0x20) != 0) {
        sub_141126550(((struct s_140aa0d40_1 *)(a3)), local_120, &local_1c0);
        if (*(uint8_t *)local_120 != 1) goto L_b16;
        sub_140ea9340(((struct s_140ea9340_0 *)(local_120)), &local_1c0);
        sub_141496eb0(((struct s_141496eb0_0 *)(local_1b8)), ((void *)(*(uint64_u *)&local_1b8[24])), *(uint64_u *)&local_1b8[8] + 1);
        v7 = *(uint64_u *)local_1b8 + (*(uint64_u *)&local_1b8[8] << 5);
        *(uint32_u *)(v7 - 32) = *(uint32_u *)local_120;
        *(uint64_u *)(v7 - 24) = *(uint64_u *)&local_120[8];
        *(uint128_u *)(v7 - 16) = *(uint128_u *)&local_120[16];
        v8 = *(uint32_u *)local_120;
        if ((v8 & 0x1e) > 9) {
            if ((v8 >> 9) & 1) {
                sub_140d069b0(((void *)(*(uint64_u *)&local_120[8])));
            } else {
                sub_145490100(((struct s_14041fc70_0 *)(local_120)));
            }
        }
        v9 = *(uint32_u *)local_120;
        if ((v9 & 0x1e) >= 10) {
            if ((v9 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_120)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_120)));
            }
        }
        v10 = *(uint64_u *)&local_1b8[8];
    } else {
        if (v5->f0x40_64 == 0) goto L_b16;
        v11 = 0;
        for (;;) {
            sub_141126550(((struct s_140aa0d40_1 *)(sub_140e76630(((struct s_140e76630_0 *)(((char *)((void *)v5)) + 64)), v11))), local_120, &local_1c0);
            if (*(uint8_t *)local_120 != 1) goto L_b16;
            sub_140ea9340(((struct s_140ea9340_0 *)(local_120)), &local_1c0);
            sub_141496eb0(((struct s_141496eb0_0 *)(local_1b8)), ((void *)(*(uint64_u *)&local_1b8[24])), *(uint64_u *)&local_1b8[8] + 1);
            v12 = *(uint64_u *)local_1b8 + (*(uint64_u *)&local_1b8[8] << 5);
            *(uint32_u *)(v12 - 32) = *(uint32_u *)local_120;
            *(uint64_u *)(v12 - 24) = *(uint64_u *)&local_120[8];
            *(uint128_u *)(v12 - 16) = *(uint128_u *)&local_120[16];
            v13 = *(uint32_u *)local_120;
            if ((v13 & 0x1e) > 9) {
                if ((v13 >> 9) & 1) {
                    sub_140d069b0(((void *)(*(uint64_u *)&local_120[8])));
                } else {
                    sub_145490100(((struct s_14041fc70_0 *)(local_120)));
                }
            }
            v14 = *(uint32_u *)local_120;
            if ((v14 & 0x1e) < 10) goto continue_b10;
            if ((v14 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_120)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_120)));
            }
        continue_b10:
            v11 = v11 + 1;
            if (v11 >= v5->f0x40_64) {
                v10 = *(uint64_u *)&local_1b8[8];
                if (v10 == 0) goto L_b16;
                break;
            }
        }
    }
    sub_14583c8b0(((struct s_141496eb0_0 *)(local_188)), ((void *)(*(uint64_u *)&local_188[24])), v10);
    v15 = *(uint64_u *)&local_188[8];
    if (v15 != 0) {
        memset(((void *)(*(uint64_u *)local_188)), 0, v15 << 2);
    }
    v16 = a4->f0x0_32;
    v17 = ((struct s_144d37730_40 *)(*(ptr_u *)&local_1b8[40]));
    v18 = v16 & 0x1f;
    if (v18 != 0) {
        if (v18 == 10) {
            v19 = (struct s_144d37730_41 *)a4->f0x10_64;
            if (v19->f0x8_64 + 128 == (uint64_t)v19) goto L_b58;
        } else if (v18 != 12) {
            v19 = (struct s_144d37730_41 *)a4->f0x10_64;
        } else {
            v19 = (struct s_144d37730_41 *)a4->f0x10_64;
            if (v19 == NULL) goto L_b58;
        }
        v20 = (struct s_144d37730_44 *)sub_1453f0c50(((struct s_1402bc1e0_32 *)(*(uint64_u *)(v17->f0x28_64 + 152))), v16, v19);
        if (v20->f0x90_32 != 7 || (v20->f0x88_8 & 0x20) != 0) {
            sub_140d5fa90(((struct s_140d5fa90_0 *)(a4)), local_148, local_120);
            if (*(uint8_t *)local_148 != 1) goto L_b16;
            v21 = *(uint64_u *)&local_188[8];
            if (v21 != 0) {
                v22 = *(uint64_u *)local_188;
                v23 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
                v24 = zext256_64(v21 - 1);
                v25 = zext256_32(*(uint32_u *)local_120);
                v26 = v_shuffle32x8(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0);
                v27 = xor256(v_shuffle64x4(v24, v24, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v28 = 0;
                do {
                    v29 = v_shuffle64x4(zext256_64(v28), zext256_64(v28), 0, 0, 0, 0);
                    v30 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v29, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v29, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27)));
                    v31 = xor256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), v_eq32x8(v23, v23));
                    v32 = ((uint128_t)v_truncsats32to16x4(extract128_256(v31, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v31));
                    v33 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v32, v32, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v22,   v28,   trunc128_256(v26),   trunc128_256(v33),   extract128_256(v26, 128),   extract128_256(v33, 128));
                    v28 = v28 + 8;
                } while (((v21 + 7) & 0xfffffffffffffff8) != v28);
            }
        } else {
            v34 = v19->f0x40_64;
            if (v34 == *(uint64_u *)&local_1b8[8] && v34 != 0 && *(uint64_u *)&local_188[8] != 0) {
                v35 = 0;
                for (;;) {
                    sub_140d5fa90(((struct s_140d5fa90_0 *)(sub_140e76630(((struct s_140e76630_0 *)(((char *)((void *)v19)) + 64)), v35))), local_148, local_120);
                    if (*(uint8_t *)local_148 != 1) goto L_b16;
                    *(uint32_u *)(*(uint64_u *)local_188 + (v35 << 2)) = *(uint32_u *)local_120;
                    v35 = v35 + 1;
                    if (v35 >= v19->f0x40_64) break;
                    if (v35 >= *(uint64_u *)&local_188[8]) break;
                }
            }
        }
    }
L_b58:
    sub_1412aef10(((struct s_140e76630_0 *)(local_120)), v3);
    v36 = *(uint64_u *)(*(uint64_u *)(v17->f0x28_64 + 152) + 72);
    *(ptr_u *)local_98 = (void *)&g_146749930;
    *(uint128_t *)local_148 = 0;
    *(uint64_u *)&local_148[16] = 0;
    *(ptr_u *)&local_98[8] = local_148;
    *(uint64_u *)&local_148[24] = v36;
    sub_144d38020(((struct s_140e76630_0 *)(((char *)((void *)v17)) + 64)), local_b8, local_98);
    if (*(uint8_t *)local_b8 != 0) {
        sub_144d38090(((struct s_140e76630_0 *)(((char *)((void *)v17)) + 64)), local_160, local_98);
        if (*(uint8_t *)local_160 == 1) {
            *(uint64_u *)local_160 = *(uint64_u *)(v17->f0x28_64 + 152);
            *(ptr_u *)&local_160[8] = local_1b8;
            *(ptr_u *)&local_160[16] = local_188;
            v37 = *(uint64_u *)&local_160[8];
            v38 = *(uint64_u *)local_160;
            *(ptr_u *)&local_88[16] = local_188;
            *(uint64_u *)&local_88[8] = v37;
            *(uint64_u *)local_88 = v38;
            sub_144d38150(((struct s_140007210_32 *)(local_148)), ((struct s_140001830_35 *)(local_88)));
            v39 = *(uint64_u *)&local_148[8];
            v40 = *(uint32_u *)*(uint64_u *)local_188;
            if (((v39 > 1) & (v40 >> 2)) == 1) {
                v41 = 0;
                v42 = 1;
                do {
                    v43 = *(ptr_u *)local_148;
                    ((void (*)(FD_ANYARGS))sub_144d38180)(local_160, *(uint64_u *)(((char *)(v43)) + ((uint64_t)(uint32_t)v41 << 4)), *(uint64_u *)(((char *)(v43)) + (v42 << 4)),   &v44);
                    if (f64_lessgreater(as_f64((uint64_t)v44), 0.0) || f64_unordered(as_f64((uint64_t)v44), 0.0)) goto continue_144d37d97;
                    v45 = *(ptr_u *)&local_188[32];
                    if (*(uint64_u *)v45 == 0) goto L_b88;
                    sub_1417f3cb0(v45);
                    *(uint64_u *)v45 = 0;
                    goto L_b88;
                continue_144d37d97:
                    v42 = (uint32_t)(v41 + 2);
                    v41 = (uint32_t)v41 + 1;
                } while (v39 > v42);
            }
            v46 = (v40 & 8) != 0;
            if (v46) {
                v47 = 8;
                v48 = v39;
                while (v48 != 0) {
                    v49 = *(uint32_u *)(*(uint64_u *)local_148 + v47);
                    *(uint32_u *)local_b8 = 3;
                    *(uint64_u *)&local_b8[8] = 0;
                    *(uint32_u *)&local_b8[16] = v49;
                    sub_141496e10(((struct class_146731200 *)(local_120)), ((struct s_14041fc70_0 *)(local_b8)));
                    v50 = *(uint32_u *)local_b8;
                    if ((v50 & 0x1e) < 10) goto continue_b76;
                    if ((v50 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_b8)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(local_b8)));
                    }
                continue_b76:
                    v47 = v47 + 16;
                    v48 = v48 - 1;
                }
            } else {
                v51 = 0;
                v52 = v39;
                while (v52 != 0) {
                    sub_141496e10(((struct class_146731200 *)(local_120)), ((struct s_14041fc70_0 *)(*(uint64_u *)(*(uint64_u *)local_148 + v51))));
                    v51 = v51 + 16;
                    v52 = v52 - 1;
                }
            }
            v53 = v17->f0x40_64;
            if (v39 < v53) {
                sub_145bb0290(((struct s_140e76630_0 *)(local_120)), v53);
            }
            v54 = *(ptr_u *)&local_188[32];
            if (v46) {
                sub_1412aee80(((struct class_14663e220 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_1b8[40] + 40) + 152) + 584) + 208))), local_b8);
                v55 = ((struct s_140014c20_0 *)(*(ptr_u *)local_b8));
                if (*(uint64_u *)v54 != (uint64_t)v55) {
                    sub_1417f3cb0(v54);
                    *(ptr_u *)v54 = v55;
                }
                sub_141739030(((struct s_140e76630_0 *)(((char *)((void *)v55)) + 64)), ((struct s_141739030_1 *)(local_120)));
            } else {
                sub_141739030(((struct s_140e76630_0 *)(((char *)((void *)v17)) + 64)), ((struct s_141739030_1 *)(local_120)));
                v56 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_1b8[40]));
                if (*(uint64_u *)v54 != (uint64_t)v56) {
                    v56->f0x8_32 = (v56->f0x8_32 + 1) & 0x8fffffff;
                    sub_1417f3cb0(v54);
                    *(ptr_u *)v54 = v56;
                }
            }
        }
    }
L_b88:
    v57 = *(ptr_u *)&g_14abcc310;
    VCALL(v57, 12)(v57, *(uint64_u *)local_148);
    sub_145f3bc40(local_c8);
    v58 = *(ptr_u *)&local_120[56];
    v59 = *(uint64_u *)&local_120[64];
    if (v59 != 0) {
        v60 = ((struct s_14041fc70_0 *)(((char *)(v58)) + (v59 << 5) - 32));
        do {
            v61 = v60->f0x0_32;
            if ((v61 & 0x1e) <= 9) goto continue_b91;
            if ((v61 >> 9) & 1) {
                sub_141a1bbd0(v60);
            } else {
                sub_145282af0(v60);
            }
        continue_b91:
            v60 = ((struct s_14041fc70_0 *)(((char *)((void *)v60)) - 32));
            v59 = v59 - 1;
        } while (v59 != 0);
        v58 = *(ptr_u *)&local_120[56];
    }
    v62 = *(ptr_u *)&g_14abcc310;
    VCALL(v62, 12)(v62, v58);
    v63 = *(uint32_u *)&local_120[24];
    if ((v63 & 0x1e) >= 10) {
        if ((v63 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_120[24])));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_120[24])));
        }
    }
L_b16:
    v64 = *(ptr_u *)&g_14abcc310;
    VCALL(v64, 12)(v64, *(uint64_u *)local_188);
    v65 = *(ptr_u *)local_1b8;
    v66 = *(uint64_u *)&local_1b8[8];
    if (v66 != 0) {
        v67 = ((struct s_14041fc70_0 *)(((char *)(v65)) + (v66 << 5) - 32));
        do {
            v68 = v67->f0x0_32;
            if ((v68 & 0x1e) <= 9) goto continue_b19;
            if ((v68 >> 9) & 1) {
                sub_141a1bbd0(v67);
            } else {
                sub_145282af0(v67);
            }
        continue_b19:
            v67 = ((struct s_14041fc70_0 *)(((char *)((void *)v67)) - 32));
            v66 = v66 - 1;
        } while (v66 != 0);
        v65 = *(ptr_u *)local_1b8;
    }
    v69 = *(ptr_u *)&g_14abcc310;
    VCALL(v69, 12)(v69, v65);
    v70 = (struct s_144d37730_39 *)local_1c0;
    v71 = v70->f0x18_32;
    v70->f0x18_32 = v71 - 1;
    if (v71 == 1) {
        sub_140d0a190(v70, __noarg);
    }
    return;
}

void sub_144d38020(struct s_144d38020_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v3;
    uint8_t v2;
    uint32_t v4;
    uint8_t local_39;

    v1 = a1->f0x40_64;
    v2 = 1;
    if (v1 == 0) {
        *(uint8_t *)a2 = v2;
        return;
    }
    v3 = 0;
    v4 = 0;
    for (;;) {
        VCALL(a3, 1)(a3, &local_39, v4, (v3 << 5) + a1->f0x38_64);
        if (local_39 == 0) break;
        v3 = v4 + 1;
        if (v1 <= v3) {
            *(uint8_t *)a2 = v2;
            return;
        }
        v4 = v3;
    }
    v2 = 0;
    *(uint8_t *)a2 = v2;
    return;
}

void sub_144d38090(struct s_144d38090_0 *a1, void *a2, void *a3)
{
    struct s_144d38090_32 *v1;
    uint8_t v2;
    uint64_t v3, v5, v6, v8;
    void *v4, *v7, *v9;
    uint8_t local_39;

    v1 = (struct s_144d38090_32 *)a1->f0x58_64;
    v2 = 1;
    if (v1 == NULL) {
        *(uint8_t *)a2 = v2;
        return;
    }
    v3 = v1->f0x8_64;
    v4 = ((char *)((void *)v1)) + 16;
    v5 = 0;
    do {
        if (*(uint64_u *)v4 != -2) break;
        v5 = v5 + 1;
        v4 = ((char *)(v4)) + 56;
    } while (v5 <= v3);
    if ((int64_t)v5 > (int64_t)v3) {
        *(uint8_t *)a2 = v2;
        return;
    }
    for (;;) {
        v6 = v5 * 56;
        v7 = ((char *)((void *)v1)) + v6;
        VCALL(a3, 1)(a3, &local_39, *(uint32_u *)(((char *)(v7)) + 32), ((char *)(v7)) + 40);
        if (local_39 != 1) break;
        v1 = (struct s_144d38090_32 *)a1->f0x58_64;
        v8 = v1->f0x8_64;
        if ((int64_t)v5 > (int64_t)v8) goto continue_b11;
        v5 = v5 + 1;
        v9 = ((char *)((void *)v1)) + v6 + 72;
        while (v5 <= v8) {
            if (*(uint64_u *)v9 != -2) break;
            v5 = v5 + 1;
            v9 = ((char *)(v9)) + 56;
        }
    continue_b11:
        if ((int64_t)v5 > (int64_t)v8) {
            *(uint8_t *)a2 = v2;
            return;
        }
    }
    v2 = 0;
    *(uint8_t *)a2 = v2;
    return;
}

void sub_144d38150(struct s_144d38150_0 *a1, struct s_144d38150_1 *a2)
{
    uint8_t local_18[24];

    *(uint64_u *)&local_18[16] = a2->f0x10_64;
    *(uint128_t *)local_18 = *(uint128_u *)a2;
    sub_144d38660(a1, a1->f0x8_64, ((struct s_144d38180_0 *)(local_18)));
    return;
}

void sub_144d38180(struct s_144d38180_0 *a1, struct s_1405961f0_2 *a2, uint64_t a3)
{
    uint64_t rsi;
    struct s_144d38180_32 *v1;
    uint64_t v2, v3, v4, v6, v7, v8, v18, v19;
    uint128_t v5, v20;
    uint32_t v9, v13, v23, v25, v26, v27, v28, v29, v30;
    double v10;
    struct s_144d38180_35 *v11;
    void *v12, *v21, *v22;
    uint8_t v14, v15;
    struct s_144d38180_37 *v16;
    struct s_144d38180_36 *v17;
    struct s_144d38180_38 *v24;
    uint8_t local_186;
    uint8_t local_185[5];
    uint8_t local_180[8];
    uint8_t local_178[32];
    uint8_t local_158[16];
    uint8_t local_138[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_b8[8];
    uint8_t local_b0[8];
    uint32_t local_a8;

    v1 = (struct s_144d38180_32 *)a1->f0x8_64;
    *(uint64_u *)&local_178[24] = a3;
    v2 = v1->f0x8_64;
    if (v2 != 0) {
        v3 = 0;
        v4 = 1;
        v5 = 0;
        do {
            sub_140ea93a0(((struct s_140a869e0_0 *)(local_b8)), ((struct s_14059c4b0_33 *)(*(uint64_u *)(a1->f0x0_64 + 472))), ((struct s_14041fc70_0 *)(*(uint64_u *)a1->f0x8_64 + v3)));
            *(uint64_u *)&local_d8[8] = 0;
            *(uint64_u *)&local_108[8] = 0;
            *(uint128_t *)local_e8 = 0;
            *(uint32_u *)local_d8 = 0;
            *(uint128_t *)local_118 = 0;
            *(uint32_u *)local_108 = 0;
            sub_1405961f0(((struct s_1405961f0_0 *)(local_e8)), ((struct s_1402bc1e0_32 *)(a1->f0x0_64)), a2, local_b8, 0);
            sub_1405961f0(((struct s_1405961f0_0 *)(local_118)), ((struct s_1402bc1e0_32 *)(a1->f0x0_64)), ((struct s_14041fc70_0 *)(*(uint64_u *)&local_178[24])), local_b8, 0);
            rsi = (rsi & 0xffffffffffffff00) | 1;
            if ((*(uint8_t *)local_d8 & 0x1f) != 0) {
                v6 = *(uint64_u *)local_e8;
                if (v6 != 2 && ((v6 < 2) & (uint8_t)v6) == 0 && (*(uint8_t *)local_108 & 0x1f) != 0) {
                    v7 = *(uint64_u *)local_118;
                    if (v7 != 2 && ((v7 < 2) & (uint8_t)v7) == 0) {
                        *(uint32_u *)local_138 = 0;
                        *(uint32_u *)local_158 = 0;
                        *(uint64_u *)&local_138[8] = 0;
                        *(uint64_u *)&local_158[8] = 0;
                        sub_140596160(local_e8, local_180, ((void *)(a1->f0x0_64)), ((struct s_140dc9340_0 *)(local_138)), 0);
                        if (*(uint8_t *)local_180 == 0) {
                            v8 = 2;
                        } else {
                            sub_140596160(local_118, local_178, ((void *)(a1->f0x0_64)), ((struct s_140dc9340_0 *)(local_158)), 0);
                            if (*(uint8_t *)local_178 != 1) {
                                v8 = 2;
                            } else {
                                v9 = *(uint32_u *)(*(uint64_u *)a1->f0x10_64 + (v4 << 2) - 4);
                                if (((uint8_t)v9 & 0x10) != 0) {
                                    *(uint64_u *)local_180 = 0;
                                    *(uint64_u *)local_178 = 0;
                                    sub_140d3f3e0(((struct s_140aa0d40_1 *)(local_138)), local_185, local_180);
                                    if (*(uint8_t *)local_185 == 0) {
                                        v8 = 2;
                                        goto L_b20;
                                    }
                                    sub_140d3f3e0(((struct s_140aa0d40_1 *)(local_158)), &local_186, local_178);
                                    if (local_186 == 0) {
                                        v8 = 2;
                                        goto L_b20;
                                    }
                                    v10 = *(double_u *)local_180;
                                    *(uint32_u *)&local_178[12] = v9;
                                    v5 = (uint128_t)as_u64(v10 - *(double_u *)local_178);
                                } else {
                                    v11 = ((struct class_146634c98 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x0_64 + 16) + 536)));
                                    v12 = ((char *)((void *)v11)) + 72;
                                    *(ptr_u *)local_180 = v12;
                                    *(ptr_u *)&local_178[16] = v12;
                                    v13 = v11->f0x60_32;
                                    *(ptr_u *)local_178 = v12;
                                    v11->f0x60_32 = v13 + 2;
                                    sub_141126550(((struct s_140aa0d40_1 *)(local_138)), local_185, local_180);
                                    v14 = *(uint8_t *)local_185;
                                    *(uint32_u *)&local_178[12] = v9;
                                    if (v14 == 0) {
                                        *(uint32_u *)&local_185[1] = 2;
                                        v15 = 1;
                                        v16 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_178[16]));
                                    } else {
                                        sub_141126550(((struct s_140aa0d40_1 *)(local_158)), &local_186, local_178);
                                        if (local_186 == 0) {
                                            v16 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_178));
                                            *(uint32_u *)&local_185[1] = 2;
                                            v15 = 1;
                                        } else {
                                            v17 = ((struct s_140d42660_33 *)(*(ptr_u *)local_178));
                                            *(ptr_u *)&local_178[16] = v17;
                                            if ((v9 >> 10) & 1) {
                                                *(uint8_t *)&local_185[1] = ((uint8_t)v9 & 1) == 0;
                                                v18 = sub_140d42760(v17);
                                                v19 = ((int32_t (*)(FD_ANYARGS))sub_1445c1b70)(local_180, v17->f0x0_64, (uint32_t)v18, *(uint8_t *)&local_185[1],   &v20);
                                            } else {
                                                v21 = (void *)v17->f0x0_64;
                                                v22 = *(ptr_u *)*(uint64_u *)local_180;
                                                if (((uint8_t)v9 & 1) != 0) {
                                                    v19 = sub_140b83810(v22, v21);
                                                    v20 = __clobbered_xmm0;
                                                } else {
                                                    v19 = strcmp(v22, v21);
                                                    v20 = __clobbered_xmm0;
                                                }
                                            }
                                            *(uint32_u *)&local_185[1] = 0;
                                            v15 = 0;
                                            v5 = insert128(v20, as_u64((double)(int32_t)v19), 0, 64);
                                            v16 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_178[16]));
                                        }
                                    }
                                    v23 = v16->f0x18_32;
                                    v16->f0x18_32 = v23 - 1;
                                    if (v23 == 1) {
                                        sub_140d0a190(v16, __noarg);
                                    }
                                    v24 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_180));
                                    v25 = v24->f0x18_32;
                                    v24->f0x18_32 = v25 - 1;
                                    if (v25 == 1) {
                                        sub_140d0a190(v24, __noarg);
                                    }
                                    if (v15 != 0) {
                                        v8 = *(uint32_u *)&local_185[1];
                                        goto L_b20;
                                    }
                                }
                                if ((*(uint8_t *)&local_178[12] & 2) != 0) {
                                    v5 = v5 ^ u128(0x8000000000000000, 0x8000000000000000);
                                }
                                v8 = 0;
                            }
                        }
                    L_b20:
                        v26 = *(uint32_u *)local_158;
                        if ((v26 & 0x1e) >= 10) {
                            if ((v26 >> 9) & 1) {
                                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_158)));
                            } else {
                                sub_145282af0(((struct s_14041fc70_0 *)(local_158)));
                            }
                        }
                        v27 = *(uint32_u *)local_138;
                        if ((v27 & 0x1e) >= 10) {
                            if ((v27 >> 9) & 1) {
                                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_138)));
                            } else {
                                sub_145282af0(((struct s_14041fc70_0 *)(local_138)));
                            }
                        }
                        rsi = (v8 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v8 == 0);
                    }
                }
            }
            v28 = *(uint32_u *)local_108;
            if ((v28 & 0x1e) >= 10) {
                if ((v28 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_108)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_108)));
                }
            }
            v29 = *(uint32_u *)local_d8;
            if ((v29 & 0x1e) >= 10) {
                if ((v29 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_d8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_d8)));
                }
            }
            v30 = local_a8;
            if ((v30 & 0x1e) >= 10) {
                if ((v30 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_a8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(&local_a8)));
                }
            }
            sub_140a86af0(local_b0);
            if ((uint8_t)rsi == 0 || v4 >= v2) {
                return;
            }
            if (f64_lessgreater(as_f64((uint64_t)v5), 0.0)) {
                return;
            }
            v3 = v3 + 32;
            v4 = v4 + 1;
        } while (!f64_unordered(as_f64((uint64_t)v5), 0.0));
    }
    return;
}

void sub_144d38660(void *a1, uint64_t a2, struct s_144d38180_0 *a3)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v9, v11, v12, v20, v29, v36, v41, v46, v51, v52, v53, v54, v58,
        v64, v65, v66, v68, v69, v70, v72, v76, v78;
    void *v4, *v10, *v13, *v15, *v16, *v18, *v19, *v21, *v22, *v24, *v25, *v27, *v28, *v30, *v31, *v33,
        *v34, *v38, *v42, *v44, *v45, *v47, *v48, *v50, *v55, *v56, *v57, *v59, *v61, *v71, *v73, *v75,
        *v79;
    uint32_t v14, v23, v32, v49, v60, v74;
    uint128_t v17, v26, v35, v39, v43, v67, v77;
    int64_t v37, v40, v63;
    struct s_144d38660_32 *v62;
    uint64_t local_2f0;
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint8_t local_2d8[640];

    if (a2 <= 1) {
        return;
    }
    v1 = (uint64_t)local_2d8;
    v2 = 0;
    for (;;) {
        local_2e8 = v1;
        for (;;) {
            v3 = a2 - v2;
            if ((int64_t)v3 < 10) break;
            v4 = *(ptr_u *)a1;
            v5 = v2 + 1;
            v6 = a2 - 1;
            v7 = v2 << 4;
            local_2f0 = v6;
            v8 = v6 << 4;
            v9 = v5 << 4;
            v10 = ((char *)(v4)) + v7;
            v11 = *(uint64_u *)v10;
            v12 = (v3 >> 1 << 4) + (uint64_t)v10;
            *(uint64_u *)v10 = *(uint64_u *)v12;
            *(uint64_u *)v12 = v11;
            v13 = ((char *)(v10)) + 8;
            v14 = *(uint32_u *)v13;
            v15 = (void *)(v12 + 8);
            *(uint32_u *)v13 = *(uint32_u *)v15;
            *(uint32_u *)v15 = v14;
            v16 = *(ptr_u *)a1;
            ((void (*)(FD_ANYARGS))sub_144d38180)(a3, *(uint64_u *)(((char *)(v16)) + v8), *(uint64_u *)(((char *)(v16)) + v9),   &v17);
            if (0.0 > as_f64((uint64_t)v17)) {
                v18 = *(ptr_u *)a1;
                v19 = ((char *)(v18)) + v8;
                v20 = *(uint64_u *)v19;
                v21 = ((char *)(v18)) + v9;
                *(uint64_u *)v19 = *(uint64_u *)v21;
                *(uint64_u *)v21 = v20;
                v22 = ((char *)(v19)) + 8;
                v23 = *(uint32_u *)v22;
                v24 = ((char *)(v21)) + 8;
                *(uint32_u *)v22 = *(uint32_u *)v24;
                *(uint32_u *)v24 = v23;
            }
            v25 = *(ptr_u *)a1;
            ((void (*)(FD_ANYARGS))sub_144d38180)(a3, *(uint64_u *)(((char *)(v25)) + v7), *(uint64_u *)(((char *)(v25)) + v9),   &v26);
            if (0.0 > as_f64((uint64_t)v26)) {
                v27 = *(ptr_u *)a1;
                v28 = ((char *)(v27)) + v7;
                v29 = *(uint64_u *)v28;
                v30 = ((char *)(v27)) + v9;
                *(uint64_u *)v28 = *(uint64_u *)v30;
                *(uint64_u *)v30 = v29;
                v31 = ((char *)(v28)) + 8;
                v32 = *(uint32_u *)v31;
                v33 = ((char *)(v30)) + 8;
                *(uint32_u *)v31 = *(uint32_u *)v33;
                *(uint32_u *)v33 = v32;
            }
            v34 = *(ptr_u *)a1;
            ((void (*)(FD_ANYARGS))sub_144d38180)(a3, *(uint64_u *)(((char *)(v34)) + v8), *(uint64_u *)(((char *)(v34)) + v7),   &v35);
            if (!(0.0 > as_f64((uint64_t)v35))) {
            L_b11:
                v36 = (v5 << 4) + 16;
                for (;;) {
                    v37 = v5 + 1;
                    if (v37 >= (int64_t)a2) {
                        return;
                    }
                    v38 = *(ptr_u *)a1;
                    ((void (*)(FD_ANYARGS))sub_144d38180)(a3, *(uint64_u *)(((char *)(v38)) + v36), *(uint64_u *)(((char *)(v38)) + v7),   &v39);
                    if (0.0 > as_f64((uint64_t)v39)) {
                        v5 = v37;
                        v36 = v36 + 16;
                    } else {
                        break;
                    }
                }
                v40 = local_2f0;
                local_2e0 = v5;
                v41 = (v40 << 4) - 16;
                do {
                    if (v40 < 1) {
                        return;
                    }
                    v42 = *(ptr_u *)a1;
                    v40 = v40 - 1;
                    ((void (*)(FD_ANYARGS))sub_144d38180)(a3, *(uint64_u *)(((char *)(v42)) + v7), *(uint64_u *)(((char *)(v42)) + v41),   &v43);
                    v41 = v41 - 16;
                } while (0.0 > as_f64((uint64_t)v43));
                if ((int64_t)local_2e0 >= v40) {
                    v44 = *(ptr_u *)a1;
                    v45 = ((char *)(v44)) + v7;
                    v46 = *(uint64_u *)v45;
                    v47 = ((char *)(v44)) + (v40 << 4);
                    *(uint64_u *)v45 = *(uint64_u *)v47;
                    *(uint64_u *)v47 = v46;
                    v48 = ((char *)(v45)) + 8;
                    v49 = *(uint32_u *)v48;
                    v50 = ((char *)(v47)) + 8;
                    *(uint32_u *)v48 = *(uint32_u *)v50;
                    *(uint32_u *)v50 = v49;
                    if ((int64_t)(v40 - v2) <= (int64_t)(a2 - v37)) {
                        v51 = a2;
                        a2 = v40;
                        v40 = v51;
                        goto continue_b22;
                    }
                    v52 = v2;
                    v2 = v37;
                    v37 = v52;
                    goto continue_b22;
                }
                local_2f0 = v37;
                v53 = v40;
                v5 = v37;
            } else {
                v40 = v2;
                v53 = local_2f0;
            }
            v54 = local_2f0;
            v55 = *(ptr_u *)a1;
            local_2f0 = v53;
            v56 = ((char *)(v55)) + (v40 << 4);
            v57 = ((char *)(v55)) + (v54 << 4);
            v58 = *(uint64_u *)v57;
            *(uint64_u *)v57 = *(uint64_u *)v56;
            *(uint64_u *)v56 = v58;
            v59 = ((char *)(v57)) + 8;
            v60 = *(uint32_u *)v59;
            v61 = ((char *)(v56)) + 8;
            *(uint32_u *)v59 = *(uint32_u *)v61;
            *(uint32_u *)v61 = v60;
            goto L_b11;
        continue_b22:
            v62 = (struct s_144d38660_32 *)local_2e8;
            v62->f0x0_64 = v37;
            v62->f0x8_64 = v40;
            local_2e8 = (uint64_t)v62 + 16;
        }
        v63 = v2 + 1;
        if (v63 < (int64_t)a2) {
            v64 = 0xffffffffffffffff;
            v65 = v2 << 4;
            do {
                v66 = *(uint64_u *)a1 + (v2 << 4);
                ((void (*)(FD_ANYARGS))sub_144d38180)(a3, *(uint64_u *)(v66 + 16), *(uint64_u *)v66,   &v67);
                if (!(0.0 > as_f64((uint64_t)v67))) goto continue_b28;
                v68 = v64;
                v69 = v65;
                do {
                    v70 = *(uint64_u *)a1 + v69;
                    v71 = (void *)(v70 + 16);
                    v72 = *(uint64_u *)v71;
                    *(uint64_u *)v71 = *(uint64_u *)v70;
                    *(uint64_u *)v70 = v72;
                    v73 = (void *)(v70 + 24);
                    v74 = *(uint32_u *)v73;
                    v75 = (void *)(v70 + 8);
                    *(uint32_u *)v73 = *(uint32_u *)v75;
                    *(uint32_u *)v75 = v74;
                    if (v68 == -1) break;
                    v76 = *(uint64_u *)a1 + v69;
                    ((void (*)(FD_ANYARGS))sub_144d38180)(a3, *(uint64_u *)v76, *(uint64_u *)(v76 - 16),   &v77);
                    v68 = v68 + 1;
                    v69 = v69 - 16;
                } while (0.0 > as_f64((uint64_t)v77));
            continue_b28:
                v78 = v63 + 1;
                v2 = v63;
                v63 = v78;
                v64 = v64 - 1;
                v65 = v65 + 16;
            } while ((uint64_t)v63 != a2);
        }
        if (local_2e8 <= (uint64_t)local_2d8) break;
        v79 = (void *)local_2e8;
        v1 = (uint64_t)v79 - 16;
        a2 = *(uint64_u *)(((char *)(v79)) - 8);
        v2 = *(uint64_u *)v1;
    }
    return;
}

void *class_146749930::vf1(void *a2, uint64_t a3, uint64_t a4)
{
    struct s_144d389c0_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v8, v9, v11, v13, v14, v16, v18, v19;
    uint32_t v7, v17;
    void *v10, *v12, *v15;
    uint32_t local_34;

    v1 = (struct s_144d389c0_32 *)this->f0x8_64;
    v2 = v1->f0x8_64;
    v3 = v1->f0x10_64;
    v4 = v2 + 1;
    if (v2 != -1) {
        if (v3 >= v4) goto L_b13;
        v5 = (v4 >> 2) + v4;
        if (v3 == v5) goto L_b13;
        if (v5 != 0) {
            v6 = v1->f0x0_64;
            v7 = a3;
            v8 = (v5 + 3) & 0xfffffffffffffffc;
            v9 = v8 << 4;
            if (v6 == 0) {
                v10 = (void *)v1->f0x18_64;
                local_34 = 2;
                v11 = VCALL(v10, 10)(v10, v9, &local_34);
                v1->f0x0_64 = v11;
                a3 = v7;
                goto L_b12;
            }
            v12 = *(ptr_u *)&g_14abcc310;
            v13 = VCALL(v12, 11)(v12, v6, v9);
            v1->f0x0_64 = v13;
            a3 = v7;
            goto L_b12;
        }
    } else if (v3 >> 1 <= v4) goto L_b13;
    v14 = v1->f0x0_64;
    if (v14 != 0) {
        v15 = *(ptr_u *)&g_14abcc310;
        VCALL(v15, 12)(v15, v14);
        v16 = 0;
        v17 = a3;
        v18 = 0;
        v1->f0x0_64 = v16;
        a3 = v17;
        v1->f0x10_64 = v18;
        goto L_b13;
    }
    v8 = 0;
L_b12:
    v1->f0x10_64 = v8;
L_b13:
    v1->f0x8_64 = v4;
    v19 = v1->f0x0_64 + (v4 << 4);
    *(uint64_u *)(v19 - 16) = a4;
    *(uint32_u *)(v19 - 8) = a3;
    *(uint8_t *)a2 = 1;
    return a2;
}

void sub_144d38ab0(struct s_144d38ab0_0 *a1, struct s_144d38ab0_1 *a2, uint32_t a3, struct s_144d38ab0_3 *a4)
{
    uint32_t v1, v2, v9, v13, v21, v22, v27, v40, v41, v52, v58, v63, v64, v73, v80, v83, v90, v94, v96,
        v97;
    struct s_144d38ab0_34 *v3;
    uint64_t v4, v10, v15, v16, v17, v19, v20, v23, v24, v25, v28, v34, v35, v38, v39, v42, v43, v45,
        v48, v49, v50, v54, v61, v62, v65, v66, v67, v69, v76, v86, v92;
    void *v5, *v6, *v7, *v8, *v18, *v29, *v30, *v31, *v32, *v33, *v51, *v53, *v55, *v56, *v59, *v60, *v68,
        *v71, *v74, *v75, *v77, *v78, *v81, *v82, *v84, *v85, *v87, *v88, *v89, *v91, *v95;
    uint16_t v11, v47;
    uint8_t v12, v14, v26, v46;
    double v36, v37;
    struct s_144d38ab0_33 *v44;
    struct s_144d38ab0_39 *v57;
    struct s_140ea9f40_0 *v70;
    struct s_144d38ab0_37 *v72;
    struct s_144d38ab0_35 *v79;
    struct s_144d38ab0_36 *v93;
    uint32_t local_15c;
    uint8_t local_158[40];
    uint8_t local_130[20];
    uint8_t local_110[24];
    uint8_t local_f8[16];
    uint8_t local_e4[3];
    uint8_t local_e0[24];
    uint8_t local_c0;
    uint8_t local_a8[48];
    uint8_t local_68[16];
    uint8_t local_58[24];

    *(uint32_u *)local_e0 = 0;
    *(uint64_u *)&local_e0[8] = 0;
    local_15c = 0;
    if (a3 != 0) {
        v1 = a4->f0x0_32 & 0x1f;
        if (((v1 - 5 < 2) | (v1 > 12)) != 0 || v1 == 12 || v1 == 7) {
            sub_145490090(((struct s_14041fc70_0 *)(local_e0)), ((struct s_140d5fa90_0 *)(a4)));
        } else {
            sub_140d3fc30(a4, &local_c0, &local_15c);
            if (local_c0 != 1) goto L_b82;
        }
        if (a3 != 1) {
            sub_140d3fc30(((struct s_140d3fc30_0 *)(((char *)((void *)a4)) + 32)), &local_c0, &local_15c);
            if (local_c0 != 1) goto L_b82;
        }
    }
    sub_1412aef10(((struct s_140e76630_0 *)(&local_c0)), *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 72));
    v2 = *(uint32_u *)local_e0 & 0x1f;
    if (v2 != 0) {
        if (v2 == 10) {
            v3 = ((struct s_140003ab0_36 *)(*(ptr_u *)&local_e0[16]));
            if (v3->f0x8_64 + 128 == (uint64_t)v3) goto L_144d38b98;
        } else if (v2 == 12 && *(uint64_u *)&local_e0[16] == 0) goto L_144d38b98;
        v4 = *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 72);
        *(ptr_u *)local_f8 = (void *)&g_146749930;
        *(uint128_t *)local_158 = 0;
        *(uint64_u *)&local_158[16] = 0;
        *(ptr_u *)&local_f8[8] = local_158;
        *(uint64_u *)&local_158[24] = v4;
        sub_144d38020(((struct s_140e76630_0 *)(((char *)((void *)a1)) + 64)), local_130, local_f8);
        if (*(uint8_t *)local_130 == 0) {
            v5 = *(ptr_u *)local_158;
            v6 = *(ptr_u *)&g_14abcc310;
            VCALL(v6, 12)(v6, v5);
            goto L_b70;
        }
        sub_144d38090(((struct s_140e76630_0 *)(((char *)((void *)a1)) + 64)), local_110, local_f8);
        if (*(uint8_t *)local_110 != 1) {
            v7 = *(ptr_u *)local_158;
            v8 = *(ptr_u *)&g_14abcc310;
            VCALL(v8, 12)(v8, v7);
            goto L_b70;
        }
        v9 = local_15c;
        v10 = *(uint64_u *)(a1->f0x28_64 + 152);
        *(uint8_t *)local_110 = ((uint8_t)v9 >> 1) & 1;
        *(uint64_u *)&local_110[8] = v10;
        *(ptr_u *)&local_110[16] = local_e0;
        *(ptr_u *)&local_58[16] = local_e0;
        v11 = *(uint16_u *)&local_110[5];
        v12 = *(uint8_t *)local_110;
        v13 = *(uint32_u *)&local_110[1];
        v14 = *(uint8_t *)&local_110[7];
        *(uint64_u *)&local_58[8] = *(uint64_u *)&local_110[8];
        *(uint8_t *)local_58 = v12;
        *(uint32_u *)&local_58[1] = v13;
        *(uint8_t *)&local_58[7] = v14;
        *(uint16_u *)&local_58[5] = v11;
        sub_144d394c0(((struct s_140007210_32 *)(local_158)), ((struct s_140001830_35 *)(local_58)));
        v15 = *(uint64_u *)&local_158[8];
        if (((v15 > 1) & ((uint8_t)v9 >> 2)) == 1) {
            v16 = 0;
            v17 = 1;
            do {
                v18 = *(ptr_u *)local_158;
                if ((uint32_t)sub_144d394f0(((struct s_144d394f0_0 *)(local_110)), ((struct s_14041fc70_0 *)(*(uint64_u *)(((char *)(v18)) + ((uint64_t)(uint32_t)v16 << 4)))), ((struct s_14041fc70_0 *)(*(uint64_u *)(((char *)(v18)) + (v17 << 4))))) == 0) goto L_b64;
                v17 = (uint32_t)(v16 + 2);
                v16 = (uint32_t)v16 + 1;
            } while (v15 > v17);
        }
        *(ptr_u *)&local_158[32] = a2;
        if (((uint8_t)v9 & 8) != 0) {
            v19 = 8;
            v20 = v15;
            while (v20 != 0) {
                v21 = *(uint32_u *)(*(uint64_u *)local_158 + v19);
                *(uint32_u *)local_130 = 3;
                *(uint64_u *)&local_130[8] = 0;
                *(uint32_u *)&local_130[16] = v21;
                sub_141496e10(((struct class_146731200 *)(&local_c0)), ((struct s_14041fc70_0 *)(local_130)));
                v22 = *(uint32_u *)local_130;
                if ((v22 & 0x1e) < 10) goto continue_b61;
                if ((v22 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_130)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_130)));
                }
            continue_b61:
                v19 = v19 + 16;
                v20 = v20 - 1;
            }
        } else {
            v23 = 0;
            v24 = v15;
            while (v24 != 0) {
                sub_141496e10(((struct class_146731200 *)(&local_c0)), ((struct s_14041fc70_0 *)(*(uint64_u *)(*(uint64_u *)local_158 + v23))));
                v23 = v23 + 16;
                v24 = v24 - 1;
            }
        }
        v25 = (uint64_t)&a1->f0x40_64;
        v26 = v9;
        goto L_b130;
    }
L_144d38b98:
    v27 = local_15c;
    if (((uint8_t)v27 & 0x10) != 0) {
        v28 = *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 72);
        *(ptr_u *)local_110 = (void *)&g_146749910;
        *(uint128_t *)local_158 = 0;
        *(uint64_u *)&local_158[16] = 0;
        *(ptr_u *)&local_110[8] = local_158;
        *(uint64_u *)&local_158[24] = v28;
        sub_144d38020(((struct s_140e76630_0 *)(((char *)((void *)a1)) + 64)), local_130, local_110);
        if (*(uint8_t *)local_130 == 0) {
            v29 = *(ptr_u *)local_158;
            v30 = *(ptr_u *)&g_14abcc310;
            VCALL(v30, 12)(v30, v29);
            goto L_b70;
        }
        sub_144d38090(((struct s_140e76630_0 *)(((char *)((void *)a1)) + 64)), local_f8, local_110);
        if (*(uint8_t *)local_f8 != 1) {
            v31 = *(ptr_u *)local_158;
            v32 = *(ptr_u *)&g_14abcc310;
            VCALL(v32, 12)(v32, v31);
            goto L_b70;
        }
        sub_144d39480(((struct s_140007210_32 *)(local_158)), ((uint8_t)v27 >> 1) & 1);
        v15 = *(uint64_u *)&local_158[8];
        if (((v15 > 1) & ((uint8_t)v27 >> 2)) == 1) {
            v33 = *(ptr_u *)local_158;
            v34 = 0;
            v35 = 1;
            do {
                v36 = *(double_u *)(((char *)(v33)) + (uint64_t)(uint32_t)v34 * 24);
                v37 = *(double_u *)(((char *)(v33)) + v35 * 24);
                if (v36 == v37) goto L_b64;
                v35 = (uint32_t)(v34 + 2);
                v34 = (uint32_t)v34 + 1;
            } while (v15 > v35);
        }
        *(ptr_u *)&local_158[32] = a2;
        if (((uint8_t)v27 & 8) != 0) {
            v38 = 16;
            v39 = v15;
            while (v39 != 0) {
                v40 = *(uint32_u *)(*(uint64_u *)local_158 + v38);
                *(uint32_u *)local_130 = 3;
                *(uint64_u *)&local_130[8] = 0;
                *(uint32_u *)&local_130[16] = v40;
                sub_141496e10(((struct class_146731200 *)(&local_c0)), ((struct s_14041fc70_0 *)(local_130)));
                v41 = *(uint32_u *)local_130;
                if ((v41 & 0x1e) < 10) goto continue_b115;
                if ((v41 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_130)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_130)));
                }
            continue_b115:
                v38 = v38 + 24;
                v39 = v39 - 1;
            }
        } else {
            v42 = 8;
            v43 = v15;
            while (v43 != 0) {
                sub_141496e10(((struct class_146731200 *)(&local_c0)), ((struct s_14041fc70_0 *)(*(uint64_u *)(*(uint64_u *)local_158 + v42))));
                v42 = v42 + 24;
                v43 = v43 - 1;
            }
        }
        v25 = (uint64_t)&a1->f0x40_64;
        v26 = v27;
        goto L_b130;
    }
    v44 = ((struct s_144d38ab0_33 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
    v45 = v44->f0x48_64;
    *(ptr_u *)local_110 = (void *)&g_146749920;
    *(ptr_u *)&local_110[8] = v44;
    *(uint128_t *)local_158 = 0;
    *(uint64_u *)&local_158[16] = 0;
    *(ptr_u *)&local_110[16] = local_158;
    *(uint64_u *)&local_158[24] = v45;
    sub_144d38020(((struct s_140e76630_0 *)(((char *)((void *)a1)) + 64)), local_130, local_110);
    if (*(uint8_t *)local_130 != 0) {
        sub_144d38090(((struct s_140e76630_0 *)(((char *)((void *)a1)) + 64)), local_f8, local_110);
        if (*(uint8_t *)local_f8 == 1) {
            v46 = (uint8_t)(v27 >> 10) & 1;
            *(uint8_t *)local_f8 = ((uint8_t)v27 >> 1) & 1;
            *(uint8_t *)&local_f8[1] = (uint8_t)v27 & 1;
            *(uint8_t *)&local_f8[2] = v46;
            v47 = *(uint16_u *)local_f8;
            *(uint8_t *)&local_e4[2] = v46;
            *(uint16_u *)local_e4 = v47;
            sub_144d39490(((struct s_140007210_32 *)(local_158)), ((struct s_140143bb0_42 *)(local_e4)));
            v48 = *(uint64_u *)&local_158[8];
            if (((v48 > 1) & ((uint8_t)v27 >> 2)) == 1) {
                v49 = 1;
                v50 = 0;
                do {
                    v51 = *(ptr_u *)local_158;
                    if ((uint32_t)sub_144d0c770(local_f8, ((char *)(v51)) + (uint64_t)(uint32_t)v50 * 24, ((char *)(v51)) + v49 * 24) != 0) goto continue_144d38cbd;
                    v52 = a2->f0x0_32;
                    if ((v52 & 0x1e) >= 10) {
                        if ((v52 >> 9) & 1) {
                            sub_141a1bbd0(a2);
                        } else {
                            sub_145282af0(a2);
                        }
                    }
                    a2->f0x0_32 = (a2->f0x0_32 & 0xffffffe0) | 0xc;
                    a2->f0x10_64 = 0;
                    v53 = *(ptr_u *)local_158;
                    v54 = *(uint64_u *)&local_158[8];
                    if (v54 == 0) {
                        v55 = *(ptr_u *)&g_14abcc310;
                        VCALL(v55, 12)(v55, v53);
                        goto L_b70;
                    }
                    v56 = ((char *)(v53)) + v54 * 24 - 24;
                    do {
                        v57 = ((struct s_1402bd670_32 *)(*(ptr_u *)v56));
                        v58 = v57->f0x18_32;
                        v57->f0x18_32 = v58 - 1;
                        if (v58 == 1) {
                            sub_140d0a190(v57, ((uint64_t)(v53)));
                            v53 = (void *)__clobbered_rdx;
                        }
                        v56 = ((char *)(v56)) - 24;
                        v54 = v54 - 1;
                    } while (v54 != 0);
                    v59 = *(ptr_u *)local_158;
                    v60 = *(ptr_u *)&g_14abcc310;
                    VCALL(v60, 12)(v60, v59);
                    goto L_b70;
                continue_144d38cbd:
                    v49 = (uint32_t)(v50 + 2);
                    v50 = (uint32_t)v50 + 1;
                } while (v48 > v49);
            }
            *(ptr_u *)&local_158[32] = a2;
            if (((uint8_t)v27 & 8) != 0) {
                v61 = 16;
                v62 = v48;
                while (v62 != 0) {
                    v63 = *(uint32_u *)(*(uint64_u *)local_158 + v61);
                    *(uint32_u *)local_130 = 3;
                    *(uint64_u *)&local_130[8] = 0;
                    *(uint32_u *)&local_130[16] = v63;
                    sub_141496e10(((struct class_146731200 *)(&local_c0)), ((struct s_14041fc70_0 *)(local_130)));
                    v64 = *(uint32_u *)local_130;
                    if ((v64 & 0x1e) < 10) goto continue_b93;
                    if ((v64 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_130)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(local_130)));
                    }
                continue_b93:
                    v61 = v61 + 24;
                    v62 = v62 - 1;
                }
            } else {
                v65 = 8;
                v66 = v48;
                while (v66 != 0) {
                    sub_141496e10(((struct class_146731200 *)(&local_c0)), ((struct s_14041fc70_0 *)(*(uint64_u *)(*(uint64_u *)local_158 + v65))));
                    v65 = v65 + 24;
                    v66 = v66 - 1;
                }
            }
            v67 = a1->f0x40_64;
            if (v48 < v67) {
                sub_145bb0290(((struct s_140e76630_0 *)(&local_c0)), v67);
            }
            v68 = *(ptr_u *)local_158;
            v69 = *(uint64_u *)&local_158[8];
            v70 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_158[32]));
            if (v69 != 0) {
                v71 = ((char *)(v68)) + v69 * 24 - 24;
                do {
                    v72 = ((struct s_1402bd670_32 *)(*(ptr_u *)v71));
                    v73 = v72->f0x18_32;
                    v72->f0x18_32 = v73 - 1;
                    if (v73 == 1) {
                        sub_140d0a190(v72, ((uint64_t)(v68)));
                        v68 = (void *)__clobbered_rdx;
                    }
                    v71 = ((char *)(v71)) - 24;
                    v69 = v69 - 1;
                } while (v69 != 0);
                v68 = *(ptr_u *)local_158;
            }
            v74 = *(ptr_u *)&g_14abcc310;
            VCALL(v74, 12)(v74, v68);
            v26 = v27;
            goto L_b102;
        }
    }
    v75 = *(ptr_u *)local_158;
    v76 = *(uint64_u *)&local_158[8];
    if (v76 == 0) {
        v77 = *(ptr_u *)&g_14abcc310;
        VCALL(v77, 12)(v77, v75);
        goto L_b70;
    }
    v78 = ((char *)(v75)) + v76 * 24 - 24;
    do {
        v79 = ((struct s_1402bd670_32 *)(*(ptr_u *)v78));
        v80 = v79->f0x18_32;
        v79->f0x18_32 = v80 - 1;
        if (v80 == 1) {
            sub_140d0a190(v79, ((uint64_t)(v75)));
            v75 = (void *)__clobbered_rdx;
        }
        v78 = ((char *)(v78)) - 24;
        v76 = v76 - 1;
    } while (v76 != 0);
    v81 = *(ptr_u *)local_158;
    v82 = *(ptr_u *)&g_14abcc310;
    VCALL(v82, 12)(v82, v81);
    goto L_b70;
L_b64:
    v83 = a2->f0x0_32;
    if ((v83 & 0x1e) >= 10) {
        if ((v83 >> 9) & 1) {
            sub_141a1bbd0(a2);
        } else {
            sub_145282af0(a2);
        }
    }
    a2->f0x0_32 = (a2->f0x0_32 & 0xffffffe0) | 0xc;
    a2->f0x10_64 = 0;
    v84 = *(ptr_u *)local_158;
    v85 = *(ptr_u *)&g_14abcc310;
    VCALL(v85, 12)(v85, v84);
    goto L_b70;
L_b130:
    v86 = *(uint64_u *)v25;
    if (v15 < v86) {
        sub_145bb0290(((struct s_140e76630_0 *)(&local_c0)), v86);
        v87 = *(ptr_u *)&g_14abcc310;
        VCALL(v87, 12)(v87, *(uint64_u *)local_158);
        v70 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_158[32]));
    } else {
        v88 = *(ptr_u *)&g_14abcc310;
        VCALL(v88, 12)(v88, *(uint64_u *)local_158);
        v70 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_158[32]));
    }
L_b102:
    if ((v26 & 8) != 0) {
        sub_1412aee80(((struct class_14663e220 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 584) + 208))), local_130);
        v89 = *(ptr_u *)local_130;
        *(uint32_u *)local_158 = 0;
        *(uint64_u *)&local_158[8] = 0;
        sub_140d04cd0(((struct s_1409d5650_0 *)(local_158)), v89);
        sub_145490090(v70, ((struct s_140d5fa90_0 *)(local_158)));
        v90 = *(uint32_u *)local_158;
        if ((v90 & 0x1e) >= 10) {
            if ((v90 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_158)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_158)));
            }
        }
        sub_141739030(((struct s_140e76630_0 *)(((char *)(v89)) + 64)), ((struct s_141739030_1 *)(&local_c0)));
    } else {
        sub_141739030(((struct s_140e76630_0 *)(((char *)((void *)a1)) + 64)), ((struct s_141739030_1 *)(&local_c0)));
        sub_140ea9f40(v70, ((struct class_14663e700 *)(a1)));
    }
L_b70:
    sub_145f3bc40(local_68);
    v91 = *(ptr_u *)&local_a8[32];
    v92 = *(uint64_u *)&local_a8[40];
    if (v92 != 0) {
        v93 = ((struct s_14041fc70_0 *)(((char *)(v91)) + (v92 << 5) - 32));
        do {
            v94 = v93->f0x0_32;
            if ((v94 & 0x1e) <= 9) goto continue_b73;
            if ((v94 >> 9) & 1) {
                sub_141a1bbd0(v93);
            } else {
                sub_145282af0(v93);
            }
        continue_b73:
            v93 = ((struct s_14041fc70_0 *)(((char *)((void *)v93)) - 32));
            v92 = v92 - 1;
        } while (v92 != 0);
        v91 = *(ptr_u *)&local_a8[32];
    }
    v95 = *(ptr_u *)&g_14abcc310;
    VCALL(v95, 12)(v95, v91);
    v96 = *(uint32_u *)local_a8;
    if ((v96 & 0x1e) >= 10) {
        if ((v96 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_a8)));
        }
    }
L_b82:
    v97 = *(uint32_u *)local_e0;
    if ((v97 & 0x1e) >= 10) {
        if ((v97 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_e0)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_e0)));
        }
    }
    return;
}

void sub_144d39480(struct s_144d39480_0 *a1, uint8_t a2)
{
    sub_144d3a310(a1, a1->f0x8_64, a2); return;
}

void sub_144d39490(struct s_144d39490_0 *a1, struct s_144d39490_1 *a2)
{
    uint8_t local_4[3];

    *(uint8_t *)&local_4[2] = a2->f0x2_8;
    *(uint16_u *)local_4 = a2->f0x0_16;
    sub_144d39a90(a1, a1->f0x8_64, ((uint64_t)(local_4)));
    return;
}

void sub_144d394c0(struct s_144d394c0_0 *a1, struct s_144d394c0_1 *a2)
{
    uint8_t local_18[24];

    *(uint64_u *)&local_18[16] = a2->f0x10_64;
    *(uint128_t *)local_18 = *(uint128_u *)a2;
    sub_144d39700(a1, a1->f0x8_64, ((struct s_1400032a0_0 *)(local_18)));
    return;
}

int32_t sub_144d394f0(struct s_144d394f0_0 *a1, struct s_144d394f0_1 *a2, struct s_144d394f0_2 *a3)
{
    uint32_t v1, v3, v7, v9, v10, v11, v12;
    void *v2, *v4;
    struct s_144d394f0_32 *v5;
    struct s_1411feaf0_1 *v6;
    double v8;
    uint8_t local_91;
    uint8_t local_90[8];
    uint8_t local_88[16];
    uint8_t local_68[32];
    uint8_t local_48[32];

    *(uint32_u *)local_88 = 0;
    *(uint64_u *)&local_88[8] = 0;
    v1 = a2->f0x0_32;
    *(uint32_u *)local_68 = v1;
    v2 = (void *)a2->f0x8_64;
    *(ptr_u *)&local_68[8] = v2;
    *(uint128_t *)&local_68[16] = *(uint128_u *)(((char *)((void *)a2)) + 16);
    if ((v1 & 0x1e) >= 10) {
        if ((v1 >> 9) & 1) {
            sub_140d069b0(v2);
        } else {
            sub_145490100(a2);
        }
    }
    v3 = a3->f0x0_32;
    *(uint32_u *)local_48 = v3;
    v4 = (void *)a3->f0x8_64;
    *(ptr_u *)&local_48[8] = v4;
    *(uint128_t *)&local_48[16] = *(uint128_u *)(((char *)((void *)a3)) + 16);
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_140d069b0(v4);
        } else {
            sub_145490100(a3);
        }
    }
    v5 = (struct s_144d394f0_32 *)a1->f0x8_64;
    sub_140d3d9e0();
    v6 = (struct s_1411feaf0_1 *)a1->f0x10_64;
    *(uint32_u *)local_90 = 2;
    sub_1411feaf0(v5, v6, ((uint64_t)(&g_149e31260)), ((struct s_140596330_34 *)(local_88)), ((uint64_t)(local_90)), ((uint64_t)(local_68)), 0, 1);
    if (*(uint8_t *)(a1->f0x8_64 + 184) != 0) {
        v7 = 0;
    } else {
        sub_140d3f3e0(((struct s_140aa0d40_1 *)(local_88)), &local_91, local_90);
        if (local_91 != 1) {
            v7 = 0;
        } else {
            v8 = *(double_u *)local_90;
            if (as_f64(0xfff0000000000000) >= v8) {
                v7 = 0xffffffff;
            } else if (!(v8 >= as_f64(0x7ff0000000000000))) {
                if ((uint8_t)sub_140d3fe80(v8) != 0) {
                    v7 = 0xffffffff;
                } else if ((uint8_t)sub_140d3fe90(v8) != 0) {
                    v7 = 1;
                } else {
                    v9 = ((uint64_t)!(0.0 > v8) << 1) - 1;
                    v7 = f64_unordered(v8, 0.0) ? v9 : (f64_lessgreater(v8, 0.0) ? v9 : 0);
                }
            } else {
                v7 = 1;
            }
        }
    }
    v10 = *(uint32_u *)local_48;
    if ((v10 & 0x1e) >= 10) {
        if ((v10 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_48)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_48)));
        }
    }
    v11 = *(uint32_u *)local_68;
    if ((v11 & 0x1e) >= 10) {
        if ((v11 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_68)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_68)));
        }
    }
    v12 = *(uint32_u *)local_88;
    if ((v12 & 0x1e) >= 10) {
        if ((v12 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_88)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_88)));
        }
    }
    return v7;
}

void sub_144d39700(void *a1, uint64_t a2, struct s_144d39700_2 *a3)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v9, v11, v12, v22, v33, v42, v49, v56, v61, v62, v63, v64, v68,
        v74, v75, v76, v80, v81, v82, v83, v85, v90, v93;
    void *v4, *v10, *v13, *v15, *v16, *v20, *v21, *v23, *v24, *v26, *v27, *v31, *v32, *v34, *v35, *v37,
        *v38, *v44, *v50, *v54, *v55, *v57, *v58, *v60, *v65, *v66, *v67, *v69, *v71, *v84, *v86, *v88,
        *v94;
    uint32_t v14, v25, v36, v59, v70, v87;
    struct s_144d394f0_1 *v17, *v18;
    bool v19, v30, v41, v47, v53, v79;
    struct s_144d394f0_1 *v28, *v29;
    struct s_144d394f0_1 *v39, *v40;
    int64_t v43, v48, v73;
    struct s_144d394f0_1 *v45, *v46;
    struct s_144d394f0_1 *v51, *v52;
    struct s_144d39700_32 *v72;
    struct s_144d394f0_1 *v77, *v78;
    uint8_t v89;
    struct s_144d394f0_1 *v91, *v92;
    uint64_t local_2e0;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint8_t local_2c8[648];

    if (a2 <= 1) {
        return;
    }
    v1 = (uint64_t)local_2c8;
    v2 = 0;
    for (;;) {
        local_2d8 = v1;
        for (;;) {
            v3 = a2 - v2;
            if ((int64_t)v3 < 10) break;
            v4 = *(ptr_u *)a1;
            v5 = v2 + 1;
            v6 = a2 - 1;
            v7 = v2 << 4;
            local_2e0 = v6;
            v8 = v6 << 4;
            v9 = v5 << 4;
            v10 = ((char *)(v4)) + v7;
            v11 = *(uint64_u *)v10;
            v12 = (v3 >> 1 << 4) + (uint64_t)v10;
            *(uint64_u *)v10 = *(uint64_u *)v12;
            *(uint64_u *)v12 = v11;
            v13 = ((char *)(v10)) + 8;
            v14 = *(uint32_u *)v13;
            v15 = (void *)(v12 + 8);
            *(uint32_u *)v13 = *(uint32_u *)v15;
            *(uint32_u *)v15 = v14;
            v16 = *(ptr_u *)a1;
            v17 = ((struct s_14041fc70_0 *)(*(ptr_u *)(((char *)(v16)) + v8)));
            v18 = ((struct s_14041fc70_0 *)(*(ptr_u *)(((char *)(v16)) + v9)));
            v19 = a3->f0x0_8 != 0;
            if ((int32_t)sub_144d394f0(((struct s_144d394f0_0 *)(a3)), ((struct s_14041fc70_0 *)(v19 ? (uint64_t)v18 : (uint64_t)v17)), ((struct s_14041fc70_0 *)(v19 ? (uint64_t)v17 : (uint64_t)v18))) <= -1) {
                v20 = *(ptr_u *)a1;
                v21 = ((char *)(v20)) + v8;
                v22 = *(uint64_u *)v21;
                v23 = ((char *)(v20)) + v9;
                *(uint64_u *)v21 = *(uint64_u *)v23;
                *(uint64_u *)v23 = v22;
                v24 = ((char *)(v21)) + 8;
                v25 = *(uint32_u *)v24;
                v26 = ((char *)(v23)) + 8;
                *(uint32_u *)v24 = *(uint32_u *)v26;
                *(uint32_u *)v26 = v25;
            }
            v27 = *(ptr_u *)a1;
            v28 = ((struct s_14041fc70_0 *)(*(ptr_u *)(((char *)(v27)) + v7)));
            v29 = ((struct s_14041fc70_0 *)(*(ptr_u *)(((char *)(v27)) + v9)));
            v30 = a3->f0x0_8 != 0;
            if ((int32_t)sub_144d394f0(((struct s_144d394f0_0 *)(a3)), ((struct s_14041fc70_0 *)(v30 ? (uint64_t)v29 : (uint64_t)v28)), ((struct s_14041fc70_0 *)(v30 ? (uint64_t)v28 : (uint64_t)v29))) <= -1) {
                v31 = *(ptr_u *)a1;
                v32 = ((char *)(v31)) + v7;
                v33 = *(uint64_u *)v32;
                v34 = ((char *)(v31)) + v9;
                *(uint64_u *)v32 = *(uint64_u *)v34;
                *(uint64_u *)v34 = v33;
                v35 = ((char *)(v32)) + 8;
                v36 = *(uint32_u *)v35;
                v37 = ((char *)(v34)) + 8;
                *(uint32_u *)v35 = *(uint32_u *)v37;
                *(uint32_u *)v37 = v36;
            }
            v38 = *(ptr_u *)a1;
            v39 = ((struct s_14041fc70_0 *)(*(ptr_u *)(((char *)(v38)) + v8)));
            v40 = ((struct s_14041fc70_0 *)(*(ptr_u *)(((char *)(v38)) + v7)));
            v41 = a3->f0x0_8 != 0;
            if ((int32_t)sub_144d394f0(((struct s_144d394f0_0 *)(a3)), ((struct s_14041fc70_0 *)(v41 ? (uint64_t)v40 : (uint64_t)v39)), ((struct s_14041fc70_0 *)(v41 ? (uint64_t)v39 : (uint64_t)v40))) > -1) {
            L_b11:
                v42 = (v5 << 4) + 16;
                for (;;) {
                    v43 = v5 + 1;
                    if (v43 >= (int64_t)a2) {
                        return;
                    }
                    v44 = *(ptr_u *)a1;
                    v45 = ((struct s_14041fc70_0 *)(*(ptr_u *)(((char *)(v44)) + v42)));
                    v46 = ((struct s_14041fc70_0 *)(*(ptr_u *)(((char *)(v44)) + v7)));
                    v47 = a3->f0x0_8 != 0;
                    if ((int32_t)sub_144d394f0(((struct s_144d394f0_0 *)(a3)), ((struct s_14041fc70_0 *)(v47 ? (uint64_t)v46 : (uint64_t)v45)), ((struct s_14041fc70_0 *)(v47 ? (uint64_t)v45 : (uint64_t)v46))) < 0) {
                        v5 = v43;
                        v42 = v42 + 16;
                    } else {
                        break;
                    }
                }
                v48 = local_2e0;
                local_2d0 = v5;
                v49 = (v48 << 4) - 16;
                for (;;) {
                    if (v48 < 1) {
                        return;
                    }
                    v50 = *(ptr_u *)a1;
                    v48 = v48 - 1;
                    v51 = ((struct s_14041fc70_0 *)(*(ptr_u *)(((char *)(v50)) + v7)));
                    v52 = ((struct s_14041fc70_0 *)(*(ptr_u *)(((char *)(v50)) + v49)));
                    v53 = a3->f0x0_8 != 0;
                    if ((int32_t)sub_144d394f0(((struct s_144d394f0_0 *)(a3)), ((struct s_14041fc70_0 *)(v53 ? (uint64_t)v52 : (uint64_t)v51)), ((struct s_14041fc70_0 *)(v53 ? (uint64_t)v51 : (uint64_t)v52))) < 0) {
                        v49 = v49 - 16;
                    } else {
                        break;
                    }
                }
                if ((int64_t)local_2d0 >= v48) {
                    v54 = *(ptr_u *)a1;
                    v55 = ((char *)(v54)) + v7;
                    v56 = *(uint64_u *)v55;
                    v57 = ((char *)(v54)) + (v48 << 4);
                    *(uint64_u *)v55 = *(uint64_u *)v57;
                    *(uint64_u *)v57 = v56;
                    v58 = ((char *)(v55)) + 8;
                    v59 = *(uint32_u *)v58;
                    v60 = ((char *)(v57)) + 8;
                    *(uint32_u *)v58 = *(uint32_u *)v60;
                    *(uint32_u *)v60 = v59;
                    if ((int64_t)(v48 - v2) <= (int64_t)(a2 - v43)) {
                        v61 = a2;
                        a2 = v48;
                        v48 = v61;
                        goto continue_b22;
                    }
                    v62 = v2;
                    v2 = v43;
                    v43 = v62;
                    goto continue_b22;
                }
                local_2e0 = v43;
                v63 = v48;
                v5 = v43;
            } else {
                v48 = v2;
                v63 = local_2e0;
            }
            v64 = local_2e0;
            v65 = *(ptr_u *)a1;
            local_2e0 = v63;
            v66 = ((char *)(v65)) + (v48 << 4);
            v67 = ((char *)(v65)) + (v64 << 4);
            v68 = *(uint64_u *)v67;
            *(uint64_u *)v67 = *(uint64_u *)v66;
            *(uint64_u *)v66 = v68;
            v69 = ((char *)(v67)) + 8;
            v70 = *(uint32_u *)v69;
            v71 = ((char *)(v66)) + 8;
            *(uint32_u *)v69 = *(uint32_u *)v71;
            *(uint32_u *)v71 = v70;
            goto L_b11;
        continue_b22:
            v72 = (struct s_144d39700_32 *)local_2d8;
            v72->f0x0_64 = v43;
            v72->f0x8_64 = v48;
            local_2d8 = (uint64_t)v72 + 16;
        }
        v73 = v2 + 1;
        if (v73 < (int64_t)a2) {
            v74 = 0xffffffffffffffff;
            v75 = v2 << 4;
            do {
                v76 = *(uint64_u *)a1 + (v2 << 4);
                v77 = ((struct s_14041fc70_0 *)(*(ptr_u *)v76));
                v78 = ((struct s_14041fc70_0 *)(*(ptr_u *)(v76 + 16)));
                v79 = a3->f0x0_8 != 0;
                v80 = sub_144d394f0(((struct s_144d394f0_0 *)(a3)), ((struct s_14041fc70_0 *)(v79 ? (uint64_t)v77 : (uint64_t)v78)), ((struct s_14041fc70_0 *)(v79 ? (uint64_t)v78 : (uint64_t)v77)));
                v81 = v74;
                v82 = v75;
                while ((int32_t)v80 <= -1) {
                    v83 = *(uint64_u *)a1 + v82;
                    v84 = (void *)(v83 + 16);
                    v85 = *(uint64_u *)v84;
                    *(uint64_u *)v84 = *(uint64_u *)v83;
                    *(uint64_u *)v83 = v85;
                    v86 = (void *)(v83 + 24);
                    v87 = *(uint32_u *)v86;
                    v88 = (void *)(v83 + 8);
                    *(uint32_u *)v86 = *(uint32_u *)v88;
                    *(uint32_u *)v88 = v87;
                    if (v81 == -1) break;
                    v89 = a3->f0x0_8;
                    v90 = *(uint64_u *)a1 + v82;
                    v91 = ((struct s_14041fc70_0 *)(*(ptr_u *)(v90 - 16)));
                    v92 = ((struct s_14041fc70_0 *)(*(ptr_u *)v90));
                    v80 = sub_144d394f0(((struct s_144d394f0_0 *)(a3)), ((struct s_14041fc70_0 *)(v89 == 0 ? (uint64_t)v92 : (uint64_t)v91)), ((struct s_14041fc70_0 *)(v89 != 0 ? (uint64_t)v92 : (uint64_t)v91)));
                    v81 = v81 + 1;
                    v82 = v82 - 16;
                }
                v93 = v73 + 1;
                v2 = v73;
                v73 = v93;
                v74 = v74 - 1;
                v75 = v75 + 16;
            } while ((uint64_t)v73 != a2);
        }
        if (local_2d8 <= (uint64_t)local_2c8) break;
        v94 = (void *)local_2d8;
        v1 = (uint64_t)v94 - 16;
        a2 = *(uint64_u *)(((char *)(v94)) - 8);
        v2 = *(uint64_u *)v1;
    }
    return;
}

void sub_144d39a90(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v5, v24, v25, v26, v42, v62, v78, v79, v81, v97, v100, v101, v117, v118, v120, v121,
        v122;
    int64_t v2, v20, v21, v23, v99, v116;
    void *v4, *v6, *v9, *v11, *v16, *v22, *v27, *v28, *v31, *v33, *v38, *v44, *v45, *v46, *v47, *v51,
        *v58, *v61, *v63, *v64, *v67, *v73, *v74, *v80, *v82, *v83, *v85, *v89, *v102, *v105, *v119, *v123,
        *v126, *v128, *v133, *v137, *v138;
    struct s_144d39a90_32 *v7;
    uint128_t v8, v30, v49, v66, v87, v103, v125;
    struct s_144d39a90_33 *v10;
    uint32_t v12, v13, v14, v15, v18, v19, v34, v35, v36, v37, v39, v41, v43, v52, v53, v54, v55, v57,
        v59, v60, v69, v70, v71, v72, v75, v77, v90, v91, v92, v93, v94, v96, v98, v106, v107, v108, v109,
        v110, v111, v113, v114, v129, v130, v131, v132, v135, v136;
    struct s_144d39a90_34 *v17;
    struct s_144d39a90_35 *v29;
    struct s_144d39a90_36 *v32;
    struct s_144d39a90_37 *v40;
    struct s_144d39a90_38 *v48;
    struct s_144d39a90_39 *v50, *v56;
    struct s_144d39a90_40 *v65;
    struct s_144d39a90_41 *v68;
    struct s_144d39a90_42 *v76;
    struct s_144d39a90_43 *v84;
    struct s_144d39a90_46 *v86;
    struct s_144d39a90_47 *v88;
    struct s_144d39a90_45 *v95, *v112;
    struct s_144d39a90_44 *v104;
    struct s_144d39a90_48 *v115;
    struct s_144d39a90_49 *v124, *v127, *v134;
    uint64_t local_308;
    uint64_t local_300;
    uint64_t local_2f8;
    uint8_t local_2f0[8];
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint8_t local_2d8[640];

    local_2f8 = a3;
    if (a2 <= 1) {
        return;
    }
    v1 = (uint64_t)local_2d8;
    v2 = 0;
    for (;;) {
        local_2e8 = v1;
        for (;;) {
            local_300 = a2;
            v3 = a2 - v2;
            if ((int64_t)v3 < 10) break;
            v4 = *(ptr_u *)a1;
            local_2e0 = v2;
            v5 = v2 * 24;
            v6 = ((char *)(v4)) + v5;
            v7 = ((struct s_1402bd670_32 *)(*(ptr_u *)v6));
            v8 = *(uint128_u *)v6;
            v7->f0x18_32 = v7->f0x18_32 + 1;
            v9 = ((char *)(v6)) + (((v3 >> 1) + (v3 & 0xfffffffffffffffe)) << 3);
            v10 = ((struct s_140003730_35 *)(*(ptr_u *)v9));
            v11 = ((char *)(v6)) + 16;
            v12 = *(uint32_u *)v11;
            v10->f0x18_32 = v10->f0x18_32 + 1;
            v13 = v7->f0x18_32;
            v14 = v13 - 1;
            v7->f0x18_32 = v14;
            if (v13 != 1) {
                v15 = v14;
            } else {
                sub_140d0a190(v7, a2);
                v15 = v7->f0x18_32;
                a2 = __clobbered_rdx;
            }
            *(ptr_u *)v6 = v10;
            *(uint64_u *)(((char *)(v6)) + 8) = *(uint64_u *)(((char *)(v9)) + 8);
            v16 = ((char *)(v9)) + 16;
            *(uint32_u *)v11 = *(uint32_u *)v16;
            v7->f0x18_32 = v15 + 1;
            v17 = ((struct s_1402bd670_32 *)(*(ptr_u *)v9));
            v18 = v17->f0x18_32;
            v17->f0x18_32 = v18 - 1;
            if (v18 == 1) {
                sub_140d0a190(v17, a2);
                a2 = __clobbered_rdx;
            }
            *(uint128_u *)v9 = v8;
            *(uint32_u *)v16 = v12;
            v19 = v7->f0x18_32;
            v7->f0x18_32 = v19 - 1;
            if (v19 == 1) {
                sub_140d0a190(v7, a2);
            }
            v20 = local_300;
            v21 = local_2e0 + 1;
            v22 = *(ptr_u *)a1;
            v23 = v20 - 1;
            v24 = v23 * 3;
            v25 = v21 * 24;
            v26 = v23 * 24;
            if ((int32_t)sub_144d0c770(((void *)(local_2f8)), ((char *)(v22)) + v26, ((char *)(v22)) + v25) <= -1) {
                v27 = *(ptr_u *)a1;
                v28 = ((char *)(v27)) + v26;
                v29 = ((struct s_1402bd670_32 *)(*(ptr_u *)v28));
                v30 = *(uint128_u *)v28;
                v29->f0x18_32 = v29->f0x18_32 + 1;
                v31 = ((char *)(v27)) + v25;
                v32 = ((struct s_140003730_35 *)(*(ptr_u *)v31));
                v33 = ((char *)(v28)) + 16;
                v34 = *(uint32_u *)v33;
                v32->f0x18_32 = v32->f0x18_32 + 1;
                v35 = v29->f0x18_32;
                v36 = v35 - 1;
                v29->f0x18_32 = v36;
                if (v35 != 1) {
                    v37 = v36;
                } else {
                    local_308 = (uint64_t)v29;
                    *(ptr_u *)local_2f0 = v32;
                    sub_140d0a190(v29, ((uint64_t)(v32)));
                    v29 = (struct s_144d39a90_35 *)local_308;
                    v37 = v29->f0x18_32;
                    v32 = ((struct s_140003730_35 *)(*(ptr_u *)local_2f0));
                }
                local_308 = v24;
                *(ptr_u *)v28 = v32;
                *(uint64_u *)(((char *)(v28)) + 8) = *(uint64_u *)(((char *)(v31)) + 8);
                v38 = ((char *)(v31)) + 16;
                v39 = *(uint32_u *)v38;
                *(uint32_u *)v33 = v39;
                v29->f0x18_32 = v37 + 1;
                v40 = ((struct s_1402bd670_32 *)(*(ptr_u *)v31));
                v41 = v40->f0x18_32;
                v40->f0x18_32 = v41 - 1;
                if (v41 != 1) {
                    v42 = v39;
                } else {
                    sub_140d0a190(v40, v39);
                    v42 = __clobbered_rdx;
                }
                *(uint128_u *)v31 = v30;
                *(uint32_u *)v38 = v34;
                v43 = v29->f0x18_32;
                v29->f0x18_32 = v43 - 1;
                v20 = local_300;
                v24 = local_308;
                if (v43 == 1) {
                    sub_140d0a190(v29, v42);
                }
            }
            v44 = *(ptr_u *)a1;
            if ((int32_t)sub_144d0c770(((void *)(local_2f8)), ((char *)(v44)) + v5, ((char *)(v44)) + v25) <= -1) {
                v45 = *(ptr_u *)a1;
                local_308 = v24;
                v46 = ((char *)(v45)) + v25;
                v47 = ((char *)(v45)) + v5;
                v48 = ((struct s_1402bd670_32 *)(*(ptr_u *)v47));
                v49 = *(uint128_u *)v47;
                v48->f0x18_32 = v48->f0x18_32 + 1;
                v50 = ((struct s_1402bd670_32 *)(*(ptr_u *)v46));
                v51 = ((char *)(v47)) + 16;
                v52 = *(uint32_u *)v51;
                v50->f0x18_32 = v50->f0x18_32 + 1;
                v53 = v48->f0x18_32;
                v54 = v53 - 1;
                v48->f0x18_32 = v54;
                if (v53 != 1) {
                    v55 = v54;
                    v56 = v50;
                    v57 = v52;
                } else {
                    *(uint32_u *)local_2f0 = v52;
                    sub_140d0a190(v48, __noarg);
                    v55 = v48->f0x18_32;
                    v56 = ((struct s_1402bd670_32 *)(*(ptr_u *)v46));
                    v57 = *(uint32_u *)local_2f0;
                }
                *(ptr_u *)v47 = v50;
                *(uint64_u *)(((char *)(v47)) + 8) = *(uint64_u *)(((char *)(v46)) + 8);
                v58 = ((char *)(v46)) + 16;
                *(uint32_u *)v51 = *(uint32_u *)v58;
                v48->f0x18_32 = v55 + 1;
                v59 = v56->f0x18_32;
                v56->f0x18_32 = v59 - 1;
                if (v59 == 1) {
                    sub_140d0a190(v56, ((uint64_t)(v47)));
                    v57 = v57;
                    v47 = (void *)__clobbered_rdx;
                }
                *(uint128_u *)v46 = v49;
                *(uint32_u *)v58 = v57;
                v60 = v48->f0x18_32;
                v48->f0x18_32 = v60 - 1;
                v20 = local_300;
                v24 = local_308;
                if (v60 == 1) {
                    sub_140d0a190(v48, ((uint64_t)(v47)));
                }
            }
            v61 = *(ptr_u *)a1;
            v62 = v24 << 3;
            if ((int32_t)sub_144d0c770(((void *)(local_2f8)), ((char *)(v61)) + v62, ((char *)(v61)) + v5) <= -1) {
                v63 = *(ptr_u *)a1;
                v64 = ((char *)(v63)) + v62;
                v65 = ((struct s_1402bd670_32 *)(*(ptr_u *)v64));
                v66 = *(uint128_u *)v64;
                v65->f0x18_32 = v65->f0x18_32 + 1;
                v67 = ((char *)(v63)) + v5;
                v68 = ((struct s_140003730_35 *)(*(ptr_u *)v67));
                v69 = *(uint32_u *)(((char *)(v64)) + 16);
                v68->f0x18_32 = v68->f0x18_32 + 1;
                v70 = v65->f0x18_32;
                v71 = v70 - 1;
                v65->f0x18_32 = v71;
                if (v70 != 1) {
                    v72 = v71;
                } else {
                    local_308 = v24;
                    sub_140d0a190(v65, __noarg);
                    v24 = local_308;
                    v72 = v65->f0x18_32;
                }
                v73 = ((char *)(v63)) + (v24 << 3);
                *(ptr_u *)v73 = v68;
                *(uint64_u *)(((char *)(v73)) + 8) = *(uint64_u *)(((char *)(v67)) + 8);
                v74 = ((char *)(v67)) + 16;
                v75 = *(uint32_u *)v74;
                *(uint32_u *)(((char *)(v73)) + 16) = v75;
                v65->f0x18_32 = v72 + 1;
                v76 = ((struct s_1402bd670_32 *)(*(ptr_u *)v67));
                v77 = v76->f0x18_32;
                v76->f0x18_32 = v77 - 1;
                if (v77 != 1) {
                    v78 = v75;
                } else {
                    sub_140d0a190(v76, v75);
                    v78 = __clobbered_rdx;
                }
                *(uint128_u *)v67 = v66;
                *(uint32_u *)v74 = v69;
                goto L_b31;
            }
        L_b33:
            v79 = v21 * 24 + 24;
            for (;;) {
                v2 = v21 + 1;
                if (v2 >= v20) {
                    return;
                }
                v80 = *(ptr_u *)a1;
                if ((int32_t)sub_144d0c770(((void *)(local_2f8)), ((char *)(v80)) + v79, ((char *)(v80)) + v5) < 0) {
                    v21 = v2;
                    v79 = v79 + 24;
                } else {
                    break;
                }
            }
            v81 = v23 * 24 - 24;
            for (;;) {
                if (v23 < 1) {
                    return;
                }
                v82 = *(ptr_u *)a1;
                v23 = v23 - 1;
                if ((int32_t)sub_144d0c770(((void *)(local_2f8)), ((char *)(v82)) + v5, ((char *)(v82)) + v81) < 0) {
                    v81 = v81 - 24;
                } else {
                    break;
                }
            }
            v83 = *(ptr_u *)a1;
            v84 = ((struct s_144d39a90_43 *)(((char *)(v83)) + v23 * 24));
            if (v21 >= v23) {
                v85 = ((char *)(v83)) + v5;
                v86 = ((struct s_1402bd670_32 *)(*(ptr_u *)v85));
                v87 = *(uint128_u *)v85;
                v86->f0x18_32 = v86->f0x18_32 + 1;
                v88 = (struct s_144d39a90_47 *)v84->f0x0_64;
                v89 = ((char *)(v85)) + 16;
                v90 = *(uint32_u *)v89;
                v88->f0x18_32 = v88->f0x18_32 + 1;
                v91 = v86->f0x18_32;
                v92 = v91 - 1;
                v86->f0x18_32 = v92;
                if (v91 != 1) {
                    v93 = v92;
                } else {
                    local_308 = (uint64_t)v84;
                    sub_140d0a190(v86, __noarg);
                    v93 = v86->f0x18_32;
                    v84 = (struct s_144d39a90_43 *)local_308;
                }
                *(ptr_u *)v85 = v88;
                *(uint64_u *)(((char *)(v85)) + 8) = v84->f0x8_64;
                v94 = v84->f0x10_32;
                *(uint32_u *)v89 = v94;
                v86->f0x18_32 = v93 + 1;
                v95 = (struct s_144d39a90_45 *)v84->f0x0_64;
                v96 = v95->f0x18_32;
                v95->f0x18_32 = v96 - 1;
                if (v96 != 1) {
                    v97 = v94;
                } else {
                    sub_140d0a190(v95, v94);
                    v97 = __clobbered_rdx;
                }
                *(uint128_u *)v84 = v87;
                v84->f0x10_32 = v90;
                v98 = v86->f0x18_32;
                v86->f0x18_32 = v98 - 1;
                if (v98 == 1) {
                    sub_140d0a190(v86, v97);
                }
                a2 = local_300;
                v99 = local_2e0;
                if (v23 - v99 <= (int64_t)(a2 - v2)) {
                    v100 = v2;
                    v2 = v99;
                    v99 = v100;
                    v101 = a2;
                    a2 = v23;
                    v23 = v101;
                    goto continue_b54;
                }
                goto continue_b54;
            }
            v102 = ((char *)(v83)) + v2 * 24;
            v65 = ((struct s_1402bd670_32 *)(*(ptr_u *)v102));
            v103 = *(uint128_u *)v102;
            v65->f0x18_32 = v65->f0x18_32 + 1;
            v104 = (struct s_144d39a90_44 *)v84->f0x0_64;
            v105 = ((char *)(v102)) + 16;
            v106 = *(uint32_u *)v105;
            v104->f0x18_32 = v104->f0x18_32 + 1;
            v107 = v65->f0x18_32;
            v108 = v107 - 1;
            v65->f0x18_32 = v108;
            if (v107 != 1) {
                v109 = v108;
                v110 = v106;
            } else {
                local_308 = (uint64_t)v84;
                *(uint32_u *)local_2f0 = v106;
                sub_140d0a190(v65, __noarg);
                v109 = v65->f0x18_32;
                v84 = (struct s_144d39a90_43 *)local_308;
                v110 = *(uint32_u *)local_2f0;
            }
            *(ptr_u *)v102 = v104;
            *(uint64_u *)(((char *)(v102)) + 8) = v84->f0x8_64;
            v111 = v84->f0x10_32;
            *(uint32_u *)v105 = v111;
            v65->f0x18_32 = v109 + 1;
            v112 = (struct s_144d39a90_45 *)v84->f0x0_64;
            v113 = v112->f0x18_32;
            v112->f0x18_32 = v113 - 1;
            if (v113 != 1) {
                v78 = v111;
            } else {
                sub_140d0a190(v112, v111);
                v110 = v110;
                v78 = __clobbered_rdx;
            }
            *(uint128_u *)v84 = v103;
            v84->f0x10_32 = v110;
            v21 = v2;
        L_b31:
            v114 = v65->f0x18_32;
            v65->f0x18_32 = v114 - 1;
            v20 = local_300;
            if (v114 != 1) goto L_b33;
            sub_140d0a190(v65, v78);
            goto L_b33;
        continue_b54:
            v115 = (struct s_144d39a90_48 *)local_2e8;
            v115->f0x0_64 = v99;
            v115->f0x8_64 = v23;
            local_2e8 = (uint64_t)v115 + 16;
        }
        v116 = v2 + 1;
        if (v116 < (int64_t)a2) {
            v117 = 0xffffffffffffffff;
            v118 = v2 * 24 - 24;
            do {
                local_2e0 = v116;
                v119 = (void *)(*(uint64_u *)a1 + v2 * 24);
                v120 = sub_144d0c770(((void *)(local_2f8)), ((char *)(v119)) + 24, v119);
                local_308 = v118;
                v121 = v117;
                for (;;) {
                    if ((int32_t)v120 > -1) break;
                    v122 = *(uint64_u *)a1 + v118;
                    v123 = (void *)(v122 + 48);
                    v124 = ((struct s_1402bd670_32 *)(*(ptr_u *)v123));
                    v125 = *(uint128_u *)v123;
                    v124->f0x18_32 = v124->f0x18_32 + 1;
                    v126 = (void *)(v122 + 24);
                    v127 = ((struct s_1402bd670_32 *)(*(ptr_u *)v126));
                    v128 = (void *)(v122 + 64);
                    v129 = *(uint32_u *)v128;
                    v127->f0x18_32 = v127->f0x18_32 + 1;
                    v130 = v124->f0x18_32;
                    v131 = v130 - 1;
                    v124->f0x18_32 = v131;
                    if (v130 != 1) {
                        v132 = v131;
                    } else {
                        sub_140d0a190(v124, __noarg);
                        v132 = v124->f0x18_32;
                    }
                    *(ptr_u *)v123 = v127;
                    *(uint64_u *)(v122 + 56) = *(uint64_u *)(v122 + 32);
                    v133 = (void *)(v122 + 40);
                    *(uint32_u *)v128 = *(uint32_u *)v133;
                    v124->f0x18_32 = v132 + 1;
                    v134 = ((struct s_1402bd670_32 *)(*(ptr_u *)v126));
                    v135 = v134->f0x18_32;
                    v134->f0x18_32 = v135 - 1;
                    if (v135 == 1) {
                        sub_140d0a190(v134, __noarg);
                    }
                    *(uint128_u *)v126 = v125;
                    *(uint32_u *)v133 = v129;
                    v136 = v124->f0x18_32;
                    v124->f0x18_32 = v136 - 1;
                    if (v136 == 1) {
                        sub_140d0a190(v124, __noarg);
                    }
                    if (v121 == -1) break;
                    v137 = (void *)(*(uint64_u *)a1 + v118);
                    v120 = sub_144d0c770(((void *)(local_2f8)), ((char *)(v137)) + 24, v137);
                    v118 = v118 - 24;
                    v121 = v121 + 1;
                }
                v2 = local_2e0;
                v116 = v2 + 1;
                v117 = v117 - 1;
                v118 = local_308 + 24;
            } while ((uint64_t)v116 != local_300);
        }
        if (local_2e8 <= (uint64_t)local_2d8) break;
        v138 = (void *)local_2e8;
        v1 = (uint64_t)v138 - 16;
        a2 = *(uint64_u *)(((char *)(v138)) - 8);
        v2 = *(uint64_u *)v1;
    }
    return;
}

void *class_146749920::vf1(void *a2, uint32_t a3, struct s_140aa0d40_1 *a4)
{
    uint32_t v1, v27, v35, v36;
    struct s_144d3a100_34 *v2;
    struct s_144d3a100_35 *v3;
    uint8_t v4;
    uint64_t v5, v7, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v22, v25, v28, v30, v31, v33,
        v34;
    struct s_144d3a100_36 *v6;
    void *v8, *v14, *v21, *v23, *v24, *v29, *v32;
    struct s_144d3a100_37 *v26;
    uint8_t local_50[8];
    uint64_t local_48;

    v1 = a3;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(*(uint64_u *)(this->f0x8_64 + 16) + 536)));
    local_48 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_141126550(a4, local_50, &local_48);
    v3 = (struct s_144d3a100_35 *)local_48;
    if (*(uint8_t *)local_50 != 1) {
        v4 = 0;
        v5 = __clobbered_rdx;
    } else {
        v6 = (struct s_144d3a100_36 *)this->f0x10_64;
        v3->f0x18_32 = v3->f0x18_32 + 1;
        v7 = v6->f0x8_64;
        v8 = (void *)v6->f0x18_64;
        v9 = v7 + 1;
        if (v7 != -1) {
            v10 = v6->f0x10_64;
            if (v10 < v9) {
                v11 = (v9 >> 2) + v9;
                if (v10 != v11) {
                    if (v11 == 0) {
                        v12 = v6->f0x0_64;
                        if (v12 == 0) {
                            v13 = 0;
                            v6->f0x10_64 = v13;
                        } else {
                            v14 = *(ptr_u *)&g_14abcc310;
                            VCALL(v14, 12)(v14, v12);
                            v15 = 0;
                            v16 = 0;
                            v6->f0x0_64 = v15;
                            v6->f0x10_64 = v16;
                        }
                    } else {
                        v17 = v6->f0x0_64;
                        v18 = (v11 + 3) & 0xfffffffffffffffc;
                        v19 = (v18 << 3) + (v18 << 4);
                        if (v17 == 0) {
                            *(uint32_u *)local_50 = 2;
                            v20 = VCALL(v8, 10)(v8, v19, local_50);
                            v6->f0x0_64 = v20;
                            v6->f0x10_64 = v18;
                        } else {
                            v21 = *(ptr_u *)&g_14abcc310;
                            v22 = VCALL(v21, 11)(v21, v17, v19);
                            v6->f0x0_64 = v22;
                            v6->f0x10_64 = v18;
                        }
                    }
                }
            }
        } else {
            v23 = (void *)v6->f0x0_64;
            *(uint32_u *)&local_50[4] = a3;
            v24 = ((char *)(v23)) - 48;
            v25 = 0xffffffffffffffff;
            do {
                v26 = ((struct s_1402bd670_32 *)(*(ptr_u *)v24));
                v27 = v26->f0x18_32;
                v26->f0x18_32 = v27 - 1;
                if (v27 == 1) {
                    sub_140d0a190(v26, __noarg);
                }
                v24 = ((char *)(v24)) - 24;
                v25 = v25 - 1;
            } while (v25 != 0);
            v1 = *(uint32_u *)&local_50[4];
            if (v6->f0x10_64 >> 1 > v9) {
                v28 = v6->f0x0_64;
                if (v7 == -1) {
                    if (v28 == 0) {
                        v6->f0x10_64 = 0;
                    } else {
                        v29 = *(ptr_u *)&g_14abcc310;
                        VCALL(v29, 12)(v29, v28);
                        v30 = 0;
                        v6->f0x0_64 = v30;
                        v6->f0x10_64 = 0;
                    }
                } else if (v28 == 0) {
                    *(uint32_u *)local_50 = 2;
                    v31 = VCALL(v8, 10)(v8, 0, local_50);
                    v6->f0x0_64 = v31;
                    v6->f0x10_64 = 0;
                } else {
                    v32 = *(ptr_u *)&g_14abcc310;
                    v33 = VCALL(v32, 11)(v32, v28, 0);
                    v6->f0x0_64 = v33;
                    v6->f0x10_64 = 0;
                }
            }
        }
        v6->f0x8_64 = v9;
        v34 = v6->f0x0_64 + v9 * 24;
        *(ptr_u *)(v34 - 24) = v3;
        v35 = v3->f0x18_32;
        *(ptr_u *)(v34 - 16) = a4;
        *(uint32_u *)(v34 - 8) = v1;
        v4 = 1;
        v3->f0x18_32 = v35;
        if (v35 != 0) {
            v5 = v35;
        } else {
            sub_140d0a190(v3, v35);
            v5 = __clobbered_rdx;
        }
    }
    *(uint8_t *)a2 = v4;
    v36 = v3->f0x18_32;
    v3->f0x18_32 = v36 - 1;
    if (v36 == 1) {
        sub_140d0a190(v3, v5);
    }
    return a2;
}

void sub_144d3a310(void *a1, uint64_t a2, uint8_t a3)
{
    int64_t v1, v9, v10, v25, v32, v39;
    uint64_t v2, v3, v4, v5, v14, v37, v38, v40, v41, v42, v43, v44, v48, v49, v50, v51, v55;
    void *v6, *v7, *v8, *v11, *v12, *v15, *v20, *v21, *v24, *v26, *v27, *v28, *v31, *v33, *v34, *v35,
        *v36, *v45, *v46, *v47, *v52, *v53, *v54;
    struct s_144d3a310_32 *v13;
    uint8_t v16;
    bool v17;
    double v18, v29, v30;
    struct s_144d3a310_33 *v19;
    struct s_144d3a310_34 *v22;
    struct s_144d3a310_35 *v23;
    uint128_t local_2d8;
    uint64_t local_2c8;
    uint8_t local_2b8[640];

    if (a2 <= 1) {
        return;
    }
    v1 = 0;
    v2 = (uint64_t)local_2b8;
    for (;;) {
        v3 = a2 - v1;
        if ((int64_t)v3 > 9) {
            v4 = (v1 << 3) + (v1 << 4);
            v5 = *(uint64_u *)a1 + v4;
            v6 = (void *)(v5 + 16);
            local_2c8 = *(uint64_u *)v6;
            local_2d8 = *(uint128_u *)v5;
            v7 = (void *)(v5 + (((v3 >> 1) + (v3 & 0xfffffffffffffffe)) << 3));
            v8 = ((char *)(v7)) + 16;
            *(uint64_u *)v6 = *(uint64_u *)v8;
            *(uint128_u *)v5 = *(uint128_u *)v7;
            *(uint64_u *)v8 = local_2c8;
            v9 = v1 + 1;
            *(uint128_u *)v7 = local_2d8;
            v10 = a2 - 1;
            v11 = *(ptr_u *)a1;
            v12 = ((char *)(v11)) + v4;
            v13 = ((struct s_140001830_35 *)(((char *)(v12)) + 24));
            v14 = v10 * 24;
            v15 = ((char *)(v11)) + v14;
            v16 = a3 & 1;
            v17 = v16 == 0;
            if (v17) {
                v18 = *(double_u *)v13;
                if (!(v18 > *(double_u *)v15)) {
                    v19 = ((struct s_144d3a310_33 *)(((char *)(v11)) + v1 * 24));
                    goto L_b25;
                }
            } else {
                v18 = *(double_u *)v13;
                if (!(*(double_u *)v15 > v18)) {
                    v19 = ((struct s_144d3a310_33 *)(((char *)(v11)) + v1 * 24));
                    goto L_b22;
                }
            }
            v20 = ((char *)(v15)) + 16;
            local_2c8 = *(uint64_u *)v20;
            local_2d8 = *(uint128_u *)v15;
            v21 = ((char *)(v12)) + 40;
            *(uint64_u *)v20 = *(uint64_u *)v21;
            *(uint128_u *)v15 = *(uint128_u *)v13;
            *(uint64_u *)v21 = local_2c8;
            *(uint128_u *)v13 = local_2d8;
            v11 = *(ptr_u *)a1;
            v13 = ((struct s_140001830_35 *)(((char *)(v11)) + v9 * 24));
            v19 = ((struct s_144d3a310_33 *)(((char *)(v11)) + v1 * 24));
            v18 = *(double_u *)v13;
            if (!v17) {
            L_b22:
                if (v19->f0x0_f64 > v18) goto L_b26;
                v22 = ((struct s_144d3a310_33 *)(((char *)(v11)) + v14));
                v23 = ((struct s_144d3a310_33 *)(((char *)(v11)) + v1 * 24));
                goto L_b27;
            }
        L_b25:
            if (!(v18 > v19->f0x0_f64)) {
                v23 = ((struct s_144d3a310_33 *)(((char *)(v11)) + v1 * 24));
                v22 = ((struct s_144d3a310_33 *)(((char *)(v11)) + v14));
                goto L_b30;
            }
        L_b26:
            local_2c8 = v19->f0x10_64;
            local_2d8 = *(uint128_u *)v19;
            v19->f0x10_64 = v13->f0x10_64;
            *(uint128_u *)v19 = *(uint128_u *)v13;
            v13->f0x10_64 = local_2c8;
            *(uint128_u *)v13 = local_2d8;
            v24 = *(ptr_u *)a1;
            v23 = ((struct s_144d3a310_33 *)(((char *)(v24)) + v1 * 24));
            v22 = ((struct s_144d3a310_33 *)(((char *)(v24)) + v14));
            if (!v17) {
            L_b27:
                if (v22->f0x0_f64 > v23->f0x0_f64) goto L_b31;
                goto L_b32;
            }
        L_b30:
            if (v23->f0x0_f64 > v22->f0x0_f64) {
            L_b31:
                local_2c8 = v22->f0x10_64;
                local_2d8 = *(uint128_u *)v22;
                v22->f0x10_64 = v23->f0x10_64;
                *(uint128_u *)v22 = *(uint128_u *)v23;
                v23->f0x10_64 = local_2c8;
                *(uint128_u *)v23 = local_2d8;
            }
        L_b32:
            v25 = v1 + 2;
            for (;;) {
                if (v25 >= (int64_t)a2) {
                    return;
                }
                v26 = *(ptr_u *)a1;
                v27 = ((char *)(v26)) + v25 * 24;
                v28 = ((char *)(v26)) + v1 * 24;
                v29 = *(double_u *)v28;
                v30 = *(double_u *)v27;
                if (v17) {
                    if (!(v29 > v30)) {
                        if (v10 < 1) {
                            return;
                        }
                        v10 = v10 - 1;
                        goto L_b55;
                    }
                    do {
                        v25 = v25 + 1;
                        if (v25 >= (int64_t)a2) {
                            return;
                        }
                        v27 = ((char *)(v27)) + 24;
                    } while (v29 > *(double_u *)v27);
                } else {
                    if (!(v30 > v29)) {
                        if (v10 < 1) {
                            return;
                        }
                        v10 = v10 - 1;
                        goto L_b49;
                    }
                    do {
                        v25 = v25 + 1;
                        if (v25 >= (int64_t)a2) {
                            return;
                        }
                        v27 = ((char *)(v27)) + 24;
                    } while (*(double_u *)v27 > v29);
                }
                v9 = v25 - 1;
                if (v10 < 1) {
                    return;
                }
                v10 = v10 - 1;
                if (v16 == 0) goto L_b55;
            L_b49:
                v31 = ((char *)(v26)) + v10 * 24;
                for (;;) {
                    if (!(v29 > *(double_u *)v31)) {
                        v32 = v9;
                        v9 = v25;
                        goto L_b59;
                    }
                    if (v10 <= 0) {
                        return;
                    }
                    v31 = ((char *)(v31)) - 24;
                    v10 = v10 - 1;
                }
            L_b55:
                v31 = ((char *)(v26)) + v10 * 24;
                while (*(double_u *)v31 > v29) {
                    if (v10 <= 0) {
                        return;
                    }
                    v31 = ((char *)(v31)) - 24;
                    v10 = v10 - 1;
                }
                v32 = v9;
                v9 = v25;
            L_b59:
                if (v32 >= v10) break;
                v33 = ((char *)(v27)) + 16;
                local_2c8 = *(uint64_u *)v33;
                local_2d8 = *(uint128_u *)v27;
                v34 = ((char *)(v31)) + 16;
                *(uint64_u *)v33 = *(uint64_u *)v34;
                *(uint128_u *)v27 = *(uint128_u *)v31;
                *(uint64_u *)v34 = local_2c8;
                *(uint128_u *)v31 = local_2d8;
                v25 = v9 + 1;
            }
            v35 = ((char *)(v28)) + 16;
            local_2c8 = *(uint64_u *)v35;
            local_2d8 = *(uint128_u *)v28;
            v36 = ((char *)(v31)) + 16;
            *(uint64_u *)v35 = *(uint64_u *)v36;
            *(uint128_u *)v28 = *(uint128_u *)v31;
            *(uint64_u *)v36 = local_2c8;
            *(uint128_u *)v31 = local_2d8;
            if (v10 - v1 <= (int64_t)(a2 - v9)) {
                v37 = a2;
                a2 = v10;
                v10 = v37;
            } else {
                v38 = v1;
                v1 = v9;
                v9 = v38;
            }
            *(uint64_u *)v2 = v9;
            *(uint64_u *)(v2 + 8) = v10;
            v2 = v2 + 16;
        } else {
            v39 = v1 + 1;
            if (v39 < (int64_t)a2) {
                v40 = (v1 << 3) + (v1 << 4);
                if ((a3 & 1) == 0) {
                    v41 = 0xffffffffffffffff;
                    do {
                        v42 = v40;
                        v43 = v41;
                        do {
                            v44 = *(uint64_u *)a1 + v42;
                            v45 = (void *)(v44 + 24);
                            if (!(*(double_u *)v44 > *(double_u *)v45)) break;
                            v46 = (void *)(v44 + 40);
                            local_2c8 = *(uint64_u *)v46;
                            local_2d8 = *(uint128_u *)v45;
                            v47 = (void *)(v44 + 16);
                            *(uint64_u *)v46 = *(uint64_u *)v47;
                            *(uint128_u *)v45 = *(uint128_u *)v44;
                            *(uint64_u *)v47 = local_2c8;
                            *(uint128_u *)v44 = local_2d8;
                            v42 = v42 - 24;
                            v43 = v43 + 1;
                        } while (v43 != 0);
                        v39 = v39 + 1;
                        v40 = v40 + 24;
                        v41 = v41 - 1;
                    } while ((uint64_t)v39 != a2);
                } else {
                    v48 = 0xffffffffffffffff;
                    do {
                        v49 = v40;
                        v50 = v48;
                        do {
                            v51 = *(uint64_u *)a1 + v49;
                            v52 = (void *)(v51 + 24);
                            if (!(*(double_u *)v52 > *(double_u *)v51)) break;
                            v53 = (void *)(v51 + 40);
                            local_2c8 = *(uint64_u *)v53;
                            local_2d8 = *(uint128_u *)v52;
                            v54 = (void *)(v51 + 16);
                            *(uint64_u *)v53 = *(uint64_u *)v54;
                            *(uint128_u *)v52 = *(uint128_u *)v51;
                            *(uint64_u *)v54 = local_2c8;
                            *(uint128_u *)v51 = local_2d8;
                            v49 = v49 - 24;
                            v50 = v50 + 1;
                        } while (v50 != 0);
                        v39 = v39 + 1;
                        v40 = v40 + 24;
                        v48 = v48 - 1;
                    } while ((uint64_t)v39 != a2);
                }
            }
            if (v2 <= (uint64_t)local_2b8) break;
            v55 = v2 - 16;
            a2 = *(uint64_u *)(v2 - 8);
            v1 = *(uint64_u *)v55;
            v2 = v55;
        }
    }
    return;
}

void *class_146749910::vf1(void *a2, uint32_t a3, struct s_140aa0d40_1 *a4)
{
    uint8_t v1;
    struct s_144d3a7f0_32 *v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v12, v14, v15, v16, v18, v19;
    void *v11, *v13, *v17, *v20, *v21;
    uint8_t local_59;
    uint64_t local_58;
    uint32_t local_4c;

    sub_140d3f3e0(a4, &local_59, &local_58);
    if (local_59 != 1) {
        v1 = 0;
    } else {
        v2 = (struct s_144d3a7f0_32 *)this->f0x8_64;
        v3 = local_58;
        v4 = v2->f0x8_64;
        v5 = v2->f0x10_64;
        v6 = v4 + 1;
        if (v4 != -1) {
            if (v5 >= v6) goto L_b15;
            v7 = (v6 >> 2) + v6;
            if (v5 == v7) goto L_b15;
            if (v7 != 0) {
                v8 = v2->f0x0_64;
                v9 = (v7 + 3) & 0xfffffffffffffffc;
                v10 = (v9 << 3) + (v9 << 4);
                if (v8 == 0) {
                    v11 = (void *)v2->f0x18_64;
                    local_4c = 2;
                    v12 = VCALL(v11, 10)(v11, v10, &local_4c);
                    v2->f0x0_64 = v12;
                    v2->f0x10_64 = v9;
                    goto L_b15;
                }
                v13 = *(ptr_u *)&g_14abcc310;
                v14 = VCALL(v13, 11)(v13, v8, v10);
                v2->f0x0_64 = v14;
                v2->f0x10_64 = v9;
                goto L_b15;
            }
        } else if (v5 >> 1 <= v6) goto L_b15;
        v15 = v2->f0x0_64;
        if (v15 == 0) {
            v16 = 0;
            v2->f0x10_64 = v16;
        } else {
            v17 = *(ptr_u *)&g_14abcc310;
            VCALL(v17, 12)(v17, v15);
            v18 = 0;
            v19 = 0;
            v2->f0x0_64 = v18;
            v2->f0x10_64 = v19;
        }
    L_b15:
        v2->f0x8_64 = v6;
        v20 = (void *)v2->f0x0_64;
        v21 = ((char *)(v20)) + v6 * 24;
        *(uint64_u *)(((char *)(v21)) - 24) = v3;
        *(ptr_u *)(((char *)(v21)) - 16) = a4;
        *(uint32_u *)(((char *)(v21)) - 8) = a3;
        v1 = 1;
    }
    *(uint8_t *)a2 = v1;
    return a2;
}

void sub_144d3a920(struct s_144d3a920_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v10;
    struct s_144d3a920_32 *v2;
    struct s_144d3a920_0 *v3;
    int64_t v4, v8, v9;
    void *v5, *v7;
    struct s_144d3a920_33 *v6;
    struct s_144d3a920_34 *v11;
    uint32_t v12;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[16];
    uint8_t local_50[16];

    *(uint32_u *)local_70 = 0;
    *(uint64_u *)&local_70[8] = 0;
    v1 = a1->f0x10_64 + 1;
    if (v1 <= a2) {
        return;
    }
    v2 = (struct s_144d3a920_32 *)a1->f0x58_64;
    if (v2 == NULL) {
        do {
            v1 = v1 - 1;
        } while (v1 > a2);
    } else {
        v3 = a1;
        for (;;) {
            v1 = v1 - 1;
            local_78 = v1;
            if (v2 != NULL) {
                local_98 = (v1 >> 56) * 0x1003f;
                local_98 = (((v1 >> 48) & 0xff) + local_98) * 0x1003f;
                local_98 = (((v1 >> 40) & 0xff) + local_98) * 0x1003f;
                v4 = ((uint64_t)(uint8_t)v1 + 0xaeb265043c16cb05 + ((((uint32_t)v1 >> 8) & 0xff) + ((((uint32_t)v1 >> 16) & 0xff) + ((((v1 >> 32) & 0xff) + local_98) * 0x1003f + ((uint32_t)v1 >> 24)) * 0x1003f) * 0x1003f) * 0x1003f) & v2->f0x8_64;
                v5 = ((char *)((void *)v2)) + v4 * 56;
                v6 = ((struct s_140014c50_0 *)(((char *)(v5)) + 16));
                if (v6->f0x0_64 != -2) {
                    if (*(uint64_u *)(((char *)(v5)) + 24) == (uint64_t)v4) {
                        local_90 = (uint64_t)v3;
                        v7 = ((char *)((void *)v2)) + 16;
                        local_98 = a3;
                        local_88 = a2;
                        v8 = v4;
                        v9 = v4;
                        for (;;) {
                            if (v8 == v4 && v6->f0x10_64 == v1) {
                                if (v9 < 0) {
                                    a2 = local_88;
                                    v3 = (struct s_144d3a920_0 *)local_90;
                                    a3 = local_98;
                                    break;
                                }
                                sub_145490090(((struct s_14041fc70_0 *)(local_70)), ((struct s_140d5fa90_0 *)(((char *)(v7)) + v9 * 56 + 24)));
                                sub_144d36760(((char *)((void *)a1)) + 88, ((struct s_1445e2850_1 *)(&local_78)));
                                v10 = local_98;
                                v11 = (struct s_144d3a920_34 *)local_90;
                                *(ptr_u *)local_50 = &local_80;
                                *(ptr_u *)&local_50[8] = local_70;
                                local_80 = v10 + v1;
                                sub_144d35bd0(((char *)((void *)a1)) + 88, v11->f0x60_64, ((struct s_144d35bd0_2 *)(local_50)));
                                a2 = local_88;
                                v3 = (struct s_144d3a920_0 *)local_90;
                                a3 = local_98;
                                break;
                            }
                            v9 = v6->f0x0_64;
                            if (v9 == -1) {
                                a2 = local_88;
                                v3 = (struct s_144d3a920_0 *)local_90;
                                a3 = local_98;
                                break;
                            }
                            v6 = ((struct s_140014c50_0 *)(((char *)(v7)) + v9 * 56));
                            v8 = *(uint64_u *)(((char *)((void *)v6)) + 8);
                        }
                    }
                }
            }
            if (v1 > a2) goto continue_144d3a99c;
            v12 = *(uint32_u *)local_70;
            if ((v12 & 0x1e) < 10) break;
            if ((v12 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_70)));
                break;
            }
            sub_145282af0(((struct s_14041fc70_0 *)(local_70)));
            break;
        continue_144d3a99c:
            v2 = (struct s_144d3a920_32 *)a1->f0x58_64;
        }
    }
    return;
}

void sub_144d3ab70(struct s_144d3ab70_0 *a1, struct s_144d3ab70_1 *a2, uint32_t a3, struct s_141497150_2 *a4)
{
    uint32_t v1, v2;

    sub_141496ff0(((struct s_141496ff0_0 *)(((char *)((void *)a1)) + 64)), 0, a3, a4);
    v1 = a2->f0x0_32;
    v2 = a1->f0x40_64;
    if ((v1 & 0x1e) >= 10) {
        if ((v1 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(a2)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(a2)));
        }
    }
    a2->f0x0_32 = (a2->f0x0_32 & 0xffffffe0) | 3;
    a2->f0x10_32 = v2;
    return;
}

void sub_144d3abc0(struct s_144d3abc0_0 *a1, void *a2, int32_t a3, int32_t a4)
{
    struct s_144d3abc0_32 *v1;
    struct class_146731200 *v2;
    int32_t v3, v4, v5, v6, v7;
    uint64_t v8;

    v1 = (struct s_144d3abc0_32 *)a1->f0x28_64;
    v2 = (struct class_146731200 *)sub_140d04ce0(v1->f0x80_32, ((void *)(*(uint64_u *)(v1->f0x98_64 + 72))));
    if (v2 != NULL) {
        ((struct class_146731200 *)(v2))->ctor(v1);
    }
    if (*(uint64_u *)a2 != (uint64_t)v2) {
        sub_1417f3cb0(a2);
        *(ptr_u *)a2 = v2;
    }
    v3 = a1->f0x40_32;
    v4 = ((a3 >> 31) & v3) + a3;
    v5 = ~(v4 >> 31) & v4;
    v6 = ((a4 >> 31) & v3) + a4;
    v7 = v3 < v6 ? v3 : v6;
    if (v5 < v7) {
        v8 = (uint32_t)v5;
        do {
            sub_141496e10(((struct class_146731200 *)(((char *)((void *)v2)) + 64)), ((struct s_14041fc70_0 *)(sub_140e76630(((struct s_140e76630_0 *)(((char *)((void *)a1)) + 64)), v8))));
            v8 = v8 + 1;
        } while ((uint32_t)v7 != v8);
    }
    return;
}

void sub_144d3ac80(struct s_144d3ac80_0 *a1, struct s_145490090_0 *a2)
{
    uint64_t v1, v2;

    v1 = a1->f0x40_64;
    if (v1 != 0) {
        sub_145490090(a2, ((struct s_140d5fa90_0 *)(sub_140e76630(((struct s_140e76630_0 *)(((char *)((void *)a1)) + 64)), v1 - 1))));
        v2 = a1->f0x40_64;
        if (v2 != 0) {
            sub_144d36980(((struct s_140e76630_0 *)(((char *)((void *)a1)) + 64)), v2 - 1, 0); return;
        }
    }
    return;
}

void sub_144d3ace0(struct s_144d3ace0_0 *a1, struct s_1412c7770_0 *a2, uint32_t a3, struct s_141126550_0 *a4)
{
    struct s_144d3ace0_35 *v1;
    struct s_144d3ace0_36 *v2;
    uint32_t v3, v5;
    struct s_144d3ace0_37 *v4;
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = ((struct s_140003730_35 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 112)));
    local_28 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    if (a3 != 0) {
        sub_141126550(a4, local_20, &local_28);
        if (*(uint8_t *)local_20 != 1) goto L_b4;
    }
    sub_144d3ad80(a1, local_20, &local_28);
    sub_1412c7770(a2, local_20);
    v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_20));
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_140d0a190(v2, __noarg);
    }
L_b4:
    v4 = (struct s_144d3ace0_37 *)local_28;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_140d0a190(v4, __noarg); return;
    }
    return;
}

void sub_144d3ad80(struct s_144d3ad80_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v5, v9;
    struct s_144d3ad80_34 *v2;
    uint32_t v3, v7;
    struct s_144d3ad80_35 *v4;
    struct s_144d3ad80_36 *v6;
    struct s_144d3ad80_37 *v8;
    struct s_144d3ad80_39 *v10;
    uint8_t local_69;
    uint8_t local_68[16];

    sub_1445d62e0(((struct s_140b5ca60_32 *)(local_68)), *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 72));
    v1 = a1->f0x40_64;
    if (v1 != 0) {
        v2 = (struct s_144d3ad80_34 *)sub_140e76630(((struct s_140e76630_0 *)(((char *)((void *)a1)) + 64)), 0);
        v3 = v2->f0x0_32 & 0x1f;
        if (v3 != 0) {
            if (v3 == 12) {
                if (v2->f0x10_64 == 0) goto L_144d3adee;
            } else if (v3 == 10 && (v4 = ((struct s_140003ab0_36 *)(v2->f0x10_64)), v4->f0x8_64 + 128 == (uint64_t)v4)) goto L_144d3adee;
            sub_1445f2800(((struct s_1445f2800_0 *)(v2)), &local_69, ((struct s_140b5ca60_32 *)(local_68)));
            if (local_69 != 1 || a1->f0x40_64 < 2) goto L_b19;
            goto L_b10;
        }
    L_144d3adee:
        if (v1 == 1) goto L_b19;
    L_b10:
        v5 = 1;
        do {
            sub_1445d6a30(((struct s_140b5ca60_32 *)(local_68)), ((void *)(*(uint64_u *)*(uint64_u *)a3)), 0xffffffffffffffff);
            v6 = (struct s_144d3ad80_36 *)sub_140e76630(((struct s_140e76630_0 *)(((char *)((void *)a1)) + 64)), v5);
            v7 = v6->f0x0_32 & 0x1f;
            if (v7 == 0) goto continue_b18;
            if (v7 == 10) {
                v8 = (struct s_144d3ad80_37 *)v6->f0x10_64;
                if (v8->f0x8_64 + 128 == (uint64_t)v8) goto continue_b18;
            } else if (v7 == 12 && v6->f0x10_64 == 0) goto continue_b18;
            sub_1445f2800(((struct s_1445f2800_0 *)(v6)), &local_69, ((struct s_140b5ca60_32 *)(local_68)));
            if (local_69 != 1) break;
        continue_b18:
            v5 = v5 + 1;
        } while (v5 < a1->f0x40_64);
    }
L_b19:
    v9 = *(uint64_u *)local_68;
    v10 = (struct s_144d3ad80_39 *)sub_140ea9560(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536))), ((void *)(v9 != 0 ? v9 : (uint64_t)&g_14678d1bb)), *(uint64_u *)&local_68[8]);
    *(ptr_u *)a2 = v10;
    v10->f0x18_32 = v10->f0x18_32 + 1;
    sub_1445d6390(*(uint64_u *)local_68);
    return;
}

void sub_144d3aef0(void *a1, uint32_t a2)
{
    sub_145bb0290(((struct s_140e76630_0 *)(((char *)(a1)) + 64)), a2); return;
}

struct class_1467310f0 *class_1467310f0::ctor(struct class_14663ea80 *a2, struct s_140057970_32 *a3)
{
    struct s_144d3af00_32 *v1;
    struct s_144d3af00_33 *v2;
    struct s_144d3af00_35 *v3;
    uint32_t v4;
    uint8_t local_31[1];
    uint64_t local_30;

    v1 = (struct s_144d3af00_32 *)a2->f0x28_64;
    v2 = (struct s_144d3af00_33 *)v1->f0x1d8_64;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    v3 = (struct s_144d3af00_35 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))), ((void *)("activation@")), 11, 0);
    local_30 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    ((struct class_14663e2a0 *)((struct class_14663e2a0 *)this))->ctor(((struct class_14663eae8 *)(a2->f0x28_64)), &local_30, v2, 0, 1, 1);
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v3, __noarg);
    }
    this->vt = ((struct class_1467310f0_vtbl *)((void *)&g_1467310f0));
    this->f0x90_32 = 20;
    sub_140bd5530(((struct class_146728ed0 *)(this)), local_31, a3, a2, 64);
    return this;
}

struct class_1467321f0 *class_1467321f0::vf2(uint64_t a2)
{
    struct s_144d3afd0_32 *v1;
    uint32_t v2, v5;
    uint64_t v3;
    struct s_144d3afd0_33 *v4;
    void *v6;

    this->vt = ((struct class_1467321f0_vtbl *)((void *)&g_1467321f0));
    v1 = (struct s_144d3afd0_32 *)this->f0x48_64;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 != 1) {
        v3 = a2;
    } else {
        sub_140d0a190(v1, a2);
        v3 = __clobbered_rdx;
    }
    v4 = (struct s_144d3afd0_33 *)this->f0x40_64;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_140d0a190(v4, v3);
    }
    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor_4();
    if ((uint32_t)a2 != 0) {
        v6 = *(ptr_u *)&g_14abcc310;
        VCALL(v6, 12)(v6, this);
    }
    return this;
}

void sub_144d3b030(struct s_144d3b030_0 *a1, struct s_144d3b030_1 *a2)
{
    uint64_t v1, v3, v4, v7, v8;
    uint32_t v2, v5;
    void *v6;
    uint8_t local_48[32];
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    if (v1 != a1->f0x40_64) {
        a1->f0x10_64 = v1;
        *(uint32_u *)local_48 = a2->f0x0_32;
        *(uint64_u *)&local_48[8] = a2->f0x8_64;
        *(uint128_u *)&local_48[16] = *(uint128_u *)(((char *)((void *)a2)) + 16);
        a2->f0x0_32 = 0;
        *(ptr_u *)local_28 = ((char *)((void *)a1)) + 16;
        *(ptr_u *)&local_28[8] = local_48;
        sub_144d35bd0(((char *)((void *)a1)) + 88, a1->f0x60_64, ((struct s_144d35bd0_2 *)(local_28)));
        v2 = *(uint32_u *)local_48;
        if ((v2 & 0x1e) < 10) {
            a1->f0x0_64 = a1->f0x0_64 + 1;
            return;
        }
        if ((v2 >> 9) & 1) {
            v3 = (uint64_t)local_48;
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
            a1->f0x0_64 = a1->f0x0_64 + 1;
            return;
        }
        v4 = (uint64_t)local_48;
    } else {
        v5 = a2->f0x0_32;
        *(uint32_u *)local_48 = v5;
        v6 = (void *)a2->f0x8_64;
        *(ptr_u *)&local_48[8] = v6;
        *(uint128_u *)&local_48[16] = *(uint128_u *)(((char *)((void *)a2)) + 16);
        a2->f0x0_32 = 0;
        sub_141496eb0(((struct s_141496eb0_0 *)(((char *)((void *)a1)) + 56)), ((void *)(a1->f0x50_64)), v1 + 1);
        v7 = a1->f0x38_64 + (a1->f0x40_64 << 5);
        *(uint32_u *)(v7 - 32) = v5;
        *(ptr_u *)(v7 - 24) = v6;
        *(uint128_u *)(v7 - 16) = *(uint128_u *)&local_48[16];
        if ((v5 & 0x1e) < 10) {
            a1->f0x0_64 = a1->f0x0_64 + 1;
            return;
        }
        if ((v5 >> 9) & 1) {
            sub_140d069b0(v6);
        } else {
            sub_145490100(((struct s_14041fc70_0 *)(local_48)));
        }
        if ((v5 >> 9) & 1) {
            v8 = (uint64_t)local_48;
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v8)));
            a1->f0x0_64 = a1->f0x0_64 + 1;
            return;
        }
        v4 = (uint64_t)local_48;
    }
    sub_145282af0(((struct s_14041fc70_0 *)(v4)));
    a1->f0x0_64 = a1->f0x0_64 + 1;
    return;
}

void sub_144d3b150(uint64_t a1, uint64_t a2, struct s_144d3b150_2 *a3, struct s_1412c7770_0 *a4)
{
    struct s_144d3b150_32 *v1;
    uint32_t v2;
    uint64_t local_18;

    sub_144d3b190(((struct s_144d3b190_0 *)(a3->f0x10_64)), ((uint64_t)(&local_18)));
    sub_1412c7770(a4, &local_18);
    v1 = (struct s_144d3b150_32 *)local_18;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_140d0a190(v1, __noarg); return;
    }
    return;
}

void sub_144d3b190(struct s_144d3b190_0 *a1, uint64_t a2)
{
    struct s_144d3b190_32 *v1;
    uint64_t v2, v14;
    struct s_144d3b190_34 *v3;
    uint32_t v4, v7, v8, v11, v12, v13;
    struct s_144d3b190_35 *v5;
    struct s_144d3b190_37 *v6;
    uint8_t v9;
    struct s_144d3b190_38 *v10;
    struct s_144d3b190_39 *v15;
    uint8_t local_d0[16];
    uint8_t local_c0[24];
    uint8_t local_a0[8];
    uint8_t local_98[8];
    uint32_t local_90;
    uint8_t local_70[16];

    v1 = (struct s_144d3b190_32 *)a1->f0x28_64;
    *(uint64_u *)&local_d0[8] = a2;
    sub_1445d62e0(((struct s_140b5ca60_32 *)(local_70)), *(uint64_u *)(v1->f0x98_64 + 72));
    if (a1->f0x40_64 != 0) {
        v2 = 0;
        for (;;) {
            if (v2 != 0) {
                sub_1445d6a30(((struct s_140b5ca60_32 *)(local_70)), ((void *)(&g_146789c42)), 0xffffffffffffffff);
            }
            v3 = (struct s_144d3b190_34 *)sub_140e76630(((struct s_140e76630_0 *)(((char *)((void *)a1)) + 64)), v2);
            v4 = v3->f0x0_32 & 0x1f;
            if (v4 == 0) goto continue_b9;
            if (v4 == 10) {
                v5 = (struct s_144d3b190_35 *)v3->f0x10_64;
                if (v5->f0x8_64 + 128 == (uint64_t)v5) goto continue_b9;
            } else if (v4 == 12 && v3->f0x10_64 == 0) goto continue_b9;
            v6 = (struct s_144d3b190_37 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536))), ((void *)("toLocaleString")), 14, 0);
            *(ptr_u *)local_d0 = v6;
            v6->f0x18_32 = v6->f0x18_32 + 1;
            sub_140ea9340(((struct s_140ea9340_0 *)(local_c0)), local_d0);
            sub_140ea93a0(((struct s_140a869e0_0 *)(local_a0)), ((struct s_14059c4b0_33 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 472))), ((struct s_14041fc70_0 *)(local_c0)));
            v7 = *(uint32_u *)local_c0;
            if ((v7 & 0x1e) >= 10) {
                if ((v7 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_c0)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_c0)));
                }
            }
            v8 = v6->f0x18_32;
            v6->f0x18_32 = v8 - 1;
            if (v8 == 1) {
                sub_140d0a190(v6, __noarg);
            }
            *(uint32_u *)local_c0 = 0;
            *(uint64_u *)&local_c0[8] = 0;
            sub_14571efd0(local_d0, ((struct s_1402bc1e0_32 *)(*(uint64_u *)(a1->f0x28_64 + 152))), ((uint64_t)(local_a0)), v3, ((uint64_t)(local_c0)));
            v9 = *(uint8_t *)local_d0;
            if (v9 == 1) {
                if ((*(uint32_u *)local_c0 & 0x1f) != 10) {
                    sub_1445edac0(local_d0, ((struct s_1445edac0_1 *)(local_c0)), ((struct s_140596330_39 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16))));
                    v10 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_d0));
                } else {
                    v10 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_c0[16]));
                    v10->f0x18_32 = v10->f0x18_32 + 1;
                }
                sub_1445d6a30(((struct s_140b5ca60_32 *)(local_70)), ((void *)(v10->f0x0_64)), 0xffffffffffffffff);
                v11 = v10->f0x18_32;
                v10->f0x18_32 = v11 - 1;
                if (v11 == 1) {
                    sub_140d0a190(v10, __noarg);
                }
            }
            v12 = *(uint32_u *)local_c0;
            if ((v12 & 0x1e) >= 10) {
                if ((v12 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_c0)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_c0)));
                }
            }
            v13 = local_90;
            if ((v13 & 0x1e) >= 10) {
                if ((v13 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_90)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(&local_90)));
                }
            }
            sub_140a86af0(local_98);
            if (v9 == 0) break;
        continue_b9:
            v2 = v2 + 1;
            if (v2 >= a1->f0x40_64) break;
        }
    }
    v14 = *(uint64_u *)local_70;
    v15 = (struct s_144d3b190_39 *)sub_140ea9560(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536))), ((void *)(v14 != 0 ? v14 : (uint64_t)&g_14678d1bb)), *(uint64_u *)&local_70[8]);
    *(ptr_u *)*(uint64_u *)&local_d0[8] = v15;
    v15->f0x18_32 = v15->f0x18_32 + 1;
    sub_1445d6390(*(uint64_u *)local_70);
    return;
}

void sub_144d3b440(uint64_t a1, struct s_144d3b440_1 *a2, struct s_144d3b440_2 *a3, struct s_1412c7770_0 *a4)
{
    struct s_144d3b440_32 *v1;
    uint32_t v2;
    uint64_t local_18;

    sub_144d3ad80(((struct s_144d3ace0_0 *)(a3->f0x10_64)), &local_18, ((void *)(a2->f0x10_64 + 112)));
    sub_1412c7770(a4, &local_18);
    v1 = (struct s_144d3b440_32 *)local_18;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_140d0a190(v1, __noarg); return;
    }
    return;
}

void class_146749ad0::vf9(struct s_1445df7c0_32 *a2, struct s_140057970_32 *a3, uint64_t a4, uint64_t a5)
{
    struct s_140d64990_1 *v1;
    struct s_144d3b490_33 *v2;
    struct s_144d3b490_36 *v3;
    uint32_t v4;
    uint8_t local_30[16];

    v1 = (struct s_140d64990_1 *)sub_140d64a50(((struct s_1402bc1e0_32 *)(*(uint64_u *)(this->f0x28_64 + 152))), a2->f0x0_32, ((struct class_14663e700 *)(a2->f0x10_64)));
    if ((uint8_t)sub_140d64990(((struct class_146732990 *)(*(uint64_u *)(this->f0x58_64 + 40))), v1) == 0) {
        v2 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_30)), 1034, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
        sub_1445df7b0(v2, local_30);
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_30[8]));
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_140d0a190(v3, __noarg);
        }
    } else {
        ((void (*)(FD_ANYARGS))class_1467499f0__vf9)((struct class_1467499f0 *)this, a2, a3, a4, a5, 0);
    }
    return;
}

void class_146732690::vf12(struct s_14041fc70_0 *a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3, v4;
    uint8_t local_58[16];
    uint64_t local_38;

    v1 = a5;
    sub_1416450e0(((struct class_14663e220 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 520) + 208))), &local_38);
    v2 = local_38;
    *(uint32_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(local_58)), ((void *)(v2)));
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(local_58)));
    v3 = *(uint32_u *)local_58;
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_58)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_58)));
        }
    }
    *(uint32_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 0;
    this->vt->vf9(this, a2, local_58, a3, a4, v1);
    v4 = *(uint32_u *)local_58;
    if ((v4 & 0x1e) >= 10) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_58)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_58)));
        }
    }
    return;
}

void *sub_144d3b640(struct s_144d3b640_0 *a1, void *a2)
{
    struct s_144d3b640_35 *v1;
    void *v2;
    uint8_t local_78[52];

    ((struct class_146639910 *)((struct class_146639910 *)local_78))->ctor_5(((void *)(a1->f0x48_64)));
    v1 = (struct s_144d3b640_35 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536))), ((void *)("Function-")), 9, 0);
    *(ptr_u *)a2 = v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    *(uint32_u *)&local_78[48] = (*(uint32_u *)&local_78[48] & 0xffffffe0) | 0x10;
    VCALL(local_78, 3)(local_78);
    v2 = *(ptr_u *)&local_78[40];
    sub_145e577e0(a2, v2, strlen(v2));
    return a2;
}

int32_t sub_144d3b6d0(struct s_144d3b6d0_0 *a1)
{
    return (*(uint32_u *)(a1->f0x48_64 + 32) >> 9) & 0xfff;
}

uint64_t sub_144d3b6e0(struct s_144d3b6e0_0 *a1)
{
    return sub_140d3e0d0(((struct s_1402bc1e0_32 *)(*(uint64_u *)(a1->f0x28_64 + 152))), ((struct s_140003ab0_36 *)(a1->f0x48_64)));
}

void class_1467499f0__vf9(struct class_1467499f0 *self, void *a2, struct s_140596110_1 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t v2;
    uint32_t v3, v5;
    void *v4;
    uint8_t local_48[32];

    v1 = a5;
    sub_140d3d9e0();
    v2 = *(uint128_u *)&g_149e31270;
    v3 = *(uint32_u *)&g_149e31260;
    v4 = *(ptr_u *)&g_149e31268;
    *(uint32_u *)local_48 = v3;
    *(ptr_u *)&local_48[8] = v4;
    *(uint128_u *)&local_48[16] = v2;
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_140d069b0(v4);
        } else {
            sub_145490100(((struct s_14041fc70_0 *)(&g_149e31260)));
        }
    }
    sub_1411ff090(((struct s_1402bc1e0_32 *)(*(uint64_u *)(self->f0x28_64 + 152))), ((struct s_1411feaf0_32 *)(self->f0x48_64)), ((uint64_t)(a2)), local_48, a4, v1);
    sub_140596110(((struct s_14041fc70_0 *)(local_48)), a3);
    v5 = *(uint32_u *)local_48;
    if ((v5 & 0x1e) >= 10) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_48)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_48)));
        }
    }
    return;
}

struct class_146732690 *class_146732690::vf2(uint32_t a2)
{
    void *v1;

    this->ctor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}

uint64_t class_146732690::vf27()
{
    return *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 520) + 208);
}

void sub_144d3b820(uint64_t a1, struct s_144d3b820_1 *a2, struct s_144d3b820_2 *a3, struct s_1412c7770_0 *a4)
{
    uint64_t v1;

    if ((a3->f0x0_32 & 0x1f) == 12) {
        v1 = a3->f0x10_64;
        if (v1 == ((uint64_t)(sub_141127c60(((struct s_141127c60_0 *)(sub_141514870(((struct class_14663e220 *)(*(uint64_u *)(a2->f0x220_64 + 208)))))))))) {
            sub_1412c7770(a4, ((void *)(a2->f0x10_64 + 40))); return;
        }
    }
    sub_144d30f70(__noarg, a2, a3, a4);
    return;
}

void sub_144d3b8a0(uint64_t a1, struct s_144d3b8a0_1 *a2, struct s_144d3b8a0_2 *a3, struct s_144d3b8a0_3 *a4)
{
    uint64_t v1;
    uint32_t v2;

    if ((a3->f0x0_32 & 0x1f) != 12) {
        sub_144d30ff0(__noarg, a2, a3, ((struct s_14041fc70_0 *)(a4)));
        return;
    }
    v1 = a3->f0x10_64;
    if (v1 != ((uint64_t)(sub_141127c60(((struct s_141127c60_0 *)(sub_141514870(((struct class_14663e220 *)(*(uint64_u *)(a2->f0x220_64 + 208)))))))))) {
        sub_144d30ff0(__noarg, a2, a3, ((struct s_14041fc70_0 *)(a4)));
        return;
    }
    v2 = a4->f0x0_32;
    if ((v2 & 0x1e) >= 10) {
        if ((v2 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(a4)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(a4)));
        }
    }
    a4->f0x0_32 = (a4->f0x0_32 & 0xffffffe0) + 1;
    a4->f0x10_8 = 0;
    return;
}

void class_146731710__vf12(uint64_t a1, struct s_144d3b940_1 *a2, void *a3, struct s_140d04ef0_0 *a4)
{
    uint32_t v1, v2, v4;
    uint8_t v3;

    if (*(uint32_u *)a3 == 0) {
        v1 = a2->f0x0_32;
        if ((v1 & 0x1e) >= 10) {
            if ((v1 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(a2)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(a2)));
            }
        }
        v2 = a2->f0x0_32;
        v3 = 0;
    } else {
        v3 = (uint8_t)sub_140d04ef0(a4);
        v4 = a2->f0x0_32;
        if ((v4 & 0x1e) >= 10) {
            if ((v4 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(a2)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(a2)));
            }
        }
        v2 = a2->f0x0_32;
    }
    a2->f0x0_32 = (v2 & 0xffffffe0) + 1;
    a2->f0x10_8 = v3;
    return;
}

void class_146731710::vf26(struct s_141127f20_0 *a2)
{
    void *v1;

    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 26)(v1);
    }
    sub_141127f20(a2, ((struct s_1400065c0_32 *)(&g_1467316b0)));
    sub_141127f20(a2, ((struct s_1400065c0_32 *)(&g_1467316e0)));
    sub_141644c60(((struct class_14663e7d0 *)(this)), ((struct class_14663e700 *)(a2))); return;
}

struct class_146731890 *class_146731890::ctor_2(struct class_14663ea80 *a2, struct s_140005030_32 *a3)
{
    struct s_144d3ba10_32 *v1;
    struct s_144d3ba10_34 *v2;
    struct s_144d3ba10_35 *v3, *v7, *v12;
    uint32_t v4, v11, v13, v16;
    struct s_144d3ba10_36 *v5;
    struct s_144d3ba10_37 *v6;
    void *v8, *v9, *v10;
    int32_t v14;
    uint64_t v15;
    uint64_t local_58;
    uint8_t local_50[16];

    ((struct class_14663e220 *)((struct class_14663e220 *)this))->ctor_7(((struct s_1402bc1e0_32 *)(a2->f0x28_64)));
    this->vt = ((struct class_146731890_vtbl *)((void *)&g_146731890));
    v1 = (struct s_144d3ba10_32 *)this->f0x98_64;
    this->f0x90_32 = 21;
    v2 = ((struct class_146634c98 *)(*(ptr_u *)(v1->f0x10_64 + 536)));
    v3 = ((struct s_1402bd670_32 *)(((char *)((void *)v2)) + 72));
    *(ptr_u *)local_50 = v3;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    v4 = a3->f0x4_32;
    v5 = (struct s_144d3ba10_36 *)a2->f0xa0_64;
    if (v4 == 0) {
        v6 = (struct s_144d3ba10_37 *)v1->f0x1d8_64;
        if (v6 != NULL) {
            v6->f0x8_32 = (v6->f0x8_32 + 1) & 0x8fffffff;
        }
        v7 = v3;
    } else {
        v8 = (void *)v5->f0x148_64;
        v9 = (void *)a2->f0x0_64;
        *(ptr_u *)&local_50[8] = v5;
        v10 = ((char *)(v8)) + ((uint64_t)v4 << 4);
        VTCALL(v9, 8)(a2, &local_58, (int64_t)*(int32_u *)(((char *)(v10)) + 8));
        v7 = (struct s_144d3ba10_35 *)local_58;
        v7->f0x18_32 = v7->f0x18_32 + 1;
        v11 = v2->f0x60_32;
        v2->f0x60_32 = v11 - 1;
        if (v11 != 1) {
            v12 = v7;
        } else {
            sub_140d0a190(v3, __noarg);
            v12 = (struct s_144d3ba10_35 *)local_58;
        }
        *(ptr_u *)local_50 = v7;
        v13 = v12->f0x18_32;
        v12->f0x18_32 = v13 - 1;
        if (v13 == 1) {
            sub_140d0a190(v12, __noarg);
        }
        VCALL(a2, 5)(a2, &local_58, v10);
        v5 = ((struct s_140a86920_32 *)(*(ptr_u *)&local_50[8]));
        v6 = (struct s_144d3ba10_37 *)local_58;
    }
    v14 = a3->f0x0_32;
    if (v14 == 0) {
        v15 = 2;
    } else {
        v15 = (uint32_t)sub_142102530(((struct s_1402bc1e0_32 *)(this->f0x98_64)), a2, ((struct s_14007c4d0_32 *)(((int64_t)v14 << 4) + v5->f0x148_64)));
    }
    sub_1445fc010(this, local_50, v6, v15);
    sub_140bd5b20(((struct class_146728ed0 *)(this)), 64);
    v16 = v7->f0x18_32;
    v7->f0x18_32 = v16 - 1;
    if (v16 == 1) {
        sub_140d0a190(v7, __noarg);
    }
    return this;
}

void sub_144d3bb80(uint64_t a1, void *a2, struct s_144d3ba10_1 *a3, struct s_144d3ba10_2 *a4)
{
    void *v1;
    struct class_146731890 *v2;
    uint32_t local_24;

    v1 = *(ptr_u *)&g_14abcc310;
    local_24 = 328;
    v2 = (struct class_146731890 *)VCALL(v1, 14)(v1, a1, 248, &local_24);
    if (v2 != NULL) {
        ((struct class_146731890 *)(v2))->ctor_2(a3, a4);
    }
    *(ptr_u *)a2 = v2;
    return;
}

struct class_146731b20 *class_146731b20::ctor(struct class_14663e220 *a2)
{
    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor(a2);
    this->vt = ((struct class_146731b20_vtbl *)((void *)&g_146731b20));
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    return this;
}

void class_146731b20::vf11(uint32_t a2, struct s_140aa0d40_1 *a3)
{
    uint128_t v1;
    struct s_144d3bc10_35 *v2;
    uint32_t v3, v4;
    uint8_t local_78[24];
    uint8_t local_58;

    sub_144d3bd50(((char *)((void *)this)) + 72, ((char *)((void *)this)) + 64, ((char *)((void *)this)) + 68);
    if (a2 == 0) {
        return;
    }
    if (a2 != 1) {
        this->f0x48_64 = (uint64_t)sub_144d3c1f0(a2, a3, this->f0x40_32, ((char *)((void *)this)) + 68);
    } else {
        *(uint32_u *)local_78 = 0;
        *(uint64_u *)&local_78[8] = 0;
        sub_1445e36e0(((struct s_1445e36e0_0 *)(a3)), &local_58, ((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 16) + 536))), ((struct s_14041fc70_0 *)(local_78)), 2);
        if (local_58 == 1) {
            if ((*(uint32_u *)local_78 & 0x1f) != 10) {
                sub_141b676a0(((struct s_140aa0d40_1 *)(local_78)), &local_58);
                if (local_58 != 1) goto L_b11;
                v1 = sub_144d337f0(*(uint64_u *)&local_78[16]);
            } else {
                v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_78[16]));
                v2->f0x18_32 = v2->f0x18_32 + 1;
                sub_144d3bdc0(((struct s_144d3bdc0_0 *)(&local_58)), ((struct s_140064f50_0 *)(v2->f0x0_64)));
                v3 = v2->f0x18_32;
                v2->f0x18_32 = v3 - 1;
                if (v3 == 1) {
                    sub_140d0a190(v2, __noarg);
                }
                v1 = sub_144d3c160(((struct s_144d3c160_0 *)(&local_58)), this->f0x40_32);
            }
            this->f0x48_64 = v1;
            this->f0x44_32 = (uint32_t)sub_144d33850(v1);
        }
    L_b11:
        v4 = *(uint32_u *)local_78;
        if ((v4 & 0x1e) >= 10) {
            if ((v4 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_78)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_78)));
            }
        }
    }
    return;
}

double sub_144d3bd50(void *a1, void *a2, void *a3)
{
    double v1;
    uint8_t local_30[14];

    *(uint32_u *)a3 = 0;
    _ftime64(local_30);
    *(uint32_u *)a2 = (int32_t)*(int16_u *)&local_30[10] * -60000;
    if (*(int16_u *)&local_30[12] >= 1) {
        *(uint32_u *)a3 = 0x36ee80;
    }
    v1 = (double)*(int64_u *)local_30;
    *(double_u *)a1 = f64_fma(v1, 1000.0, (double)(int32_t)(uint32_t)*(uint16_u *)&local_30[8]);
    return v1;
}

__regs_t sub_144d3bdc0(struct s_144d3bdc0_0 *a1, struct s_144d3bdc0_1 *a2)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm0;
    uint64_t r10;
    uint64_t r11;
    struct s_144d3bdc0_1 *v1, *v11;
    int8_t v2, v12;
    uint64_t v3, v6, v10, v13, v14, v16;
    uint8_t v4;
    void *v5, *v7;
    int32_t v8, v15, v19, v20;
    uint32_t v9, v17, v18;
    uint8_t local_5c[28];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    a1->f0x0_8 = 1;
    a1->f0x1_32 = 0;
    a1->f0x5_8 = 0;
    *(uint128_u *)&a1->f0x8_32 = v_eq32x4(xmm0, xmm0);
    *(uint128_u *)&a1->f0x18_32 = 0;
    if (a2->f0x0_8 != 0) {
        *(ptr_u *)&local_5c[20] = ((char *)((void *)a1)) + 12;
        *(ptr_u *)&local_5c[12] = ((char *)((void *)a1)) + 32;
        *(ptr_u *)&local_5c[4] = ((char *)((void *)a1)) + 36;
        do {
            v1 = (struct s_144d3bdc0_1 *)sub_144d3c480(a2);
            v2 = v1->f0x0_8;
            if (v2 == 45) {
                if (a1->f0x1_8 != 0) {
                    a1->f0x0_8 = 0;
                    return __regs(  (uint64_t)a1,   0);
                }
                v3 = ((uint64_t)(sub_144d3c4c0(v1, ((char *)((void *)a1)) + 16)));
                a1->f0x1_8 = 1;
                a1->f0x10_32 = -a1->f0x10_32;
                a2 = (struct s_144d3bdc0_1 *)(v3 + 1);
                continue;
            }
            if (v2 == 0) break;
            if ((uint8_t)(v2 - 48) <= 9) {
                a2 = (struct s_144d3bdc0_1 *)sub_144d3c480(sub_144d3c4c0(v1, local_5c));
                v4 = a2->f0x0_8;
                if (v4 == 47) {
                    if (a1->f0x1_8 != 0) {
                        a1->f0x0_8 = 0;
                        return __regs(  (uint64_t)a1,   0);
                    }
                    a1->f0x8_32 = *(uint32_u *)local_5c - 1;
                    v5 = (void *)sub_144d3c480(((char *)((void *)a2)) + 1);
                    if ((uint8_t)(*(uint8_t *)v5 - 48) > 9) {
                        a1->f0x0_8 = 0;
                        return __regs(  (uint64_t)a1,   0);
                    }
                    v6 = ((uint64_t)(sub_144d3c480(sub_144d3c4c0(v5, ((void *)(*(uint64_u *)&local_5c[20]))))));
                    if (*(uint8_t *)v6 != 47) {
                        a1->f0x0_8 = 0;
                        return __regs(  (uint64_t)a1,   0);
                    }
                    v7 = (void *)sub_144d3c480(((void *)(v6 + 1)));
                    if ((uint8_t)(*(uint8_t *)v7 - 48) > 9) {
                        a1->f0x0_8 = 0;
                        return __regs(  (uint64_t)a1,   0);
                    }
                    a2 = (struct s_144d3bdc0_1 *)sub_144d3c4c0(v7, ((char *)((void *)a1)) + 16);
                    a1->f0x3_8 = 1;
                    a1->f0x1_16 = 257;
                    continue;
                }
                if (v4 != 58) {
                    if (a1->f0x3_8 != 1) {
                        v8 = *(uint32_u *)local_5c;
                        if (v8 < 32) {
                            a1->f0x3_8 = 1;
                            a1->f0xc_32 = v8;
                            continue;
                        }
                        if (a1->f0x1_8 != 0) {
                            a1->f0x0_8 = 0;
                            return __regs(  (uint64_t)a1,   0);
                        }
                        a1->f0x1_8 = 1;
                        v9 = v8;
                    } else {
                        if (a1->f0x1_8 != 0) {
                            a1->f0x0_8 = 0;
                            return __regs(  (uint64_t)a1,   0);
                        }
                        a1->f0x1_8 = 1;
                        v9 = *(uint32_u *)local_5c;
                    }
                    a1->f0x10_32 = v9;
                    continue;
                }
                if (a1->f0x4_8 != 0) {
                    a1->f0x0_8 = 0;
                    return __regs(  (uint64_t)a1,   0);
                }
                a1->f0x4_8 = 1;
                a1->f0x1c_32 = *(uint32_u *)local_5c;
                a2 = (struct s_144d3bdc0_1 *)sub_144d3c480(((char *)((void *)a2)) + 1);
                if ((uint8_t)(a2->f0x0_8 - 48) > 9) continue;
                a2 = (struct s_144d3bdc0_1 *)sub_144d3c4c0(a2, ((void *)(*(uint64_u *)&local_5c[12])));
                if (a2->f0x0_8 != 58) continue;
                a2 = (struct s_144d3bdc0_1 *)sub_144d3c480(((char *)((void *)a2)) + 1);
                if ((uint8_t)(a2->f0x0_8 - 48) > 9) continue;
                a2 = (struct s_144d3bdc0_1 *)sub_144d3c4c0(a2, ((void *)(*(uint64_u *)&local_5c[4])));
                continue;
            }
            if ((((v2 & 0xfe) == 44) | (v2 < 33)) != 0) {
                a2 = v1;
                v10 = (uint8_t)v2;
            } else {
                v11 = v1;
                v10 = (uint8_t)v2;
                for (;;) {
                    v12 = v11->f0x1_8;
                    v10 = (v10 & 0xffffffffffffff00) | (uint8_t)v12;
                    if (v12 < 33 || (v12 & 0xfe) == 44) {
                        a2 = ((struct s_140064f50_0 *)(((char *)((void *)v11)) + 1));
                        break;
                    } else {
                        v11 = ((struct s_140064f50_0 *)(((char *)((void *)v11)) + 1));
                    }
                }
            }
            v13 = (uint32_t)sub_144d3c500(v1, ((uint64_t)(((char *)((void *)a2)) - (uint64_t)v1)), local_5c);
            v14 = *(int32_u *)(g_146771c3c + (v13 << 2)) + (uint64_t)g_146771c3c;
            switch (v13) {
            case 0:
                a1->f0x0_8 = 0;
                return __regs(  (uint64_t)a1,   0);
            case 1:
                if (a1->f0x2_8 != 0) {
                    a1->f0x0_8 = 0;
                    return __regs(  (uint64_t)a1,   0);
                }
                a1->f0x8_32 = *(uint32_u *)local_5c;
                a1->f0x2_8 = 1;
                continue;
            case 2:
                if (a1->f0x14_32 != -1) {
                    a1->f0x0_8 = 0;
                    return __regs(  (uint64_t)a1,   0);
                }
                a1->f0x14_32 = *(uint32_u *)local_5c;
                continue;
            case 3:
                if (a1->f0x5_8 != 0) {
                    a1->f0x0_8 = 0;
                    return __regs(  (uint64_t)a1,   0);
                }
                if ((uint8_t)v10 != 45 && (uint8_t)v10 != 43) {
                    a1->f0x0_8 = 0;
                    return __regs(  (uint64_t)a1,   0);
                }
                if ((uint8_t)(a2->f0x1_8 - 48) > 9) {
                    a1->f0x0_8 = 0;
                    return __regs(  (uint64_t)a1,   0);
                }
                a2 = (struct s_144d3bdc0_1 *)sub_144d3c4c0(((char *)((void *)a2)) + 1, local_5c);
                v15 = *(uint32_u *)local_5c;
                v16 = (int64_t)v15 * 1374389535;
                v17 = (uint32_t)((int64_t)v16 >> 37) + (uint32_t)(v16 >> 63);
                v18 = v15 - v17 * 100 + v17 * 60;
                a1->f0x18_32 = ((uint8_t)v10 != 45 ? v18 : -v18) * 0xea60;
                break;
            case 4:
                if (a1->f0x5_8 == 0) break;
                a1->f0x0_8 = 0;
                return __regs(  (uint64_t)a1,   0);
            case 5:
                if (a1->f0x4_8 != 1) {
                    a1->f0x0_8 = 0;
                    return __regs(  (uint64_t)a1,   0);
                }
                v19 = a1->f0x1c_32;
                if (v19 > 12) {
                    a1->f0x0_8 = 0;
                    return __regs(  (uint64_t)a1,   0);
                }
                if (v19 != 12) continue;
                a1->f0x1c_32 = 0;
                continue;
            case 6:
                if (a1->f0x4_8 != 1) {
                    a1->f0x0_8 = 0;
                    return __regs(  (uint64_t)a1,   0);
                }
                v20 = a1->f0x1c_32;
                if (v20 > 12) {
                    a1->f0x0_8 = 0;
                    return __regs(  (uint64_t)a1,   0);
                }
                if (v20 == 12) continue;
                a1->f0x1c_32 = v20 + 12;
                continue;
            default:
                __indirect_jump(__undef64(),   v14,   a2,   ((char *)((void *)a1)) + 16,   ((char *)((void *)a1)) + 8,   a1,   a2,   local_5c,   r10,   r11,   local_5c,   ((char *)((void *)a1)) + 1,   v10,   g_146771c3c);
            }
            a1->f0x5_8 = 1;
        } while (a2->f0x0_8 != 0);
    }
    if (a1->f0x1_8 != 1 || a1->f0x2_8 != 1 || a1->f0x3_8 == 0) {
        a1->f0x0_8 = 0;
    }
    return __regs(  (uint64_t)a1,   0);
}

double sub_144d3c160(struct s_144d3c160_0 *a1, uint32_t a2)
{
    uint128_t xmm0;
    int32_t v1;
    uint128_t v2, v3;

    if (a1->f0x0_8 != 1) {
        return as_f64(0xfff8000000000000);
    }
    if (a1->f0x5_8 == 0) {
        v1 = a2;
    } else {
        v1 = a1->f0x18_32;
    }
    v2 = sub_144d33a30(insert128(xmm0, as_u64((double)(int32_t)a1->f0x1c_32), 0, 64), insert128(xmm0, as_u64((double)(int32_t)a1->f0x20_32), 0, 64), insert128(xmm0, as_u64((double)(int32_t)a1->f0x24_32), 0, 64), 0.0);
    v3 = sub_144d33fe0((double)(int32_t)a1->f0x10_32, (double)(int32_t)a1->f0x8_32, (double)(int32_t)a1->f0xc_32);
    return sub_144d337f0(insert128(v3, as_u64(f64_fma(as_f64((uint64_t)v3), 86400000.0, as_f64((uint64_t)v2) - (double)v1)), 0, 64));
}

double sub_144d3c1f0(uint32_t a1, struct s_140d3f3e0_0 *a2, uint32_t a3, void *a4)
{
    double v1, v9;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v10, v12;
    uint32_t v11;
    uint8_t local_a1;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;

    sub_140d3f3e0(a2, local_78, &local_70);
    if (*(uint8_t *)local_78 != 1) {
        return as_f64((uint64_t)0);
    }
    v1 = as_f64(local_70);
    if (f64_to_i32_trunc(v1) > 99) {
        v2 = (uint128_t)as_u64(v1);
    } else {
        v2 = (uint128_t)as_u64(v1 + 1900.0);
    }
    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a2)) + 32)), local_a0, local_78);
    if (*(uint8_t *)local_a0 != 1) {
        return as_f64((uint64_t)0);
    }
    *(uint64_u *)local_a0 = 0x3ff0000000000000;
    local_80 = 0;
    local_88 = 0;
    local_90 = 0;
    local_98 = 0;
    if (a1 < 3) {
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = 0;
    } else {
        sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a2)) + 64)), &local_a1, local_a0);
        if (local_a1 != 1) {
            return as_f64((uint64_t)0);
        }
        if (a1 != 3) {
            sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a2)) + 96)), &local_a1, &local_80);
            if (local_a1 != 1) {
                return as_f64((uint64_t)0);
            }
            v3 = insert128(__clobbered_xmm4, as_u64(f64_round_trunc(as_f64(local_80))), 0, 64);
            if (a1 < 5) {
                v4 = 0;
                v5 = 0;
                v6 = 0;
            } else {
                sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a2)) + 128)), &local_a1, &local_88);
                if (local_a1 != 1) {
                    return as_f64((uint64_t)0);
                }
                v4 = insert128(__clobbered_xmm4, as_u64(f64_round_trunc(as_f64(local_88))), 0, 64);
                if (a1 != 5) {
                    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a2)) + 160)), &local_a1, &local_90);
                    if (local_a1 != 1) {
                        return as_f64((uint64_t)0);
                    }
                    v5 = insert128(__clobbered_xmm4, as_u64(f64_round_trunc(as_f64(local_90))), 0, 64);
                    if (a1 < 7) {
                        v6 = 0;
                    } else {
                        sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a2)) + 192)), &local_a1, &local_98);
                        if (local_a1 != 1) {
                            return as_f64((uint64_t)0);
                        }
                        v6 = insert128(__clobbered_xmm4, as_u64(f64_round_trunc(as_f64(local_98))), 0, 64);
                    }
                } else {
                    v5 = 0;
                    v6 = 0;
                }
            }
        } else {
            v3 = 0;
            v4 = 0;
            v5 = 0;
            v6 = 0;
        }
    }
    v7 = sub_144d33a30(v3, v4, v5, v6);
    v8 = sub_144d33fe0(v2, *(uint64_u *)local_78, *(uint64_u *)local_a0);
    v9 = f64_fma(as_f64((uint64_t)v8), 86400000.0, as_f64((uint64_t)v7));
    if (a4 == NULL) {
        v10 = insert128(v8, as_u64(v9), 0, 64);
    } else {
        v11 = (uint32_t)sub_144d33850(v9);
        *(uint32_u *)a4 = v11;
        v10 = insert128(v8, as_u64(v9 - (double)(int32_t)(a3 + v11)), 0, 64);
    }
    v12 = sub_144d337f0(v10);
    return as_f64((uint64_t)v12);
}

void *sub_144d3c480(void *a1)
{
    uint64_t v1;

    v1 = ((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)a1;
    for (;;) {
        if ((uint8_t)v1 == 0) break;
        if ((((int8_t)v1 > 32) & ((uint8_t)v1 != 44)) != 0) {
            if ((uint8_t)v1 != 45) break;
            v1 = (v1 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(a1)) + 1);
            if ((uint8_t)(v1 - 58) > 245) break;
        } else {
            v1 = (v1 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(a1)) + 1);
        }
        a1 = ((char *)(a1)) + 1;
    }
    return a1;
}

void *sub_144d3c4c0(void *a1, void *a2)
{
    uint8_t v1, v3, v5;
    uint64_t v2;
    uint32_t v4;

    *(uint32_u *)a2 = 0;
    v1 = *(uint8_t *)a1 - 48;
    if (v1 <= 9) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = v3 + ((uint64_t)(uint32_t)(v2 * 5) << 1);
            *(uint32_u *)a2 = v4;
            a1 = ((char *)(a1)) + 1;
            v5 = *(uint8_t *)a1 - 48;
            v2 = v4;
            v3 = v5;
        } while (v3 < 10);
    }
    return a1;
}

int32_t sub_144d3c500(struct s_144d3c500_0 *a1, uint64_t a2, void *a3)
{
    struct s_144d3c500_32 *v1;
    uint32_t v2, v10;
    struct s_144d3c500_33 *v3;
    struct s_144d3c500_34 *v4;
    struct s_144d3c500_35 *v5;
    struct s_144d3c500_36 *v6;
    struct s_144d3c500_37 *v7;
    struct s_144d3c500_38 *v8;
    struct s_144d3c500_39 *v9;
    struct s_144d3c500_40 *v11;
    struct s_144d3c500_41 *v12;
    struct s_144d3c500_42 *v13;
    struct s_144d3c500_43 *v14;
    struct s_144d3c500_44 *v15;
    struct s_144d3c500_45 *v16;
    struct s_144d3c500_46 *v17;
    struct s_144d3c500_47 *v18;
    struct s_144d3c500_48 *v19;
    struct s_144d3c500_49 *v20;
    struct s_144d3c500_50 *v21;
    uint8_t v22;

    if (a2 == 3) {
        if (((uint16_t)((uint32_t)a1->f0x2_8 ^ 0x54) | (a1->f0x0_16 ^ 0x4d47)) == 0) {
            return 3;
        }
        if (((uint16_t)((uint32_t)a1->f0x2_8 ^ 0x43) | (a1->f0x0_16 ^ 0x5455)) == 0) {
            return 4;
        }
        v1 = ((struct s_140143bb0_42 *)(*(ptr_u *)&g_146df8310));
        if (((a1->f0x2_8 ^ v1->f0x2_8) | (a1->f0x0_16 ^ v1->f0x0_16)) == 0) {
            v2 = 0;
        } else {
            v3 = ((struct s_140143bb0_42 *)(*(ptr_u *)&g_146df8318));
            if (((a1->f0x2_8 ^ v3->f0x2_8) | (a1->f0x0_16 ^ v3->f0x0_16)) == 0) {
                v2 = 1;
            } else {
                v4 = ((struct s_140143bb0_42 *)(*(ptr_u *)&g_146df8320));
                if (((a1->f0x2_8 ^ v4->f0x2_8) | (a1->f0x0_16 ^ v4->f0x0_16)) == 0) {
                    v2 = 2;
                } else {
                    v5 = ((struct s_140143bb0_42 *)(*(ptr_u *)&g_146df8328));
                    if (((a1->f0x2_8 ^ v5->f0x2_8) | (a1->f0x0_16 ^ v5->f0x0_16)) == 0) {
                        v2 = 3;
                    } else {
                        v6 = ((struct s_140143bb0_42 *)(*(ptr_u *)&g_146df8330));
                        if (((a1->f0x2_8 ^ v6->f0x2_8) | (a1->f0x0_16 ^ v6->f0x0_16)) == 0) {
                            v2 = 4;
                        } else {
                            v7 = ((struct s_140143bb0_42 *)(*(ptr_u *)&g_146df8338));
                            if (((a1->f0x2_8 ^ v7->f0x2_8) | (a1->f0x0_16 ^ v7->f0x0_16)) == 0) {
                                v2 = 5;
                            } else {
                                v8 = ((struct s_140143bb0_42 *)(*(ptr_u *)&g_146df8340));
                                if (((a1->f0x2_8 ^ v8->f0x2_8) | (a1->f0x0_16 ^ v8->f0x0_16)) != 0) {
                                    v9 = ((struct s_140143bb0_42 *)(*(ptr_u *)&g_146df8350));
                                    if (((a1->f0x2_8 ^ v9->f0x2_8) | (a1->f0x0_16 ^ v9->f0x0_16)) == 0) {
                                        v10 = 0;
                                    } else {
                                        v11 = ((struct s_140143bb0_42 *)(*(ptr_u *)&g_146df8358));
                                        if (((a1->f0x2_8 ^ v11->f0x2_8) | (a1->f0x0_16 ^ v11->f0x0_16)) == 0) {
                                            v10 = 1;
                                        } else {
                                            v12 = ((struct s_140143bb0_42 *)(*(ptr_u *)&g_146df8360));
                                            if (((a1->f0x2_8 ^ v12->f0x2_8) | (a1->f0x0_16 ^ v12->f0x0_16)) == 0) {
                                                v10 = 2;
                                            } else {
                                                v13 = ((struct s_140143bb0_42 *)(*(ptr_u *)&g_146df8368));
                                                if (((a1->f0x2_8 ^ v13->f0x2_8) | (a1->f0x0_16 ^ v13->f0x0_16)) == 0) {
                                                    v10 = 3;
                                                } else {
                                                    v14 = ((struct s_140143bb0_42 *)(*(ptr_u *)&g_146df8370));
                                                    if (((a1->f0x2_8 ^ v14->f0x2_8) | (a1->f0x0_16 ^ v14->f0x0_16)) == 0) {
                                                        v10 = 4;
                                                    } else {
                                                        v15 = ((struct s_140143bb0_42 *)(*(ptr_u *)&g_146df8378));
                                                        if (((a1->f0x2_8 ^ v15->f0x2_8) | (a1->f0x0_16 ^ v15->f0x0_16)) == 0) {
                                                            v10 = 5;
                                                        } else {
                                                            v16 = ((struct s_140143bb0_42 *)(*(ptr_u *)&g_146df8380));
                                                            if (((a1->f0x2_8 ^ v16->f0x2_8) | (a1->f0x0_16 ^ v16->f0x0_16)) == 0) {
                                                                v10 = 6;
                                                            } else {
                                                                v17 = ((struct s_140143bb0_42 *)(*(ptr_u *)&g_146df8388));
                                                                if (((a1->f0x2_8 ^ v17->f0x2_8) | (a1->f0x0_16 ^ v17->f0x0_16)) == 0) {
                                                                    v10 = 7;
                                                                } else {
                                                                    v18 = ((struct s_140143bb0_42 *)(*(ptr_u *)&g_146df8390));
                                                                    if (((a1->f0x2_8 ^ v18->f0x2_8) | (a1->f0x0_16 ^ v18->f0x0_16)) == 0) {
                                                                        v10 = 8;
                                                                    } else {
                                                                        v19 = ((struct s_140143bb0_42 *)(*(ptr_u *)&g_146df8398));
                                                                        if (((a1->f0x2_8 ^ v19->f0x2_8) | (a1->f0x0_16 ^ v19->f0x0_16)) == 0) {
                                                                            v10 = 9;
                                                                        } else {
                                                                            v20 = ((struct s_140143bb0_42 *)(*(ptr_u *)&g_146df83a0));
                                                                            if (((a1->f0x2_8 ^ v20->f0x2_8) | (a1->f0x0_16 ^ v20->f0x0_16)) == 0) {
                                                                                v10 = 10;
                                                                            } else {
                                                                                v21 = ((struct s_140143bb0_42 *)(*(ptr_u *)&g_146df83a8));
                                                                                if (((a1->f0x2_8 ^ v21->f0x2_8) | (a1->f0x0_16 ^ v21->f0x0_16)) != 0) {
                                                                                    return 0;
                                                                                }
                                                                                v10 = 11;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    *(uint32_u *)a3 = v10;
                                    return 1;
                                }
                                v2 = 6;
                            }
                        }
                    }
                }
            }
        }
        *(uint32_u *)a3 = v2;
        return 2;
    }
    if (a2 == 2 && a1->f0x1_8 == 77) {
        v22 = a1->f0x0_8;
        return v22 != 65 ? (v22 != 80 ? (uint32_t)0 : 6) : 5;
    }
    return 0;
}

struct class_146731c80 *class_146731c80::ctor(struct class_14663eae8 *a2)
{
    ((struct class_1467282b0 *)((struct class_1467282b0 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_146731e60)));
    this->vt = ((struct class_146731c80_vtbl *)((void *)&g_146731c80));
    this->f0x90_32 = 9;
    return this;
}

void class_146731c80__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d3c8d0_2 *a3)
{
    struct class_146731b20 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_146731b20 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_146731b20 *)(v1))->ctor(a3);
        v2 = (uint64_t)&local_30;
    }
    *(uint32_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v2)), v1);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(&local_30)));
    v3 = local_30;
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_30)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_30)));
        }
    }
    return;
}

struct class_146731d00 *class_146731d00::ctor(struct class_1467288e0 *a2)
{
    ((struct class_14663e7d0 *)((struct class_14663e7d0 *)this))->ctor(((struct class_146727db0 *)(a2)));
    this->vt = ((struct class_146731d00_vtbl *)((void *)&g_146731d00));
    return this;
}

void class_146731d00::vf9(uint64_t a2, struct s_140ea9c60_2 *a3)
{
    uint64_t v1;
    struct s_144d3c990_35 *v2;
    uint32_t v3;
    uint32_t local_140;
    uint32_t local_13c;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[256];

    sub_144d3bd50(&local_130, &local_13c, &local_140);
    v1 = sub_144d34f80(((struct s_1402e1a80_40 *)(local_128)), local_130, local_13c, local_140, 1, 1, 0);
    v2 = (struct s_144d3c990_35 *)sub_140ea9560(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 16) + 536))), local_128, v1);
    local_138 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    sub_1412c7770(a3, &local_138);
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_140d0a190(v2, __noarg);
    }
    return;
}

void *class_146731d00::vf27(void *a2)
{
    struct s_144d3ca40_33 *v1;
    struct class_146731b20 *v2;

    v1 = ((struct class_14663e220 *)(*(ptr_u *)(this->f0x28_64 + 208)));
    v2 = (struct class_146731b20 *)sub_140d04ce0(v1->f0x80_32, ((void *)(*(uint64_u *)(v1->f0x98_64 + 72))));
    if (v2 != NULL) {
        ((struct class_146731b20 *)(v2))->ctor(v1);
    }
    *(ptr_u *)a2 = v2;
    return a2;
}

void sub_144d3ca90(struct s_144d3ca90_0 *a1, void *a2, struct s_141126550_0 *a3)
{
    struct s_144d3ca90_32 *v1;
    uint32_t v2;
    uint8_t local_60[4];
    uint32_t local_5c;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48;

    local_50 = (uint64_t)a1 + 72;
    a1->f0x60_32 = a1->f0x60_32 + 1;
    sub_141126550(a3, &local_48, &local_50);
    v1 = (struct s_144d3ca90_32 *)local_50;
    if (local_48 == 1) {
        sub_144d3bdc0(((struct s_144d3bdc0_0 *)(&local_48)), ((struct s_140064f50_0 *)(v1->f0x0_64)));
        sub_144d3bd50(local_58, &local_5c, local_60);
        *(uint64_u *)a2 = (uint64_t)sub_144d3c160(((struct s_144d3c160_0 *)(&local_48)), local_5c);
    }
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_140d0a190(v1, __noarg);
    }
    return;
}

void sub_144d3cb20(struct s_144d3cb20_0 *a1, uint32_t a2, struct s_140d3f3e0_0 *a3)
{
    uint128_t v1;
    uint32_t v2;

    v1 = sub_144d3c1f0(a2, a3, 0, 0);
    v2 = a1->f0x0_32;
    if ((v2 & 0x1e) > 9) {
        if ((v2 >> 9) & 1) {
            sub_141a1bbd0(a1);
        } else {
            sub_145282af0(a1);
        }
    }
    a1->f0x0_32 = (a1->f0x0_32 & 0xffffffe0) | 4;
    a1->f0x10_64 = v1;
    return;
}

void sub_144d3cb90(uint64_t a1, struct s_144d3cb90_1 *a2, struct s_144d3cb90_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d3cb90_32 *v1;
    uint8_t v2, v3;
    struct s_144d3cb90_37 *v4;
    uint64_t v5;
    uint32_t v6;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_144d3cb90_32 *)a3->f0x10_64;
    local_38 = (uint64_t)a2;
    local_30 = a4;
    local_28 = 0xfff8000000000000;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        sub_144d3ca90(((struct s_140007de0_32 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0x28_64 + 152) + 16) + 536))), &local_28, ((struct s_140aa0d40_1 *)(a6)));
        v3 = *(uint8_t *)(local_38 + 184);
    }
    if ((v3 & 1) != 0) {
        return;
    }
    v4 = (struct s_144d3cb90_37 *)local_30;
    v5 = local_28;
    v6 = v4->f0x0_32;
    if ((v6 & 0x1e) > 9) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(v4);
        } else {
            sub_145282af0(v4);
        }
    }
    v4->f0x0_32 = (v4->f0x0_32 & 0xffffffe0) | 4;
    v4->f0x10_64 = v5;
    return;
}

void sub_144d3cc50(uint64_t a1, uint64_t a2, uint64_t a3, struct s_144d3cb20_0 *a4, uint32_t a5, uint64_t a6)
{
    sub_144d3cb20(a4, a5, ((struct s_140aa0d40_1 *)(a6))); return;
}

struct class_1467288e0 *class_1467288e0::ctor_35(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_9(a2, ((struct s_140df03f0_2 *)(&g_146731e60)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    this->f0x90_32 = 9;
    return this;
}

void *sub_144d3ccb0(void *a1, struct s_144d3ccb0_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_146731c80 *v3;
    struct class_146731d00 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_35(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_146731c80 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_146731c80 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_146731d00 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_146731d00 *)(v4))->ctor(v2);
    }
    return a1;
}
