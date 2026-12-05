#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d6d340.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003730.h"
#include "unsorted/140003c30.h"
#include "unsorted/140007210.h"
#include "unsorted/140007b80.h"
#include "unsorted/140007de0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c20.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400720b0.h"
#include "unsorted/140077680.h"
#include "unsorted/1400bd5b0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140118050.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14019a000.h"
#include "unsorted/1401d63c0.h"
#include "unsorted/1402bc1e0.h"
#include "unsorted/1402bc2a0.h"
#include "unsorted/1402bf7b0.h"
#include "unsorted/1402bfcf0.h"
#include "unsorted/14041fc70.h"
#include "unsorted/14044e720.h"
#include "unsorted/1404874f0.h"
#include "unsorted/1404a4970.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1405618f0.h"
#include "unsorted/1405949b0.h"
#include "unsorted/140759c40.h"
#include "unsorted/1409cfe30.h"
#include "unsorted/140a173f0.h"
#include "unsorted/140a869e0.h"
#include "unsorted/140aa02d0.h"
#include "unsorted/140adf130.h"
#include "unsorted/140b57090.h"
#include "unsorted/140bd38a0.h"
#include "unsorted/140d04670.h"
#include "unsorted/140d04a30.h"
#include "unsorted/140d04b00.h"
#include "unsorted/140d04c30.h"
#include "unsorted/140d04cd0.h"
#include "unsorted/140d04ce0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d078b0.h"
#include "unsorted/140df0230.h"
#include "unsorted/140ea7550.h"
#include "unsorted/141125d10.h"
#include "unsorted/1411db8b0.h"
#include "unsorted/141213b10.h"
#include "unsorted/1412c7770.h"
#include "unsorted/1416d0280.h"
#include "unsorted/1417f52e0.h"
#include "unsorted/141827150.h"
#include "unsorted/141a1b690.h"
#include "unsorted/141b41d60.h"
#include "unsorted/141bc00c0.h"
#include "unsorted/141bce780.h"
#include "unsorted/141d87290.h"
#include "unsorted/1445df7b0.h"
#include "unsorted/144d1d5a0.h"
#include "unsorted/144d21690.h"
#include "unsorted/144d2f1d0.h"
#include "unsorted/144d41620.h"
#include "unsorted/144d41880.h"
#include "unsorted/144d418a0.h"
#include "unsorted/144d41e00.h"
#include "unsorted/144d43230.h"
#include "unsorted/144d43350.h"
#include "unsorted/144d62770.h"
#include "unsorted/144d62d80.h"
#include "unsorted/144d62da0.h"
#include "unsorted/144d62ff0.h"
#include "unsorted/144d63120.h"
#include "unsorted/144d69920.h"
#include "unsorted/144d6c1b0.h"
#include "unsorted/145282af0.h"
#include "unsorted/145490090.h"
#include "unsorted/1454b8ec0.h"

void *sub_144d6d340(void *a1, struct s_144d6d340_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_14673f300 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_42(((struct class_14663eae8 *)(a2)), ((struct s_140df03f0_2 *)(&g_146733748)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_14673f300 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_14673f300 *)(v3))->ctor(((struct class_14663eae8 *)(a2)), ((struct s_140df08c0_2 *)(&g_146733748)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 96, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor_40(v2);
    }
    return a1;
}

void class_14673ee90::vf28(uint64_t a2, struct s_144d6d3f0_2 *a3, uint64_t a4)
{
    struct s_144d6d3f0_32 *v1;
    struct s_144d6d3f0_34 *v2;
    uint8_t v3;
    uint32_t v4;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d6d3f0_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d22570(v1->f0x72_8, &local_18);
    if (*(uint8_t *)(local_28 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d6d3f0_34 *)local_20;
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

void sub_144d6d460(uint64_t a1, struct s_144d6d460_1 *a2, struct s_144d6d460_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d6d460_32 *v1;

    v1 = (struct s_144d6d460_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d43770(((struct class_14673ee90 *)(a3->f0x10_64)), v1->f0x10_8); return;
    }
    return;
}

void sub_144d6d480(uint64_t a1, uint64_t a2, struct s_144d6d480_2 *a3, uint64_t a4)
{
    struct s_144d6d480_32 *v1;
    struct s_144d6d480_34 *v2;
    uint32_t v3, v4;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d6d480_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d6ddf0(v1->f0x6c_8, &local_18);
    if (*(uint8_t *)(local_28 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d6d480_34 *)local_20;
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

void sub_144d6d500(uint64_t a1, struct s_144d6d500_1 *a2, struct s_144d6d500_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d6d500_32 *v1;

    v1 = (struct s_144d6d500_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d43750(((struct class_14673ee90 *)(a3->f0x10_64)), (uint8_t)v1->f0x10_32); return;
    }
    return;
}

void sub_144d6d520(uint64_t a1, uint64_t a2, struct s_144d6d520_2 *a3, uint64_t a4)
{
    struct s_144d6d520_32 *v1;
    struct s_144d6d520_34 *v2;
    uint8_t v3;
    uint32_t v4;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d6d520_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d6dde0(v1->f0x72_8, &local_18);
    if (*(uint8_t *)(local_28 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d6d520_34 *)local_20;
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

void sub_144d6d590(uint64_t a1, struct s_144d6d590_1 *a2, struct s_144d6d590_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d6d590_32 *v1;

    v1 = (struct s_144d6d590_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d43760(((struct class_14673ee90 *)(a3->f0x10_64)), v1->f0x10_8); return;
    }
    return;
}

void sub_144d6d5b0(uint64_t a1, uint64_t a2, struct s_144d6d5b0_2 *a3, uint64_t a4)
{
    struct s_144d6d5b0_32 *v1;
    struct s_144d6d5b0_34 *v2;
    uint32_t v3, v4;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d6d5b0_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_140019da0(v1->f0x68_32, &local_18);
    if (*(uint8_t *)(local_28 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d6d5b0_34 *)local_20;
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

void sub_144d6d630(uint64_t a1, struct s_144d6d630_1 *a2, struct s_144d6d630_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d6d630_32 *v1;

    v1 = (struct s_144d6d630_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_14075ac50(((struct class_14652c420 *)(a3->f0x10_64)), v1->f0x10_32); return;
    }
    return;
}

void sub_144d6d650(uint64_t a1, uint64_t a2, struct s_144d6d650_2 *a3, uint64_t a4)
{
    struct s_144d6ddb0_0 *v1;
    struct s_144d6d650_33 *v2;
    uint32_t v3, v4;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d6ddb0_0 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d6ddb0(v1, &local_18);
    if (*(uint8_t *)(local_28 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d6d650_33 *)local_20;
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

void sub_144d6d6c0(uint64_t a1, struct s_144d6d6c0_1 *a2, struct s_144d6d6c0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d6d6c0_32 *v1;

    v1 = (struct s_144d6d6c0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_141bc00c0(((struct s_140a584c0_0 *)(a3->f0x10_64)), v1->f0x10_32); return;
    }
    return;
}

void sub_144d6d6e0(uint64_t a1, uint64_t a2, struct s_144d6d6e0_2 *a3, uint64_t a4)
{
    struct s_144d6d6e0_32 *v1;
    struct s_144d6d6e0_34 *v2;
    uint8_t v3;
    uint32_t v4;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d6d6e0_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d6d220(v1->f0x72_8, &local_18);
    if (*(uint8_t *)(local_28 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d6d6e0_34 *)local_20;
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

void sub_144d6d750(uint64_t a1, struct s_144d6d750_1 *a2, struct s_144d6d750_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d6d750_32 *v1;

    v1 = (struct s_144d6d750_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d43780(((struct class_14673ee90 *)(a3->f0x10_64)), v1->f0x10_8); return;
    }
    return;
}

void sub_144d6d770(uint64_t a1, struct s_144d6d770_1 *a2, struct s_144d6d770_2 *a3, uint64_t a4)
{
    struct s_144d6d7e0_0 *v1;
    struct s_144d6d770_33 *v2;
    struct s_144d6d770_35 *v3;
    uint32_t v4;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d6d7e0_0 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d6d7e0(v1, ((uint64_t)(&local_10)));
    if (*(uint8_t *)(local_20 + 184) == 0) {
        sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v3 = (struct s_144d6d770_35 *)local_10;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v3, __noarg); return;
    }
    return;
}

void sub_144d6d7e0(struct s_144d6d7e0_0 *a1, uint64_t a2)
{
    uint64_t v1, v14;
    struct s_144d6d7e0_35 *v2;
    struct s_144d6d7e0_36 *v3;
    struct s_144d6d7e0_37 *v4;
    struct s_144d6d7e0_38 *v5;
    struct s_144d6d7e0_39 *v6;
    struct s_144d6d7e0_40 *v7;
    struct s_144d6d7e0_41 *v8;
    struct s_144d6d7e0_42 *v9;
    struct s_144d6d7e0_43 *v10;
    struct s_144d6d7e0_44 *v11;
    struct s_144d6d7e0_45 *v12;
    uint32_t v13, v15, v16, v17, v18, v19, v20, v22, v24, v26, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40;
    struct s_144d6d7e0_46 *v21;
    struct s_144d6d7e0_47 *v23;
    struct s_144d6d7e0_48 *v25;
    struct s_144d6d7e0_49 *v27;
    uint8_t local_230[24];
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint8_t local_200[16];
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint32_t local_1a8;
    uint32_t local_188;
    uint32_t local_168;
    uint32_t local_148;
    uint32_t local_128;
    uint32_t local_108;
    uint32_t local_e8;
    uint32_t local_c8;
    uint32_t local_a8;
    uint32_t local_88;
    uint32_t local_68;

    *(uint32_u *)local_200 = 0;
    *(uint64_u *)&local_200[8] = 0;
    *(ptr_u *)&local_230[8] = a1;
    *(uint64_u *)&local_230[16] = a2;
    v1 = *(uint64_u *)(a1->f0x28_64 + 152) + 16;
    v2 = (struct s_144d6d7e0_35 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("KeyboardEvent")), 13, 0);
    *(ptr_u *)local_230 = v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_1a8)), local_230);
    v3 = (struct s_144d6d7e0_36 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("type")), 4, 0);
    local_208 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_188)), &local_208);
    v4 = (struct s_144d6d7e0_37 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("bubbles")), 7, 0);
    local_210 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_168)), &local_210);
    v5 = (struct s_144d6d7e0_38 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("cancelable")), 10, 0);
    local_218 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_148)), &local_218);
    v6 = (struct s_144d6d7e0_39 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("eventPhase")), 10, 0);
    local_1b0 = (uint64_t)v6;
    v6->f0x18_32 = v6->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_128)), &local_1b0);
    v7 = (struct s_144d6d7e0_40 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("charCode")), 8, 0);
    local_1b8 = (uint64_t)v7;
    v7->f0x18_32 = v7->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_108)), &local_1b8);
    v8 = (struct s_144d6d7e0_41 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("keyCode")), 7, 0);
    local_1c0 = (uint64_t)v8;
    v8->f0x18_32 = v8->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_e8)), &local_1c0);
    v9 = (struct s_144d6d7e0_42 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("keyLocation")), 11, 0);
    local_1c8 = (uint64_t)v9;
    v9->f0x18_32 = v9->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_c8)), &local_1c8);
    v10 = (struct s_144d6d7e0_43 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("ctrlKey")), 7, 0);
    local_1d0 = (uint64_t)v10;
    v10->f0x18_32 = v10->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_a8)), &local_1d0);
    v11 = (struct s_144d6d7e0_44 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("altKey")), 6, 0);
    local_1d8 = (uint64_t)v11;
    v11->f0x18_32 = v11->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_88)), &local_1d8);
    v12 = (struct s_144d6d7e0_45 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("shiftKey")), 8, 0);
    local_1e0 = (uint64_t)v12;
    v12->f0x18_32 = v12->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_68)), &local_1e0);
    v13 = v12->f0x18_32;
    v12->f0x18_32 = v13 - 1;
    if (v13 != 1) {
        v14 = (uint64_t)&local_1e0;
    } else {
        sub_140d0a190(v12, ((uint64_t)(&local_1e0)));
        v14 = __clobbered_rdx;
    }
    v15 = v11->f0x18_32;
    v11->f0x18_32 = v15 - 1;
    if (v15 == 1) {
        sub_140d0a190(v11, v14);
        v14 = __clobbered_rdx;
    }
    v16 = v10->f0x18_32;
    v10->f0x18_32 = v16 - 1;
    if (v16 == 1) {
        sub_140d0a190(v10, v14);
        v14 = __clobbered_rdx;
    }
    v17 = v9->f0x18_32;
    v9->f0x18_32 = v17 - 1;
    if (v17 == 1) {
        sub_140d0a190(v9, v14);
        v14 = __clobbered_rdx;
    }
    v18 = v8->f0x18_32;
    v8->f0x18_32 = v18 - 1;
    if (v18 == 1) {
        sub_140d0a190(v8, v14);
        v14 = __clobbered_rdx;
    }
    v19 = v7->f0x18_32;
    v7->f0x18_32 = v19 - 1;
    if (v19 == 1) {
        sub_140d0a190(v7, v14);
        v14 = __clobbered_rdx;
    }
    v20 = v6->f0x18_32;
    v6->f0x18_32 = v20 - 1;
    if (v20 == 1) {
        sub_140d0a190(v6, v14);
        v14 = __clobbered_rdx;
    }
    v21 = (struct s_144d6d7e0_46 *)local_218;
    v22 = v21->f0x18_32;
    v21->f0x18_32 = v22 - 1;
    if (v22 == 1) {
        sub_140d0a190(v21, v14);
        v14 = __clobbered_rdx;
    }
    v23 = (struct s_144d6d7e0_47 *)local_210;
    v24 = v23->f0x18_32;
    v23->f0x18_32 = v24 - 1;
    if (v24 == 1) {
        sub_140d0a190(v23, v14);
        v14 = __clobbered_rdx;
    }
    v25 = (struct s_144d6d7e0_48 *)local_208;
    v26 = v25->f0x18_32;
    v25->f0x18_32 = v26 - 1;
    if (v26 == 1) {
        sub_140d0a190(v25, v14);
        v14 = __clobbered_rdx;
    }
    v27 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_230));
    v28 = v27->f0x18_32;
    v27->f0x18_32 = v28 - 1;
    if (v28 == 1) {
        sub_140d0a190(v27, v14);
    }
    sub_144d42710(((struct class_14663e700 *)(*(uint64_u *)&local_230[8])), ((uint64_t)(local_200)), 11, ((struct s_140aa0d40_1 *)(&local_1a8)));
    sub_141126550(((struct s_140aa0d40_1 *)(local_200)), local_230, ((void *)(*(uint64_u *)&local_230[16])));
    v29 = local_68;
    if ((v29 & 0x1e) >= 10) {
        if ((v29 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_68)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_68)));
        }
    }
    v30 = local_88;
    if ((v30 & 0x1e) >= 10) {
        if ((v30 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_88)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_88)));
        }
    }
    v31 = local_a8;
    if ((v31 & 0x1e) >= 10) {
        if ((v31 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_a8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_a8)));
        }
    }
    v32 = local_c8;
    if ((v32 & 0x1e) >= 10) {
        if ((v32 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_c8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_c8)));
        }
    }
    v33 = local_e8;
    if ((v33 & 0x1e) >= 10) {
        if ((v33 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_e8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_e8)));
        }
    }
    v34 = local_108;
    if ((v34 & 0x1e) >= 10) {
        if ((v34 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_108)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_108)));
        }
    }
    v35 = local_128;
    if ((v35 & 0x1e) >= 10) {
        if ((v35 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_128)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_128)));
        }
    }
    v36 = local_148;
    if ((v36 & 0x1e) >= 10) {
        if ((v36 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_148)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_148)));
        }
    }
    v37 = local_168;
    if ((v37 & 0x1e) >= 10) {
        if ((v37 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_168)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_168)));
        }
    }
    v38 = local_188;
    if ((v38 & 0x1e) >= 10) {
        if ((v38 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_188)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_188)));
        }
    }
    v39 = local_1a8;
    if ((v39 & 0x1e) >= 10) {
        if ((v39 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_1a8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_1a8)));
        }
    }
    v40 = *(uint32_u *)local_200;
    if ((v40 & 0x1e) >= 10) {
        if ((v40 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_200)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_200)));
        }
    }
    return;
}

