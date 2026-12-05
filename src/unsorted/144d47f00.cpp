#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d47f00.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/140003340.h"
#include "unsorted/140003c30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c20.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140065f80.h"
#include "unsorted/14006afe0.h"
#include "unsorted/1400720b0.h"
#include "unsorted/1400763f0.h"
#include "unsorted/1400c3d00.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14025e3c0.h"
#include "unsorted/1402bc2a0.h"
#include "unsorted/1402bcb50.h"
#include "unsorted/14041fc70.h"
#include "unsorted/1404874f0.h"
#include "unsorted/1404a4970.h"
#include "unsorted/140adf130.h"
#include "unsorted/140b6a680.h"
#include "unsorted/140bd38a0.h"
#include "unsorted/140be5180.h"
#include "unsorted/140d04b00.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d078b0.h"
#include "unsorted/140df0230.h"
#include "unsorted/140ea7550.h"
#include "unsorted/141a1b690.h"
#include "unsorted/141af46c0.h"
#include "unsorted/141b41d60.h"
#include "unsorted/1445b3b10.h"
#include "unsorted/1445bbc10.h"
#include "unsorted/1445c4280.h"
#include "unsorted/144d1e170.h"
#include "unsorted/145182060.h"
#include "unsorted/1451889f0.h"
#include "unsorted/145282af0.h"
#include "unsorted/1453896f0.h"
#include "unsorted/1455cf1f0.h"

void *sub_144d47f00(void *a1, struct s_144d47f00_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_1467282b0 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_49(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_1467282b0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_1467282b0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)), ((struct s_140df08c0_2 *)(&g_146734528)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor_3(v2);
    }
    return a1;
}

void sub_144d47fb0(uint64_t a1, struct s_144d47fb0_1 *a2, struct s_144d47fb0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d47fb0_34 *v1;

    v1 = (struct s_144d47fb0_34 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d49700(((struct s_144d49700_0 *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 40) + 152))), v1->f0x10_8); return;
    }
    return;
}

void sub_144d47fe0(uint64_t a1, uint64_t a2, struct s_144d47fe0_2 *a3, uint64_t a4)
{
    struct s_144d47fe0_32 *v1;
    struct s_144d47fe0_35 *v2;
    uint8_t v3;
    uint32_t v4;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d47fe0_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d496d0(((struct s_144d496d0_0 *)(*(uint64_u *)(v1->f0x28_64 + 152))), &local_18);
    if (*(uint8_t *)(local_28 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d47fe0_35 *)local_20;
    v3 = local_18;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) >= 10) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v2)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v2)));
        }
    }
    v2->f0x0_32 = (v2->f0x0_32 & 0xffffffe0) + 1;
    v2->f0x10_8 = v3;
    return;
}

void sub_144d48060(uint64_t a1, struct s_144d48060_1 *a2, struct s_144d48060_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d48060_34 *v1;

    v1 = (struct s_144d48060_34 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d496a0(((struct s_144d496a0_0 *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 40) + 152))), v1->f0x10_8); return;
    }
    return;
}

void sub_144d48090(uint64_t a1, uint64_t a2, struct s_144d48090_2 *a3, uint64_t a4)
{
    struct s_144d48090_32 *v1;
    struct s_144d48090_35 *v2;
    uint8_t v3;
    uint32_t v4;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d48090_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d49670(((struct s_144d49670_0 *)(*(uint64_u *)(v1->f0x28_64 + 152))), &local_18);
    if (*(uint8_t *)(local_28 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d48090_35 *)local_20;
    v3 = local_18;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) >= 10) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v2)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v2)));
        }
    }
    v2->f0x0_32 = (v2->f0x0_32 & 0xffffffe0) + 1;
    v2->f0x10_8 = v3;
    return;
}

void sub_144d48110(uint64_t a1, struct s_144d48110_1 *a2, struct s_144d48110_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d48110_32 *v1;
    struct s_144d48110_33 *v2;
    struct s_144d48110_34 *v3;
    void *v4, *v5;
    struct s_144d493d0_3 *v6;
    uint8_t v7;
    uint32_t v8, v9;
    struct s_144d48110_38 *v10;
    struct s_140ea9f40_0 *v11;
    uint8_t local_50[24];
    uint64_t local_38;
    uint8_t local_30[28];

    v1 = (struct s_144d48110_32 *)a6;
    v2 = (struct s_144d48110_33 *)a3->f0x10_64;
    *(ptr_u *)&local_50[8] = a2;
    *(uint64_u *)&local_50[16] = a4;
    local_38 = 0;
    v3 = (struct s_144d48110_34 *)v1->f0x10_64;
    if (((v3 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v4 = ((char *)((void *)v3)) + 24;
    } else {
        v5 = *(ptr_u *)(a2->f0x10_64 + 536);
        v4 = ((char *)(v5)) + 152;
        v3 = ((struct s_1402bd670_32 *)(((char *)(v5)) + 128));
    }
    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    *(ptr_u *)local_30 = v3;
    v6 = (struct s_144d493d0_3 *)v1->f0x30_64;
    *(ptr_u *)&local_30[8] = v6;
    v7 = v1->f0x50_8;
    *(uint8_t *)&local_30[16] = v7;
    v8 = v1->f0x70_32;
    *(uint32_u *)&local_30[24] = v8;
    if (a2->f0xb8_8 == 0) {
        sub_144d493d0(((struct s_144d493d0_0 *)(*(uint64_u *)(v2->f0x28_64 + 152))), &local_38, local_30, v6, v7, v8);
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_30));
        a2 = (struct s_144d48110_1 *)__clobbered_rdx;
    }
    v9 = v3->f0x18_32;
    v3->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_140d0a190(v3, ((uint64_t)(a2)));
    }
    if (*(uint8_t *)(*(uint64_u *)&local_50[8] + 184) != 0) {
        sub_1445dbb40(&local_38);
        return;
    }
    v10 = (struct s_144d48110_38 *)local_38;
    v11 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_50[16]));
    *(ptr_u *)local_50 = v10;
    if (v10 != NULL) {
        v10->f0x8_32 = (v10->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v11, v10);
    sub_1445dbb40(local_50);
    sub_1445dbb40(&local_38);
    return;
}

