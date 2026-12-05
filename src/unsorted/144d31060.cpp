#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d31060.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140007de0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140055dd0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1402bc1e0.h"
#include "unsorted/14041fc70.h"
#include "unsorted/1404874f0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1405583d0.h"
#include "unsorted/1405949b0.h"
#include "unsorted/140a07930.h"
#include "unsorted/140aa02d0.h"
#include "unsorted/140adf130.h"
#include "unsorted/140b5ca40.h"
#include "unsorted/140bd38a0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d078b0.h"
#include "unsorted/140d5fa90.h"
#include "unsorted/140ea7550.h"
#include "unsorted/1412c7770.h"
#include "unsorted/1416d0280.h"
#include "unsorted/1417f52d0.h"
#include "unsorted/1417f52e0.h"
#include "unsorted/141a1b690.h"
#include "unsorted/141cfc1e0.h"
#include "unsorted/1430957e0.h"
#include "unsorted/144548320.h"
#include "unsorted/1445d6250.h"
#include "unsorted/1445df7b0.h"
#include "unsorted/1445fe350.h"
#include "unsorted/144d34d40.h"
#include "unsorted/144d34d70.h"
#include "unsorted/144d34da0.h"
#include "unsorted/144d34dd0.h"
#include "unsorted/144d34e00.h"
#include "unsorted/144d34e30.h"
#include "unsorted/144d34e60.h"
#include "unsorted/144d34e90.h"
#include "unsorted/144d34ec0.h"
#include "unsorted/144d34ef0.h"
#include "unsorted/144d34f80.h"
#include "unsorted/145282af0.h"
#include "unsorted/145490100.h"

void sub_144d31060(uint64_t a1, struct s_144d31060_1 *a2, struct s_144d31060_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d337b0_0 *v1;
    uint8_t v2, v3;
    struct s_144d31060_33 *v4;
    struct s_144d31060_34 *v5;
    uint64_t v6;
    uint32_t v7;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_144d337b0_0 *)a3->f0x10_64;
    local_38 = (uint64_t)a2;
    local_30 = a4;
    local_28 = 0xfff8000000000000;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        sub_144d337b0(v1, &local_28, *(uint64_u *)(a6 + 16));
        v4 = (struct s_144d31060_33 *)local_38;
        v3 = v4->f0xb8_8;
    }
    if ((v3 & 1) != 0) {
        return;
    }
    v5 = (struct s_144d31060_34 *)local_30;
    v6 = local_28;
    v7 = v5->f0x0_32;
    if ((v7 & 0x1e) > 9) {
        if ((v7 >> 9) & 1) {
            sub_141a1bbd0(v5);
        } else {
            sub_145282af0(v5);
        }
    }
    v5->f0x0_32 = (v5->f0x0_32 & 0xffffffe0) | 4;
    v5->f0x10_64 = v6;
    return;
}

void sub_144d31110(uint64_t a1, struct s_144d31110_1 *a2, struct s_144d31110_2 *a3, uint64_t a4)
{
    struct s_144d35470_0 *v1;
    struct s_144d31110_33 *v2;
    struct s_144d31110_35 *v3;
    uint32_t v4;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d35470_0 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d35470(v1, &local_10);
    if (*(uint8_t *)(local_20 + 184) == 0) {
        sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v3 = (struct s_144d31110_35 *)local_10;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v3, __noarg); return;
    }
    return;
}

void sub_144d31180(uint64_t a1, struct s_144d31180_1 *a2, struct s_144d31180_2 *a3, uint64_t a4)
{
    struct s_144d353d0_0 *v1;
    struct s_144d31180_33 *v2;
    struct s_144d31180_35 *v3;
    uint32_t v4;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d353d0_0 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d353d0(v1, &local_10);
    if (*(uint8_t *)(local_20 + 184) == 0) {
        sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v3 = (struct s_144d31180_35 *)local_10;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v3, __noarg); return;
    }
    return;
}

void sub_144d311f0(uint64_t a1, struct s_144d311f0_1 *a2, struct s_144d311f0_2 *a3, uint64_t a4)
{
    struct s_144d35330_0 *v1;
    struct s_144d311f0_33 *v2;
    struct s_144d311f0_35 *v3;
    uint32_t v4;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d35330_0 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d35330(v1, &local_10);
    if (*(uint8_t *)(local_20 + 184) == 0) {
        sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v3 = (struct s_144d311f0_35 *)local_10;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v3, __noarg); return;
    }
    return;
}

void sub_144d31260(uint64_t a1, struct s_144d31260_1 *a2, struct s_144d31260_2 *a3, uint64_t a4)
{
    struct s_144d35470_0 *v1;
    struct s_144d31260_33 *v2;
    struct s_144d31260_35 *v3;
    uint32_t v4;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d35470_0 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d35460(v1, &local_10);
    if (*(uint8_t *)(local_20 + 184) == 0) {
        sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v3 = (struct s_144d31260_35 *)local_10;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v3, __noarg); return;
    }
    return;
}

void sub_144d312d0(uint64_t a1, struct s_144d312d0_1 *a2, struct s_144d312d0_2 *a3, uint64_t a4)
{
    struct s_144d353d0_0 *v1;
    struct s_144d312d0_33 *v2;
    struct s_144d312d0_35 *v3;
    uint32_t v4;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d353d0_0 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d353c0(v1, &local_10);
    if (*(uint8_t *)(local_20 + 184) == 0) {
        sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v3 = (struct s_144d312d0_35 *)local_10;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v3, __noarg); return;
    }
    return;
}

void sub_144d31340(uint64_t a1, struct s_144d31340_1 *a2, struct s_144d31340_2 *a3, uint64_t a4)
{
    struct s_144d35330_0 *v1;
    struct s_144d31340_33 *v2;
    struct s_144d31340_35 *v3;
    uint32_t v4;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d35330_0 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d35320(v1, &local_10);
    if (*(uint8_t *)(local_20 + 184) == 0) {
        sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v3 = (struct s_144d31340_35 *)local_10;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v3, __noarg); return;
    }
    return;
}

void sub_144d313b0(uint64_t a1, struct s_144d313b0_1 *a2, struct s_144d313b0_2 *a3, uint64_t a4)
{
    struct s_144d34ef0_0 *v1;
    struct s_144d313b0_33 *v2;
    struct s_144d313b0_35 *v3;
    uint32_t v4;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d34ef0_0 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d34ef0(v1, &local_10);
    if (*(uint8_t *)(local_20 + 184) == 0) {
        sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v3 = (struct s_144d313b0_35 *)local_10;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v3, __noarg); return;
    }
    return;
}

void sub_144d31420(uint64_t a1, uint64_t a2, struct s_144d31420_2 *a3, uint64_t a4)
{
    struct s_144d31420_32 *v1;
    struct s_144d31420_34 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d31420_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d34570(v1->f0x48_64, &local_20);
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d31420_34 *)local_28;
    v3 = local_20;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) > 9) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v2->f0x0_32 = (v2->f0x0_32 & 0xffffffe0) | 4;
    v2->f0x10_64 = v3;
    return;
}

void sub_144d314b0(uint64_t a1, uint64_t a2, struct s_144d314b0_2 *a3, uint64_t a4)
{
    struct s_144d314b0_32 *v1;
    struct s_144d314b0_34 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d314b0_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d34490(v1->f0x48_64, &local_20);
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d314b0_34 *)local_28;
    v3 = local_20;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) > 9) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v2->f0x0_32 = (v2->f0x0_32 & 0xffffffe0) | 4;
    v2->f0x10_64 = v3;
    return;
}

void sub_144d31540(uint64_t a1, uint64_t a2, struct s_144d31540_2 *a3, uint64_t a4)
{
    struct s_144d31540_32 *v1;
    struct s_144d31540_34 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d31540_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d34410(v1->f0x48_64, &local_20);
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d31540_34 *)local_28;
    v3 = local_20;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) > 9) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v2->f0x0_32 = (v2->f0x0_32 & 0xffffffe0) | 4;
    v2->f0x10_64 = v3;
    return;
}

void sub_144d315d0(uint64_t a1, uint64_t a2, struct s_144d315d0_2 *a3, uint64_t a4)
{
    struct s_144d315d0_32 *v1;
    struct s_144d315d0_34 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d315d0_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d33640(v1->f0x48_64, &local_20);
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d315d0_34 *)local_28;
    v3 = local_20;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) > 9) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v2->f0x0_32 = (v2->f0x0_32 & 0xffffffe0) | 4;
    v2->f0x10_64 = v3;
    return;
}

void sub_144d31660(uint64_t a1, uint64_t a2, struct s_144d31660_2 *a3, uint64_t a4)
{
    struct s_144d31660_32 *v1;
    struct s_144d31660_34 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d31660_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d33dd0(v1->f0x48_64, &local_20);
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d31660_34 *)local_28;
    v3 = local_20;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) > 9) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v2->f0x0_32 = (v2->f0x0_32 & 0xffffffe0) | 4;
    v2->f0x10_64 = v3;
    return;
}

void sub_144d316f0(uint64_t a1, uint64_t a2, struct s_144d316f0_2 *a3, uint64_t a4)
{
    struct s_144d316f0_32 *v1;
    struct s_144d316f0_34 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d316f0_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d33d50(v1->f0x48_64, &local_20);
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d316f0_34 *)local_28;
    v3 = local_20;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) > 9) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v2->f0x0_32 = (v2->f0x0_32 & 0xffffffe0) | 4;
    v2->f0x10_64 = v3;
    return;
}

void sub_144d31780(uint64_t a1, uint64_t a2, struct s_144d31780_2 *a3, uint64_t a4)
{
    struct s_144d31780_32 *v1;
    struct s_144d31780_34 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d31780_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d33cd0(v1->f0x48_64, &local_20);
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d31780_34 *)local_28;
    v3 = local_20;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) > 9) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v2->f0x0_32 = (v2->f0x0_32 & 0xffffffe0) | 4;
    v2->f0x10_64 = v3;
    return;
}

void sub_144d31810(uint64_t a1, uint64_t a2, struct s_144d31810_2 *a3, uint64_t a4)
{
    struct s_144d31810_32 *v1;
    struct s_144d31810_34 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d31810_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d33c10(v1->f0x48_64, &local_20);
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d31810_34 *)local_28;
    v3 = local_20;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) > 9) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v2->f0x0_32 = (v2->f0x0_32 & 0xffffffe0) | 4;
    v2->f0x10_64 = v3;
    return;
}

void sub_144d318a0(uint64_t a1, uint64_t a2, struct s_144d318a0_2 *a3, uint64_t a4)
{
    struct s_144d34970_0 *v1;
    struct s_144d318a0_33 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d34970_0 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d34970(v1, &local_20);
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d318a0_33 *)local_28;
    v3 = local_20;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) > 9) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v2->f0x0_32 = (v2->f0x0_32 & 0xffffffe0) | 4;
    v2->f0x10_64 = v3;
    return;
}