void sub_144d6ddb0(struct s_144d6ddb0_0 *a1, void *a2)
{
    int32_t v1;
    uint32_t v2, v4;
    uint8_t v3;

    v1 = a1->f0x74_32;
    if (v1 > -1) {
        v2 = v1;
    } else {
        v3 = a1->f0x72_8;
        v4 = (v3 & 7) != 0 ? 2 - (uint32_t)((v3 & 0x40) == 0) : 0;
        a1->f0x74_32 = v4;
        v2 = v4;
    }
    *(uint32_u *)a2 = v2;
    return;
}

void sub_144d6dde0(uint8_t a1, void *a2)
{
    *(uint8_t *)a2 = (a1 >> 1) & 1;
    return;
}

int8_t sub_144d6ddf0(uint8_t a1, void *a2)
{
    *(uint32_u *)a2 = a1;
    return a1;
}

struct class_14663e7d0 *class_14663e7d0::ctor_40(struct class_1467288e0 *a2)
{
    this->ctor(((struct class_146727db0 *)(a2)));
    this->vt = ((struct class_14663e7d0_vtbl *)((void *)&g_14663e7d0));
    this->f0x50_64 = (uint64_t)"keyDown";
    this->f0x58_64 = (uint64_t)"keyUp";
    return this;
}

void *sub_144d6de40(void *a1, struct s_144d6de40_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_14673edc0 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_78(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_14673edc0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_14673edc0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 88, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor_41(v2);
    }
    return a1;
}

void sub_144d6dee0(uint64_t a1, struct s_144d6dee0_1 *a2, struct s_144d6dee0_2 *a3, uint64_t a4)
{
    struct s_144d6df50_0 *v1;
    struct s_144d6dee0_33 *v2;
    struct s_144d6dee0_35 *v3;
    uint32_t v4;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d6df50_0 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d6df50(v1, &local_10);
    if (*(uint8_t *)(local_20 + 184) == 0) {
        sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v3 = (struct s_144d6dee0_35 *)local_10;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v3, __noarg); return;
    }
    return;
}

void sub_144d6df50(struct s_144d6df50_0 *a1, void *a2)
{
    uint64_t v1, v7;
    struct s_144d6df50_35 *v2;
    struct s_144d6df50_36 *v3;
    struct s_144d6df50_37 *v4;
    struct s_144d6df50_38 *v5;
    uint32_t v6, v8, v9, v10, v11, v12, v13, v14, v15;
    uint64_t local_108;
    uint8_t local_100[16];
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint32_t local_a8;
    uint32_t local_88;
    uint32_t local_68;

    *(uint32_u *)local_100 = 0;
    *(uint64_u *)&local_100[8] = 0;
    v1 = *(uint64_u *)(a1->f0x28_64 + 152) + 16;
    v2 = (struct s_144d6df50_35 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("IOErrorEvent")), 12, 0);
    local_108 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_c8)), &local_108);
    v3 = (struct s_144d6df50_36 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("type")), 4, 0);
    local_d0 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_a8)), &local_d0);
    v4 = (struct s_144d6df50_37 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("bubbles")), 7, 0);
    local_d8 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_88)), &local_d8);
    v5 = (struct s_144d6df50_38 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("text")), 4, 0);
    local_e0 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_68)), &local_e0);
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 != 1) {
        v7 = (uint64_t)&local_e0;
    } else {
        sub_140d0a190(v5, ((uint64_t)(&local_e0)));
        v7 = __clobbered_rdx;
    }
    v8 = v4->f0x18_32;
    v4->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_140d0a190(v4, v7);
        v7 = __clobbered_rdx;
    }
    v9 = v3->f0x18_32;
    v3->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_140d0a190(v3, v7);
        v7 = __clobbered_rdx;
    }
    v10 = v2->f0x18_32;
    v2->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_140d0a190(v2, v7);
    }
    sub_144d42710(a1, ((uint64_t)(local_100)), 4, ((struct s_140aa0d40_1 *)(&local_c8)));
    sub_141126550(((struct s_140aa0d40_1 *)(local_100)), &local_108, a2);
    v11 = local_68;
    if ((v11 & 0x1e) >= 10) {
        if ((v11 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_68)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_68)));
        }
    }
    v12 = local_88;
    if ((v12 & 0x1e) >= 10) {
        if ((v12 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_88)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_88)));
        }
    }
    v13 = local_a8;
    if ((v13 & 0x1e) >= 10) {
        if ((v13 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_a8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_a8)));
        }
    }
    v14 = local_c8;
    if ((v14 & 0x1e) >= 10) {
        if ((v14 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_c8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_c8)));
        }
    }
    v15 = *(uint32_u *)local_100;
    if ((v15 & 0x1e) >= 10) {
        if ((v15 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_100)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_100)));
        }
    }
    return;
}

struct class_1467288e0 *class_1467288e0::ctor_78(struct class_14663eae8 *a2)
{
    this->ctor_66(a2, ((struct s_140df03f0_2 *)(&g_146733718)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

struct class_14673edc0 *class_14673edc0::ctor(struct class_14663eae8 *a2)
{
    ((struct class_14673d2c0 *)((struct class_14673d2c0 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_146733718)));
    this->vt = ((struct class_14673edc0_vtbl *)((void *)&g_14673edc0));
    return this;
}

struct class_14663e7d0 *class_14663e7d0::ctor_41(struct class_1467288e0 *a2)
{
    this->ctor(((struct class_146727db0 *)(a2)));
    this->vt = ((struct class_14663e7d0_vtbl *)((void *)&g_14663e7d0));
    this->f0x50_64 = (uint64_t)"ioError";
    return this;
}

void class_14673edc0__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d6e240_2 *a3)
{
    struct class_14673ec20 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_14673ec20 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_14673ec20 *)(v1))->ctor(a3);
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

struct class_14673ec20 *class_14673ec20::ctor(struct class_14663e220 *a2)
{
    struct s_144d6e2e0_34 *v1;

    ((struct class_14673d150 *)((struct class_14673d150 *)this))->ctor(a2);
    this->vt = ((struct class_14673ec20_vtbl *)((void *)&g_14673ec20));
    v1 = ((struct s_140003730_35 *)(*(ptr_u *)*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 16)));
    this->f0x70_64 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    return this;
}

struct class_14673ec20 *class_14673ec20::vf2(uint64_t a2)
{
    struct s_144d6e320_32 *v1;
    uint32_t v2, v5;
    uint64_t v3;
    struct s_144d6e320_33 *v4;
    void *v6;

    this->vt = ((struct class_14673ec20_vtbl *)((void *)&g_14673ec20));
    v1 = (struct s_144d6e320_32 *)this->f0x70_64;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 != 1) {
        v3 = a2;
    } else {
        sub_140d0a190(v1, a2);
        v3 = __clobbered_rdx;
    }
    this->vt = ((struct class_14673ec20_vtbl *)((void *)&g_146740a10));
    v4 = (struct s_144d6e320_33 *)this->f0x60_64;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_140d0a190(v4, v3);
    }
    ((struct class_14673d360 *)((struct class_14673d360 *)this))->ctor_2();
    if ((uint32_t)a2 != 0) {
        v6 = *(ptr_u *)&g_14abcc310;
        VCALL(v6, 12)(v6, this);
    }
    return this;
}

void class_14673ec20::vf11(uint32_t a2, struct s_144d62ff0_2 *a3)
{
    uint8_t local_19[1];

    ((struct class_14673d150 *)((struct class_14673d150 *)this))->vf11(a2, a3);
    if (a2 >= 4) {
        sub_141126550(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 96)), local_19, ((char *)((void *)this)) + 112);
    }
    return;
}

uint64_t class_14673ec20::vf26()
{
    struct s_144d6e3d0_33 *v1;
    struct s_141126d90_0 *v2;
    uint8_t local_10[16];

    v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
    v2 = (struct s_141126d90_0 *)v1->f0x1c8_64;
    *(ptr_u *)local_10 = ((ptr_u)("flash.events.IOErrorEvent"));
    *(uint64_u *)&local_10[8] = 25;
    return ((uint64_t)(sub_1411db8b0(v1, ((struct s_140045f20_0 *)(local_10)), v2)));
}

void *class_14673ec20::vf27(void *a2)
{
    struct s_144d6e410_32 *v1, *v3;
    struct s_144d6e410_33 *v2;
    uint32_t v4;

    ((struct class_14673d360 *)((struct class_14673d360 *)this))->vf27(a2);
    v1 = (struct s_144d6e410_32 *)this->f0x70_64;
    v2 = ((struct s_144d1d620_0 *)(*(ptr_u *)a2));
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v3 = (struct s_144d6e410_32 *)v2->f0x70_64;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v3, __noarg);
    }
    v2->f0x70_64 = (uint64_t)v1;
    return a2;
}

void *sub_144d6e450(void *a1, struct s_144d6e450_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_14673e4f0 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_79(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_14673e4f0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_14673e4f0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 88, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor_42(v2);
    }
    return a1;
}

void sub_144d6e4f0(uint64_t a1, struct s_144d6e4f0_1 *a2, struct s_144d6e4f0_2 *a3, struct s_144d6e4f0_3 *a4)
{
    if (a2->f0xb8_8 == 0) {
        sub_144d42c10(((struct s_140218690_34 *)(a3->f0x10_64)), a4->f0x10_64); return;
    }
    return;
}

void sub_144d6e510(uint64_t a1, uint64_t a2, struct s_144d6e510_2 *a3, uint64_t a4)
{
    struct s_144d6e510_32 *v1;
    struct s_144d6e510_34 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d6e510_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_1416d0280(v1->f0x90_64, &local_20);
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d6e510_34 *)local_28;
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

void sub_144d6e5a0(uint64_t a1, struct s_144d6e5a0_1 *a2, struct s_144d6e5a0_2 *a3, struct s_144d6e5a0_3 *a4)
{
    if (a2->f0xb8_8 == 0) {
        sub_144d6f0a0(((struct s_1401180c0_34 *)(a3->f0x10_64)), a4->f0x10_64); return;
    }
    return;
}

void sub_144d6e5c0(uint64_t a1, uint64_t a2, struct s_144d6e5c0_2 *a3, uint64_t a4)
{
    struct s_144d6e5c0_32 *v1;
    struct s_144d6e5c0_34 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d6e5c0_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_1416d0280(v1->f0x78_64, &local_20);
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d6e5c0_34 *)local_28;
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

void sub_144d6e650(uint64_t a1, struct s_144d6e650_1 *a2, struct s_144d6e650_2 *a3, struct s_144d6e650_3 *a4)
{
    if (a2->f0xb8_8 == 0) {
        sub_144d6f090(((struct s_14003d350_33 *)(a3->f0x10_64)), a4->f0x10_64); return;
    }
    return;
}

void class_14673cb10__vf28(uint64_t a1, uint64_t a2, struct s_144d6e670_2 *a3, uint64_t a4)
{
    struct s_144d6e670_32 *v1;
    struct s_144d6e670_34 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d6e670_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_1416d0280(v1->f0x60_64, &local_20);
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d6e670_34 *)local_28;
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

void sub_144d6e700(uint64_t a1, struct s_144d6e700_1 *a2, struct s_144d6e700_2 *a3, struct s_144d6e700_3 *a4)
{
    if (a2->f0xb8_8 == 0) {
        sub_144d6f080(((struct s_14000b830_32 *)(a3->f0x10_64)), a4->f0x10_64); return;
    }
    return;
}

void sub_144d6e720(uint64_t a1, struct s_144d6e720_1 *a2, struct s_144d6e720_2 *a3, struct s_144d6e720_3 *a4)
{
    if (a2->f0xb8_8 == 0) {
        sub_144d42c20(((struct s_140244da0_34 *)(a3->f0x10_64)), a4->f0x10_64); return;
    }
    return;
}