void sub_144d48230(uint64_t a1, struct s_144d48230_1 *a2, struct s_144d48230_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d48230_32 *v1;
    struct s_144d48230_33 *v2;
    struct s_144d48230_34 *v3;
    void *v4, *v5;
    struct s_144d48c30_3 *v6;
    uint8_t v7, v9;
    uint64_t v8;
    uint32_t v10, v11;
    struct s_144d48230_38 *v12;
    struct s_140ea9f40_0 *v13;
    uint8_t local_68[24];
    uint64_t local_50;
    uint8_t local_48[44];

    v1 = (struct s_144d48230_32 *)a6;
    v2 = (struct s_144d48230_33 *)a3->f0x10_64;
    *(ptr_u *)&local_68[8] = a2;
    *(uint64_u *)&local_68[16] = a4;
    local_50 = 0;
    v3 = (struct s_144d48230_34 *)v1->f0x10_64;
    if (((v3 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v4 = ((char *)((void *)v3)) + 24;
    } else {
        v5 = *(ptr_u *)(a2->f0x10_64 + 536);
        v4 = ((char *)(v5)) + 152;
        v3 = ((struct s_1402bd670_32 *)(((char *)(v5)) + 128));
    }
    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    *(ptr_u *)local_48 = v3;
    v6 = (struct s_144d48c30_3 *)v1->f0x30_64;
    *(ptr_u *)&local_48[8] = v6;
    v7 = v1->f0x50_8;
    *(uint8_t *)&local_48[16] = v7;
    v8 = v1->f0x70_64;
    *(uint64_u *)&local_48[24] = v8;
    v9 = v1->f0x90_8;
    *(uint8_t *)&local_48[32] = v9;
    v10 = v1->f0xb0_32;
    *(uint32_u *)&local_48[40] = v10;
    if (a2->f0xb8_8 == 0) {
        sub_144d48c30(((struct s_144d48c30_0 *)(*(uint64_u *)(v2->f0x28_64 + 152))), ((uint64_t)(&local_50)), local_48, v6, v7, v8, v9, v10);
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_48));
        a2 = (struct s_144d48230_1 *)__clobbered_rdx;
    }
    v11 = v3->f0x18_32;
    v3->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        sub_140d0a190(v3, ((uint64_t)(a2)));
    }
    if (*(uint8_t *)(*(uint64_u *)&local_68[8] + 184) != 0) {
        sub_1445dbb40(&local_50);
        return;
    }
    v12 = (struct s_144d48230_38 *)local_50;
    v13 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_68[16]));
    *(ptr_u *)local_68 = v12;
    if (v12 != NULL) {
        v12->f0x8_32 = (v12->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v13, v12);
    sub_1445dbb40(local_68);
    sub_1445dbb40(&local_50);
    return;
}

void sub_144d48370(uint64_t a1, struct s_144d48370_1 *a2, struct s_144d48370_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d48370_34 *v1;

    v1 = (struct s_144d48370_34 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d48b50(((struct s_144d48b50_0 *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 40) + 152))), ((struct s_140b6a680_32 *)(v1->f0x10_64)), v1->f0x30_32); return;
    }
    return;
}

void sub_144d483a0(uint64_t a1, struct s_144d483a0_1 *a2, struct s_144d483a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d483a0_32 *v1;
    struct s_144d483a0_33 *v2;
    uint32_t v3;
    uint8_t v4, v5;
    struct s_144d483a0_38 *v6;
    struct s_140ea9f40_0 *v7;
    uint8_t local_30[24];
    uint8_t local_18[12];

    v1 = (struct s_144d483a0_32 *)a6;
    v2 = (struct s_144d483a0_33 *)a3->f0x10_64;
    *(ptr_u *)&local_30[8] = a2;
    *(uint64_u *)&local_30[16] = a4;
    *(uint64_u *)local_18 = 0;
    v3 = v1->f0x10_32;
    *(uint32_u *)&local_18[8] = v3;
    v4 = a2->f0xb8_8;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_144d48a40(((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v2->f0x28_64 + 152) + 768) + 16))), local_18, v3);
        v5 = *(uint8_t *)(*(uint64_u *)&local_30[8] + 184);
    }
    if ((v5 & 1) != 0) {
        sub_1445dbb40(local_18);
        return;
    }
    v6 = ((struct class_14663e700 *)(*(ptr_u *)local_18));
    v7 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_30[16]));
    *(ptr_u *)local_30 = v6;
    if (v6 != NULL) {
        v6->f0x8_32 = (v6->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v7, v6);
    sub_1445dbb40(local_30);
    sub_1445dbb40(local_18);
    return;
}

void sub_144d48450(uint64_t a1, uint64_t a2, struct s_144d48450_2 *a3, uint64_t a4)
{
    struct s_144d48450_32 *v1;
    struct s_144d48450_38 *v2;
    uint32_t v3, v4;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d48450_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_140019da0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0x28_64 + 152) + 768) + 16) + 0x52a0), &local_18);
    if (*(uint8_t *)(local_28 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d48450_38 *)local_20;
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

void sub_144d484e0(uint64_t a1, struct s_144d484e0_1 *a2, struct s_144d484e0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d484e0_35 *v1;
    uint64_t v2;

    v1 = (struct s_144d484e0_35 *)a6;
    if (a2->f0xb8_8 == 0) {
        v2 = v1->f0x30_32;
        sub_144d48a10(*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 40) + 152) + 1016), ((struct s_1400763f0_34 *)(v1->f0x10_64)), v2); return;
    }
    return;
}

void sub_144d48520(uint64_t a1, struct s_144d48520_1 *a2, struct s_144d48520_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d48520_32 *v1;
    uint8_t v2, v3;
    struct s_144d48520_37 *v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;

    v1 = (struct s_144d48520_32 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    local_20 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        sub_144d489e0(*(uint8_t *)(*(uint64_u *)(v1->f0x28_64 + 152) + 1016), &local_20, ((struct s_144d489e0_2 *)(*(uint64_u *)(a6 + 16))));
        v3 = *(uint8_t *)(local_30 + 184);
    }
    if ((v3 & 1) != 0) {
        return;
    }
    v4 = (struct s_144d48520_37 *)local_28;
    v5 = local_20;
    v6 = v4->f0x0_32;
    if ((v6 & 0x1e) >= 10) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v4)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v4)));
        }
    }
    v4->f0x0_32 = (v4->f0x0_32 & 0xffffffe0) | 3;
    v4->f0x10_32 = v5;
    return;
}