void sub_144d31930(uint64_t a1, uint64_t a2, struct s_144d31930_2 *a3, uint64_t a4)
{
    struct s_144d348d0_0 *v1;
    struct s_144d31930_33 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d348d0_0 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d348d0(v1, &local_20);
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d31930_33 *)local_28;
    v3 = local_20;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) > 9) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v2->f0x0_32 = (v2->f0x0_32 & 0xffffffe0) | 4;
    v2->f0x10_64 = v3;
    return;
}

void sub_144d319c0(uint64_t a1, uint64_t a2, struct s_144d319c0_2 *a3, uint64_t a4)
{
    struct s_144d34830_0 *v1;
    struct s_144d319c0_33 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d34830_0 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d34830(v1, &local_20);
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d319c0_33 *)local_28;
    v3 = local_20;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) > 9) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v2->f0x0_32 = (v2->f0x0_32 & 0xffffffe0) | 4;
    v2->f0x10_64 = v3;
    return;
}

void sub_144d31a50(uint64_t a1, uint64_t a2, struct s_144d31a50_2 *a3, uint64_t a4)
{
    struct s_144d336d0_0 *v1;
    struct s_144d31a50_33 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d336d0_0 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d336d0(v1, &local_20);
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d31a50_33 *)local_28;
    v3 = local_20;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) > 9) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v2->f0x0_32 = (v2->f0x0_32 & 0xffffffe0) | 4;
    v2->f0x10_64 = v3;
    return;
}

void sub_144d31ae0(uint64_t a1, uint64_t a2, struct s_144d31ae0_2 *a3, uint64_t a4)
{
    struct s_144d347a0_0 *v1;
    struct s_144d31ae0_33 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d347a0_0 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d347a0(v1, &local_20);
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d31ae0_33 *)local_28;
    v3 = local_20;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) > 9) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v2->f0x0_32 = (v2->f0x0_32 & 0xffffffe0) | 4;
    v2->f0x10_64 = v3;
    return;
}

void sub_144d31b70(uint64_t a1, uint64_t a2, struct s_144d31b70_2 *a3, uint64_t a4)
{
    struct s_144d34710_0 *v1;
    struct s_144d31b70_33 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d34710_0 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d34710(v1, &local_20);
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d31b70_33 *)local_28;
    v3 = local_20;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) > 9) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v2->f0x0_32 = (v2->f0x0_32 & 0xffffffe0) | 4;
    v2->f0x10_64 = v3;
    return;
}

void sub_144d31c00(uint64_t a1, uint64_t a2, struct s_144d31c00_2 *a3, uint64_t a4)
{
    struct s_144d34680_0 *v1;
    struct s_144d31c00_33 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d34680_0 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d34680(v1, &local_20);
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d31c00_33 *)local_28;
    v3 = local_20;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) > 9) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v2->f0x0_32 = (v2->f0x0_32 & 0xffffffe0) | 4;
    v2->f0x10_64 = v3;
    return;
}

void sub_144d31c90(uint64_t a1, uint64_t a2, struct s_144d31c90_2 *a3, uint64_t a4)
{
    struct s_144d345f0_0 *v1;
    struct s_144d31c90_33 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d345f0_0 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d345f0(v1, &local_20);
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d31c90_33 *)local_28;
    v3 = local_20;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) > 9) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v2->f0x0_32 = (v2->f0x0_32 & 0xffffffe0) | 4;
    v2->f0x10_64 = v3;
    return;
}

void sub_144d31d20(uint64_t a1, uint64_t a2, struct s_144d31d20_2 *a3, uint64_t a4)
{
    struct s_144d33740_0 *v1;
    struct s_144d31d20_33 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d33740_0 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d33740(v1, &local_20);
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d31d20_33 *)local_28;
    v3 = local_20;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) > 9) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v2->f0x0_32 = (v2->f0x0_32 & 0xffffffe0) | 4;
    v2->f0x10_64 = v3;
    return;
}

void sub_144d31db0(uint64_t a1, uint64_t a2, struct s_144d31db0_2 *a3, struct s_144d34c10_1 *a4, uint32_t a5, uint64_t a6)
{
    sub_144d34ec0(((struct s_1400df830_33 *)(a3->f0x10_64)), a4, a5, ((struct s_140aa0d40_1 *)(a6))); return;
}

void sub_144d31dd0(uint64_t a1, uint64_t a2, struct s_144d31dd0_2 *a3, struct s_144d34c10_1 *a4, uint32_t a5, uint64_t a6)
{
    sub_144d34e90(((struct s_1400df830_33 *)(a3->f0x10_64)), a4, a5, ((struct s_140aa0d40_1 *)(a6))); return;
}

void sub_144d31df0(uint64_t a1, uint64_t a2, struct s_144d31df0_2 *a3, struct s_144d34c10_1 *a4, uint32_t a5, uint64_t a6)
{
    sub_144d34e60(((struct s_1400df830_33 *)(a3->f0x10_64)), a4, a5, ((struct s_140aa0d40_1 *)(a6))); return;
}

void sub_144d31e10(uint64_t a1, uint64_t a2, struct s_144d31e10_2 *a3, struct s_144d349f0_1 *a4, uint32_t a5, uint64_t a6)
{
    sub_144d34e30(((struct s_1400df830_33 *)(a3->f0x10_64)), a4, a5, ((struct s_140aa0d40_1 *)(a6))); return;
}

void sub_144d31e30(uint64_t a1, uint64_t a2, struct s_144d31e30_2 *a3, struct s_144d349f0_1 *a4, uint32_t a5, uint64_t a6)
{
    sub_144d34e00(((struct s_1400df830_33 *)(a3->f0x10_64)), a4, a5, ((struct s_140aa0d40_1 *)(a6))); return;
}

void sub_144d31e50(uint64_t a1, uint64_t a2, struct s_144d31e50_2 *a3, struct s_144d349f0_1 *a4, uint32_t a5, uint64_t a6)
{
    sub_144d34dd0(((struct s_1400df830_33 *)(a3->f0x10_64)), a4, a5, ((struct s_140aa0d40_1 *)(a6))); return;
}

void sub_144d31e70(uint64_t a1, uint64_t a2, struct s_144d31e70_2 *a3, struct s_144d349f0_1 *a4, uint32_t a5, uint64_t a6)
{
    sub_144d34da0(((struct s_1400df830_33 *)(a3->f0x10_64)), a4, a5, ((struct s_140aa0d40_1 *)(a6))); return;
}

void sub_144d31e90(uint64_t a1, uint64_t a2, struct s_144d31e90_2 *a3, struct s_144d34c10_1 *a4, uint32_t a5, uint64_t a6)
{
    sub_144d34d70(((struct s_140055dd0_32 *)(a3->f0x10_64)), a4, a5, ((struct s_140aa0d40_1 *)(a6))); return;
}

void sub_144d31eb0(uint64_t a1, uint64_t a2, struct s_144d31eb0_2 *a3, struct s_144d34c10_1 *a4, uint32_t a5, uint64_t a6)
{
    sub_144d34d40(((struct s_140055dd0_32 *)(a3->f0x10_64)), a4, a5, ((struct s_140aa0d40_1 *)(a6))); return;
}

void sub_144d31ed0(uint64_t a1, uint64_t a2, struct s_144d31ed0_2 *a3, struct s_144d34c10_1 *a4, uint32_t a5, uint64_t a6)
{
    sub_144d34be0(((struct s_140055dd0_32 *)(a3->f0x10_64)), a4, a5, ((struct s_140aa0d40_1 *)(a6))); return;
}

void sub_144d31ef0(uint64_t a1, uint64_t a2, struct s_144d31ef0_2 *a3, struct s_144d349f0_1 *a4, uint32_t a5, uint64_t a6)
{
    sub_144d34bb0(((struct s_140055dd0_32 *)(a3->f0x10_64)), a4, a5, ((struct s_140aa0d40_1 *)(a6))); return;
}

void sub_144d31f10(uint64_t a1, uint64_t a2, struct s_144d31f10_2 *a3, struct s_144d349f0_1 *a4, uint32_t a5, uint64_t a6)
{
    sub_144d34b80(((struct s_140055dd0_32 *)(a3->f0x10_64)), a4, a5, ((struct s_140aa0d40_1 *)(a6))); return;
}

void sub_144d31f30(uint64_t a1, uint64_t a2, struct s_144d31f30_2 *a3, struct s_144d349f0_1 *a4, uint32_t a5, uint64_t a6)
{
    sub_144d34b50(((struct s_140055dd0_32 *)(a3->f0x10_64)), a4, a5, ((struct s_140aa0d40_1 *)(a6))); return;
}

void sub_144d31f50(uint64_t a1, uint64_t a2, struct s_144d31f50_2 *a3, struct s_144d349f0_1 *a4, uint32_t a5, uint64_t a6)
{
    sub_144d349c0(((struct s_140055dd0_32 *)(a3->f0x10_64)), a4, a5, ((struct s_140aa0d40_1 *)(a6))); return;
}

void sub_144d31f70(uint64_t a1, uint64_t a2, struct s_144d31f70_2 *a3, uint64_t a4)
{
    struct s_144d34970_0 *v1;
    struct s_144d31f70_33 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d34970_0 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d34960(v1, &local_20);
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d31f70_33 *)local_28;
    v3 = local_20;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) > 9) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v2->f0x0_32 = (v2->f0x0_32 & 0xffffffe0) | 4;
    v2->f0x10_64 = v3;
    return;
}