void sub_144d6e740(uint64_t a1, struct s_144d6e740_1 *a2, struct s_144d6e740_2 *a3, struct s_144d6e740_3 *a4)
{
    if (a2->f0xb8_8 == 0) {
        sub_144d2f1f0(((struct s_140065f80_32 *)(a3->f0x10_64)), a4->f0x10_64); return;
    }
    return;
}

void sub_144d6e760(uint64_t a1, uint64_t a2, struct s_144d6e760_2 *a3, uint64_t a4)
{
    struct s_144d6e760_32 *v1;
    struct s_144d6e760_34 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d6e760_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_1416d0280(v1->f0x98_64, &local_20);
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d6e760_34 *)local_28;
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

void sub_144d6e7f0(uint64_t a1, struct s_144d6e7f0_1 *a2, struct s_144d6e7f0_2 *a3, struct s_144d6e7f0_3 *a4)
{
    if (a2->f0xb8_8 == 0) {
        sub_144d6f070(((struct s_1400bd5f0_0 *)(a3->f0x10_64)), a4->f0x10_64); return;
    }
    return;
}

void sub_144d6e810(uint64_t a1, uint64_t a2, struct s_144d6e810_2 *a3, uint64_t a4)
{
    struct s_144d6e810_32 *v1;
    struct s_144d6e810_34 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d6e810_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_1416d0280(v1->f0x80_64, &local_20);
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d6e810_34 *)local_28;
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

void sub_144d6e8a0(uint64_t a1, struct s_144d6e8a0_1 *a2, struct s_144d6e8a0_2 *a3, struct s_144d6e8a0_3 *a4)
{
    if (a2->f0xb8_8 == 0) {
        sub_144d6f060(((struct s_14002dec0_36 *)(a3->f0x10_64)), a4->f0x10_64); return;
    }
    return;
}

void sub_144d6e8c0(uint64_t a1, uint64_t a2, struct s_144d6e8c0_2 *a3, uint64_t a4)
{
    struct class_14673d360 *v1;
    struct s_144d6e8c0_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct class_14673d360 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d6eff0(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_140d055a0(&local_10);
        return;
    }
    v2 = (struct s_144d6e8c0_33 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_140d055a0(local_28);
    sub_140d055a0(&local_10);
    return;
}

void sub_144d6e940(uint64_t a1, struct s_144d6e940_1 *a2, struct s_144d6e940_2 *a3, uint64_t a4)
{
    struct s_144d6e9b0_0 *v1;
    struct s_144d6e940_33 *v2;
    struct s_144d6e940_35 *v3;
    uint32_t v4;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d6e9b0_0 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d6e9b0(v1, ((uint64_t)(&local_10)));
    if (*(uint8_t *)(local_20 + 184) == 0) {
        sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v3 = (struct s_144d6e940_35 *)local_10;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v3, __noarg); return;
    }
    return;
}

void sub_144d6e9b0(struct s_144d6e9b0_0 *a1, uint64_t a2)
{
    uint64_t v1, v15;
    struct s_144d6e9b0_35 *v2;
    struct s_144d6e9b0_36 *v3;
    struct s_144d6e9b0_37 *v4;
    struct s_144d6e9b0_38 *v5;
    struct s_144d6e9b0_39 *v6;
    struct s_144d6e9b0_40 *v7;
    struct s_144d6e9b0_41 *v8;
    struct s_144d6e9b0_42 *v9;
    struct s_144d6e9b0_43 *v10;
    struct s_144d6e9b0_44 *v11;
    struct s_144d6e9b0_45 *v12;
    struct s_144d6e9b0_46 *v13;
    uint32_t v14, v16, v17, v18, v19, v20, v21, v23, v25, v27, v29, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44;
    struct s_144d6e9b0_47 *v22;
    struct s_144d6e9b0_48 *v24;
    struct s_144d6e9b0_49 *v26;
    struct s_144d6e9b0_50 *v28;
    struct s_144d6e9b0_51 *v30;
    uint8_t local_258[24];
    uint64_t local_240;
    uint64_t local_238;
    uint64_t local_230;
    uint64_t local_228;
    uint8_t local_220[16];
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint32_t local_1c8;
    uint32_t local_1a8;
    uint32_t local_188;
    uint32_t local_168;
    uint32_t local_148;
    uint32_t local_128;
    uint32_t local_108;
    uint32_t local_e8;
    uint32_t local_c8;
    uint32_t local_a8;
    uint32_t local_88;
    uint32_t local_68;

    *(uint32_u *)local_220 = 0;
    *(uint64_u *)&local_220[8] = 0;
    *(ptr_u *)&local_258[8] = a1;
    *(uint64_u *)&local_258[16] = a2;
    v1 = *(uint64_u *)(a1->f0x28_64 + 152) + 16;
    v2 = (struct s_144d6e9b0_35 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("GeolocationEvent")), 16, 0);
    *(ptr_u *)local_258 = v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_1c8)), local_258);
    v3 = (struct s_144d6e9b0_36 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("type")), 4, 0);
    local_228 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_1a8)), &local_228);
    v4 = (struct s_144d6e9b0_37 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("bubbles")), 7, 0);
    local_230 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_188)), &local_230);
    v5 = (struct s_144d6e9b0_38 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("cancelable")), 10, 0);
    local_238 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_168)), &local_238);
    v6 = (struct s_144d6e9b0_39 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("latitude")), 8, 0);
    local_240 = (uint64_t)v6;
    v6->f0x18_32 = v6->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_148)), &local_240);
    v7 = (struct s_144d6e9b0_40 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("longitude")), 9, 0);
    local_1d0 = (uint64_t)v7;
    v7->f0x18_32 = v7->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_128)), &local_1d0);
    v8 = (struct s_144d6e9b0_41 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("altitude")), 8, 0);
    local_1d8 = (uint64_t)v8;
    v8->f0x18_32 = v8->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_108)), &local_1d8);
    v9 = (struct s_144d6e9b0_42 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("hAccuracy")), 9, 0);
    local_1e0 = (uint64_t)v9;
    v9->f0x18_32 = v9->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_e8)), &local_1e0);
    v10 = (struct s_144d6e9b0_43 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("vAccuracy")), 9, 0);
    local_1e8 = (uint64_t)v10;
    v10->f0x18_32 = v10->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_c8)), &local_1e8);
    v11 = (struct s_144d6e9b0_44 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("speed")), 5, 0);
    local_1f0 = (uint64_t)v11;
    v11->f0x18_32 = v11->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_a8)), &local_1f0);
    v12 = (struct s_144d6e9b0_45 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("heading")), 7, 0);
    local_1f8 = (uint64_t)v12;
    v12->f0x18_32 = v12->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_88)), &local_1f8);
    v13 = (struct s_144d6e9b0_46 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("timestamp")), 9, 0);
    local_200 = (uint64_t)v13;
    v13->f0x18_32 = v13->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_68)), &local_200);
    v14 = v13->f0x18_32;
    v13->f0x18_32 = v14 - 1;
    if (v14 != 1) {
        v15 = (uint64_t)&local_200;
    } else {
        sub_140d0a190(v13, ((uint64_t)(&local_200)));
        v15 = __clobbered_rdx;
    }
    v16 = v12->f0x18_32;
    v12->f0x18_32 = v16 - 1;
    if (v16 == 1) {
        sub_140d0a190(v12, v15);
        v15 = __clobbered_rdx;
    }
    v17 = v11->f0x18_32;
    v11->f0x18_32 = v17 - 1;
    if (v17 == 1) {
        sub_140d0a190(v11, v15);
        v15 = __clobbered_rdx;
    }
    v18 = v10->f0x18_32;
    v10->f0x18_32 = v18 - 1;
    if (v18 == 1) {
        sub_140d0a190(v10, v15);
        v15 = __clobbered_rdx;
    }
    v19 = v9->f0x18_32;
    v9->f0x18_32 = v19 - 1;
    if (v19 == 1) {
        sub_140d0a190(v9, v15);
        v15 = __clobbered_rdx;
    }
    v20 = v8->f0x18_32;
    v8->f0x18_32 = v20 - 1;
    if (v20 == 1) {
        sub_140d0a190(v8, v15);
        v15 = __clobbered_rdx;
    }
    v21 = v7->f0x18_32;
    v7->f0x18_32 = v21 - 1;
    if (v21 == 1) {
        sub_140d0a190(v7, v15);
        v15 = __clobbered_rdx;
    }
    v22 = (struct s_144d6e9b0_47 *)local_240;
    v23 = v22->f0x18_32;
    v22->f0x18_32 = v23 - 1;
    if (v23 == 1) {
        sub_140d0a190(v22, v15);
        v15 = __clobbered_rdx;
    }
    v24 = (struct s_144d6e9b0_48 *)local_238;
    v25 = v24->f0x18_32;
    v24->f0x18_32 = v25 - 1;
    if (v25 == 1) {
        sub_140d0a190(v24, v15);
        v15 = __clobbered_rdx;
    }
    v26 = (struct s_144d6e9b0_49 *)local_230;
    v27 = v26->f0x18_32;
    v26->f0x18_32 = v27 - 1;
    if (v27 == 1) {
        sub_140d0a190(v26, v15);
        v15 = __clobbered_rdx;
    }
    v28 = (struct s_144d6e9b0_50 *)local_228;
    v29 = v28->f0x18_32;
    v28->f0x18_32 = v29 - 1;
    if (v29 == 1) {
        sub_140d0a190(v28, v15);
        v15 = __clobbered_rdx;
    }
    v30 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_258));
    v31 = v30->f0x18_32;
    v30->f0x18_32 = v31 - 1;
    if (v31 == 1) {
        sub_140d0a190(v30, v15);
    }
    sub_144d42710(((struct class_14663e700 *)(*(uint64_u *)&local_258[8])), ((uint64_t)(local_220)), 12, ((struct s_140aa0d40_1 *)(&local_1c8)));
    sub_141126550(((struct s_140aa0d40_1 *)(local_220)), local_258, ((void *)(*(uint64_u *)&local_258[16])));
    v32 = local_68;
    if ((v32 & 0x1e) >= 10) {
        if ((v32 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_68)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_68)));
        }
    }
    v33 = local_88;
    if ((v33 & 0x1e) >= 10) {
        if ((v33 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_88)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_88)));
        }
    }
    v34 = local_a8;
    if ((v34 & 0x1e) >= 10) {
        if ((v34 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_a8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_a8)));
        }
    }
    v35 = local_c8;
    if ((v35 & 0x1e) >= 10) {
        if ((v35 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_c8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_c8)));
        }
    }
    v36 = local_e8;
    if ((v36 & 0x1e) >= 10) {
        if ((v36 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_e8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_e8)));
        }
    }
    v37 = local_108;
    if ((v37 & 0x1e) >= 10) {
        if ((v37 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_108)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_108)));
        }
    }
    v38 = local_128;
    if ((v38 & 0x1e) >= 10) {
        if ((v38 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_128)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_128)));
        }
    }
    v39 = local_148;
    if ((v39 & 0x1e) >= 10) {
        if ((v39 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_148)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_148)));
        }
    }
    v40 = local_168;
    if ((v40 & 0x1e) >= 10) {
        if ((v40 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_168)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_168)));
        }
    }
    v41 = local_188;
    if ((v41 & 0x1e) >= 10) {
        if ((v41 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_188)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_188)));
        }
    }
    v42 = local_1a8;
    if ((v42 & 0x1e) >= 10) {
        if ((v42 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_1a8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_1a8)));
        }
    }
    v43 = local_1c8;
    if ((v43 & 0x1e) >= 10) {
        if ((v43 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_1c8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_1c8)));
        }
    }
    v44 = *(uint32_u *)local_220;
    if ((v44 & 0x1e) >= 10) {
        if ((v44 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_220)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_220)));
        }
    }
    return;
}

void sub_144d6eff0(struct class_14673d360 *a1, void *a2)
{
    struct s_144d6eff0_32 *v1;
    uint64_t local_20;

    ((struct class_14673d360 *)(a1))->vf27(&local_20);
    v1 = (struct s_144d6eff0_32 *)local_20;
    *(v256_u *)(((char *)((void *)v1)) + 96) = *(v256_u *)(((char *)((void *)a1)) + 96);
    *(v256_u *)(((char *)((void *)v1)) + 128) = *(v256_u *)(((char *)((void *)a1)) + 128);
    if (*(uint64_u *)a2 != (uint64_t)v1) {
        v1->f0x8_32 = (v1->f0x8_32 + 1) & 0x8fffffff;
        sub_140d055a0(a2);
        *(ptr_u *)a2 = v1;
    }
    sub_140d055a0(&local_20);
    return;
}

void sub_144d6f060(struct s_144d6f060_0 *a1, double a2)
{
    a1->f0x80_64 = as_u64(a2);
    return;
}

void sub_144d6f070(struct s_144d6f070_0 *a1, double a2)
{
    a1->f0x98_64 = as_u64(a2);
    return;
}

void sub_144d6f080(struct s_144d6f080_0 *a1, double a2)
{
    a1->f0x60_64 = as_u64(a2);
    return;
}

void sub_144d6f090(struct s_144d6f090_0 *a1, double a2)
{
    a1->f0x78_64 = as_u64(a2);
    return;
}

void sub_144d6f0a0(struct s_144d6f0a0_0 *a1, double a2)
{
    a1->f0x90_64 = as_u64(a2);
    return;
}