void sub_144d485c0(uint64_t a1, struct s_144d485c0_1 *a2, struct s_144d485c0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d485c0_32 *v1;
    uint8_t v2, v3, v6;
    struct s_144d485c0_33 *v4;
    struct s_144d485c0_36 *v5;
    uint32_t v7;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28;

    v1 = (struct s_144d485c0_32 *)a3->f0x10_64;
    local_38 = (uint64_t)a2;
    local_30 = a4;
    local_28 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        v4 = (struct s_144d485c0_33 *)a6;
        sub_144d489a0(((struct s_144d489a0_0 *)(*(uint64_u *)(v1->f0x28_64 + 152))), &local_28, v4->f0x10_32, v4->f0x30_32);
        v3 = *(uint8_t *)(local_38 + 184);
    }
    if ((v3 & 1) != 0) {
        return;
    }
    v5 = (struct s_144d485c0_36 *)local_30;
    v6 = local_28;
    v7 = v5->f0x0_32;
    if ((v7 & 0x1e) >= 10) {
        if ((v7 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v5)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v5)));
        }
    }
    v5->f0x0_32 = (v5->f0x0_32 & 0xffffffe0) + 1;
    v5->f0x10_8 = v6;
    return;
}

void sub_144d48660(uint64_t a1, struct s_144d48660_1 *a2, struct s_144d48660_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d48660_32 *v1;
    uint8_t v2, v3;
    struct s_144d48660_36 *v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;

    v1 = (struct s_144d48660_32 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    local_20 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        sub_144d48960(((struct s_144d48960_0 *)(*(uint64_u *)(v1->f0x28_64 + 152))), &local_20, *(uint32_u *)(a6 + 16));
        v3 = *(uint8_t *)(local_30 + 184);
    }
    if ((v3 & 1) != 0) {
        return;
    }
    v4 = (struct s_144d48660_36 *)local_28;
    v5 = local_20;
    v6 = v4->f0x0_32;
    if ((v6 & 0x1e) >= 10) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v4)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v4)));
        }
    }
    v4->f0x0_32 = (v4->f0x0_32 & 0xffffffe0) | 3;
    v4->f0x10_32 = v5;
    return;
}

void sub_144d48700(uint64_t a1, struct s_144d48700_1 *a2, struct s_144d48700_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d48700_32 *v1;
    uint8_t v2, v3;
    struct s_144d48700_36 *v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;

    v1 = (struct s_144d48700_32 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    local_20 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        sub_144d48930(((struct s_144d48930_0 *)(*(uint64_u *)(v1->f0x28_64 + 152))), &local_20, *(uint32_u *)(a6 + 16));
        v3 = *(uint8_t *)(local_30 + 184);
    }
    if ((v3 & 1) != 0) {
        return;
    }
    v4 = (struct s_144d48700_36 *)local_28;
    v5 = local_20;
    v6 = v4->f0x0_32;
    if ((v6 & 0x1e) >= 10) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v4)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v4)));
        }
    }
    v4->f0x0_32 = (v4->f0x0_32 & 0xffffffe0) | 3;
    v4->f0x10_32 = v5;
    return;
}

void sub_144d487a0(uint64_t a1, struct s_144d487a0_1 *a2, struct s_144d487a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d487a0_32 *v1;
    struct s_144d487a0_33 *v2;
    uint32_t v3;
    uint8_t v4, v5;
    struct s_144d487a0_36 *v6;
    struct s_140ea9f40_0 *v7;
    uint8_t local_30[24];
    uint8_t local_18[12];

    v1 = (struct s_144d487a0_32 *)a6;
    v2 = (struct s_144d487a0_33 *)a3->f0x10_64;
    *(ptr_u *)&local_30[8] = a2;
    *(uint64_u *)&local_30[16] = a4;
    *(uint64_u *)local_18 = 0;
    v3 = v1->f0x10_32;
    *(uint32_u *)&local_18[8] = v3;
    v4 = a2->f0xb8_8;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_144d488a0(((struct s_144d488a0_0 *)(*(uint64_u *)(v2->f0x28_64 + 152))), local_18, v3);
        v5 = *(uint8_t *)(*(uint64_u *)&local_30[8] + 184);
    }
    if ((v5 & 1) != 0) {
        sub_1445dbb40(local_18);
        return;
    }
    v6 = ((struct class_14663e700 *)(*(ptr_u *)local_18));
    v7 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_30[16]));
    *(ptr_u *)local_30 = v6;
    if (v6 != NULL) {
        v6->f0x8_32 = (v6->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v7, v6);
    sub_1445dbb40(local_30);
    sub_1445dbb40(local_18);
    return;
}

void sub_144d48840(uint64_t a1, struct s_144d48840_1 *a2, struct s_144d48840_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d48840_34 *v1;

    v1 = (struct s_144d48840_34 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d48870(((struct s_144d48870_0 *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 40) + 152))), ((struct s_141af46c0_33 *)(v1->f0x10_64)), v1->f0x30_32); return;
    }
    return;
}

void sub_144d48870(struct s_144d48870_0 *a1, struct s_144d48870_1 *a2, uint64_t a3)
{
    void *v1;

    if (a1->f0x3f8_8 != 1) {
        return;
    }
    v1 = *(ptr_u *)(a1->f0x300_64 + 16);
    if (a2 == NULL) {
        sub_1445cde70(v1, 0, a3); return;
    }
    sub_1445cde70(v1, ((struct s_140d047b0_32 *)(a2->f0x88_64)), a3); return;
}

void sub_144d488a0(struct s_144d488a0_0 *a1, void *a2, uint32_t a3)
{
    struct s_144d488a0_33 *v1;
    void *v2;
    uint64_t v3, v4, v5;

    if (a1->f0x3f8_8 != 1) {
        return;
    }
    v1 = (struct s_144d488a0_33 *)sub_1445cdf30(((struct s_140530500_33 *)(*(uint64_u *)(a1->f0x300_64 + 16))), a3);
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)v1)) + ((uint64_t)v1->f0x6d_8 << 2);
    v3 = *(uint64_u *)(((char *)(v2)) + 16);
    if (v3 == 0) {
        v3 = *(uint64_u *)(((char *)(v2)) + 8);
    }
    v4 = ((uint8_t)v3 & 1) == 0 ? v3 : v3 - 1;
    if (v4 != 0) {
        if ((*(uint32_u *)(*(uint64_u *)(v4 + 40) + 144) & 0xfffffffe) == 32) {
            if (*(uint64_u *)a2 == v4) {
                return;
            }
            v5 = v4 + 8;
            *(uint32_u *)v5 = (*(uint32_u *)v5 + 1) & 0x8fffffff;
            goto L_b10;
        }
    }
    if (*(uint64_u *)a2 == 0) {
        return;
    }
    v4 = 0;