void sub_144d32000(uint64_t a1, struct s_144d32000_1 *a2, struct s_144d32000_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d32000_32 *v1;

    v1 = (struct s_144d32000_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d34930(((struct s_1400df830_33 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

void sub_144d32020(uint64_t a1, uint64_t a2, struct s_144d32020_2 *a3, uint64_t a4)
{
    struct s_144d348d0_0 *v1;
    struct s_144d32020_33 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d348d0_0 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d348c0(v1, &local_20);
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d32020_33 *)local_28;
    v3 = local_20;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) > 9) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v2->f0x0_32 = (v2->f0x0_32 & 0xffffffe0) | 4;
    v2->f0x10_64 = v3;
    return;
}

void sub_144d320b0(uint64_t a1, struct s_144d320b0_1 *a2, struct s_144d320b0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d320b0_32 *v1;

    v1 = (struct s_144d320b0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d34890(((struct s_1400df830_33 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

void sub_144d320d0(uint64_t a1, uint64_t a2, struct s_144d320d0_2 *a3, uint64_t a4)
{
    struct s_144d34830_0 *v1;
    struct s_144d320d0_33 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d34830_0 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d34820(v1, &local_20);
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d320d0_33 *)local_28;
    v3 = local_20;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) > 9) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v2->f0x0_32 = (v2->f0x0_32 & 0xffffffe0) | 4;
    v2->f0x10_64 = v3;
    return;
}

void sub_144d32160(uint64_t a1, struct s_144d32160_1 *a2, struct s_144d32160_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d32160_32 *v1;

    v1 = (struct s_144d32160_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d347f0(((struct s_1400df830_33 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

void sub_144d32180(uint64_t a1, uint64_t a2, struct s_144d32180_2 *a3, uint64_t a4)
{
    struct s_144d347a0_0 *v1;
    struct s_144d32180_33 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d347a0_0 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d34790(v1, &local_20);
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d32180_33 *)local_28;
    v3 = local_20;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) > 9) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v2->f0x0_32 = (v2->f0x0_32 & 0xffffffe0) | 4;
    v2->f0x10_64 = v3;
    return;
}

void sub_144d32210(uint64_t a1, struct s_144d32210_1 *a2, struct s_144d32210_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d32210_32 *v1;

    v1 = (struct s_144d32210_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d34760(((struct s_1400df830_33 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

void sub_144d32230(uint64_t a1, uint64_t a2, struct s_144d32230_2 *a3, uint64_t a4)
{
    struct s_144d34710_0 *v1;
    struct s_144d32230_33 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d34710_0 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d34700(v1, &local_20);
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d32230_33 *)local_28;
    v3 = local_20;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) > 9) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v2->f0x0_32 = (v2->f0x0_32 & 0xffffffe0) | 4;
    v2->f0x10_64 = v3;
    return;
}

void sub_144d322c0(uint64_t a1, struct s_144d322c0_1 *a2, struct s_144d322c0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d322c0_32 *v1;

    v1 = (struct s_144d322c0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d346d0(((struct s_1400df830_33 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

void sub_144d322e0(uint64_t a1, uint64_t a2, struct s_144d322e0_2 *a3, uint64_t a4)
{
    struct s_144d34680_0 *v1;
    struct s_144d322e0_33 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d34680_0 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d34670(v1, &local_20);
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d322e0_33 *)local_28;
    v3 = local_20;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) > 9) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v2->f0x0_32 = (v2->f0x0_32 & 0xffffffe0) | 4;
    v2->f0x10_64 = v3;
    return;
}

void sub_144d32370(uint64_t a1, struct s_144d32370_1 *a2, struct s_144d32370_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d32370_32 *v1;

    v1 = (struct s_144d32370_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d34640(((struct s_1400df830_33 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

void sub_144d32390(uint64_t a1, uint64_t a2, struct s_144d32390_2 *a3, uint64_t a4)
{
    struct s_144d345f0_0 *v1;
    struct s_144d32390_33 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d345f0_0 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d345e0(v1, &local_20);
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d32390_33 *)local_28;
    v3 = local_20;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) > 9) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v2->f0x0_32 = (v2->f0x0_32 & 0xffffffe0) | 4;
    v2->f0x10_64 = v3;
    return;
}

void sub_144d32420(uint64_t a1, struct s_144d32420_1 *a2, struct s_144d32420_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d32420_32 *v1;

    v1 = (struct s_144d32420_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d345b0(((struct s_1400df830_33 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

void sub_144d32440(uint64_t a1, uint64_t a2, struct s_144d32440_2 *a3, uint64_t a4)
{
    struct s_144d32440_32 *v1;
    struct s_144d32440_34 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d32440_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d34560(v1->f0x48_64, &local_20);
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d32440_34 *)local_28;
    v3 = local_20;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) > 9) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v2->f0x0_32 = (v2->f0x0_32 & 0xffffffe0) | 4;
    v2->f0x10_64 = v3;
    return;
}

void sub_144d324d0(uint64_t a1, struct s_144d324d0_1 *a2, struct s_144d324d0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d324d0_32 *v1;

    v1 = (struct s_144d324d0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d34530(((struct s_140055dd0_32 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

void sub_144d324f0(uint64_t a1, uint64_t a2, struct s_144d324f0_2 *a3, uint64_t a4)
{
    struct s_144d324f0_32 *v1;
    struct s_144d324f0_34 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d324f0_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d34480(v1->f0x48_64, &local_20);
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d324f0_34 *)local_28;
    v3 = local_20;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) > 9) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v2->f0x0_32 = (v2->f0x0_32 & 0xffffffe0) | 4;
    v2->f0x10_64 = v3;
    return;
}

void sub_144d32580(uint64_t a1, struct s_144d32580_1 *a2, struct s_144d32580_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d32580_32 *v1;

    v1 = (struct s_144d32580_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d34450(((struct s_140055dd0_32 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

void sub_144d325a0(uint64_t a1, uint64_t a2, struct s_144d325a0_2 *a3, uint64_t a4)
{
    struct s_144d325a0_32 *v1;
    struct s_144d325a0_34 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d325a0_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d34400(v1->f0x48_64, &local_20);
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d325a0_34 *)local_28;
    v3 = local_20;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) > 9) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v2->f0x0_32 = (v2->f0x0_32 & 0xffffffe0) | 4;
    v2->f0x10_64 = v3;
    return;
}

void sub_144d32630(uint64_t a1, struct s_144d32630_1 *a2, struct s_144d32630_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d32630_32 *v1;

    v1 = (struct s_144d32630_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d33e10(((struct s_140055dd0_32 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

void sub_144d32650(uint64_t a1, uint64_t a2, struct s_144d32650_2 *a3, uint64_t a4)
{
    struct s_144d32650_32 *v1;
    struct s_144d32650_34 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d32650_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d33dc0(v1->f0x48_64, &local_20);
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d32650_34 *)local_28;
    v3 = local_20;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) > 9) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v2->f0x0_32 = (v2->f0x0_32 & 0xffffffe0) | 4;
    v2->f0x10_64 = v3;
    return;
}

void sub_144d326e0(uint64_t a1, struct s_144d326e0_1 *a2, struct s_144d326e0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d326e0_32 *v1;

    v1 = (struct s_144d326e0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d33d90(((struct s_140055dd0_32 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

void sub_144d32700(uint64_t a1, uint64_t a2, struct s_144d32700_2 *a3, uint64_t a4)
{
    struct s_144d32700_32 *v1;
    struct s_144d32700_34 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d32700_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d33d40(v1->f0x48_64, &local_20);
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d32700_34 *)local_28;
    v3 = local_20;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) > 9) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v2->f0x0_32 = (v2->f0x0_32 & 0xffffffe0) | 4;
    v2->f0x10_64 = v3;
    return;
}

void sub_144d32790(uint64_t a1, struct s_144d32790_1 *a2, struct s_144d32790_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d32790_32 *v1;

    v1 = (struct s_144d32790_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d33d10(((struct s_140055dd0_32 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

void sub_144d327b0(uint64_t a1, uint64_t a2, struct s_144d327b0_2 *a3, uint64_t a4)
{
    struct s_144d327b0_32 *v1;
    struct s_144d327b0_34 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d327b0_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d33cc0(v1->f0x48_64, &local_20);
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d327b0_34 *)local_28;
    v3 = local_20;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) > 9) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v2->f0x0_32 = (v2->f0x0_32 & 0xffffffe0) | 4;
    v2->f0x10_64 = v3;
    return;
}

void sub_144d32840(uint64_t a1, struct s_144d32840_1 *a2, struct s_144d32840_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d32840_32 *v1;

    v1 = (struct s_144d32840_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d33c90(((struct s_140055dd0_32 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

void sub_144d32860(uint64_t a1, uint64_t a2, struct s_144d32860_2 *a3, uint64_t a4)
{
    struct s_144d32860_32 *v1;
    struct s_144d32860_34 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d32860_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d33c00(v1->f0x48_64, &local_20);
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d32860_34 *)local_28;
    v3 = local_20;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) > 9) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v2->f0x0_32 = (v2->f0x0_32 & 0xffffffe0) | 4;
    v2->f0x10_64 = v3;
    return;
}

void sub_144d328f0(uint64_t a1, struct s_144d328f0_1 *a2, struct s_144d328f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d328f0_32 *v1;

    v1 = (struct s_144d328f0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d338b0(((struct s_140055dd0_32 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

void sub_144d32910(uint64_t a1, uint64_t a2, struct s_144d32910_2 *a3, uint64_t a4)
{
    struct s_144d32910_32 *v1;
    struct s_144d32910_34 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d32910_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d338a0(v1->f0x48_64, &local_20);
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d32910_34 *)local_28;
    v3 = local_20;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) > 9) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v2->f0x0_32 = (v2->f0x0_32 & 0xffffffe0) | 4;
    v2->f0x10_64 = v3;
    return;
}

void sub_144d329a0(uint64_t a1, struct s_144d329a0_1 *a2, struct s_144d329a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d329a0_32 *v1;

    v1 = (struct s_144d329a0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d33790(((struct s_141cfc1e0_33 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

void sub_144d329c0(uint64_t a1, uint64_t a2, struct s_144d329c0_2 *a3, uint64_t a4)
{
    struct s_144d33740_0 *v1;
    struct s_144d329c0_33 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d33740_0 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d33730(v1, &local_20);
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d329c0_33 *)local_28;
    v3 = local_20;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) > 9) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v2->f0x0_32 = (v2->f0x0_32 & 0xffffffe0) | 4;
    v2->f0x10_64 = v3;
    return;
}

void sub_144d32a50(uint64_t a1, uint64_t a2, struct s_144d32a50_2 *a3, uint64_t a4)
{
    struct s_144d336d0_0 *v1;
    struct s_144d32a50_33 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d336d0_0 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d336c0(v1, &local_20);
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d32a50_33 *)local_28;
    v3 = local_20;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) > 9) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v2->f0x0_32 = (v2->f0x0_32 & 0xffffffe0) | 4;
    v2->f0x10_64 = v3;
    return;
}

void sub_144d32ae0(uint64_t a1, uint64_t a2, struct s_144d32ae0_2 *a3, uint64_t a4)
{
    struct s_144d32ae0_32 *v1;
    struct s_144d32ae0_34 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d32ae0_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d33630(v1->f0x48_64, &local_20);
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d32ae0_34 *)local_28;
    v3 = local_20;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) > 9) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v2->f0x0_32 = (v2->f0x0_32 & 0xffffffe0) | 4;
    v2->f0x10_64 = v3;
    return;
}

void sub_144d32b70(uint64_t a1, struct s_1411feaf0_0 *a2, struct s_1411feaf0_1 *a3, struct s_140596110_0 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v3, v6;
    uint128_t v2;
    void *v4;
    uint64_t v5;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58;
    uint8_t local_50;
    uint32_t local_44;
    uint8_t local_40[32];

    v1 = a5;
    sub_140d3d9e0();
    v2 = *(uint128_u *)&g_149e31270;
    v3 = *(uint32_u *)&g_149e31260;
    v4 = *(ptr_u *)&g_149e31268;
    *(uint32_u *)local_40 = v3;
    *(ptr_u *)&local_40[8] = v4;
    *(uint128_u *)&local_40[16] = v2;
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_140d069b0(v4);
        } else {
            sub_145490100(((struct s_14041fc70_0 *)(&g_149e31260)));
        }
    }
    if (v1 == 0) {
        sub_140d3d9e0();
        local_50 = 1;
        local_58 = 0;
        local_60 = 0;
        local_44 = 0;
        local_68 = (uint64_t)&local_44;
        v5 = (uint64_t)&g_149e31260;
    } else {
        v5 = a6;
        local_50 = 1;
        local_58 = 0;
        local_44 = v1 - 1;
        local_68 = (uint64_t)&local_44;
        local_60 = v5 + 32;
    }
    sub_1411feaf0(a2, a3, v5, ((struct s_140596330_34 *)(local_40)), local_68, local_60, local_58, local_50);
    sub_140596110(a4, ((struct s_140057970_32 *)(local_40)));
    v6 = *(uint32_u *)local_40;
    if ((v6 & 0x1e) >= 10) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_40)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_40)));
        }
    }
    return;
}

void sub_144d32c80(uint64_t a1, void *a2, struct s_144d32c80_2 *a3, struct s_144d32c80_3 *a4)
{
    uint32_t v1, v2, v3;

    v1 = *(uint64_u *)(a3->f0x10_64 + 32);
    v2 = a4->f0x0_32;
    if ((v2 & 0x1e) >= 10) {
        if ((v2 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(a4)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(a4)));
        }
    }
    v3 = (v1 >> 9) & 0xfff;
    a4->f0x0_32 = (a4->f0x0_32 & 0xffffffe0) | 3;
    a4->f0x10_32 = v3 != 4095 ? v3 : (v1 >> 6) & 7;
    return;
}

void sub_144d32cf0(uint64_t a1, uint64_t a2, struct s_144d32cf0_2 *a3, struct s_144d32cf0_3 *a4)
{
    uint64_t v1;
    void *v2;
    uint32_t v3, v4;
    uint64_t local_28;
    uint32_t local_20;

    v1 = a3->f0x10_32;
    v2 = *(ptr_u *)((a3->f0x0_32 & 0x1f) == 6 ? (uint64_t)&a3->f0x18_64 : a3->f0x18_64 + 40);
    if (VCALL(v2, 8)(v2, a2, ((char *)((void *)a3)) + 24)   == 0) {
        return;
    }
    local_28 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(VCALL(v2, 8)(v2)   + 160) + 48) + (v1 << 3));
    sub_140bd4af0(&local_28, ((struct s_140bd4a50_1 *)(&local_20)));
    v3 = a4->f0x0_32;
    v4 = local_20;
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(a4)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(a4)));
        }
    }
    a4->f0x0_32 = (a4->f0x0_32 & 0xffffffe0) | 3;
    a4->f0x10_32 = v4;
    return;
}

void sub_144d32d90(uint64_t a1, uint64_t a2, struct s_144d32d90_2 *a3, struct s_144d32d90_3 *a4)
{
    uint64_t v1, v7, v13;
    struct s_144d32d90_32 *v2;
    struct s_144d32d90_33 *v3, *v5;
    void *v4, *v6, *v10, *v11;
    struct s_144d32d90_35 *v8;
    uint32_t v9, v12, v14;

    v1 = a3->f0x10_32;
    v2 = ((struct class_14663e220 *)(*(ptr_u *)((a3->f0x0_32 & 0x1f) == 7 ? (uint64_t)&a3->f0x18_64 : a3->f0x18_64 + 40)));
    v3 = (struct s_144d32d90_33 *)v2->f0xb0_64;
    if (v3 == NULL) {
        v4 = *(ptr_u *)(v2->f0x98_64 + 72);
        v5 = (struct s_144d32d90_33 *)VCALL(v4, 10)(v4, 32, 0);
        if (v5 != NULL) {
            sub_140bd6df0(v5, v2);
        }
        v3 = (struct s_144d32d90_33 *)v2->f0xb0_64;
        if (v3 != v5) {
            if (v3 != NULL) {
                if (v2->f0xb8_8 == 1) {
                    v2->f0xb8_8 = 0;
                    v6 = (void *)v3->f0x8_64;
                    v7 = v3->f0x10_64;
                    if (v7 != 0) {
                        v8 = ((struct s_14041fc70_0 *)(((char *)(v6)) + (v7 << 5) - 32));
                        do {
                            v9 = v8->f0x0_32;
                            if ((v9 & 0x1e) <= 9) goto continue_b9;
                            if ((v9 >> 9) & 1) {
                                sub_141a1bbd0(v8);
                            } else {
                                sub_145282af0(v8);
                            }
                        continue_b9:
                            v8 = ((struct s_14041fc70_0 *)(((char *)((void *)v8)) - 32));
                            v7 = v7 - 1;
                        } while (v7 != 0);
                        v6 = (void *)v3->f0x8_64;
                    }
                    v10 = *(ptr_u *)&g_14abcc310;
                    VCALL(v10, 12)(v10, v6);
                    v11 = *(ptr_u *)&g_14abcc310;
                    VCALL(v11, 12)(v11, v3);
                }
            }
            v2->f0xb0_64 = (uint64_t)v5;
            v3 = v5;
        }
        v2->f0xb8_8 = v5 != NULL;
    }
    v12 = *(uint32_u *)(v3->f0x8_64 + (v1 << 5) + 16);
    if (VCALL(v2, 8)(v2)   == 0) {
        return;
    }
    v13 = sub_1445fe350(((void *)(*(uint64_u *)(*(uint64_u *)(VCALL(v2, 8)(v2)   + 160) + 48))), v12);
    v14 = a4->f0x0_32;
    if ((v14 & 0x1e) >= 10) {
        if ((v14 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(a4)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(a4)));
        }
    }
    a4->f0x0_32 = (a4->f0x0_32 & 0xffffffe0) | 3;
    a4->f0x10_32 = v13;
    return;
}

void sub_144d32f20(uint64_t a1, uint64_t a2, struct s_144d32f20_2 *a3, uint64_t a4)
{
    void *v1;
    struct s_144d32f20_33 *v2;
    uint32_t v3, v4;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (void *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d33610(v1, &local_18);
    if (*(uint8_t *)(local_28 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d32f20_33 *)local_20;
    v3 = local_18;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) >= 10) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v2)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v2)));
        }
    }
    v2->f0x0_32 = (v2->f0x0_32 & 0xffffffe0) | 3;
    v2->f0x10_32 = v3;
    return;
}

void sub_144d32f90(uint64_t a1, struct s_144d32f90_1 *a2, struct s_144d32f90_2 *a3, struct s_1412c7770_0 *a4, uint32_t a5, uint64_t a6)
{
    uint128_t xmm0;
    uint32_t v1, v2, v3, v5, v9;
    struct s_144d32f90_33 *v4;
    double v6;
    struct s_144d32f90_32 *v7;
    uint64_t v8;
    uint32_t local_1f4;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint8_t local_1d8[52];

    v1 = a5;
    local_1f4 = 0;
    if (v1 == 0) {
        v2 = 0;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_140d5fa90)(a6, local_1d8, &local_1f4,   &xmm0);
        if (*(uint8_t *)local_1d8 != 1) {
            return;
        }
        v3 = local_1f4;
        if (v3 >= 21) {
            sub_1417f52e0(((struct s_1400262f0_0 *)(local_1d8)), 1002, ((struct class_146634c98 *)(*(uint64_u *)(a2->f0x10_64 + 536))));
            sub_1417f52d0(a2, local_1d8);
            v4 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_1d8[8]));
            v5 = v4->f0x18_32;
            v4->f0x18_32 = v5 - 1;
            if (v5 != 1) {
                return;
            }
            sub_140d0a190(v4, __noarg);
            return;
        }
        v2 = v3;
    }
    v6 = (double)(int32_t)a3->f0x10_32;
    ((struct class_1466399a0 *)((struct class_1466399a0 *)local_1d8))->ctor_2(v6);
    *(uint32_u *)&local_1d8[48] = 1;
    *(uint32_u *)&local_1d8[32] = (*(uint32_u *)&local_1d8[32] & 0xffffffe0) | v2;
    VCALL(local_1d8, 3)(local_1d8, insert128(xmm0, as_u64(v6), 0, 64));
    v7 = (struct s_144d32f90_32 *)a2->f0x10_64;
    v8 = sub_140559040(((struct class_1466399a0 *)(local_1d8)));
    sub_140b5cd00(((struct class_14663bf00 *)(local_1d8)), ((struct s_140007b80_0 *)(&local_1e8)));
    v4 = (struct s_144d32f90_33 *)sub_140ea9560(((struct class_146634c98 *)(v7->f0x218_64)), ((void *)(local_1e8)), v8);
    local_1f0 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    sub_1412c7770(a4, &local_1f0);
    v9 = v4->f0x18_32;
    v4->f0x18_32 = v9 - 1;
    if (v9 != 1) {
        return;
    }
    sub_140d0a190(v4, __noarg);
    return;
}