struct class_1467288e0 *class_1467288e0::ctor_79(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_8(a2, ((struct s_140df03f0_2 *)(&g_1467336b8)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

struct class_14673e4f0 *class_14673e4f0::ctor(struct class_14663eae8 *a2)
{
    ((struct class_14673d6b0 *)((struct class_14673d6b0 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_1467336b8)));
    this->vt = ((struct class_14673e4f0_vtbl *)((void *)&g_14673e4f0));
    return this;
}

struct class_14663e7d0 *class_14663e7d0::ctor_42(struct class_1467288e0 *a2)
{
    this->ctor(((struct class_146727db0 *)(a2)));
    this->vt = ((struct class_14663e7d0_vtbl *)((void *)&g_14663e7d0));
    this->f0x50_64 = (uint64_t)"update";
    return this;
}

void class_14673e4f0__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d6f140_2 *a3)
{
    struct class_14673e0b0 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_14673e0b0 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_14673e0b0 *)(v1))->ctor(a3);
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

struct class_14673e0b0 *class_14673e0b0::ctor(struct class_14663e220 *a2)
{
    ((struct class_14673d360 *)((struct class_14673d360 *)this))->ctor(a2);
    this->vt = ((struct class_14673e0b0_vtbl *)((void *)&g_14673e0b0));
    return this;
}

void class_14673e0b0::vf11(uint32_t a2, struct s_140aa0d40_1 *a3)
{
    uint32_t v1;
    uint8_t local_20[1];
    uint8_t local_1f[1];
    uint8_t local_1e[1];
    uint8_t local_1d[1];
    uint8_t local_1c[1];
    uint8_t local_1b[1];
    uint8_t local_1a[1];
    uint8_t local_19[1];

    v1 = a2 - 4;
    if (v1 > 7) {
        if (a2 < 4) {
            ((struct class_14673d360 *)((struct class_14673d360 *)this))->vf11(a2, a3); return;
        }
        sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 320)), local_19, ((char *)((void *)this)) + 96);
    } else {
        switch ((uint64_t)v1) {
        case 0:
            sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 96)), local_20, ((char *)((void *)this)) + 152);
            ((struct class_14673d360 *)((struct class_14673d360 *)this))->vf11(a2, a3); return;
        case 1:
            goto L_b9;
        case 2:
            goto L_b8;
        case 3:
            goto L_b7;
        case 4:
            goto L_b6;
        case 5:
            goto L_b5;
        case 6:
            break;
        case 7:
            sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 320)), local_19, ((char *)((void *)this)) + 96);
            sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 288)), local_1a, ((char *)((void *)this)) + 104);
            goto L_b5;
        default:
            __unreachable();
        }
    }
    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 288)), local_1a, ((char *)((void *)this)) + 104);
L_b5:
    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 256)), local_1b, ((char *)((void *)this)) + 112);
L_b6:
    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 224)), local_1c, ((char *)((void *)this)) + 120);
L_b7:
    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 192)), local_1d, ((char *)((void *)this)) + 128);
L_b8:
    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 160)), local_1e, ((char *)((void *)this)) + 136);
L_b9:
    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 128)), local_1f, ((char *)((void *)this)) + 144);
    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 96)), local_20, ((char *)((void *)this)) + 152);
    ((struct class_14673d360 *)((struct class_14673d360 *)this))->vf11(a2, a3); return;
}

void *sub_144d6f300(void *a1, struct s_144d6f300_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_14673dfa0 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_42(((struct class_14663eae8 *)(a2)), ((struct s_140df03f0_2 *)(&g_146733688)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_14673dfa0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_14673dfa0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)), ((struct s_140df08c0_2 *)(&g_146733688)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 112, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor_43(v2);
    }
    return a1;
}

void class_14673dce0__vf28(uint64_t a1, struct s_144d6f3b0_1 *a2, struct s_144d6f3b0_2 *a3, struct s_1412c7770_0 *a4)
{
    struct s_144d6f3b0_32 *v1;
    struct s_144d6f3b0_34 *v2;
    void *v3;
    uint32_t v4;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_144d6f3b0_32 *)a3->f0x10_64;
    local_38 = (uint64_t)a2;
    local_30 = (uint64_t)a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    v3 = ((char *)((void *)v2)) + 72;
    local_28 = (uint64_t)v3;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d6f9b0(((void *)(*(uint64_u *)(*(uint64_u *)(v1->f0x28_64 + 152) + 56))));
    if (a2->f0xb8_8 == 0) {
        sub_1412c7770(a4, &local_28);
    }
    v4 = v2->f0x60_32;
    v2->f0x60_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(((struct s_1402bd670_32 *)(v3)), __noarg); return;
    }
    return;
}

void sub_144d6f430(uint64_t a1, struct s_144d6f430_1 *a2, struct s_144d6f430_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d6f430_37 *v1;
    struct s_144d6f430_32 *v2;
    void *v3, *v4;
    struct s_144d6f430_34 *v5;
    uint32_t v6;

    v1 = (struct s_144d6f430_37 *)a6;
    v2 = (struct s_144d6f430_32 *)v1->f0x10_64;
    if (((v2 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v3 = ((char *)((void *)v2)) + 24;
    } else {
        v4 = *(ptr_u *)(a2->f0x10_64 + 536);
        v3 = ((char *)(v4)) + 152;
        v2 = ((struct s_1402bd670_32 *)(((char *)(v4)) + 128));
    }
    v5 = (struct s_144d6f430_34 *)a3->f0x10_64;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    if (a2->f0xb8_8 == 0) {
        sub_144d6f990(((void *)(*(uint64_u *)(*(uint64_u *)(v5->f0x28_64 + 152) + 56))));
        a2 = (struct s_144d6f430_1 *)__clobbered_rdx;
    }
    v6 = v2->f0x18_32;
    v2->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_140d0a190(v2, ((uint64_t)(a2))); return;
    }
    return;
}

void sub_144d6f4c0(uint64_t a1, struct s_144d6f4c0_1 *a2, struct s_144d6f4c0_2 *a3, uint64_t a4)
{
    struct s_144d6f530_0 *v1;
    struct s_144d6f4c0_33 *v2;
    struct s_144d6f4c0_35 *v3;
    uint32_t v4;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d6f530_0 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d6f530(v1, ((uint64_t)(&local_10)));
    if (*(uint8_t *)(local_20 + 184) == 0) {
        sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v3 = (struct s_144d6f4c0_35 *)local_10;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v3, __noarg); return;
    }
    return;
}

void sub_144d6f530(struct s_144d6f530_0 *a1, uint64_t a2)
{
    uint64_t v1, v11;
    struct s_144d6f530_35 *v2;
    struct s_144d6f530_36 *v3;
    struct s_144d6f530_37 *v4;
    struct s_144d6f530_38 *v5;
    struct s_144d6f530_39 *v6;
    struct s_144d6f530_40 *v7;
    struct s_144d6f530_41 *v8;
    struct s_144d6f530_42 *v9;
    uint32_t v10, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28;
    struct s_144d6f530_43 *v18;
    uint8_t local_1b8[24];
    uint8_t local_1a0[16];
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint32_t local_148;
    uint32_t local_128;
    uint32_t local_108;
    uint32_t local_e8;
    uint32_t local_c8;
    uint32_t local_a8;
    uint32_t local_88;
    uint32_t local_68;

    *(uint32_u *)local_1a0 = 0;
    *(uint64_u *)&local_1a0[8] = 0;
    *(ptr_u *)&local_1b8[8] = a1;
    *(uint64_u *)&local_1b8[16] = a2;
    v1 = *(uint64_u *)(a1->f0x28_64 + 152) + 16;
    v2 = (struct s_144d6f530_35 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("FocusEvent")), 10, 0);
    *(ptr_u *)local_1b8 = v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_148)), local_1b8);
    v3 = (struct s_144d6f530_36 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("type")), 4, 0);
    local_150 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_128)), &local_150);
    v4 = (struct s_144d6f530_37 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("bubbles")), 7, 0);
    local_158 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_108)), &local_158);
    v5 = (struct s_144d6f530_38 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("cancelable")), 10, 0);
    local_160 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_e8)), &local_160);
    v6 = (struct s_144d6f530_39 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("eventPhase")), 10, 0);
    local_168 = (uint64_t)v6;
    v6->f0x18_32 = v6->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_c8)), &local_168);
    v7 = (struct s_144d6f530_40 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("relatedObject")), 13, 0);
    local_170 = (uint64_t)v7;
    v7->f0x18_32 = v7->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_a8)), &local_170);
    v8 = (struct s_144d6f530_41 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("shiftKey")), 8, 0);
    local_178 = (uint64_t)v8;
    v8->f0x18_32 = v8->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_88)), &local_178);
    v9 = (struct s_144d6f530_42 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("keyCode")), 7, 0);
    local_180 = (uint64_t)v9;
    v9->f0x18_32 = v9->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_68)), &local_180);
    v10 = v9->f0x18_32;
    v9->f0x18_32 = v10 - 1;
    if (v10 != 1) {
        v11 = (uint64_t)&local_180;
    } else {
        sub_140d0a190(v9, ((uint64_t)(&local_180)));
        v11 = __clobbered_rdx;
    }
    v12 = v8->f0x18_32;
    v8->f0x18_32 = v12 - 1;
    if (v12 == 1) {
        sub_140d0a190(v8, v11);
        v11 = __clobbered_rdx;
    }
    v13 = v7->f0x18_32;
    v7->f0x18_32 = v13 - 1;
    if (v13 == 1) {
        sub_140d0a190(v7, v11);
        v11 = __clobbered_rdx;
    }
    v14 = v6->f0x18_32;
    v6->f0x18_32 = v14 - 1;
    if (v14 == 1) {
        sub_140d0a190(v6, v11);
        v11 = __clobbered_rdx;
    }
    v15 = v5->f0x18_32;
    v5->f0x18_32 = v15 - 1;
    if (v15 == 1) {
        sub_140d0a190(v5, v11);
        v11 = __clobbered_rdx;
    }
    v16 = v4->f0x18_32;
    v4->f0x18_32 = v16 - 1;
    if (v16 == 1) {
        sub_140d0a190(v4, v11);
        v11 = __clobbered_rdx;
    }
    v17 = v3->f0x18_32;
    v3->f0x18_32 = v17 - 1;
    if (v17 == 1) {
        sub_140d0a190(v3, v11);
        v11 = __clobbered_rdx;
    }
    v18 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_1b8));
    v19 = v18->f0x18_32;
    v18->f0x18_32 = v19 - 1;
    if (v19 == 1) {
        sub_140d0a190(v18, v11);
    }
    sub_144d42710(((struct class_14663e700 *)(*(uint64_u *)&local_1b8[8])), ((uint64_t)(local_1a0)), 8, ((struct s_140aa0d40_1 *)(&local_148)));
    sub_141126550(((struct s_140aa0d40_1 *)(local_1a0)), local_1b8, ((void *)(*(uint64_u *)&local_1b8[16])));
    v20 = local_68;
    if ((v20 & 0x1e) >= 10) {
        if ((v20 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_68)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_68)));
        }
    }
    v21 = local_88;
    if ((v21 & 0x1e) >= 10) {
        if ((v21 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_88)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_88)));
        }
    }
    v22 = local_a8;
    if ((v22 & 0x1e) >= 10) {
        if ((v22 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_a8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_a8)));
        }
    }
    v23 = local_c8;
    if ((v23 & 0x1e) >= 10) {
        if ((v23 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_c8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_c8)));
        }
    }
    v24 = local_e8;
    if ((v24 & 0x1e) >= 10) {
        if ((v24 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_e8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_e8)));
        }
    }
    v25 = local_108;
    if ((v25 & 0x1e) >= 10) {
        if ((v25 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_108)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_108)));
        }
    }
    v26 = local_128;
    if ((v26 & 0x1e) >= 10) {
        if ((v26 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_128)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_128)));
        }
    }
    v27 = local_148;
    if ((v27 & 0x1e) >= 10) {
        if ((v27 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_148)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_148)));
        }
    }
    v28 = *(uint32_u *)local_1a0;
    if ((v28 & 0x1e) >= 10) {
        if ((v28 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_1a0)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_1a0)));
        }
    }
    return;
}

void sub_144d6f990(void *a1)
{
    VCALL(a1, 1)(a1, 2, "The method FocusEvent::directionSet() is not implemented\n"); return;
}

void sub_144d6f9b0(void *a1)
{
    VCALL(a1, 1)(a1, 2, "The method FocusEvent::directionGet() is not implemented\n"); return;
}

struct class_14663e7d0 *class_14663e7d0::ctor_43(struct class_1467288e0 *a2)
{
    this->ctor(((struct class_146727db0 *)(a2)));
    this->vt = ((struct class_14663e7d0_vtbl *)((void *)&g_14663e7d0));
    this->f0x50_64 = (uint64_t)"focusIn";
    this->f0x58_64 = (uint64_t)"focusOut";
    this->f0x60_64 = (uint64_t)"keyFocusChange";
    this->f0x68_64 = (uint64_t)"mouseFocusChange";
    return this;
}

void *sub_144d6fa20(void *a1, struct s_144d6fa20_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_1467282b0 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_80(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_1467282b0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_1467282b0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)), ((struct s_140df08c0_2 *)(&g_146733658)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 96, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor_44(v2);
    }
    return a1;
}