L_b10:
    sub_1445dbb40(a2);
    *(uint64_u *)a2 = v4;
    return;
}

void sub_144d48930(struct s_144d48930_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1->f0x3f8_8 != 1) {
        v1 = 0;
    } else {
        v1 = sub_1445b3df0(((struct s_1445b3df0_0 *)(*(uint64_u *)(a1->f0x300_64 + 16))), a3);
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_144d48960(struct s_144d48960_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    if (a1->f0x3f8_8 != 1) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)(a1->f0x300_64 + 16);
        v1 = VCALL(v2, 56)(v2, a3);
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_144d489a0(struct s_144d489a0_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    void *v2;

    if (a1->f0x3f8_8 != 1) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)(a1->f0x300_64 + 16);
        v1 = VCALL(v2, 55)(v2, a3, a4);
    }
    *(uint8_t *)a2 = v1;
    return;
}

void sub_144d489e0(uint8_t a1, void *a2, struct s_144d489e0_2 *a3)
{
    if ((a1 & 1) != 0) {
        *(uint32_u *)a2 = (uint16_t)sub_1445b3db0(((struct class_146636050 *)(a3->f0x88_64)));
    }
    return;
}

uint64_t sub_144d48a10(uint8_t a1, struct s_144d48a10_1 *a2, uint64_t a3)
{
    uint64_t rax;
    uint8_t v1;
    void *v2;

    v1 = (a2 == NULL) | ~a1;
    if ((v1 & 1) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = (void *)a2->f0x88_64;
    return VCALL(v2, 108)(v2, (uint32_t)a3, a3);
}

void sub_144d48a40(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v8, v9, v10, v11, v13;
    struct s_144d48a40_32 *v2;
    struct s_144d48a40_33 *v3;
    uint32_t v4, v6;
    void *v5, *v7;
    int32_t v12;

    v1 = (uint64_t)a1 + ((uint32_t)((uint64_t)*(uint8_t *)(((char *)(a1)) + a3 + 0x52a4) * 3) << 5) + 0x4cc8;
    v2 = ((struct s_1402bf040_32 *)(*(ptr_u *)v1));
    if (v2 != NULL) {
        v3 = (struct s_144d48a40_33 *)v2->f0x8_64;
        if (v3 == NULL) {
            v4 = v2->f0x0_32;
            v2->f0x0_32 = v4 - 1;
            if (v4 == 1) {
                v5 = *(ptr_u *)&g_14abcc310;
                VCALL(v5, 12)(v5, v2);
            }
            *(uint64_u *)v1 = 0;
        } else {
            v6 = v3->f0x8_32;
            if (v6 != 0) {
                v3->f0x8_32 = v6 + 1;
                v7 = ((char *)((void *)v3)) + ((uint64_t)v3->f0x6d_8 << 2);
                v8 = VCALL(v7, 1)(v7, v2);
                v9 = v8 == 0 ? v8 : v8 - 56;
                v10 = *(uint64_u *)(v9 + 16);
                if (v10 == 0) {
                    v10 = *(uint64_u *)(v9 + 8);
                }
                v11 = ((uint8_t)v10 & 1) == 0 ? v10 : v10 - 1;
                if (v11 == 0 || (v12 = *(uint32_u *)(*(uint64_u *)(v11 + 40) + 144), ((v12 != 25) & (v12 < 31)) != 0)) {
                    if (*(uint64_u *)a2 == 0) {
                        sub_145189ef0(v3); return;
                    }
                    v11 = 0;
                } else {
                    if (*(uint64_u *)a2 == v11) {
                        sub_145189ef0(v3); return;
                    }
                    v13 = v11 + 8;
                    *(uint32_u *)v13 = (*(uint32_u *)v13 + 1) & 0x8fffffff;
                }
                sub_1445dbb40(a2);
                *(uint64_u *)a2 = v11;
                sub_145189ef0(v3); return;
            }
        }
    }
    if (*(uint64_u *)a2 != 0) {
        sub_1445dbb40(a2);
        *(uint64_u *)a2 = 0;
    }
    return;
}

void sub_144d48b50(struct s_144d48b50_0 *a1, struct s_144d48b50_1 *a2, uint64_t a3)
{
    struct s_144d48b50_32 *v1;
    uint64_t v2, v4;
    struct s_1445cdf60_0 *v3;
    struct s_144d48b50_34 *v5;
    struct s_144d48b50_35 *v6;
    uint32_t v7, v9;
    void *v8;

    if (a2 == NULL) {
        v1 = NULL;
    } else {
        v1 = (struct s_144d48b50_32 *)a2->f0x88_64;
        if (v1 != NULL) {
            v1->f0x8_32 = v1->f0x8_32 + 1;
        }
    }
    v2 = (uint32_t)a3;
    v3 = ((struct class_146636ac0 *)(*(ptr_u *)(a1->f0x300_64 + 16)));
    v4 = (uint64_t)v3 + ((uint32_t)((uint64_t)*(uint8_t *)(((char *)((void *)v3)) + v2 + 0x52a4) * 3) << 5) + 0x4cc8;
    v5 = ((struct s_1402bf040_32 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_144d48b50_35 *)v5->f0x8_64;
        if (v6 == NULL) {
            v7 = v5->f0x0_32;
            v5->f0x0_32 = v7 - 1;
            if (v7 == 1) {
                v8 = *(ptr_u *)&g_14abcc310;
                VCALL(v8, 12)(v8, v5, a3);
                a3 = v2;
            }
            *(uint64_u *)v4 = 0;
            v6 = NULL;
        } else {
            v9 = v6->f0x8_32;
            if (v9 == 0) {
                v6 = NULL;
            } else {
                v6->f0x8_32 = v9 + 1;
            }
        }
    }
    if ((void *)v6 != v1) {
        sub_1445cdf60(((struct class_146636ac0 *)(*(uint64_u *)(a1->f0x300_64 + 16))), ((struct s_1445b3ec0_1 *)(v1)), a3);
    }
    if (v6 != NULL) {
        sub_145189ef0(v6);
    }
    if (v1 == NULL) {
        return;
    }
    sub_145189ef0(v1); return;
}

__regs_t sub_144d48c30(struct s_144d48c30_0 *a1, uint64_t a2, void *a3, struct s_144d48c30_3 *a4, uint8_t a5, uint64_t a6, uint8_t a7, uint32_t a8)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    struct s_144d48c30_3 *rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm0;
    uint64_t rax;
    struct s_144d48c30_32 *v1, *v8;
    uint32_t v2, v3, v9, v11, v14, v17, v32, v65;
    struct s_144d48c30_33 *v4;
    struct s_144d48c30_34 *v5;
    struct s_144d48c30_3 *v6;
    struct s_144d48c30_35 *v7;
    void *v10, *v12, *v24, *v29, *v30, *v33, *v37, *v39, *v41, *v56, *v63, *v64, *v66, *v67, *v70;
    uint8_t v13, v15, v18, v44;
    uint64_t v16, v19, v21, v22, v23, v25, v26, v31, v36, v40, v42, v43, v45, v46, v51, v52, v57, v58,
        v59, v60, v68, v72;
    struct s_145189ef0_0 *v20;
    struct s_144d48c30_38 *v27;
    int32_t v28, v62;
    struct s_144d48c30_39 *v34;
    bool v35;
    struct s_144d48c30_40 *v38;
    float v47, v53, v54;
    struct s_144d48c30_43 *v48;
    uint128_t v49, v50;
    struct s_144d48c30_44 *v55;
    struct s_144d48c30_41 *v61;
    struct s_145189ef0_0 *v69;
    struct s_144d48c30_42 *v71;
    struct s_145189ef0_0 *v73;
    uint8_t local_1b8[8];
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint8_t local_19c[4];
    uint64_t local_198;
    uint64_t local_190;
    uint8_t local_184[11];
    uint8_t local_178[16];
    uint8_t local_168[82];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[61];
    uint8_t local_88[32];
    uint128_t local_68;
    uint128_t local_58;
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
    local_28 = (uint64_t)rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm7;
    local_68 = xmm6;
    if (a1->f0x3f8_8 != 1) {
        return __regs(  rax,   xmm0);
    }
    v1 = (struct s_144d48c30_32 *)a1->f0x300_64;
    v2 = a8;
    v3 = (rbp & 0xffffffffffffff00) | a7;
    v4 = (struct s_144d48c30_33 *)a6;
    v5 = (struct s_144d48c30_34 *)v1->f0x10_64;
    *(uint8_t *)local_1b8 = a5;
    if (v4 == NULL) {
        v6 = ((struct s_140065f80_32 *)(((char *)((void *)v5)) + ((uint32_t)((uint64_t)*(uint8_t *)(((char *)((void *)v5)) + v2 + 0x52a4) * 3) << 5) + 0x4cc8));
        v7 = ((struct s_1402bf040_32 *)(*(ptr_u *)v6));
        if (v7 == NULL) {
            v8 = NULL;
        } else {
            v1 = (struct s_144d48c30_32 *)v7->f0x8_64;
            if (v1 == NULL) {
                v9 = v7->f0x0_32;
                v7->f0x0_32 = v9 - 1;
                if (v9 == 1) {
                    v10 = *(ptr_u *)&g_14abcc310;
                    VCALL(v10, 12)(v10, v7);
                    v1 = (struct s_144d48c30_32 *)__clobbered_rcx;
                }
                *(uint64_u *)v6 = 0;
                v8 = NULL;
                rsi = v6;
            } else {
                v11 = v1->f0x8_32;
                if (v11 == 0) {
                    v8 = NULL;
                } else {
                    v1->f0x8_32 = v11 + 2;
                    sub_145189ef0(v1);
                    v8 = v1;
                    rsi = a4;
                    v1 = (struct s_144d48c30_32 *)__clobbered_rcx;
                }
            }
        }
    } else {
        v8 = (struct s_144d48c30_32 *)v4->f0x88_64;
        if (v8 != NULL) {
            v8->f0x8_32 = v8->f0x8_32 + 1;
        }
    }
    v12 = *(ptr_u *)*(uint64_u *)a3;
    v13 = *(uint8_t *)v12;
    if (v13 != 117) {
        v14 = (uint32_t)v13 - 117;
    } else {
        v15 = *(uint8_t *)(((char *)(v12)) + 1);
        if (v15 != 112) {
            v14 = (uint32_t)v15 - 112;
        } else {
            v14 = *(uint8_t *)(((char *)(v12)) + 2);
        }
    }
    *(uint32_u *)local_19c = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    local_1a8 = (uint64_t)v8;
    local_198 = a2;
    if (v14 == 0) {
        v16 = 38;
        v17 = 0;
        v18 = 0;
    } else {
        if ((uint32_t)strcmp(v12, ((void *)("down"))) == 0) {
            v16 = 40;
        } else if ((uint32_t)strcmp(v12, ((void *)("left"))) == 0) {
            v16 = 37;
        } else {
            if ((uint32_t)strcmp(v12, ((void *)("right"))) != 0) {
                v19 = strcmp(v12, ((void *)("tab")));
                if ((uint32_t)v19 == 0) {
                    *(uint32_u *)local_19c = (v19 & 0xffffffffffffff00) | 1;
                    v18 = 0;
                } else {
                    rax = strcmp(v12, ((void *)("shifttab")));
                    if ((uint32_t)rax != 0) {
                        v20 = (struct s_145189ef0_0 *)local_1a8;
                        if (v20 == NULL) {
                            xmm0 = __clobbered_xmm0;
                            return __regs(  rax,   xmm0);
                        }
                        return __tailcall(sub_145189ef0(v20));
                    }
                    *(uint32_u *)local_19c = 0;
                    v18 = 1;
                }
                v17 = (a2 & 0xffffffffffffff00) | 1;
                v16 = 9;
                v8 = (struct s_144d48c30_32 *)local_1a8;
                goto L_b29;
            }
            v16 = 39;
        }
        v8 = (struct s_144d48c30_32 *)local_1a8;
        v17 = 0;
        v18 = 0;
    }
L_b29:
    if (a4 == NULL) {
        v21 = sub_1445cdf30(((struct s_140530500_33 *)(v5)), v2);
        local_1b0 = v21;
        v3 = v3;
        v17 = v17;
    } else {
        v21 = a4->f0x88_64;
        local_1b0 = v21;
    }
    if (v21 == 0) {
        local_1b0 = 0;
    } else {
        v22 = local_1b0 + 8;
        *(uint32_u *)v22 = *(uint32_u *)v22 + 1;
    }
    *(uint8_t *)&local_184[10] = v2;
    *(uint32_u *)&local_184[4] = v16;
    *(uint8_t *)&local_184[9] = v18;
    local_190 = v16;
    *(uint128_t *)local_c8 = 0;
    *(uint32_u *)&local_c8[16] = 0xffffffff;
    *(uint128_t *)&local_c8[32] = 0;
    *(uint128_u *)&local_c8[45] = 0;
    v23 = *(uint64_u *)(*(uint64_u *)(a1->f0x300_64 + 16) + 72);
    *(uint64_u *)local_168 = 0;
    if (v23 == 0) {
        v24 = *(ptr_u *)&g_14abcc310;
        v23 = VCALL(v24, 15)(v24, local_168, v16);
    }
    v25 = local_1b0;
    *(uint128_u *)&local_168[8] = 0;
    *(uint64_u *)&local_168[24] = 0;
    *(uint64_u *)&local_168[32] = v23;
    *(uint128_u *)&local_168[40] = 0;
    *(uint32_u *)&local_168[56] = 0;
    *(uint128_t *)&local_168[64] = 0;
    *(uint16_u *)&local_168[80] = 0;
    if (v25 == 0) {
        v26 = 0;
    } else {
        v26 = *(uint64_u *)(local_1b0 + 112);
        if (v26 != 0) {
            *(uint32_u *)v26 = *(uint32_u *)v26 + 1;
        } else {
            v26 = ((uint64_t)(sub_140eb3740(((struct s_140d047b0_32 *)(local_1b0)))));
            if (v26 != 0) {
                *(uint32_u *)v26 = *(uint32_u *)v26 + 1;
            }
        }
    }
    v27 = ((struct s_14006aff0_33 *)(*(ptr_u *)&local_168[48]));
    if (v27 != NULL) {
        v28 = v27->f0x0_32;
        v27->f0x0_32 = v28 - 1;
        if (v28 <= 1) {
            sub_1402bd670(((struct s_1402bd670_0 *)(v27)));
            v29 = *(ptr_u *)&g_14abcc310;
            VCALL(v29, 12)(v29, v27);
        }
    }
    *(uint64_u *)&local_168[48] = v26;
    if (v8 == NULL) {
        v30 = *(ptr_u *)&local_168[40];
        v31 = 0;
    } else {
        v31 = ((uint64_t)(sub_141b43370(v8)));
        v30 = *(ptr_u *)&local_168[40];
    }
    if (v30 != NULL) {
        v32 = *(uint32_u *)v30;
        *(uint32_u *)v30 = v32 - 1;
        if (v32 == 1) {
            v33 = *(ptr_u *)&g_14abcc310;
            VCALL(v33, 12)(v33, v30);
        }
    }
    *(uint64_u *)&local_168[40] = v31;
    sub_1445c0330(((struct s_140150c90_32 *)(v5)), ((struct s_1445bf590_3 *)(local_c8)), ((struct s_1445bf590_2 *)(local_184)), (uint8_t)v3, ((uint64_t)(local_168)));
    *(uint8_t *)&local_c8[58] = 1;
    sub_1445bf590(v5, 5, ((struct s_1445bf590_2 *)(local_184)), ((struct s_1445bf590_3 *)(local_c8)));
    v34 = ((struct class_14663d2d0 *)(*(ptr_u *)&local_c8[8]));
    v35 = v34 == NULL;
    if (v35 || (void *)v34 == v8) {
        if (*(uint8_t *)local_1b8 != 0) {
            v36 = *(uint64_u *)&local_168[16];
            if (v36 != 0) {
                if ((uint8_t)v17 != 0) {
                    v37 = *(ptr_u *)&local_168[8];
                    if (*(uint8_t *)local_19c == 0) {
                        v38 = ((struct s_1400b5480_35 *)(*(ptr_u *)(((char *)(v37)) + (v36 << 3) - 8)));
                    } else {
                        v38 = ((struct s_1400b5480_35 *)(*(ptr_u *)v37));
                    }
                    v39 = ((char *)((void *)v38)) + ((uint64_t)v38->f0x6d_8 << 2);
                    v40 = VCALL(v39, 1)(v39);
                    v41 = (void *)local_198;
                    v42 = v40 == 0 ? v40 : v40 - 56;
                    v43 = *(uint64_u *)(v42 + 16);
                    if (v43 != 0) goto L_b56;
                    v43 = *(uint64_u *)(v42 + 8);
                    goto L_b56;
                }
                v44 = *(uint8_t *)&local_c8[59];
                v45 = *(uint8_t *)&local_c8[56];
                local_190 = (uint32_t)local_190 - 37;
                *(uint64_u *)local_1b8 = 0;
                v46 = 0;
                v47 = 1.1754944e-38f;
                do {
                    v48 = ((struct class_14663d2d0 *)(*(ptr_u *)(*(uint64_u *)&local_168[8] + (v46 << 3))));
                    if (v48 != NULL) {
                        v48->f0x8_32 = v48->f0x8_32 + 1;
                    }
                    if (v44 == 0) {
                        if ((uint8_t)VCALL(v48, 89)(v48)   == 0) goto continue_b108;
                    }
                    if ((uint8_t)VCALL(v48, 87)(v48, v5, v45)   == 0) goto continue_b108;
                    sub_14538eaf0(((struct s_140185980_3 *)(local_88)));
                    sub_1445c0440(v48, ((struct s_140185980_3 *)(local_88)));
                    VCALL(v48, 95)(v48, &local_d8);
                    v49 = *(uint128_t *)local_88;
                    v50 = local_d8;
                    local_f8 = *(uint128_t *)&local_88[16];
                    local_e8 = v49;
                    local_108 = v50;
                    sub_145183200(&local_e8, &local_f8, local_178, &local_108);
                    v51 = local_190;
                    if ((uint32_t)v51 > 3) goto continue_b108;
                    v52 = *(int32_u *)(g_146771ca4 + (v51 << 2)) + (uint64_t)g_146771ca4;
                    switch (v51) {
                    case 0:
                        v53 = *(float_u *)&local_178[8];
                        goto L_b104;
                    case 1:
                        v53 = *(float_u *)&local_178[12];
                        goto L_b104;
                    case 2:
                        v54 = *(float_u *)local_178;
                        break;
                    case 3:
                        v54 = *(float_u *)&local_178[4];
                        break;
                    default:
                        __indirect_jump(__undef64(),   v52,   g_146771ca4,   &local_f8,   local_88,   v45,   v46,   ((uint64_t)v8 & 0xffffffffffffff00) | v44,   local_178,   &local_108,   v36,   v48,   v5,   v34);
                    }
                    if (v47 == 1.1754944e-38f) {
                        *(uint64_u *)local_1b8 = v46;
                        v47 = v54;
                        goto continue_b108;
                    }
                    if (!(v47 > v54)) goto continue_b108;
                    *(uint64_u *)local_1b8 = v46;
                    v47 = v54;
                    goto continue_b108;
                L_b104:
                    if (v47 != 1.1754944e-38f) {
                        if (v53 > v47) {
                            *(uint64_u *)local_1b8 = v46;
                            v47 = v53;
                        }
                    } else {
                        *(uint64_u *)local_1b8 = v46;
                        v47 = v53;
                    }
                continue_b108:
                    sub_145189ef0(v48);
                    v46 = v46 + 1;
                } while (v36 != v46);
                v55 = ((struct s_1400b5480_35 *)(*(ptr_u *)(*(uint64_u *)&local_168[8] + (*(uint64_u *)local_1b8 << 3))));
                v56 = ((char *)((void *)v55)) + ((uint64_t)v55->f0x6d_8 << 2);
                goto L_b53;
            }
        }
        v41 = (void *)local_198;
        if (*(uint64_u *)v41 == 0) goto L_b67;
        v57 = 0;
        goto L_b66;
    }
    v56 = ((char *)((void *)v34)) + ((uint64_t)v34->f0x6d_8 << 2);
L_b53:
    v58 = VCALL(v56, 1)(v56);
    v59 = v58 == 0 ? v58 : v58 - 56;
    v43 = *(uint64_u *)(v59 + 16);
    if (v43 != 0) {
        v41 = (void *)local_198;
    } else {
        v43 = *(uint64_u *)(v59 + 8);
        v41 = (void *)local_198;
    }
L_b56:
    v57 = ((uint8_t)v43 & 1) == 0 ? v43 : v43 - 1;
    if (*(uint64_u *)v41 != v57) {
        if (v57 != 0) {
            v60 = v57 + 8;
            *(uint32_u *)v60 = (*(uint32_u *)v60 + 1) & 0x8fffffff;
        }
    L_b66:
        sub_1445dbb40(v41);
        *(uint64_u *)v41 = v57;
    }
L_b67:
    v61 = ((struct s_14006aff0_33 *)(*(ptr_u *)&local_168[48]));
    if (v61 != NULL) {
        v62 = v61->f0x0_32;
        v61->f0x0_32 = v62 - 1;
        if (v62 <= 1) {
            sub_1402bd670(((struct s_1402bd670_0 *)(v61)));
            v63 = *(ptr_u *)&g_14abcc310;
            VCALL(v63, 12)(v63, v61);
        }
    }
    v64 = *(ptr_u *)&local_168[40];
    if (v64 != NULL) {
        v65 = *(uint32_u *)v64;
        *(uint32_u *)v64 = v65 - 1;
        if (v65 == 1) {
            v66 = *(ptr_u *)&g_14abcc310;
            VCALL(v66, 12)(v66, v64);
        }
    }
    v67 = *(ptr_u *)&local_168[8];
    v68 = *(uint64_u *)&local_168[16];
    if (v68 != 0) {
        do {
            v69 = ((struct class_14663d2d0 *)(*(ptr_u *)(((char *)(v67)) + (v68 << 3) - 8)));
            if (v69 != NULL) {
                sub_145189ef0(v69);
            }
            v68 = v68 - 1;
        } while (v68 != 0);
        v67 = *(ptr_u *)&local_168[8];
    }
    v70 = *(ptr_u *)&g_14abcc310;
    VCALL(v70, 12)(v70, v67,   &rax,   &xmm0);
    v71 = ((struct s_14025e3c0_34 *)(*(ptr_u *)local_168));
    if (v71 != NULL) {
        v72 = v71->f0x18_64;
        v71->f0x18_64 = v72 - 1;
        if (v72 == 1) {
            ((void (*)(FD_ANYARGS))sub_1402bd1e0)(v71,   &rax,   &xmm0);
        }
    }
    v73 = (struct s_145189ef0_0 *)local_1a8;
    if (!v35) {
        ((void (*)(FD_ANYARGS))sub_145189ef0)(v34,   &rax,   &xmm0);
    }
    if (local_1b0 != 0) {
        ((void (*)(FD_ANYARGS))sub_145189ef0)(local_1b0,   &rax,   &xmm0);
    }
    if (v73 != NULL) {
        ((void (*)(FD_ANYARGS))sub_145189ef0)(v73,   &xmm0,   &rax);
    }
    return __regs(  rax,   xmm0);
}