void sub_144d330c0(uint64_t a1, struct s_144d330c0_1 *a2, struct s_144d330c0_2 *a3, struct s_1412c7770_0 *a4, uint32_t a5, uint64_t a6)
{
    uint128_t xmm0;
    uint32_t v1, v2, v3, v5, v9;
    struct s_144d330c0_33 *v4;
    double v6;
    struct s_144d330c0_32 *v7;
    uint64_t v8;
    uint32_t local_1f4;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint8_t local_1d8[52];

    v1 = a5;
    local_1f4 = 0;
    if (v1 == 0) {
        v2 = 0;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_140d5fa90)(a6, local_1d8, &local_1f4,   &xmm0);
        if (*(uint8_t *)local_1d8 != 1) {
            return;
        }
        v3 = local_1f4;
        if (v3 >= 21) {
            sub_1417f52e0(((struct s_1400262f0_0 *)(local_1d8)), 1002, ((struct class_146634c98 *)(*(uint64_u *)(a2->f0x10_64 + 536))));
            sub_1417f52d0(a2, local_1d8);
            v4 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_1d8[8]));
            v5 = v4->f0x18_32;
            v4->f0x18_32 = v5 - 1;
            if (v5 != 1) {
                return;
            }
            sub_140d0a190(v4, __noarg);
            return;
        }
        v2 = v3;
    }
    v6 = (double)(int32_t)a3->f0x10_32;
    ((struct class_1466399a0 *)((struct class_1466399a0 *)local_1d8))->ctor_2(v6);
    *(uint32_u *)&local_1d8[48] = 0;
    *(uint32_u *)&local_1d8[32] = (*(uint32_u *)&local_1d8[32] & 0xffffffe0) | v2;
    VCALL(local_1d8, 3)(local_1d8, insert128(xmm0, as_u64(v6), 0, 64));
    v7 = (struct s_144d330c0_32 *)a2->f0x10_64;
    v8 = sub_140559040(((struct class_1466399a0 *)(local_1d8)));
    sub_140b5cd00(((struct class_14663bf00 *)(local_1d8)), ((struct s_140007b80_0 *)(&local_1e8)));
    v4 = (struct s_144d330c0_33 *)sub_140ea9560(((struct class_146634c98 *)(v7->f0x218_64)), ((void *)(local_1e8)), v8);
    local_1f0 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    sub_1412c7770(a4, &local_1f0);
    v9 = v4->f0x18_32;
    v4->f0x18_32 = v9 - 1;
    if (v9 != 1) {
        return;
    }
    sub_140d0a190(v4, __noarg);
    return;
}