struct class_1467288e0 *class_1467288e0::ctor_80(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_9(a2, ((struct s_140df03f0_2 *)(&g_146733658)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

struct class_14663e7d0 *class_14663e7d0::ctor_44(struct class_1467288e0 *a2)
{
    this->ctor(((struct class_146727db0 *)(a2)));
    this->vt = ((struct class_14663e7d0_vtbl *)((void *)&g_14663e7d0));
    this->f0x50_64 = 0x300000002;
    this->f0x58_32 = 1;
    return this;
}

void sub_144d6fb40(uint64_t a1, struct s_144d6fb40_1 *a2, struct s_144d6fb40_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d705e0_0 *v1;
    uint8_t v2, v3, v6;
    struct s_144d6fb40_33 *v4;
    struct s_144d6fb40_34 *v5;
    uint32_t v7;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20;

    v1 = (struct s_144d705e0_0 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    local_20 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        sub_144d705e0(v1, &local_20, ((struct class_14663e700 *)(*(uint64_u *)(a6 + 16))));
        v4 = (struct s_144d6fb40_33 *)local_30;
        v3 = v4->f0xb8_8;
    }
    if ((v3 & 1) != 0) {
        return;
    }
    v5 = (struct s_144d6fb40_34 *)local_28;
    v6 = local_20;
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

void sub_144d6fbd0(uint64_t a1, struct s_144d6fbd0_1 *a2, struct s_144d6fbd0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d6fbd0_32 *v1;
    struct s_144d70470_0 *v2;
    struct s_144d6fbd0_33 *v3;
    void *v4, *v5;
    uint32_t v6, v9;
    struct s_144d6fbd0_36 *v7;
    uint8_t v8;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20;
    uint64_t local_18;

    v1 = (struct s_144d6fbd0_32 *)a6;
    v2 = (struct s_144d70470_0 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    local_20 = 0;
    v3 = (struct s_144d6fbd0_33 *)v1->f0x10_64;
    if (((v3 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v4 = ((char *)((void *)v3)) + 24;
    } else {
        v5 = *(ptr_u *)(a2->f0x10_64 + 536);
        v4 = ((char *)(v5)) + 152;
        v3 = ((struct s_1402bd670_32 *)(((char *)(v5)) + 128));
    }
    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    local_18 = (uint64_t)v3;
    if (a2->f0xb8_8 == 0) {
        sub_144d70470(v2, &local_20, &local_18);
        v3 = (struct s_144d6fbd0_33 *)local_18;
        a2 = (struct s_144d6fbd0_1 *)__clobbered_rdx;
    }
    v6 = v3->f0x18_32;
    v3->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_140d0a190(v3, ((uint64_t)(a2)));
    }
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v7 = (struct s_144d6fbd0_36 *)local_28;
    v8 = local_20;
    v9 = v7->f0x0_32;
    if ((v9 & 0x1e) >= 10) {
        if ((v9 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v7)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v7)));
        }
    }
    v7->f0x0_32 = (v7->f0x0_32 & 0xffffffe0) + 1;
    v7->f0x10_8 = v8;
    return;
}

void sub_144d6fcc0(uint64_t a1, struct s_144d6fcc0_1 *a2, struct s_144d6fcc0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d6fcc0_32 *v1;
    struct s_144d6fdb0_0 *v2;
    struct s_144d6fcc0_33 *v3;
    void *v4, *v5;
    uint32_t v6, v9;
    struct s_144d6fcc0_36 *v7;
    uint8_t v8;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20;
    uint64_t local_18;

    v1 = (struct s_144d6fcc0_32 *)a6;
    v2 = (struct s_144d6fdb0_0 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    local_20 = 0;
    v3 = (struct s_144d6fcc0_33 *)v1->f0x10_64;
    if (((v3 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v4 = ((char *)((void *)v3)) + 24;
    } else {
        v5 = *(ptr_u *)(a2->f0x10_64 + 536);
        v4 = ((char *)(v5)) + 152;
        v3 = ((struct s_1402bd670_32 *)(((char *)(v5)) + 128));
    }
    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    local_18 = (uint64_t)v3;
    if (a2->f0xb8_8 == 0) {
        sub_144d6fdb0(v2, &local_20, &local_18);
        v3 = (struct s_144d6fcc0_33 *)local_18;
        a2 = (struct s_144d6fcc0_1 *)__clobbered_rdx;
    }
    v6 = v3->f0x18_32;
    v3->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_140d0a190(v3, ((uint64_t)(a2)));
    }
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v7 = (struct s_144d6fcc0_36 *)local_28;
    v8 = local_20;
    v9 = v7->f0x0_32;
    if ((v9 & 0x1e) >= 10) {
        if ((v9 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v7)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v7)));
        }
    }
    v7->f0x0_32 = (v7->f0x0_32 & 0xffffffe0) + 1;
    v7->f0x10_8 = v8;
    return;
}

void sub_144d6fdb0(struct s_144d6fdb0_0 *a1, void *a2, void *a3)
{
    int32_t v1, v19, v27;
    uint32_t v2, v3, v18, v26;
    void *v4, *v9, *v10, *v13, *v16, *v20, *v21, *v22, *v28;
    uint8_t v5, v6, v14;
    struct s_144d6fdb0_32 *v7;
    uint64_t v8, v11, v15, v23, v24;
    struct s_1402bf7b0_1 *v12;
    struct s_144d6fdb0_35 *v17;
    struct s_144d6fdb0_36 *v25;
    uint8_t local_1b8[48];
    uint8_t local_188[16];
    uint8_t local_168[24];
    uint8_t local_150[264];

    if (a1->f0x58_64 != 0) {
        if ((int32_t)a1->f0x78_32 <= -1) {
            v1 = (uint32_t)sub_144d701a0(a1, ((void *)("willTrigger")));
            a1->f0x78_32 = v1;
            if (v1 < 0) goto L_b6;
        }
        sub_140ea9340(((struct s_140ea9340_0 *)(local_168)), a3);
        *(uint32_u *)local_188 = 0;
        *(uint64_u *)&local_188[8] = 0;
        sub_144d70250(a1, a1->f0x78_32, ((struct s_140596330_34 *)(local_188)), 1, ((uint64_t)(local_168)));
        *(uint8_t *)a2 = (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(local_188)));
        v2 = *(uint32_u *)local_188;
        if ((v2 & 0x1e) >= 10) {
            if ((v2 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_188)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_188)));
            }
        }
        v3 = *(uint32_u *)local_168;
        if ((v3 & 0x1e) < 10) {
            return;
        }
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_168)));
            return;
        }
        sub_145282af0(((struct s_14041fc70_0 *)(local_168)));
        return;
    }
L_b6:
    v4 = (void *)a1->f0x48_64;
    v5 = (uint8_t)sub_1402bf7b0(v4, ((struct s_1402bf7b0_1 *)(*(uint64_u *)a3)), 1);
    *(uint8_t *)a2 = v5;
    if (v5 != 0) {
        return;
    }
    v6 = (uint8_t)sub_1402bf7b0(v4, ((struct s_1402bf7b0_1 *)(*(uint64_u *)a3)), 0);
    *(uint8_t *)a2 = v6;
    if (v6 != 0) {
        return;
    }
    v7 = (struct s_144d6fdb0_32 *)a1->f0x28_64;
    if (v7->f0x90_32 - 24 > 12) {
        return;
    }
    if ((v7->f0x88_8 & 0x20) != 0) {
        return;
    }
    *(uint64_u *)local_168 = *(uint64_u *)(a1->f0x40_64 + 72);
    *(uint64_u *)&local_168[8] = 0;
    *(uint64_u *)&local_168[16] = 32;
    *(v256_u *)local_150 = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[224] = v256(0, 0, 0, 0);
    *(ptr_u *)&local_150[256] = local_150;
    VCALL(a1, 25)(a1, a1->f0x88_64, local_168);
    v8 = *(uint64_u *)&local_168[8];
    v9 = *(ptr_u *)&local_150[256];
    if (v8 == 0) {
        if ((void *)v9 != local_150) {
            v10 = *(ptr_u *)&g_14abcc310;
            VCALL(v10, 12)(v10, v9);
        }
    } else {
        v11 = 1;
        for (;;) {
            v12 = ((struct s_1402bf7b0_1 *)(*(ptr_u *)a3));
            v13 = *(ptr_u *)(*(uint64_u *)(((char *)(v9)) + (v11 << 3) - 8) + 72);
            if ((uint8_t)sub_1402bf7b0(v13, v12, 1) != 0) {
                *(uint8_t *)a2 = 1;
                break;
            }
            v14 = (uint8_t)sub_1402bf7b0(v13, v12, 0);
            *(uint8_t *)a2 = v14;
            if (v14 != 0) break;
            if (v8 == v11) break;
            v11 = v11 + 1;
        }
        if ((void *)v9 != local_150) {
            v15 = 0;
            do {
                v16 = ((char *)(v9)) + (v15 << 3);
                v17 = ((struct class_14663e700 *)(*(ptr_u *)v16));
                if (v17 == NULL) goto continue_b28;
                if (((uint8_t)(uint64_t)v17 & 1) != 0) {
                    *(ptr_u *)v16 = ((char *)((void *)v17)) - 1;
                } else {
                    v18 = v17->f0x8_32;
                    if ((v18 & 0x3fffff) == 0) goto continue_b28;
                    v19 = v18 - 1;
                    v17->f0x8_32 = v19;
                    v20 = (void *)(v17->f0x20_64 & 0xfffffffffffffffc);
                    if (((uint32_t)v19 & 0x3fffff) == 0) {
                        if (((uint32_t)v19 >> 24) & 1) {
                            v17->f0x8_32 = (uint32_t)v19 | 0x800000;
                        } else {
                            v17->f0x8_32 = (uint32_t)v19 & 0x8ec00000;
                            if (v19 <= -1) {
                                sub_140d05660(v20, v17);
                            }
                            VCALL(v17, 2)(v17, 1);
                        }
                    } else {
                        if (((uint32_t)v19 & 0x70000000) == 0x30000000) goto continue_b28;
                        if (((uint32_t)v19 & 0x81000000) == 0) {
                            sub_14044e720(((struct s_14044e720_0 *)(v20)), v17, 0);
                        } else {
                            v17->f0x8_32 = ((uint32_t)v19 & 0x8fffffff) | 0x30000000;
                        }
                    }
                }
            continue_b28:
                v15 = v15 + 1;
            } while (v8 != v15);
            v21 = *(ptr_u *)&local_150[256];
            v22 = *(ptr_u *)&g_14abcc310;
            VCALL(v22, 12)(v22, v21);
        }
    }
    *(ptr_u *)&local_150[256] = local_150;
    *(uint64_u *)&local_168[8] = 0;
    v23 = 272;
    do {
        v24 = (uint64_t)local_1b8 + v23 + 80;
        v25 = ((struct class_14663e700 *)(*(ptr_u *)v24));
        if (v25 == NULL) goto continue_b46;
        if (((uint8_t)(uint64_t)v25 & 1) != 0) {
            *(ptr_u *)v24 = ((char *)((void *)v25)) - 1;
        } else {
            v26 = v25->f0x8_32;
            if ((v26 & 0x3fffff) == 0) goto continue_b46;
            v27 = v26 - 1;
            v25->f0x8_32 = v27;
            v28 = (void *)(v25->f0x20_64 & 0xfffffffffffffffc);
            if (((uint32_t)v27 & 0x3fffff) == 0) {
                if (((uint32_t)v27 >> 24) & 1) {
                    v25->f0x8_32 = (uint32_t)v27 | 0x800000;
                } else {
                    v25->f0x8_32 = (uint32_t)v27 & 0x8ec00000;
                    if (v27 <= -1) {
                        sub_140d05660(v28, v25);
                    }
                    VCALL(v25, 2)(v25, 1);
                }
            } else {
                if (((uint32_t)v27 & 0x70000000) == 0x30000000) goto continue_b46;
                if (((uint32_t)v27 & 0x81000000) == 0) {
                    sub_14044e720(((struct s_14044e720_0 *)(v28)), v25, 0);
                } else {
                    v25->f0x8_32 = ((uint32_t)v27 & 0x8fffffff) | 0x30000000;
                }
            }
        }
    continue_b46:
        v23 = v23 - 8;
    } while (v23 != 16);
    return;
}

int32_t sub_144d701a0(struct s_144d701a0_0 *a1, void *a2)
{
    void *v1, *v6;
    struct s_1409d0020_3 *v2;
    struct s_144d701a0_37 *v3;
    struct s_144d701a0_38 *v4;
    uint64_t v5, v8;
    struct s_144d701a0_39 *v7;
    uint32_t v9, v10;
    uint64_t local_28;

    v1 = *(ptr_u *)(a1->f0x58_64 + 40);
    v2 = ((struct s_14059c4b0_33 *)(*(ptr_u *)(a1->f0x40_64 + 472)));
    v3 = (struct s_144d701a0_37 *)sub_140ea9360(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536))), a2);
    v3->f0x18_32 = v3->f0x18_32 + 1;
    v4 = ((struct s_1409cfe30_32 *)(((char *)(v1)) + 40));
    sub_1409d0020(v4, &local_28, v3, v2);
    v5 = local_28;
    if ((int64_t)v5 < 0) {
        v6 = (void *)__clobbered_rdx;
        v7 = NULL;
    } else {
        for (;;) {
            v8 = v4->f0x0_64;
            if (v8 <= v5) break;
            v4 = (struct s_144d701a0_38 *)v4->f0x8_64;
        }
        v6 = (void *)v4->f0x10_64;
        v7 = ((struct s_140001550_33 *)(((char *)(v6)) + (((uint32_t)v5 - v8) << 6) + 16));
    }
    v9 = v3->f0x18_32;
    v3->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_140d0a190(v3, ((uint64_t)(v6)));
    }
    if (v7 == NULL) {
        v10 = 0xffffffff;
    } else {
        v10 = v7->f0x4_32;
    }
    return v10;
}