void sub_144d493d0(struct s_144d493d0_0 *a1, void *a2, void *a3, struct s_144d493d0_3 *a4, uint8_t a5, uint32_t a6)
{
    uint32_t v1, v7, v9, v11;
    uint8_t v2, v12;
    struct s_1445c04a0_0 *v3;
    uint64_t v4, v13, v18, v19;
    struct s_144d493d0_34 *v5;
    struct s_144d493d0_33 *v6;
    void *v8, *v10, *v17;
    bool v14;
    struct s_145189ef0_0 *v15;
    struct s_144d493d0_35 *v16;
    struct s_144d493d0_36 *v20, *v21;
    struct s_145189ef0_0 *v22;
    uint8_t local_84[11];
    uint8_t local_78[61];

    if (a1->f0x3f8_8 != 1) {
        return;
    }
    v1 = a6;
    v2 = a5;
    v3 = ((struct s_140150c90_32 *)(*(ptr_u *)(a1->f0x300_64 + 16)));
    if (a4 == NULL) {
        v4 = (uint64_t)v3 + ((uint32_t)((uint64_t)*(uint8_t *)(((char *)((void *)v3)) + v1 + 0x52a4) * 3) << 5) + 0x4cc8;
        v5 = ((struct s_1402bf040_32 *)(*(ptr_u *)v4));
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            v6 = (struct s_144d493d0_33 *)v5->f0x8_64;
            if (v6 == NULL) {
                v7 = v5->f0x0_32;
                v5->f0x0_32 = v7 - 1;
                if (v7 == 1) {
                    v8 = *(ptr_u *)&g_14abcc310;
                    VCALL(v8, 12)(v8, v5);
                }
                *(uint64_u *)v4 = 0;
                v6 = NULL;
            } else {
                v9 = v6->f0x8_32;
                if (v9 == 0) {
                    v6 = NULL;
                } else {
                    v6->f0x8_32 = v9 + 2;
                    sub_145189ef0(v6);
                }
            }
        }
    } else {
        v6 = (struct s_144d493d0_33 *)a4->f0x88_64;
        if (v6 != NULL) {
            v6->f0x8_32 = v6->f0x8_32 + 1;
        }
    }
    v10 = *(ptr_u *)*(uint64_u *)a3;
    if (*(uint8_t *)v10 != 117 || *(uint8_t *)(((char *)(v10)) + 1) != 112 || *(uint8_t *)(((char *)(v10)) + 2) != 0) {
        if ((uint32_t)strcmp(v10, ((void *)("down"))) == 0) {
            v11 = 40;
            v12 = 0;
        } else if ((uint32_t)strcmp(v10, ((void *)("left"))) == 0) {
            v11 = 37;
            v12 = 0;
        } else if ((uint32_t)strcmp(v10, ((void *)("right"))) == 0) {
            v11 = 39;
            v12 = 0;
        } else if ((uint32_t)strcmp(v10, ((void *)("tab"))) == 0) {
            v11 = 9;
            v12 = 0;
        } else {
            v13 = strcmp(v10, ((void *)("shifttab")));
            if ((uint32_t)v13 != 0) {
                if (v6 == NULL) {
                    return;
                }
                sub_145189ef0(v6); return;
            }
            v11 = 9;
            v12 = 1;
        }
    } else {
        v11 = 38;
        v12 = 0;
    }
    *(uint128_t *)local_78 = 0;
    *(uint32_u *)&local_78[16] = 0xffffffff;
    *(uint128_t *)&local_78[32] = 0;
    *(uint8_t *)&local_84[10] = v1;
    *(uint32_u *)&local_84[4] = v11;
    *(uint128_u *)&local_78[45] = 0;
    *(uint8_t *)&local_84[9] = v12;
    sub_1445c0330(v3, ((struct s_1445bf590_3 *)(local_78)), ((struct s_1445bf590_2 *)(local_84)), v2, 0);
    v14 = v6 == NULL;
    if (!v14) {
        v6->f0x8_32 = v6->f0x8_32 + 1;
    }
    v15 = ((struct class_14663d2d0 *)(*(ptr_u *)&local_78[8]));
    if (v15 != NULL) {
        sub_145189ef0(v15);
    }
    *(ptr_u *)&local_78[8] = v6;
    *(uint8_t *)&local_78[58] = 1;
    sub_1445bf590(v3, 5, ((struct s_1445bf590_2 *)(local_84)), ((struct s_1445bf590_3 *)(local_78)));
    sub_1455cf1f0(((struct s_1402bc7d0_0 *)(v3)), ((struct s_1455cf1f0_1 *)(local_78)));
    v16 = ((struct s_1400b5480_35 *)(*(ptr_u *)&local_78[8]));
    v17 = ((char *)((void *)v16)) + ((uint64_t)v16->f0x6d_8 << 2);
    v18 = VCALL(v17, 1)(v17);
    v19 = v18 == 0 ? v18 : v18 - 56;
    v20 = ((struct s_140014c20_0 *)(*(ptr_u *)(v19 + 16)));
    if (v20 == NULL) {
        v20 = ((struct s_140014c20_0 *)(*(ptr_u *)(v19 + 8)));
    }
    v21 = (struct s_144d493d0_36 *)(((uint8_t)(uint64_t)v20 & 1) == 0 ? (uint64_t)v20 : (uint64_t)v20 - 1);
    if (*(uint64_u *)a2 != (uint64_t)v21) {
        if (v21 != NULL) {
            v21->f0x8_32 = (v21->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_1445dbb40(a2);
        *(ptr_u *)a2 = v21;
    }
    v22 = ((struct class_14663d2d0 *)(*(ptr_u *)&local_78[8]));
    if (v22 != NULL) {
        sub_145189ef0(v22);
    }
    if (!v14) {
        sub_145189ef0(v6);
    }
    return;
}

void sub_144d49670(struct s_144d49670_0 *a1, void *a2)
{
    if (a1->f0x3f8_8 == 1) {
        *(uint8_t *)a2 = (*(uint32_u *)(*(uint64_u *)(a1->f0x300_64 + 16) + 0x52d0) & 0xc0000000) == 0x40000000;
    }
    return;
}

void sub_144d496a0(struct s_144d496a0_0 *a1, uint8_t a2)
{
    uint64_t v1;

    if (a1->f0x3f8_8 == 1) {
        v1 = *(uint64_u *)(a1->f0x300_64 + 16) + 0x52d0;
        *(uint32_u *)v1 = ((uint32_t)a2 << 30) | (*(uint32_u *)v1 & 0x3fffffff);
    }
    return;
}

void sub_144d496d0(struct s_144d496d0_0 *a1, void *a2)
{
    if (a1->f0x3f8_8 == 1) {
        *(uint8_t *)a2 = (*(uint32_u *)(*(uint64_u *)(a1->f0x300_64 + 16) + 0x52d0) & 0x3000000) == 0x1000000;
    }
    return;
}

void sub_144d49700(struct s_144d49700_0 *a1, uint8_t a2)
{
    uint64_t v1;

    if (a1->f0x3f8_8 == 1) {
        v1 = *(uint64_u *)(a1->f0x300_64 + 16) + 0x52d0;
        *(uint32_u *)v1 = ((uint32_t)a2 << 24) | (*(uint32_u *)v1 & 0xfcffffff);
    }
    return;
}

struct class_1467288e0 *class_1467288e0::ctor_49(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_9(a2, ((struct s_140df03f0_2 *)(&g_146734528)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}