void sub_144d331f0(uint64_t a1, struct s_144d331f0_1 *a2, struct s_144d331f0_2 *a3, struct s_1412c7770_0 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v3, v8, v9;
    uint128_t v2;
    double v4;
    struct s_144d331f0_32 *v5;
    uint64_t v6;
    struct s_144d331f0_33 *v7;
    uint32_t local_1ec;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint8_t local_1d0[52];

    v1 = a5;
    local_1ec = 0;
    if (v1 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_140d5fa90)(a6, local_1d0, &local_1ec,   &v2);
        if (*(uint8_t *)local_1d0 != 1) {
            return;
        }
        v3 = local_1ec;
        if (v3 - 22 > 0xffffffea) {
            v4 = (double)(int32_t)a3->f0x10_32;
            ((struct class_1466399a0 *)((struct class_1466399a0 *)local_1d0))->ctor_2(v4);
            *(uint32_u *)&local_1d0[48] = 2;
            *(uint32_u *)&local_1d0[32] = (*(uint32_u *)&local_1d0[32] & 0xffffffe0) | v3;
            VCALL(local_1d0, 3)(local_1d0, insert128(v2, as_u64(v4), 0, 64));
            v5 = (struct s_144d331f0_32 *)a2->f0x10_64;
            v6 = sub_140559040(((struct class_1466399a0 *)(local_1d0)));
            sub_140b5cd00(((struct class_14663bf00 *)(local_1d0)), ((struct s_140007b80_0 *)(&local_1e0)));
            v7 = (struct s_144d331f0_33 *)sub_140ea9560(((struct class_146634c98 *)(v5->f0x218_64)), ((void *)(local_1e0)), v6);
            local_1e8 = (uint64_t)v7;
            v7->f0x18_32 = v7->f0x18_32 + 1;
            sub_1412c7770(a4, &local_1e8);
            v8 = v7->f0x18_32;
            v7->f0x18_32 = v8 - 1;
            if (v8 != 1) {
                return;
            }
            sub_140d0a190(v7, __noarg);
            return;
        }
    }
    sub_1417f52e0(((struct s_1400262f0_0 *)(local_1d0)), 1002, ((struct class_146634c98 *)(*(uint64_u *)(a2->f0x10_64 + 536))));
    sub_1417f52d0(a2, local_1d0);
    v7 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_1d0[8]));
    v9 = v7->f0x18_32;
    v7->f0x18_32 = v9 - 1;
    if (v9 != 1) {
        return;
    }
    sub_140d0a190(v7, __noarg);
    return;
}

void sub_144d33320(uint64_t a1, struct s_144d33320_1 *a2, struct s_144d33320_2 *a3, struct s_1412c7770_0 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v2, v4, v7, v8;
    struct s_144d33320_32 *v3;
    uint64_t v5;
    struct s_144d33320_34 *v6;
    uint32_t local_a4;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint8_t local_88[52];

    if ((a3->f0x0_32 & 0x1e) == 2) {
        v1 = a5;
        local_a4 = 10;
        if (v1 == 0) {
            v2 = 10;
        } else {
            v3 = (struct s_144d33320_32 *)a6;
            if ((v3->f0x0_8 & 0x1f) == 0) {
                v2 = 10;
            } else {
                sub_140d5fa90(((struct s_140d5fa90_0 *)(v3)), local_88, &local_a4);
                if (*(uint8_t *)local_88 != 1) {
                    return;
                }
                v4 = local_a4;
                if (v4 - 17 <= 0xfffffff0) {
                    sub_1417f52e0(((struct s_1400262f0_0 *)(local_88)), 1003, ((struct class_146634c98 *)(*(uint64_u *)(a2->f0x10_64 + 536))));
                    sub_1417f52d0(a2, local_88);
                    v5 = (uint64_t)local_88;
                    goto L_b7;
                }
                v2 = v4;
            }
        }
        ((struct class_146639910 *)((struct class_146639910 *)local_88))->ctor_3(a3->f0x10_32);
        *(uint32_u *)&local_88[48] = (*(uint32_u *)&local_88[48] & 0xffffffe0) | (v2 & 0x1f);
        *(uint8_t *)&local_88[38] = *(uint8_t *)&local_88[38] & 0xfe;
        VCALL(local_88, 3)(local_88);
        sub_140b5cd00(((struct class_14663bf00 *)(local_88)), ((struct s_140007b80_0 *)(local_98)));
        v6 = (struct s_144d33320_34 *)sub_140ea9560(((struct class_146634c98 *)(*(uint64_u *)(a2->f0x10_64 + 536))), ((void *)(*(uint64_u *)local_98)), *(uint64_u *)&local_98[8]);
        local_a0 = (uint64_t)v6;
        v6->f0x18_32 = v6->f0x18_32 + 1;
        sub_1412c7770(a4, &local_a0);
        v7 = v6->f0x18_32;
        v6->f0x18_32 = v7 - 1;
        if (v7 != 1) {
            return;
        }
        sub_140d0a190(v6, __noarg);
        return;
    }
    sub_1417f52e0(((struct s_1400262f0_0 *)(local_88)), 1004, ((struct class_146634c98 *)(*(uint64_u *)(a2->f0x10_64 + 536))));
    sub_1445df7b0(a2, local_88);
    v5 = (uint64_t)local_88;
L_b7:
    v6 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v5 + 8)));
    v8 = v6->f0x18_32;
    v6->f0x18_32 = v8 - 1;
    if (v8 != 1) {
        return;
    }
    sub_140d0a190(v6, __noarg);
    return;
}

void sub_144d33490(uint64_t a1, struct s_144d33490_1 *a2, struct s_144d33490_2 *a3, struct s_144d33490_3 *a4)
{
    struct s_144d33490_33 *v1;
    uint32_t v2, v3, v4;
    uint8_t local_20[16];

    if ((a3->f0x0_32 & 0x1e) != 2) {
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1004, ((struct class_146634c98 *)(*(uint64_u *)(a2->f0x10_64 + 536))));
        sub_1445df7b0(a2, local_20);
        v1 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v2 = v1->f0x18_32;
        v1->f0x18_32 = v2 - 1;
        if (v2 == 1) {
            sub_140d0a190(v1, __noarg);
        }
    } else {
        v3 = a4->f0x0_32;
        v4 = a3->f0x10_32;
        if ((v3 & 0x1e) >= 10) {
            if ((v3 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(a4)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(a4)));
            }
        }
        a4->f0x0_32 = (a4->f0x0_32 & 0xffffffe0) | 2;
        a4->f0x10_32 = v4;
    }
    return;
}