uint64_t sub_144d70250(struct s_144d70250_0 *a1, int32_t a2, struct s_1411feaf0_3 *a3, uint32_t a4, uint64_t a5)
{
    struct s_144d70250_32 *v1;
    uint64_t v2, v10, v16, v19;
    uint32_t v3, v12, v17, v18;
    struct s_144d70250_33 *v4;
    struct s_144d70250_34 *v5, *v8;
    struct s_144d70250_35 *v6;
    void *v7, *v9, *v13, *v14;
    struct s_144d70250_36 *v11;
    struct s_1411feaf0_0 *v15;
    uint32_t local_94;
    uint64_t local_90;
    uint32_t local_84;
    uint8_t local_80[24];
    uint32_t local_60;

    v1 = (struct s_144d70250_32 *)a1->f0x58_64;
    v2 = a5;
    v3 = a4;
    v4 = (struct s_144d70250_33 *)v1->f0x28_64;
    *(uint32_u *)local_80 = 0;
    *(uint64_u *)&local_80[8] = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(local_80)), v1);
    a1->f0x58_64 = 0;
    v5 = (struct s_144d70250_34 *)v4->f0xb0_64;
    if (v5 == NULL) {
        v6 = (struct s_144d70250_35 *)v4->f0x98_64;
        local_90 = (uint64_t)a3;
        v7 = (void *)v6->f0x48_64;
        v8 = (struct s_144d70250_34 *)VCALL(v7, 10)(v7, 32, 0);
        if (v8 != NULL) {
            sub_140bd6df0(v8, v4);
        }
        v5 = (struct s_144d70250_34 *)v4->f0xb0_64;
        if (v5 != v8) {
            if (v5 != NULL) {
                if (v4->f0xb8_8 == 1) {
                    v4->f0xb8_8 = 0;
                    local_94 = a4;
                    v9 = (void *)v5->f0x8_64;
                    v10 = v5->f0x10_64;
                    if (v10 != 0) {
                        v11 = ((struct s_14041fc70_0 *)(((char *)(v9)) + (v10 << 5) - 32));
                        do {
                            v12 = v11->f0x0_32;
                            if ((v12 & 0x1e) <= 9) goto continue_b9;
                            if ((v12 >> 9) & 1) {
                                sub_141a1bbd0(v11);
                            } else {
                                sub_145282af0(v11);
                            }
                        continue_b9:
                            v11 = ((struct s_14041fc70_0 *)(((char *)((void *)v11)) - 32));
                            v10 = v10 - 1;
                        } while (v10 != 0);
                        v9 = (void *)v5->f0x8_64;
                    }
                    v13 = *(ptr_u *)&g_14abcc310;
                    VCALL(v13, 12)(v13, v9);
                    v14 = *(ptr_u *)&g_14abcc310;
                    VCALL(v14, 12)(v14, v5);
                    v3 = local_94;
                }
            }
            v4->f0xb0_64 = (uint64_t)v8;
            v5 = v8;
        }
        a3 = (struct s_1411feaf0_3 *)local_90;
        v2 = a5;
        v4->f0xb8_8 = v8 != NULL;
    }
    sub_140d3d280(v5->f0x0_64, ((void *)(v5->f0x8_64)), ((struct s_140d3d280_2 *)(&local_60)), (uint32_t)a2);
    v15 = (struct s_1411feaf0_0 *)a1->f0x40_64;
    local_84 = v3;
    sub_1411feaf0(v15, ((struct s_1411feaf0_1 *)(&local_60)), ((uint64_t)(local_80)), a3, ((uint64_t)(&local_84)), v2, 0, 1);
    v16 = *(uint64_u *)&local_80[16];
    *(uint64_u *)&local_80[16] = 0;
    *(uint8_t *)local_80 = *(uint8_t *)local_80 & 0xe0;
    if (a1->f0x58_64 != v16) {
        sub_140d04a30(((char *)((void *)a1)) + 88);
        a1->f0x58_64 = v16;
    }
    v17 = local_60;
    if ((v17 & 0x1e) >= 10) {
        if ((v17 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_60)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_60)));
        }
    }
    v18 = *(uint32_u *)local_80;
    if ((v18 & 0x1e) < 10) {
        v19 = v18;
    } else if ((v18 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(local_80,   &v19);
    } else {
        v19 = sub_145282af0(((struct s_14041fc70_0 *)(local_80)));
    }
    return v19;
}

void sub_144d70470(struct s_144d70470_0 *a1, void *a2, void *a3)
{
    int32_t v1;
    uint32_t v2, v3, v5, v6, v9, v10, v11;
    struct s_144d70470_32 *v4;
    void *v7;
    uint8_t v8;
    uint32_t local_78;
    uint8_t local_58[16];

    if (a1->f0x58_64 != 0) {
        if ((int32_t)a1->f0x70_32 <= -1) {
            v1 = (uint32_t)sub_144d701a0(a1, ((void *)("hasEventListener")));
            a1->f0x70_32 = v1;
            if (v1 < 0) goto L_b6;
        }
        sub_140ea9340(((struct s_140ea9340_0 *)(&local_78)), a3);
        *(uint32_u *)local_58 = 0;
        *(uint64_u *)&local_58[8] = 0;
        sub_144d70250(a1, a1->f0x70_32, ((struct s_140596330_34 *)(local_58)), 1, ((uint64_t)(&local_78)));
        *(uint8_t *)a2 = (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(local_58)));
        v2 = *(uint32_u *)local_58;
        if ((v2 & 0x1e) >= 10) {
            if ((v2 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_58)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_58)));
            }
        }
        v3 = local_78;
        if ((v3 & 0x1e) < 10) {
            return;
        }
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_78)));
            return;
        }
        sub_145282af0(((struct s_14041fc70_0 *)(&local_78)));
        return;
    }
L_b6:
    v4 = ((struct s_1402bd670_32 *)(*(ptr_u *)a3));
    v5 = v4->f0x18_32;
    v6 = v5 + 1;
    v4->f0x18_32 = v6;
    v7 = (void *)a1->f0x48_64;
    v8 = (uint8_t)sub_1402bf7b0(v7, ((struct s_1402bf7b0_1 *)(v4)), 0);
    *(uint8_t *)a2 = v8;
    v4->f0x18_32 = v5;
    if (v5 == 0) {
        sub_140d0a190(v4, ((uint64_t)(v4)));
        if ((*(uint8_t *)a2 & 1) != 0) {
            return;
        }
        v4 = ((struct s_1402bd670_32 *)(*(ptr_u *)a3));
        v9 = v4->f0x18_32;
        v7 = (void *)a1->f0x48_64;
        v10 = v9 + 1;
        v11 = v9;
    } else {
        if (v8 != 0) {
            return;
        }
        v10 = v6;
        v11 = v5;
    }
    v4->f0x18_32 = v10;
    *(uint8_t *)a2 = (uint8_t)sub_1402bf7b0(v7, ((struct s_1402bf7b0_1 *)(v4)), 1);
    v4->f0x18_32 = v11;
    if (v11 != 0) {
        return;
    }
    sub_140d0a190(v4, ((uint64_t)(v4))); return;
}

void sub_144d705e0(struct s_144d705e0_0 *a1, void *a2, struct s_144d705e0_2 *a3)
{
    int32_t v1;
    uint32_t v2, v3, v6, v8, v9, v12, v13, v14, v15, v18, v19, v20, v21, v24, v27, v28;
    struct s_144d705e0_34 *v4, *v10, *v11, *v25;
    struct s_144d705e0_36 *v5;
    struct s_144d705e0_37 *v7;
    uint16_t v16;
    uint64_t v17;
    struct s_144d705e0_33 *v22;
    struct s_144d705e0_41 *v23;
    struct s_144d705e0_42 *v26;
    struct s_144d705e0_39 *v29;
    struct s_144d705e0_40 *v30, *v32;
    struct s_1454b8ec0_2 *v31;
    uint64_t local_f0;
    uint8_t local_e8[16];
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint32_t local_b8;
    uint8_t local_90[24];
    uint8_t local_70[16];
    uint8_t local_50[4];
    uint64_t local_30;

    if (a1->f0x58_64 != 0) {
        if ((int32_t)a1->f0x6c_32 <= -1) {
            v1 = (uint32_t)sub_144d701a0(a1, ((void *)("dispatchEvent")));
            a1->f0x6c_32 = v1;
            if (v1 < 0) goto L_b6;
        }
        sub_1405960e0(((struct s_14041fc70_0 *)(local_c8)), a3);
        *(uint32_u *)local_e8 = 0;
        *(uint64_u *)&local_e8[8] = 0;
        sub_144d70250(a1, a1->f0x6c_32, ((struct s_140596330_34 *)(local_e8)), 1, ((uint64_t)(local_c8)));
        *(uint8_t *)a2 = (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(local_e8)));
        v2 = *(uint32_u *)local_e8;
        if ((v2 & 0x1e) >= 10) {
            if ((v2 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_e8)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_e8)));
            }
        }
        v3 = *(uint32_u *)local_c8;
        if ((v3 & 0x1e) < 10) {
            return;
        }
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_c8)));
            return;
        }
        sub_145282af0(((struct s_14041fc70_0 *)(local_c8)));
        return;
    }
L_b6:
    if (a3 == NULL) {
        v4 = (struct s_144d705e0_34 *)a1->f0x40_64;
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_c8)), 1009, ((struct class_146634c98 *)(*(uint64_u *)(v4->f0x10_64 + 536))));
        sub_1445df7b0(v4, local_c8);
        v5 = (struct s_144d705e0_36 *)local_c0;
        v6 = v5->f0x18_32;
        v5->f0x18_32 = v6 - 1;
        if (v6 != 1) {
            return;
        }
        sub_140d0a190(v5, __noarg);
        return;
    }
    local_f0 = 0;
    if ((uint8_t)sub_144d70be0(a3) != 0) {
        if ((*(uint8_t *)(a3->f0x28_64 + 136) & 0x10) != 0) {
            sub_1405960e0(((struct s_14041fc70_0 *)(local_e8)), a3);
            *(uint32_u *)local_90 = 0;
            *(uint32_u *)local_70 = 0;
            *(uint64_u *)&local_90[8] = 0;
            *(uint64_u *)&local_70[8] = 0;
            v7 = (struct s_144d705e0_37 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x40_64 + 16) + 536))), ((void *)("clone")), 5, 0);
            local_30 = (uint64_t)v7;
            v7->f0x18_32 = v7->f0x18_32 + 1;
            sub_140ea9340(((struct s_140ea9340_0 *)(local_50)), &local_30);
            sub_140ea93a0(((struct s_140a869e0_0 *)(local_c8)), ((struct s_14059c4b0_33 *)(*(uint64_u *)(a1->f0x40_64 + 472))), ((struct s_14041fc70_0 *)(local_50)));
            v8 = *(uint32_u *)local_50;
            if ((v8 & 0x1e) >= 10) {
                if ((v8 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_50)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_50)));
                }
            }
            v9 = v7->f0x18_32;
            v7->f0x18_32 = v9 - 1;
            if (v9 == 1) {
                sub_140d0a190(v7, __noarg);
            }
            VCALL(a3, 4)(a3, local_50, local_c8, local_70);
            if (*(uint8_t *)local_50 != 1) {
                a3 = NULL;
            } else {
                v10 = (struct s_144d705e0_34 *)a1->f0x40_64;
                *(uint32_u *)local_50 = 0;
                sub_1411feaf0(v10, ((struct s_1411feaf0_1 *)(local_70)), ((uint64_t)(local_e8)), ((struct s_140596330_34 *)(local_90)), ((uint64_t)(local_50)), 0, 0, 1);
                v11 = (struct s_144d705e0_34 *)a1->f0x40_64;
                if (v11->f0xb8_8 != 0) {
                    v12 = local_b8;
                    if ((v12 & 0x1e) >= 10) {
                        if ((v12 >> 9) & 1) {
                            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_b8)));
                        } else {
                            sub_145282af0(((struct s_14041fc70_0 *)(&local_b8)));
                        }
                    }
                    sub_140a86af0(&local_c0);
                    v13 = *(uint32_u *)local_70;
                    if ((v13 & 0x1e) >= 10) {
                        if ((v13 >> 9) & 1) {
                            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_70)));
                        } else {
                            sub_145282af0(((struct s_14041fc70_0 *)(local_70)));
                        }
                    }
                    v14 = *(uint32_u *)local_90;
                    if ((v14 & 0x1e) >= 10) {
                        if ((v14 >> 9) & 1) {
                            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_90)));
                        } else {
                            sub_145282af0(((struct s_14041fc70_0 *)(local_90)));
                        }
                    }
                    v15 = *(uint32_u *)local_e8;
                    if ((v15 & 0x1e) < 10) {
                        sub_140d055a0(&local_f0);
                        return;
                    }
                    v16 = v15;
                    v17 = (uint64_t)local_e8;
                    goto L_b80;
                }
                if ((*(uint32_u *)local_90 & 0x1f) != 12) {
                    a3 = NULL;
                } else if ((uint8_t)sub_141827150(v11, ((struct s_14110be40_32 *)(local_90)), ((struct class_146732990 *)(*(uint64_u *)(*(uint64_u *)sub_140d04fb0(v11) + 40)))) == 0) {
                    a3 = NULL;
                } else {
                    a3 = ((struct class_14663e700 *)(*(ptr_u *)&local_90[16]));
                    if (a3 != NULL) {
                        a3->f0x8_32 = (a3->f0x8_32 + 1) & 0x8fffffff;
                        sub_140d055a0(&local_f0);
                        local_f0 = (uint64_t)a3;
                    }
                }
            }
            v18 = local_b8;
            if ((v18 & 0x1e) >= 10) {
                if ((v18 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_b8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(&local_b8)));
                }
            }
            sub_140a86af0(&local_c0);
            v19 = *(uint32_u *)local_70;
            if ((v19 & 0x1e) >= 10) {
                if ((v19 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_70)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_70)));
                }
            }
            v20 = *(uint32_u *)local_90;
            if ((v20 & 0x1e) >= 10) {
                if ((v20 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_90)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_90)));
                }
            }
            v21 = *(uint32_u *)local_e8;
            if ((v21 & 0x1e) >= 10) {
                if ((v21 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_e8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_e8)));
                }
            }
        } else {
            VCALL(a3, 27)(a3, local_c8);
            v22 = ((struct s_140014c20_0 *)(*(ptr_u *)local_c8));
            if (v22 != NULL) {
                v22->f0x8_32 = (v22->f0x8_32 + 1) & 0x8fffffff;
            }
            sub_140d055a0(&local_f0);
            a3 = ((struct class_14663e700 *)(*(ptr_u *)local_c8));
            local_f0 = (uint64_t)a3;
            sub_140d055a0(local_c8);
        }
        if (a3 != NULL) goto L_b53;
        v23 = (struct s_144d705e0_41 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x40_64 + 16) + 536))), ((void *)("event")), 5, 0);
        *(ptr_u *)local_e8 = v23;
        v23->f0x18_32 = v23->f0x18_32 + 1;
        sub_140ea9340(((struct s_140ea9340_0 *)(local_c8)), local_e8);
        v24 = v23->f0x18_32;
        v23->f0x18_32 = v24 - 1;
        if (v24 == 1) {
            sub_140d0a190(v23, ((uint64_t)(local_e8)));
        }
        v25 = (struct s_144d705e0_34 *)a1->f0x40_64;
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_e8)), 2007, ((struct class_146634c98 *)(*(uint64_u *)(v25->f0x10_64 + 536))));
        sub_1445df7b0(v25, local_e8);
        v26 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_e8[8]));
        v27 = v26->f0x18_32;
        v26->f0x18_32 = v27 - 1;
        if (v27 == 1) {
            sub_140d0a190(v26, __noarg);
        }
        v28 = *(uint32_u *)local_c8;
        if ((v28 & 0x1e) < 10) {
            sub_140d055a0(&local_f0);
            return;
        }
        v16 = v28;
        v17 = (uint64_t)local_c8;
    L_b80:
        if ((v16 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v17)));
            sub_140d055a0(&local_f0);
            return;
        }
        sub_145282af0(((struct s_14041fc70_0 *)(v17)));
        sub_140d055a0(&local_f0);
        return;
    }
    a3->f0x8_32 = (a3->f0x8_32 + 1) & 0x8fffffff;
    sub_140d055a0(&local_f0);
    local_f0 = (uint64_t)a3;
L_b53:
    if (a3->f0x50_64 != (uint64_t)a1) {
        a1->f0x8_32 = (a1->f0x8_32 + 1) & 0x8fffffff;
        sub_140d05770(((char *)((void *)a3)) + 80);
        a3->f0x50_64 = (uint64_t)a1;
    }
    v29 = (struct s_144d705e0_39 *)a1->f0x28_64;
    if (v29->f0x90_32 - 24 > 12) {
        v30 = (struct s_144d705e0_40 *)local_f0;
        v31 = NULL;
        v32 = v30;
    } else {
        v30 = (struct s_144d705e0_40 *)local_f0;
        if ((v29->f0x88_8 & 0x20) != 0) {
            v31 = NULL;
            v32 = v30;
        } else {
            v31 = (struct s_1454b8ec0_2 *)a1->f0x88_64;
            v32 = v30;
        }
    }
    sub_1454b8ec0(((struct class_14663e700 *)(a1)), v30, v31);
    *(uint8_t *)a2 = (v32->f0x5c_8 & 4) == 0;
    sub_140d055a0(&local_f0);
    return;
}

int32_t sub_144d70be0(struct s_144d70be0_0 *a1)
{
    uint64_t rdi;
    uint64_t v1;
    struct s_144d70be0_32 *v2;
    struct s_144d70be0_35 *v3;
    uint32_t v4, v5, v6, v8, v9;
    uint8_t v7;
    uint8_t local_70[24];
    uint8_t local_50[8];
    uint8_t local_48[8];
    uint8_t local_40[8];
    uint32_t local_38;

    if ((a1->f0x5c_8 & 0x20) != 0) {
        v1 = (rdi & 0xffffffffffffff00) | 1;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (struct s_144d70be0_32 *)a1->f0x28_64;
    if ((v2->f0x88_8 & 0x10) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = (struct s_144d70be0_35 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(v2->f0x98_64 + 16) + 536))), ((void *)("target")), 6, 0);
    *(ptr_u *)local_50 = v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(local_70)), local_50);
    sub_140ea93a0(((struct s_140a869e0_0 *)(local_48)), ((struct s_14059c4b0_33 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 472))), ((struct s_14041fc70_0 *)(local_70)));
    v4 = *(uint32_u *)local_70;
    if ((v4 & 0x1e) >= 10) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_70)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_70)));
        }
    }
    v5 = v3->f0x18_32;
    v3->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_140d0a190(v3, __noarg);
    }
    *(uint32_u *)local_70 = 0;
    *(uint64_u *)&local_70[8] = 0;
    VCALL(a1, 4)(a1, local_50, local_48, local_70);
    if (*(uint8_t *)local_50 != 1) {
        v6 = *(uint32_u *)local_70;
        v7 = 1;
        v1 = (uint64_t)local_50;
    } else {
        v8 = *(uint32_u *)local_70;
        if ((v8 & 0x1f) != 12) {
            v6 = v8;
            v7 = 1;
            v1 = (uint64_t)local_50;
        } else {
            v6 = v8;
            v7 = 0;
            v1 = ((uint64_t)local_50 & 0xffffffffffffff00) | (uint8_t)(a1->f0x50_64 != *(uint64_u *)&local_70[16]);
        }
    }
    if ((v6 & 0x1e) >= 10) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_70)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_70)));
        }
    }
    v9 = local_38;
    if ((v9 & 0x1e) >= 10) {
        if ((v9 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_38)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_38)));
        }
    }
    sub_140a86af0(local_40);
    if (v7 == 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v1 = 0;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_144d70d60(void *a1)
{
    uint64_t rdx;
    struct s_144d70d60_32 *v1;
    uint64_t v2, v3, v4, v5;
    struct s_144d70d60_33 *v6;
    uint32_t v7;
    void *v8;

    v1 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = 16;
    v4 = 0;
    do {
        v5 = *(uint64_u *)a1 + v3;
        if (*(uint64_u *)v5 == -2) goto continue_b6;
        v6 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v5 + 8)));
        v7 = v6->f0x18_32;
        v6->f0x18_32 = v7 - 1;
        if (v7 == 1) {
            sub_140d0a190(v6, rdx);
            rdx = __clobbered_rdx;
        }
        *(uint64_u *)v5 = 0xfffffffffffffffe;
    continue_b6:
        v4 = v4 + 1;
        v3 = v3 + 24;
    } while (v4 <= v2);
    v8 = *(ptr_u *)&g_14abcc310;
    VCALL(v8, 12)(v8, *(uint64_u *)a1);
    *(uint64_u *)a1 = 0;
    return;
}

void sub_144d70de0(void *a1, uint64_t a2, struct s_144d70de0_2 *a3, uint64_t a4)
{
    struct s_144d70de0_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v9, v11, v15, v21;
    void *v7, *v8, *v10, *v12, *v13, *v16;
    struct s_144d70de0_34 *v14;
    struct s_144d70de0_33 *v17;
    struct s_144d70de0_35 *v18;
    uint32_t v19;
    uint128_t v20;

    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        v2 = v1->f0x0_64;
        v3 = v1->f0x8_64;
        if (v2 * 5 > (v3 << 2) + 4) {
            v4 = (v3 + 1) << 1;
            sub_141b42d00(a1, ((void *)(a2)), ((void *)(v4)));
            v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
            v2 = v1->f0x0_64;
            v3 = v1->f0x8_64;
        }
    } else {
        v5 = 8;
        sub_141b42d00(a1, ((void *)(a2)), ((void *)(v5)));
        v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        v2 = v1->f0x0_64;
        v3 = v1->f0x8_64;
    }
    v6 = a4 & v3;
    v1->f0x0_64 = v2 + 1;
    v7 = ((char *)((void *)v1)) + v6 * 24;
    v8 = ((char *)(v7)) + 16;
    v9 = *(uint64_u *)v8;
    if (v9 != -2) {
        v10 = ((char *)((void *)v1)) + 16;
        v11 = v6;
        do {
            v11 = (v11 + 1) & v3;
            v12 = ((char *)(v10)) + v11 * 24;
        } while (*(uint64_u *)v12 != -2);
        v13 = ((char *)(v7)) + 24;
        v14 = ((struct s_140567160_44 *)(*(ptr_u *)v13));
        v15 = (uint32_t)v3 & v14->f0x1c_32;
        if (v15 != v6) {
            do {
                v16 = ((char *)(v10)) + v15 * 24;
                v15 = *(uint64_u *)v16;
            } while (v15 != v6);
            *(uint64_u *)v12 = v9;
            *(ptr_u *)(((char *)(v12)) + 8) = v14;
            v14->f0x18_32 = v14->f0x18_32 + 1;
            *(uint64_u *)(((char *)(v12)) + 16) = *(uint64_u *)(((char *)(v7)) + 32);
            *(uint64_u *)v16 = v11;
            v11 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v12 = v9;
            *(ptr_u *)(((char *)(v12)) + 8) = v14;
            v14->f0x18_32 = v14->f0x18_32 + 1;
            *(uint64_u *)(((char *)(v12)) + 16) = *(uint64_u *)(((char *)(v7)) + 32);
        }
        v17 = (struct s_144d70de0_33 *)a3->f0x0_64;
        v17->f0x18_32 = v17->f0x18_32 + 1;
        v18 = ((struct s_1402bd670_32 *)(*(ptr_u *)v13));
        v19 = v18->f0x18_32;
        v18->f0x18_32 = v19 - 1;
        if (v19 == 1) {
            sub_140d0a190(v18, ((uint64_t)(v12)));
        }
        *(ptr_u *)v13 = v17;
        *(uint64_u *)(((char *)(v7)) + 32) = a3->f0x8_64;
        *(uint64_u *)v8 = v11;
    } else {
        *(uint64_u *)v8 = 0xffffffffffffffff;
        v20 = *(uint128_u *)a3;
        v21 = a3->f0x0_64 + 24;
        *(uint32_u *)v21 = *(uint32_u *)v21 + 1;
        *(uint128_u *)(((char *)(v7)) + 24) = v20;
    }
    return;
}

void class_14673d360::vf28(uint64_t a2, struct s_144d70f10_2 *a3, uint64_t a4)
{
    struct s_144d70f10_32 *v1;
    struct s_144d70f10_34 *v2;
    uint8_t v3;
    uint32_t v4;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d70f10_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d6d220(v1->f0x5c_8, &local_18);
    if (*(uint8_t *)(local_28 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d70f10_34 *)local_20;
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

void sub_144d70f80(uint64_t a1, uint64_t a2, struct s_144d70f80_2 *a3, uint64_t a4)
{
    struct s_144d70f80_32 *v1;
    struct s_144d70f80_34 *v2;
    uint8_t v3;
    uint32_t v4;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d70f80_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d6dde0(v1->f0x5c_8, &local_18);
    if (*(uint8_t *)(local_28 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d70f80_34 *)local_20;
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

void sub_144d70ff0(uint64_t a1, uint64_t a2, struct s_144d70ff0_2 *a3, uint64_t a4)
{
    struct s_144d70ff0_32 *v1;
    struct s_144d70ff0_34 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d70ff0_32 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d712c0(((struct s_140014c20_0 *)(v1->f0x48_64)), &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_140d05770(&local_10);
        return;
    }
    v2 = (struct s_144d70ff0_34 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_140d05770(local_28);
    sub_140d05770(&local_10);
    return;
}

void sub_144d71070(uint64_t a1, uint64_t a2, struct s_144d71070_2 *a3, uint64_t a4)
{
    struct s_144d71070_32 *v1;
    struct s_144d71070_34 *v2;
    uint32_t v3, v4;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d71070_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_140019da0(v1->f0x58_32, &local_18);
    if (*(uint8_t *)(local_28 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d71070_34 *)local_20;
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

void sub_144d710f0(uint64_t a1, uint64_t a2, struct s_144d710f0_2 *a3, uint64_t a4)
{
    struct s_144d710f0_32 *v1;
    struct s_144d710f0_34 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d710f0_32 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d712c0(((struct s_140014c20_0 *)(v1->f0x50_64)), &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_140d05770(&local_10);
        return;
    }
    v2 = (struct s_144d710f0_34 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_140d05770(local_28);
    sub_140d05770(&local_10);
    return;
}

void sub_144d71170(uint64_t a1, uint64_t a2, struct s_144d71170_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    sub_144d42710(((struct class_14663e700 *)(a3->f0x10_64)), a4, a5, ((struct s_140aa0d40_1 *)(a6))); return;
}

void sub_144d71190(uint64_t a1, uint64_t a2, struct s_144d71190_2 *a3, uint64_t a4)
{
    struct s_144d71190_32 *v1;
    struct s_144d71190_34 *v2;
    uint8_t v3;
    uint32_t v4;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d71190_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d22570(v1->f0x5c_8, &local_18);
    if (*(uint8_t *)(local_28 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d71190_34 *)local_20;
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

void sub_144d71200(uint64_t a1, uint64_t a2, struct s_144d71200_2 *a3)
{
    sub_144d712b0(((struct s_1400776a0_33 *)(a3->f0x10_64))); return;
}

void sub_144d71210(uint64_t a1, uint64_t a2, struct s_144d71210_2 *a3)
{
    sub_144d712a0(((struct s_1400776a0_33 *)(a3->f0x10_64))); return;
}

void sub_144d71220(uint64_t a1, uint64_t a2, struct s_144d71220_2 *a3)
{
    sub_140a18f20(((struct s_1400776a0_33 *)(a3->f0x10_64))); return;
}

void sub_144d71230(uint64_t a1, struct s_144d71230_1 *a2, struct s_144d71230_2 *a3, uint64_t a4)
{
    struct s_144d69ac0_0 *v1;
    struct s_144d71230_33 *v2;
    struct s_144d71230_35 *v3;
    uint32_t v4;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d69ac0_0 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d69ac0(v1, &local_10);
    if (*(uint8_t *)(local_20 + 184) == 0) {
        sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v3 = (struct s_144d71230_35 *)local_10;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v3, __noarg); return;
    }
    return;
}

void sub_144d712a0(struct s_144d712a0_0 *a1)
{
    a1->f0x5c_8 = a1->f0x5c_8 | 0x10;
    return;
}

int8_t sub_144d712b0(struct s_144d712b0_0 *a1)
{
    uint8_t v1, v2, v3;

    v1 = a1->f0x5c_8;
    if ((v1 & 2) == 0) {
        v2 = v1;
    } else {
        v3 = v1 | 4;
        a1->f0x5c_8 = v3;
        v2 = v3;
    }
    return v2;
}

void sub_144d712c0(struct s_144d712c0_0 *a1, void *a2)
{
    if (*(uint64_u *)a2 != (uint64_t)a1) {
        if (a1 != NULL) {
            a1->f0x8_32 = (a1->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140d05770(a2);
        *(ptr_u *)a2 = a1;
    }
    return;
}

void *sub_144d71300(void *a1, struct s_144d71300_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_14673d2c0 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_66(((struct class_14663eae8 *)(a2)), ((struct s_140df03f0_2 *)(&g_1467335c8)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_14673d2c0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_14673d2c0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)), ((struct s_140df08c0_2 *)(&g_1467335c8)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 88, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor_45(v2);
    }
    return a1;
}

void class_14673d150__vf28(uint64_t a1, uint64_t a2, struct s_144d713b0_2 *a3, uint64_t a4)
{
    struct s_144d713b0_32 *v1;
    struct s_144d713b0_34 *v2;
    uint32_t v3, v4;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d713b0_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_140019da0(v1->f0x68_32, &local_18);
    if (*(uint8_t *)(local_28 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d713b0_34 *)local_20;
    v3 = local_18;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) >= 10) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v2)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v2)));
        }
    }
    v2->f0x0_32 = (v2->f0x0_32 & 0xffffffe0) | 2;
    v2->f0x10_32 = v3;
    return;
}

void sub_144d71430(uint64_t a1, struct s_144d71430_1 *a2, struct s_144d71430_2 *a3, uint64_t a4)
{
    struct s_144d714a0_0 *v1;
    struct s_144d71430_33 *v2;
    struct s_144d71430_35 *v3;
    uint32_t v4;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d714a0_0 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d714a0(v1, ((uint64_t)(&local_10)));
    if (*(uint8_t *)(local_20 + 184) == 0) {
        sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v3 = (struct s_144d71430_35 *)local_10;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v3, __noarg); return;
    }
    return;
}

void sub_144d714a0(struct s_144d714a0_0 *a1, uint64_t a2)
{
    uint64_t v1, v10;
    struct s_144d714a0_35 *v2;
    struct s_144d714a0_36 *v3;
    struct s_144d714a0_37 *v4;
    struct s_144d714a0_38 *v5;
    struct s_144d714a0_39 *v6;
    struct s_144d714a0_40 *v7;
    struct s_144d714a0_41 *v8;
    uint32_t v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint8_t local_178[16];
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint32_t local_128;
    uint32_t local_108;
    uint32_t local_e8;
    uint32_t local_c8;
    uint32_t local_a8;
    uint32_t local_88;
    uint32_t local_68;

    *(uint32_u *)local_178 = 0;
    *(uint64_u *)&local_178[8] = 0;
    local_190 = (uint64_t)a1;
    local_188 = a2;
    v1 = *(uint64_u *)(a1->f0x28_64 + 152) + 16;
    v2 = (struct s_144d714a0_35 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("ErrorEvent")), 10, 0);
    local_180 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_128)), &local_180);
    v3 = (struct s_144d714a0_36 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("type")), 4, 0);
    local_130 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_108)), &local_130);
    v4 = (struct s_144d714a0_37 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("bubbles")), 7, 0);
    local_138 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_e8)), &local_138);
    v5 = (struct s_144d714a0_38 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("cancelable")), 10, 0);
    local_140 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_c8)), &local_140);
    v6 = (struct s_144d714a0_39 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("eventPhase")), 10, 0);
    local_148 = (uint64_t)v6;
    v6->f0x18_32 = v6->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_a8)), &local_148);
    v7 = (struct s_144d714a0_40 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("text")), 4, 0);
    local_150 = (uint64_t)v7;
    v7->f0x18_32 = v7->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_88)), &local_150);
    v8 = (struct s_144d714a0_41 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("errorID")), 7, 0);
    local_158 = (uint64_t)v8;
    v8->f0x18_32 = v8->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_68)), &local_158);
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 != 1) {
        v10 = (uint64_t)&local_158;
    } else {
        sub_140d0a190(v8, ((uint64_t)(&local_158)));
        v10 = __clobbered_rdx;
    }
    v11 = v7->f0x18_32;
    v7->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        sub_140d0a190(v7, v10);
        v10 = __clobbered_rdx;
    }
    v12 = v6->f0x18_32;
    v6->f0x18_32 = v12 - 1;
    if (v12 == 1) {
        sub_140d0a190(v6, v10);
        v10 = __clobbered_rdx;
    }
    v13 = v5->f0x18_32;
    v5->f0x18_32 = v13 - 1;
    if (v13 == 1) {
        sub_140d0a190(v5, v10);
        v10 = __clobbered_rdx;
    }
    v14 = v4->f0x18_32;
    v4->f0x18_32 = v14 - 1;
    if (v14 == 1) {
        sub_140d0a190(v4, v10);
        v10 = __clobbered_rdx;
    }
    v15 = v3->f0x18_32;
    v3->f0x18_32 = v15 - 1;
    if (v15 == 1) {
        sub_140d0a190(v3, v10);
        v10 = __clobbered_rdx;
    }
    v16 = v2->f0x18_32;
    v2->f0x18_32 = v16 - 1;
    if (v16 == 1) {
        sub_140d0a190(v2, v10);
    }
    sub_144d42710(((struct class_14663e700 *)(local_190)), ((uint64_t)(local_178)), 7, ((struct s_140aa0d40_1 *)(&local_128)));
    sub_141126550(((struct s_140aa0d40_1 *)(local_178)), &local_180, ((void *)(local_188)));
    v17 = local_68;
    if ((v17 & 0x1e) >= 10) {
        if ((v17 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_68)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_68)));
        }
    }
    v18 = local_88;
    if ((v18 & 0x1e) >= 10) {
        if ((v18 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_88)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_88)));
        }
    }
    v19 = local_a8;
    if ((v19 & 0x1e) >= 10) {
        if ((v19 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_a8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_a8)));
        }
    }
    v20 = local_c8;
    if ((v20 & 0x1e) >= 10) {
        if ((v20 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_c8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_c8)));
        }
    }
    v21 = local_e8;
    if ((v21 & 0x1e) >= 10) {
        if ((v21 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_e8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_e8)));
        }
    }
    v22 = local_108;
    if ((v22 & 0x1e) >= 10) {
        if ((v22 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_108)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_108)));
        }
    }
    v23 = local_128;
    if ((v23 & 0x1e) >= 10) {
        if ((v23 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_128)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_128)));
        }
    }
    v24 = *(uint32_u *)local_178;
    if ((v24 & 0x1e) >= 10) {
        if ((v24 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_178)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_178)));
        }
    }
    return;
}