void sub_144d33520(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_14abcc009 == 1) {
        v1 = 0xfffffffffffffff7;
        do {
            *(uint8_t *)(g_14abcc013 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_144d33550(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_14abcc239 == 1) {
        v1 = 0xfffffffffffffff7;
        do {
            *(uint8_t *)(g_14abcc243 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_144d33580(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_14abcc24c == 1) {
        v1 = 0xfffffffffffffff7;
        do {
            *(uint8_t *)(g_14abcc256 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_144d335b0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_14abcc264 == 1) {
        v1 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(g_14abcc273 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_144d335e0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_14abcc280 == 1) {
        v1 = 0xfffffffffffffff3;
        do {
            *(uint8_t *)(g_14abcc28e + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_144d33610(void *a1, void *a2)
{
    *(uint32_u *)a2 = (uint32_t)VCALL(a1, 25)(a1);
    return;
}

void sub_144d33630(uint128_t a1, void *a2)
{
    sub_144d33640(a1, a2); return;
}

int32_t sub_144d33640(uint128_t a1, void *a2)
{
    uint64_t v1;
    uint8_t v2;
    int64_t v3;

    v1 = (uint64_t)a1 << 12;
    v2 = v1 != 0;
    if ((((~(uint64_t)a1 & 0x7ff0000000000000) == 0) & v2) != 0) {
        v3 = (v1 & 0xffffffffffffff00) | v2;
    } else {
        v3 = sub_144d33680(a1);
        a1 = insert128(__clobbered_xmm1, as_u64((double)(int32_t)v3), 0, 64);
    }
    *(uint64_u *)a2 = a1;
    return v3;
}

int32_t sub_144d33680(double a1)
{
    int32_t v1;

    v1 = f64_to_i32_trunc(as_f64((uint64_t)as_u128(fmod(f64_round_floor(a1 * 1.1574074074074074e-8) + 4.0, 7.0))));
    return v1 > -1 ? v1 : v1 + 7;
}

void sub_144d336c0(struct s_144d336d0_0 *a1, void *a2)
{
    sub_144d336d0(a1, a2); return;
}

double sub_144d336d0(struct s_144d336d0_0 *a1, void *a2)
{
    double v1;
    uint64_t v2;

    v1 = a1->f0x48_f64;
    if ((((~as_u64(v1) & 0x7ff0000000000000) == 0) & (as_u64(v1) << 12 != 0)) != 0) {
        v2 = as_u64(v1);
    } else {
        v2 = as_u64((double)(int32_t)sub_144d33680(v1 + (double)(int32_t)a1->f0x40_32 + (double)(int32_t)a1->f0x44_32));
    }
    *(uint64_u *)a2 = v2;
    return as_f64(v2);
}

void sub_144d33730(struct s_144d33740_0 *a1, void *a2)
{
    sub_144d33740(a1, a2); return;
}

double sub_144d33740(struct s_144d33740_0 *a1, void *a2)
{
    uint64_t v1, v2;

    v1 = a1->f0x48_64;
    if ((((~v1 & 0x7ff0000000000000) == 0) & (v1 << 12 != 0)) != 0) {
        v2 = v1;
    } else {
        v2 = as_u64((double)(int32_t)-(a1->f0x40_32 + a1->f0x44_32) * 1.6666666666666667e-5);
    }
    *(uint64_u *)a2 = v2;
    return as_f64(v2);
}

void sub_144d33790(struct s_144d337b0_0 *a1, uint128_t a2)
{
    uint8_t local_8[8];

    sub_144d337b0(a1, local_8, a2);
    return;
}

void sub_144d337b0(struct s_144d337b0_0 *a1, void *a2, uint128_t a3)
{
    uint128_t v1;

    v1 = sub_144d337f0(a3);
    a1->f0x48_64 = v1;
    a1->f0x44_32 = (uint32_t)sub_144d33850(v1);
    *(uint64_u *)a2 = a1->f0x48_64;
    return;
}

double sub_144d337f0(uint128_t a1)
{
    uint64_t v1;

    if ((int64_t)((uint64_t)a1 & 0x7fffffffffffffff) > 9218868437227405311 || f64_max_x86(as_f64((uint64_t)a1), as_f64((uint64_t)a1 ^ 0x8000000000000000)) > 8640000000000000.0) {
        v1 = 0xfff8000000000000;
    } else {
        v1 = v_select64x2((uint128_t)(uint64_t)-(int32_t)(0.0 < as_f64((uint64_t)a1)), insert128(a1, as_u64(f64_round_floor(as_f64((uint64_t)a1))), 0, 64), insert128(a1, as_u64(f64_round_ceil(as_f64((uint64_t)a1))), 0, 64));
    }
    return as_f64(v1);
}

int32_t sub_144d33850(double a1)
{
    uint64_t v1;
    uint64_t local_38;
    uint8_t local_2c[36];

    local_38 = f64_to_i64_trunc(a1 * 0.001);
    v1 = _localtime64_s(local_2c, &local_38);
    return (uint32_t)v1 != 0 ? 0 : (*(int32_u *)&local_2c[32] < 1 ? (uint32_t)0 : 0x36ee80);
}

void sub_144d338a0(uint128_t a1, void *a2)
{
    sub_1416d0280(a1, a2); return;
}

void sub_144d338b0(struct s_144d338e0_0 *a1, uint128_t a2)
{
    sub_144d338e0(a1, 3, a2, 0, 0);
    return;
}

void sub_144d338e0(struct s_144d338e0_0 *a1, uint32_t a2, double a3, uint32_t a4, uint64_t a5)
{
    uint128_t v1;
    uint8_t local_88[40];
    uint8_t local_60[56];

    sub_144d33940(((struct s_144d33940_0 *)(local_60)), a1->f0x48_64, a4, a5);
    *(double_u *)(local_88 + ((uint64_t)a2 << 3) + 40) = a3;
    ((void (*)(FD_ANYARGS))sub_144d339d0)(local_60,   &v1);
    a1->f0x48_64 = v1;
    return;
}

struct s_144d33940_0 *sub_144d33940(struct s_144d33940_0 *a1, uint128_t a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t v2;

    a1->f0x20_32 = a3;
    a1->f0x28_64 = a4;
    if (a4 != 0) {
        v1 = (uint32_t)sub_144d33850(a2);
        *(uint32_u *)a1->f0x28_64 = v1;
        a2 = insert128(__clobbered_xmm2, as_u64((double)(int32_t)(v1 + a1->f0x20_32) + as_f64((uint64_t)a2)), 0, 64);
    }
    a1->f0x0_64 = (uint64_t)sub_144d33b10(a2);
    a1->f0x8_64 = (uint64_t)sub_144d33b50(a2);
    v2 = (uint64_t)sub_144d33ba0(a2);
    a1->f0x10_64 = v2;
    a1->f0x18_64 = v2;
    a1->f0x30_f64 = f64_round_floor(as_f64((uint64_t)a2) * 1.1574074074074074e-8);
    return a1;
}

void sub_144d339d0(struct s_144d339d0_0 *a1)
{
    uint128_t v1, v4;
    void *v2;
    double v3;

    v1 = sub_144d33a30(a1->f0x0_64, a1->f0x8_64, a1->f0x10_64, a1->f0x18_64);
    v2 = (void *)a1->f0x28_64;
    v3 = f64_fma(a1->f0x30_f64, 86400000.0, as_f64((uint64_t)v1));
    if (v2 == NULL) {
        v4 = (uint128_t)as_u64(v3);
    } else {
        v4 = (uint128_t)as_u64(v3 - (double)(int32_t)(*(uint32_u *)v2 + a1->f0x20_32));
    }
    sub_144d337f0(v4); return;
}

double sub_144d33a30(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint64_t v7;

    if ((int64_t)(as_u64(as_f64((uint64_t)a2) + as_f64((uint64_t)a1) + (as_f64((uint64_t)a3) + as_f64((uint64_t)a4))) & 0x7fffffffffffffff) < 9218868437227405312) {
        v1 = v_shuffle64x2(a2, a3, 0, 2);
        v2 = a1 ^ u128(0x8000000000000000, 0x8000000000000000);
        v3 = v1 ^ u128(0x8000000000000000, 0x8000000000000000);
        v4 = v_select64x2(insert128(v2, (uint64_t)-(int32_t)(as_f64((uint64_t)v2) < as_f64((uint64_t)a1)), 0, 64), insert128(a1, as_u64(f64_round_floor(as_f64((uint64_t)a1))), 0, 64), insert128(v2, as_u64(f64_round_floor(as_f64((uint64_t)v2))), 0, 64) ^ u128(0x8000000000000000, 0x8000000000000000));
        v5 = v_fmul64x2(v_select64x2(v_fcmp_olt64x2(v3, v1), v_fround_rdn64x2(v1), v_fround_rdn64x2(v3) ^ u128(0x8000000000000000, 0x8000000000000000)), u128(0x408f400000000000, 0x40ed4c0000000000));
        v6 = a4 ^ u128(0x8000000000000000, 0x8000000000000000);
        v7 = as_u64(f64_fma(as_f64((uint64_t)v4), 3600000.0, as_f64((uint64_t)v5)) + (as_f64((uint64_t)v_shuffle64x2(v5, v5, 1, 2)) + as_f64((uint64_t)v_select64x2(insert128(v6, (uint64_t)-(int32_t)(as_f64((uint64_t)v6) < as_f64((uint64_t)a4)), 0, 64), insert128(a4, as_u64(f64_round_floor(as_f64((uint64_t)a4))), 0, 64), insert128(v6, as_u64(f64_round_floor(as_f64((uint64_t)v6))), 0, 64) ^ u128(0x8000000000000000, 0x8000000000000000)))));
    } else {
        v7 = 0xfff8000000000000;
    }
    return as_f64(v7);
}

double sub_144d33b10(double a1)
{
    uint128_t v1;

    v1 = sub_144d33bf0(f64_round_floor(a1 * 2.7777777777777776e-7), 24);
    return as_f64(v_select64x2(insert128(v1, (uint64_t)-(int32_t)(as_f64((uint64_t)v1) < 0.0), 0, 64), insert128(v1, as_u64(as_f64((uint64_t)v1) + 24.0), 0, 64), v1));
}

double sub_144d33b50(double a1)
{
    uint128_t v1;

    v1 = fmod(f64_round_floor(a1 * 1.6666666666666667e-5), 60.0);
    return as_f64(v_select64x2(insert128(v1, (uint64_t)-(int32_t)(as_f64((uint64_t)v1) < 0.0), 0, 64), insert128(v1, as_u64(as_f64((uint64_t)v1) + 60.0), 0, 64), v1));
}

double sub_144d33ba0(double a1)
{
    uint128_t v1;

    v1 = fmod(f64_round_floor(a1 * 0.001), 60.0);
    return as_f64(v_select64x2(insert128(v1, (uint64_t)-(int32_t)(as_f64((uint64_t)v1) < 0.0), 0, 64), insert128(v1, as_u64(as_f64((uint64_t)v1) + 60.0), 0, 64), v1));
}

double sub_144d33bf0(uint128_t a1, int32_t a2)
{
    return fmod(a1, (double)a2);
}

void sub_144d33c00(uint128_t a1, void *a2)
{
    sub_144d33c10(a1, a2); return;
}

void sub_144d33c10(uint128_t a1, void *a2)
{
    if ((((~(uint64_t)a1 & 0x7ff0000000000000) == 0) & ((uint64_t)a1 << 12 != 0)) == 0) {
        a1 = sub_144d33c50(a1);
    }
    *(uint64_u *)a2 = a1;
    return;
}

double sub_144d33c50(uint128_t a1)
{
    uint128_t v1;

    v1 = fmod(a1, 1000.0);
    return as_f64(v_select64x2(insert128(v1, (uint64_t)-(int32_t)(as_f64((uint64_t)v1) < 0.0), 0, 64), insert128(v1, as_u64(as_f64((uint64_t)v1) + 1000.0), 0, 64), v1));
}

void sub_144d33c90(struct s_144d338e0_0 *a1, uint128_t a2)
{
    sub_144d338e0(a1, 2, a2, 0, 0);
    return;
}

void sub_144d33cc0(uint128_t a1, void *a2)
{
    sub_144d33cd0(a1, a2); return;
}

void sub_144d33cd0(uint128_t a1, void *a2)
{
    if ((((~(uint64_t)a1 & 0x7ff0000000000000) == 0) & ((uint64_t)a1 << 12 != 0)) == 0) {
        a1 = sub_144d33ba0(a1);
    }
    *(uint64_u *)a2 = a1;
    return;
}

void sub_144d33d10(struct s_144d338e0_0 *a1, uint128_t a2)
{
    sub_144d338e0(a1, 1, a2, 0, 0);
    return;
}

void sub_144d33d40(uint128_t a1, void *a2)
{
    sub_144d33d50(a1, a2); return;
}

void sub_144d33d50(uint128_t a1, void *a2)
{
    if ((((~(uint64_t)a1 & 0x7ff0000000000000) == 0) & ((uint64_t)a1 << 12 != 0)) == 0) {
        a1 = sub_144d33b50(a1);
    }
    *(uint64_u *)a2 = a1;
    return;
}

void sub_144d33d90(struct s_144d338e0_0 *a1, uint128_t a2)
{
    sub_144d338e0(a1, 0, a2, 0, 0);
    return;
}

void sub_144d33dc0(uint128_t a1, void *a2)
{
    sub_144d33dd0(a1, a2); return;
}

void sub_144d33dd0(uint128_t a1, void *a2)
{
    if ((((~(uint64_t)a1 & 0x7ff0000000000000) == 0) & ((uint64_t)a1 << 12 != 0)) == 0) {
        a1 = sub_144d33b10(a1);
    }
    *(uint64_u *)a2 = a1;
    return;
}

void sub_144d33e10(struct s_144d33e40_0 *a1, uint128_t a2)
{
    sub_144d33e40(a1, 2, a2, 0, 0);
    return;
}

void sub_144d33e40(struct s_144d33e40_0 *a1, uint32_t a2, double a3, uint32_t a4, uint64_t a5)
{
    uint128_t v1;
    uint8_t local_78[32];
    uint8_t local_58[48];

    sub_144d33ea0(((struct s_144d33ea0_0 *)(local_58)), a1->f0x48_64, a4, a5);
    *(double_u *)(local_78 + ((uint64_t)a2 << 3) + 32) = a3;
    ((void (*)(FD_ANYARGS))sub_144d33f90)(local_58,   &v1);
    a1->f0x48_64 = v1;
    return;
}

struct s_144d33ea0_0 *sub_144d33ea0(struct s_144d33ea0_0 *a1, uint128_t a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1;
    uint128_t v2, v4;
    int32_t v3;

    a1->f0x18_32 = a3;
    a1->f0x20_64 = a4;
    if (a4 != 0) {
        v1 = (uint32_t)sub_144d33850(a2);
        *(uint32_u *)a1->f0x20_64 = v1;
        a2 = insert128(__clobbered_xmm2, as_u64((double)(int32_t)(v1 + a1->f0x18_32) + as_f64((uint64_t)a2)), 0, 64);
    }
    v2 = sub_144d341a0(a2);
    a1->f0x0_64 = v2;
    v3 = f64_to_i32_trunc(f64_round_floor(as_f64((uint64_t)a2) * 1.1574074074074074e-8) - as_f64((uint64_t)sub_144d340f0(v2)));
    a1->f0x8_f64 = (double)(int32_t)sub_144d34260(f64_to_i32_trunc(as_f64((uint64_t)v2)), (uint32_t)v3);
    a1->f0x10_f64 = (double)(int32_t)sub_144d34370(a2);
    v4 = fmod(a2, 86400000.0);
    a1->f0x28_64 = v_select64x2(insert128(v4, (uint64_t)-(int32_t)(as_f64((uint64_t)v4) < 0.0), 0, 64), insert128(v4, as_u64(as_f64((uint64_t)v4) + 86400000.0), 0, 64), v4);
    return a1;
}

void sub_144d33f90(struct s_144d33f90_0 *a1)
{
    uint128_t v1, v4;
    void *v2;
    double v3;

    v1 = sub_144d33fe0(a1->f0x0_64, a1->f0x8_64, a1->f0x10_64);
    v2 = (void *)a1->f0x20_64;
    v3 = f64_fma(as_f64((uint64_t)v1), 86400000.0, a1->f0x28_f64);
    if (v2 == NULL) {
        v4 = insert128(0x4194997000000000, as_u64(v3), 0, 64);
    } else {
        v4 = insert128(0x4194997000000000, as_u64(v3 - (double)(int32_t)(*(uint32_u *)v2 + a1->f0x18_32)), 0, 64);
    }
    sub_144d337f0(v4); return;
}

double sub_144d33fe0(double a1, double a2, double a3)
{
    double v1, v2, v6;
    uint128_t v3, v4;
    int32_t v5;
    uint64_t v7;

    if ((int64_t)(as_u64(a2 + a1 + a3) & 0x7fffffffffffffff) < 9218868437227405312) {
        v1 = f64_round_trunc(a2);
        v2 = f64_round_floor(v1 * 0.08333333333333333) + f64_round_trunc(a1);
        v3 = sub_144d33bf0(v1, 12);
        v4 = sub_144d340f0(v2);
        v5 = f64_to_i32_trunc(as_f64((uint64_t)v_select64x2(insert128(v3, (uint64_t)-(int32_t)(as_f64((uint64_t)v3) < 0.0), 0, 64), insert128(v3, as_u64(as_f64((uint64_t)v3) + 12.0), 0, 64), v3)));
        if (v5 == 0) {
            v6 = 0.0;
        } else {
            v6 = (double)*(int32_u *)(g_146731bf0 + ((uint32_t)((uint64_t)(uint8_t)sub_144d34160(f64_to_i32_trunc(v2)) * 3) << 4) + ((int64_t)v5 << 2) - 4);
        }
        v7 = as_u64(f64_round_floor(as_f64((uint64_t)v4)) + (v6 + (f64_round_trunc(a3) + -1.0)));
    } else {
        v7 = 0xfff8000000000000;
    }
    return as_f64(v7);
}

double sub_144d340f0(double a1)
{
    return f64_fma(a1, 365.0, -719050.0) + f64_round_floor(f64_fma(a1, 0.25, -492.25)) - f64_round_floor(f64_fma(a1, 0.01, -19.01)) + f64_round_floor(f64_fma(a1, 0.0025, -4.0025));
}

int8_t sub_144d34160(uint32_t a1)
{
    uint32_t v1;
    uint8_t v2;

    if (((uint8_t)a1 & 3) == 0) {
        v1 = a1 * 0xc28f5c29 + 0x51eb850;
        if (ror32(v1, 2) <= 0x28f5c28) {
            return ror32(v1, 4) < 0xa3d70b;
        }
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}

double sub_144d341a0(double a1)
{
    int32_t v1, v2, v3, v4, v6, v7, v8, v11, v12;
    bool v5;
    uint64_t v9, v10;

    v1 = f64_to_i32_trunc(f64_round_floor(a1 * 3.1709791983764586e-11));
    v2 = v1 + 1970;
    v3 = f64_to_i32_trunc(f64_round_floor(a1 * 3.162315320785266e-11));
    v4 = v3 + 1970;
    v5 = v1 < v3;
    v6 = v5 ? v4 : v2;
    v7 = v5 ? v2 : v4;
    if (v6 <= v7) {
        v8 = v7;
    } else {
        v9 = (uint32_t)v7;
        v10 = (uint32_t)v6;
        do {
            v11 = (int32_t)(v9 + v10) / 2;
            if (!(as_f64((uint64_t)sub_144d340f0((double)v11)) * 86400000.0 > a1)) {
                v12 = v11 + 1;
                if (as_f64((uint64_t)sub_144d340f0((double)v12)) * 86400000.0 > a1) {
                    return (double)v11;
                }
                v9 = (uint32_t)v12;
            } else {
                v10 = (uint32_t)(v11 - 1);
            }
        } while ((int32_t)v10 > (int32_t)v9);
        v8 = v9;
    }
    return (double)v8;
}

int32_t sub_144d34260(uint32_t a1, int32_t a2)
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = sub_144d34160(a1);
    if (a2 < 31) {
        return 0;
    }
    v2 = (uint32_t)((uint64_t)(uint8_t)v1 * 3) << 4;
    if (*(int32_u *)(g_146731bf4 + v2) > a2) {
        return 1;
    }
    if (*(int32_u *)(g_146731bf8 + v2) > a2) {
        return 2;
    }
    if (*(int32_u *)(g_146731bfc + v2) > a2) {
        return 3;
    }
    if (*(int32_u *)(g_146731c00 + v2) > a2) {
        return 4;
    }
    if (*(int32_u *)(g_146731c04 + v2) > a2) {
        return 5;
    }
    if (*(int32_u *)(g_146731c08 + v2) > a2) {
        return 6;
    }
    if (*(int32_u *)(g_146731c0c + v2) > a2) {
        return 7;
    }
    if (*(int32_u *)(g_146731c10 + v2) > a2) {
        v3 = 8;
    } else if (*(int32_u *)(g_146731c14 + v2) > a2) {
        v3 = 9;
    } else if (*(int32_u *)(g_146731c18 + v2) > a2) {
        v3 = 10;
    } else {
        v3 = (uint32_t)(*(int32_u *)(g_146731c1c + v2) <= a2) + 11;
    }
    return v3;
}

uint64_t sub_144d34370(uint128_t a1)
{
    uint128_t v1, v2;
    int32_t v3, v4;
    uint64_t v5;
    uint32_t v6, v7;

    v1 = sub_144d341a0(a1);
    v2 = sub_144d340f0(v1);
    v3 = f64_to_i32_trunc(as_f64((uint64_t)v1));
    v4 = f64_to_i32_trunc(f64_round_floor(as_f64((uint64_t)a1) * 1.1574074074074074e-8) - as_f64((uint64_t)v2));
    v5 = sub_144d34260((uint32_t)v3, (uint32_t)v4);
    v6 = v4 + 1;
    if ((uint32_t)v5 == 0) {
        v7 = v6;
    } else {
        v7 = v6 - *(uint32_u *)(g_146731bf0 + ((uint32_t)((uint64_t)(uint8_t)sub_144d34160((uint32_t)v3) * 3) << 4) + ((uint64_t)((uint32_t)v5 - 1) << 2));
    }
    return v7;
}

void sub_144d34400(uint128_t a1, void *a2)
{
    sub_144d34410(a1, a2); return;
}

uint64_t sub_144d34410(uint128_t a1, void *a2)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = (uint64_t)a1 << 12;
    v2 = v1 != 0;
    if ((((~(uint64_t)a1 & 0x7ff0000000000000) == 0) & v2) != 0) {
        v3 = (v1 & 0xffffffffffffff00) | v2;
    } else {
        v3 = sub_144d34370(a1);
        a1 = insert128(__clobbered_xmm1, as_u64((double)(int32_t)v3), 0, 64);
    }
    *(uint64_u *)a2 = a1;
    return v3;
}

void sub_144d34450(struct s_144d33e40_0 *a1, uint128_t a2)
{
    sub_144d33e40(a1, 1, a2, 0, 0);
    return;
}

void sub_144d34480(uint128_t a1, void *a2)
{
    sub_144d34490(a1, a2); return;
}

int32_t sub_144d34490(uint128_t a1, void *a2)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = (uint64_t)a1 << 12;
    v2 = v1 != 0;
    if ((((~(uint64_t)a1 & 0x7ff0000000000000) == 0) & v2) != 0) {
        v3 = (v1 & 0xffffffffffffff00) | v2;
    } else {
        v3 = sub_144d344d0(a1);
        a1 = insert128(__clobbered_xmm1, as_u64((double)(int32_t)v3), 0, 64);
    }
    *(uint64_u *)a2 = a1;
    return v3;
}

int32_t sub_144d344d0(uint128_t a1)
{
    uint128_t v1;
    int32_t v2;

    v1 = sub_144d341a0(a1);
    v2 = f64_to_i32_trunc(f64_round_floor(as_f64((uint64_t)a1) * 1.1574074074074074e-8) - as_f64((uint64_t)sub_144d340f0(v1)));
    return sub_144d34260(f64_to_i32_trunc(as_f64((uint64_t)v1)), (uint32_t)v2);
}

void sub_144d34530(struct s_144d33e40_0 *a1, uint128_t a2)
{
    sub_144d33e40(a1, 0, a2, 0, 0);
    return;
}

void sub_144d34560(uint128_t a1, void *a2)
{
    sub_144d34570(a1, a2); return;
}

uint64_t sub_144d34570(uint128_t a1, void *a2)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = (uint64_t)a1 << 12;
    v2 = v1 != 0;
    if ((((~(uint64_t)a1 & 0x7ff0000000000000) == 0) & v2) != 0) {
        v3 = (v1 & 0xffffffffffffff00) | v2;
    } else {
        a1 = ((double (*)(FD_ANYARGS))sub_144d341a0)(a1,   &v3);
    }
    *(uint64_u *)a2 = a1;
    return v3;
}

void sub_144d345b0(struct s_144d345b0_0 *a1, uint128_t a2)
{
    sub_144d338e0(((struct s_140055dd0_32 *)(a1)), 3, a2, a1->f0x40_32, ((uint64_t)(((char *)((void *)a1)) + 68)));
    return;
}

void sub_144d345e0(struct s_144d345f0_0 *a1, void *a2)
{
    sub_144d345f0(a1, a2); return;
}

double sub_144d345f0(struct s_144d345f0_0 *a1, void *a2)
{
    double v1;
    uint128_t v2;

    v1 = a1->f0x48_f64;
    if ((((~as_u64(v1) & 0x7ff0000000000000) == 0) & (as_u64(v1) << 12 != 0)) != 0) {
        v2 = (uint128_t)as_u64(v1);
    } else {
        v2 = sub_144d33c50(v1 + (double)(int32_t)a1->f0x40_32 + (double)(int32_t)a1->f0x44_32);
    }
    *(uint64_u *)a2 = v2;
    return as_f64((uint64_t)v2);
}

void sub_144d34640(struct s_144d34640_0 *a1, uint128_t a2)
{
    sub_144d338e0(((struct s_140055dd0_32 *)(a1)), 2, a2, a1->f0x40_32, ((uint64_t)(((char *)((void *)a1)) + 68)));
    return;
}

void sub_144d34670(struct s_144d34680_0 *a1, void *a2)
{
    sub_144d34680(a1, a2); return;
}

double sub_144d34680(struct s_144d34680_0 *a1, void *a2)
{
    double v1;
    uint128_t v2;

    v1 = a1->f0x48_f64;
    if ((((~as_u64(v1) & 0x7ff0000000000000) == 0) & (as_u64(v1) << 12 != 0)) != 0) {
        v2 = (uint128_t)as_u64(v1);
    } else {
        v2 = sub_144d33ba0(v1 + (double)(int32_t)a1->f0x40_32 + (double)(int32_t)a1->f0x44_32);
    }
    *(uint64_u *)a2 = v2;
    return as_f64((uint64_t)v2);
}

void sub_144d346d0(struct s_144d346d0_0 *a1, uint128_t a2)
{
    sub_144d338e0(((struct s_140055dd0_32 *)(a1)), 1, a2, a1->f0x40_32, ((uint64_t)(((char *)((void *)a1)) + 68)));
    return;
}

void sub_144d34700(struct s_144d34710_0 *a1, void *a2)
{
    sub_144d34710(a1, a2); return;
}

double sub_144d34710(struct s_144d34710_0 *a1, void *a2)
{
    double v1;
    uint128_t v2;

    v1 = a1->f0x48_f64;
    if ((((~as_u64(v1) & 0x7ff0000000000000) == 0) & (as_u64(v1) << 12 != 0)) != 0) {
        v2 = (uint128_t)as_u64(v1);
    } else {
        v2 = sub_144d33b50(v1 + (double)(int32_t)a1->f0x40_32 + (double)(int32_t)a1->f0x44_32);
    }
    *(uint64_u *)a2 = v2;
    return as_f64((uint64_t)v2);
}

void sub_144d34760(struct s_144d34760_0 *a1, uint128_t a2)
{
    sub_144d338e0(((struct s_140055dd0_32 *)(a1)), 0, a2, a1->f0x40_32, ((uint64_t)(((char *)((void *)a1)) + 68)));
    return;
}

void sub_144d34790(struct s_144d347a0_0 *a1, void *a2)
{
    sub_144d347a0(a1, a2); return;
}

double sub_144d347a0(struct s_144d347a0_0 *a1, void *a2)
{
    double v1;
    uint128_t v2;

    v1 = a1->f0x48_f64;
    if ((((~as_u64(v1) & 0x7ff0000000000000) == 0) & (as_u64(v1) << 12 != 0)) != 0) {
        v2 = (uint128_t)as_u64(v1);
    } else {
        v2 = sub_144d33b10(v1 + (double)(int32_t)a1->f0x40_32 + (double)(int32_t)a1->f0x44_32);
    }
    *(uint64_u *)a2 = v2;
    return as_f64((uint64_t)v2);
}

void sub_144d347f0(struct s_144d347f0_0 *a1, uint128_t a2)
{
    sub_144d33e40(((struct s_140055dd0_32 *)(a1)), 2, a2, a1->f0x40_32, ((uint64_t)(((char *)((void *)a1)) + 68)));
    return;
}

void sub_144d34820(struct s_144d34830_0 *a1, void *a2)
{
    sub_144d34830(a1, a2); return;
}

double sub_144d34830(struct s_144d34830_0 *a1, void *a2)
{
    double v1;
    uint64_t v2;

    v1 = a1->f0x48_f64;
    if ((((~as_u64(v1) & 0x7ff0000000000000) == 0) & (as_u64(v1) << 12 != 0)) != 0) {
        v2 = as_u64(v1);
    } else {
        v2 = as_u64((double)(int32_t)sub_144d34370(v1 + (double)(int32_t)a1->f0x40_32 + (double)(int32_t)a1->f0x44_32));
    }
    *(uint64_u *)a2 = v2;
    return as_f64(v2);
}

void sub_144d34890(struct s_144d34890_0 *a1, uint128_t a2)
{
    sub_144d33e40(((struct s_140055dd0_32 *)(a1)), 1, a2, a1->f0x40_32, ((uint64_t)(((char *)((void *)a1)) + 68)));
    return;
}

void sub_144d348c0(struct s_144d348d0_0 *a1, void *a2)
{
    sub_144d348d0(a1, a2); return;
}

double sub_144d348d0(struct s_144d348d0_0 *a1, void *a2)
{
    double v1;
    uint64_t v2;

    v1 = a1->f0x48_f64;
    if ((((~as_u64(v1) & 0x7ff0000000000000) == 0) & (as_u64(v1) << 12 != 0)) != 0) {
        v2 = as_u64(v1);
    } else {
        v2 = as_u64((double)(int32_t)sub_144d344d0(v1 + (double)(int32_t)a1->f0x40_32 + (double)(int32_t)a1->f0x44_32));
    }
    *(uint64_u *)a2 = v2;
    return as_f64(v2);
}

void sub_144d34930(struct s_144d34930_0 *a1, uint128_t a2)
{
    sub_144d33e40(((struct s_140055dd0_32 *)(a1)), 0, a2, a1->f0x40_32, ((uint64_t)(((char *)((void *)a1)) + 68)));
    return;
}

void sub_144d34960(struct s_144d34970_0 *a1, void *a2)
{
    sub_144d34970(a1, a2); return;
}

uint64_t sub_144d34970(struct s_144d34970_0 *a1, void *a2)
{
    double v1;
    uint64_t v2, v5;
    uint8_t v3;
    uint128_t v4;

    v1 = a1->f0x48_f64;
    v2 = as_u64(v1) << 12;
    v3 = v2 != 0;
    if ((((~as_u64(v1) & 0x7ff0000000000000) == 0) & v3) != 0) {
        v4 = (uint128_t)as_u64(v1);
        v5 = (v2 & 0xffffffffffffff00) | v3;
    } else {
        v4 = ((double (*)(FD_ANYARGS))sub_144d341a0)(v1 + (double)(int32_t)a1->f0x40_32 + (double)(int32_t)a1->f0x44_32,   &v5);
    }
    *(uint64_u *)a2 = v4;
    return v5;
}

void sub_144d349c0(struct s_144d349f0_0 *a1, struct s_144d349f0_1 *a2, uint64_t a3, struct s_140d3f3e0_0 *a4)
{
    sub_144d349f0(a1, a2, a3, a4, 3, 0, 0);
    return;
}

void sub_144d349f0(struct s_144d349f0_0 *a1, struct s_144d349f0_1 *a2, uint32_t a3, struct s_140d3f3e0_0 *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint128_t v1;
    uint32_t v2, v3, v5, v6;
    uint64_t v4;
    uint8_t local_a8[39];
    uint8_t local_81;
    uint8_t local_80[56];

    if (a3 == 0) {
        v1 = a1->f0x48_64;
    } else {
        v2 = a5;
        sub_144d33940(((struct s_144d33940_0 *)(local_80)), a1->f0x48_64, a6, a7);
        v3 = 4 - v2;
        v4 = (uint64_t)local_a8 + ((uint64_t)v2 << 3);
        v5 = v3 >= a3 ? a3 : v3;
        sub_140d3f3e0(a4, &local_81, ((void *)(v4 + 40)));
        if (local_81 != 1) {
            return;
        }
        if (v5 >= 2) {
            sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a4)) + 32)), &local_81, ((void *)(v4 + 48)));
            if (local_81 != 1) {
                return;
            }
            if (v5 != 2) {
                sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a4)) + 64)), &local_81, ((void *)(v4 + 56)));
                if (local_81 != 1) {
                    return;
                }
                if (v5 >= 4) {
                    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a4)) + 96)), &local_81, ((void *)(v4 + 64)));
                    if (local_81 == 0) {
                        return;
                    }
                }
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d339d0)(local_80,   &v1);
        a1->f0x48_64 = v1;
    }
    v6 = a2->f0x0_32;
    if ((v6 & 0x1e) > 9) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(a2);
        } else {
            sub_145282af0(a2);
        }
    }
    a2->f0x0_32 = (a2->f0x0_32 & 0xffffffe0) | 4;
    a2->f0x10_64 = v1;
    return;
}