struct class_14663e7d0 *class_14663e7d0::ctor_45(struct class_1467288e0 *a2)
{
    this->ctor(((struct class_146727db0 *)(a2)));
    this->vt = ((struct class_14663e7d0_vtbl *)((void *)&g_14663e7d0));
    this->f0x50_64 = (uint64_t)"error";
    return this;
}

void *sub_144d718c0(void *a1, struct s_144d718c0_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_14673cdd0 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_81(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_14673cdd0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_14673cdd0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 88, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor_42(v2);
    }
    return a1;
}

void sub_144d71960(uint64_t a1, struct s_144d71960_1 *a2, struct s_144d71960_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d71960_32 *v1;

    v1 = (struct s_144d71960_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d6f080(((struct s_14000b830_32 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

void sub_144d71980(uint64_t a1, struct s_144d71980_1 *a2, struct s_144d71980_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d71980_32 *v1;

    v1 = (struct s_144d71980_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d6f090(((struct s_14003d350_33 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

void sub_144d719a0(uint64_t a1, uint64_t a2, struct s_144d719a0_2 *a3, uint64_t a4)
{
    struct class_14673d360 *v1;
    struct s_144d719a0_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct class_14673d360 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d71ef0(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_140d055a0(&local_10);
        return;
    }
    v2 = (struct s_144d719a0_33 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_140d055a0(local_28);
    sub_140d055a0(&local_10);
    return;
}

void sub_144d71a20(uint64_t a1, struct s_144d71a20_1 *a2, struct s_144d71a20_2 *a3, uint64_t a4)
{
    struct s_144d71a90_0 *v1;
    struct s_144d71a20_33 *v2;
    struct s_144d71a20_35 *v3;
    uint32_t v4;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d71a90_0 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d71a90(v1, ((uint64_t)(&local_10)));
    if (*(uint8_t *)(local_20 + 184) == 0) {
        sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v3 = (struct s_144d71a20_35 *)local_10;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v3, __noarg); return;
    }
    return;
}

void sub_144d71a90(struct s_144d71a90_0 *a1, uint64_t a2)
{
    uint64_t v1, v11;
    struct s_144d71a90_35 *v2;
    struct s_144d71a90_36 *v3;
    struct s_144d71a90_37 *v4;
    struct s_144d71a90_38 *v5;
    struct s_144d71a90_39 *v6;
    struct s_144d71a90_40 *v7;
    struct s_144d71a90_41 *v8;
    struct s_144d71a90_42 *v9;
    uint32_t v10, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28;
    struct s_144d71a90_43 *v18;
    uint8_t local_1b8[24];
    uint8_t local_1a0[16];
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint32_t local_148;
    uint32_t local_128;
    uint32_t local_108;
    uint32_t local_e8;
    uint32_t local_c8;
    uint32_t local_a8;
    uint32_t local_88;
    uint32_t local_68;

    *(uint32_u *)local_1a0 = 0;
    *(uint64_u *)&local_1a0[8] = 0;
    *(ptr_u *)&local_1b8[8] = a1;
    *(uint64_u *)&local_1b8[16] = a2;
    v1 = *(uint64_u *)(a1->f0x28_64 + 152) + 16;
    v2 = (struct s_144d71a90_35 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("AccelerometerEvent")), 18, 0);
    *(ptr_u *)local_1b8 = v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_148)), local_1b8);
    v3 = (struct s_144d71a90_36 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("type")), 4, 0);
    local_150 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_128)), &local_150);
    v4 = (struct s_144d71a90_37 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("bubbles")), 7, 0);
    local_158 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_108)), &local_158);
    v5 = (struct s_144d71a90_38 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("cancelable")), 10, 0);
    local_160 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_e8)), &local_160);
    v6 = (struct s_144d71a90_39 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("timestamp")), 9, 0);
    local_168 = (uint64_t)v6;
    v6->f0x18_32 = v6->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_c8)), &local_168);
    v7 = (struct s_144d71a90_40 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("accelerationX")), 13, 0);
    local_170 = (uint64_t)v7;
    v7->f0x18_32 = v7->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_a8)), &local_170);
    v8 = (struct s_144d71a90_41 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("accelerationY")), 13, 0);
    local_178 = (uint64_t)v8;
    v8->f0x18_32 = v8->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_88)), &local_178);
    v9 = (struct s_144d71a90_42 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("accelerationZ")), 13, 0);
    local_180 = (uint64_t)v9;
    v9->f0x18_32 = v9->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_68)), &local_180);
    v10 = v9->f0x18_32;
    v9->f0x18_32 = v10 - 1;
    if (v10 != 1) {
        v11 = (uint64_t)&local_180;
    } else {
        sub_140d0a190(v9, ((uint64_t)(&local_180)));
        v11 = __clobbered_rdx;
    }
    v12 = v8->f0x18_32;
    v8->f0x18_32 = v12 - 1;
    if (v12 == 1) {
        sub_140d0a190(v8, v11);
        v11 = __clobbered_rdx;
    }
    v13 = v7->f0x18_32;
    v7->f0x18_32 = v13 - 1;
    if (v13 == 1) {
        sub_140d0a190(v7, v11);
        v11 = __clobbered_rdx;
    }
    v14 = v6->f0x18_32;
    v6->f0x18_32 = v14 - 1;
    if (v14 == 1) {
        sub_140d0a190(v6, v11);
        v11 = __clobbered_rdx;
    }
    v15 = v5->f0x18_32;
    v5->f0x18_32 = v15 - 1;
    if (v15 == 1) {
        sub_140d0a190(v5, v11);
        v11 = __clobbered_rdx;
    }
    v16 = v4->f0x18_32;
    v4->f0x18_32 = v16 - 1;
    if (v16 == 1) {
        sub_140d0a190(v4, v11);
        v11 = __clobbered_rdx;
    }
    v17 = v3->f0x18_32;
    v3->f0x18_32 = v17 - 1;
    if (v17 == 1) {
        sub_140d0a190(v3, v11);
        v11 = __clobbered_rdx;
    }
    v18 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_1b8));
    v19 = v18->f0x18_32;
    v18->f0x18_32 = v19 - 1;
    if (v19 == 1) {
        sub_140d0a190(v18, v11);
    }
    sub_144d42710(((struct class_14663e700 *)(*(uint64_u *)&local_1b8[8])), ((uint64_t)(local_1a0)), 8, ((struct s_140aa0d40_1 *)(&local_148)));
    sub_141126550(((struct s_140aa0d40_1 *)(local_1a0)), local_1b8, ((void *)(*(uint64_u *)&local_1b8[16])));
    v20 = local_68;
    if ((v20 & 0x1e) >= 10) {
        if ((v20 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_68)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_68)));
        }
    }
    v21 = local_88;
    if ((v21 & 0x1e) >= 10) {
        if ((v21 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_88)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_88)));
        }
    }
    v22 = local_a8;
    if ((v22 & 0x1e) >= 10) {
        if ((v22 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_a8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_a8)));
        }
    }
    v23 = local_c8;
    if ((v23 & 0x1e) >= 10) {
        if ((v23 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_c8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_c8)));
        }
    }
    v24 = local_e8;
    if ((v24 & 0x1e) >= 10) {
        if ((v24 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_e8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_e8)));
        }
    }
    v25 = local_108;
    if ((v25 & 0x1e) >= 10) {
        if ((v25 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_108)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_108)));
        }
    }
    v26 = local_128;
    if ((v26 & 0x1e) >= 10) {
        if ((v26 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_128)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_128)));
        }
    }
    v27 = local_148;
    if ((v27 & 0x1e) >= 10) {
        if ((v27 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_148)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_148)));
        }
    }
    v28 = *(uint32_u *)local_1a0;
    if ((v28 & 0x1e) >= 10) {
        if ((v28 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_1a0)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_1a0)));
        }
    }
    return;
}

void sub_144d71ef0(struct class_14673d360 *a1, void *a2)
{
    struct s_144d71ef0_32 *v1;
    uint64_t local_20;

    ((struct class_14673d360 *)(a1))->vf27(&local_20);
    v1 = (struct s_144d71ef0_32 *)local_20;
    *(v256_u *)(((char *)((void *)v1)) + 96) = *(v256_u *)(((char *)((void *)a1)) + 96);
    if (*(uint64_u *)a2 != (uint64_t)v1) {
        v1->f0x8_32 = (v1->f0x8_32 + 1) & 0x8fffffff;
        sub_140d055a0(a2);
        *(ptr_u *)a2 = v1;
    }
    sub_140d055a0(&local_20);
    return;
}

struct class_1467288e0 *class_1467288e0::ctor_81(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_8(a2, ((struct s_140df03f0_2 *)(&g_146733598)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

struct class_14673cdd0 *class_14673cdd0::ctor(struct class_14663eae8 *a2)
{
    ((struct class_14673d6b0 *)((struct class_14673d6b0 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_146733598)));
    this->vt = ((struct class_14673cdd0_vtbl *)((void *)&g_14673cdd0));
    return this;
}