void sub_144d34b50(struct s_144d349f0_0 *a1, struct s_144d349f0_1 *a2, uint64_t a3, struct s_140d3f3e0_0 *a4)
{
    sub_144d349f0(a1, a2, a3, a4, 2, 0, 0);
    return;
}

void sub_144d34b80(struct s_144d349f0_0 *a1, struct s_144d349f0_1 *a2, uint64_t a3, struct s_140d3f3e0_0 *a4)
{
    sub_144d349f0(a1, a2, a3, a4, 1, 0, 0);
    return;
}

void sub_144d34bb0(struct s_144d349f0_0 *a1, struct s_144d349f0_1 *a2, uint64_t a3, struct s_140d3f3e0_0 *a4)
{
    sub_144d349f0(a1, a2, a3, a4, 0, 0, 0);
    return;
}

void sub_144d34be0(struct s_144d34c10_0 *a1, struct s_144d34c10_1 *a2, uint64_t a3, struct s_140d3f3e0_0 *a4)
{
    sub_144d34c10(a1, a2, a3, a4, 2, 0, 0);
    return;
}

void sub_144d34c10(struct s_144d34c10_0 *a1, struct s_144d34c10_1 *a2, uint32_t a3, struct s_140d3f3e0_0 *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint128_t v1;
    uint32_t v2, v3, v5, v6;
    uint64_t v4;
    uint8_t local_a8[47];
    uint8_t local_79;
    uint8_t local_78[48];

    if (a3 == 0) {
        v1 = a1->f0x48_64;
    } else {
        v2 = a5;
        sub_144d33ea0(((struct s_144d33ea0_0 *)(local_78)), a1->f0x48_64, a6, a7);
        v3 = 3 - v2;
        v4 = (uint64_t)local_a8 + ((uint64_t)v2 << 3);
        v5 = v3 >= a3 ? a3 : v3;
        sub_140d3f3e0(a4, &local_79, ((void *)(v4 + 48)));
        if (local_79 != 1) {
            return;
        }
        if (v5 >= 2) {
            sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a4)) + 32)), &local_79, ((void *)(v4 + 56)));
            if (local_79 != 1) {
                return;
            }
            if (v5 != 2) {
                sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a4)) + 64)), &local_79, ((void *)(v4 + 64)));
                if (local_79 == 0) {
                    return;
                }
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d33f90)(local_78,   &v1);
        a1->f0x48_64 = v1;
    }
    v6 = a2->f0x0_32;
    if ((v6 & 0x1e) > 9) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(a2);
        } else {
            sub_145282af0(a2);
        }
    }
    a2->f0x0_32 = (a2->f0x0_32 & 0xffffffe0) | 4;
    a2->f0x10_64 = v1;
    return;
}
