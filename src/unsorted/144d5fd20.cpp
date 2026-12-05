#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d5fd20.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400720b0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1402bc1e0.h"
#include "unsorted/14041fc70.h"
#include "unsorted/1404874f0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140adf130.h"
#include "unsorted/140bd38a0.h"
#include "unsorted/140d04b00.h"
#include "unsorted/140d04cd0.h"
#include "unsorted/140d04ce0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d078b0.h"
#include "unsorted/140e76630.h"
#include "unsorted/140ea7550.h"
#include "unsorted/141213b10.h"
#include "unsorted/1412aedc0.h"
#include "unsorted/14174acf0.h"
#include "unsorted/1417f3bf0.h"
#include "unsorted/1417f52e0.h"
#include "unsorted/141a1b690.h"
#include "unsorted/142a23ae0.h"
#include "unsorted/14457f990.h"
#include "unsorted/144d5bd10.h"
#include "unsorted/14503d800.h"
#include "unsorted/145282af0.h"
#include "unsorted/145490090.h"
#include "unsorted/14583bda0.h"
#include "unsorted/14588ec70.h"
#include "unsorted/145bb0290.h"

void *sub_144d5fd20(void *a1, struct s_144d5fd20_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_146742db0 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_60(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_146742db0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_146742db0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor(((struct class_146727db0 *)(v2)));
    }
    return a1;
}

void sub_144d5fdc0(uint64_t a1, uint64_t a2, struct s_144d5fdc0_2 *a3, uint64_t a4)
{
    struct s_144d5ffd0_0 *v1;
    struct s_144d5fdc0_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d5ffd0_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d5ffd0(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_1417f3cb0(&local_10);
        return;
    }
    v2 = (struct s_144d5fdc0_33 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_1417f3cb0(local_28);
    sub_1417f3cb0(&local_10);
    return;
}

void sub_144d5fe40(uint64_t a1, struct s_144d5fe40_1 *a2, struct s_144d5fe40_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d5fe40_33 *v1;

    v1 = (struct s_144d5fe40_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d60120(((void *)(*(uint64_u *)(a3->f0x10_64 + 64))), ((struct s_14000b810_32 *)(v1->f0x10_64))); return;
    }
    return;
}

void sub_144d5fe60(uint64_t a1, uint64_t a2, struct s_144d5fe60_2 *a3, uint64_t a4)
{
    struct s_144d5fee0_0 *v1;
    struct s_144d5fe60_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d5fee0_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d5fee0(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_1445dbb40(&local_10);
        return;
    }
    v2 = (struct s_144d5fe60_33 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_1445dbb40(local_28);
    sub_1445dbb40(&local_10);
    return;
}

void sub_144d5fee0(struct s_144d5fee0_0 *a1, void *a2)
{
    struct s_144d5fee0_32 *v1;
    struct s_144d5fee0_34 *v2;
    uint64_t local_28;

    v1 = (struct s_144d5fee0_32 *)a1->f0x28_64;
    v2 = (struct s_144d5fee0_34 *)sub_140d04ce0(v1->f0x80_32, ((void *)(*(uint64_u *)(v1->f0x98_64 + 72))));
    if (v2 != NULL) {
        ((struct class_146742c50 *)((struct class_146742c50 *)v2))->ctor(v1);
    }
    local_28 = 0;
    sub_144d5ffd0(a1, &local_28);
    sub_144d60120(((void *)(v2->f0x40_64)), ((struct s_14000b810_32 *)(local_28)));
    if (*(uint64_u *)a2 != (uint64_t)v2) {
        sub_1445dbb40(a2);
        *(ptr_u *)a2 = v2;
    }
    sub_1417f3cb0(&local_28);
    return;
}

struct class_146742c50 *class_146742c50::ctor(struct class_14663e220 *a2)
{
    void *v1;
    struct class_1466311e0 *v2, *v3;

    ((struct class_146742700 *)((struct class_146742700 *)this))->ctor(a2);
    this->vt = ((struct class_146742c50_vtbl *)((void *)&g_146742c50));
    v1 = *(ptr_u *)&g_14abcc310;
    v2 = (struct class_1466311e0 *)VCALL(v1, 10)(v1, 104, 0);
    ((struct class_1466311e0 *)(v2))->ctor();
    v3 = (struct class_1466311e0 *)this->f0x40_64;
    if (v3 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v3)));
    }
    this->f0x40_64 = (uint64_t)v2;
    return this;
}

void sub_144d5ffd0(struct s_144d5ffd0_0 *a1, void *a2)
{
    struct s_144d5ffd0_35 *v1;
    void *v2, *v3;
    uint64_t v4;
    uint8_t v5;
    double v6;
    uint32_t v7;
    uint64_t local_78;
    uint8_t local_70[24];
    uint64_t local_50;

    sub_1412aee80(((struct class_14663e220 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 584) + 208))), &local_50);
    v1 = (struct s_144d5ffd0_35 *)local_50;
    v2 = ((char *)((void *)v1)) + 64;
    local_78 = (uint64_t)v1;
    sub_145bb0290(((struct s_140e76630_0 *)(v2)), 20);
    v3 = (void *)a1->f0x40_64;
    v4 = 0;
    do {
        *(uint64_u *)&local_70[8] = 0;
        v5 = (uint8_t)v4 / 5;
        if ((uint8_t)((uint8_t)(((uint32_t)mulhi_u64(v4, 0xcccccccccccccccd) >> 2) * 5) + 4) != (uint8_t)v4) {
            v6 = (double)*(float_u *)(((char *)(v3)) + ((uint64_t)(uint8_t)((uint8_t)-v5 + (uint32_t)v4) << 2) + 24);
        } else {
            v6 = (double)*(float_u *)(((char *)(v3)) + ((uint64_t)v5 << 2) + 88) * 255.0;
        }
        *(uint32_u *)local_70 = 4;
        *(double_u *)&local_70[16] = v6;
        sub_14174acf0(((struct s_140e76630_0 *)(v2)), v4, ((struct s_140d5fa90_0 *)(local_70)));
        v7 = *(uint32_u *)local_70;
        if ((v7 & 0x1e) < 10) goto continue_b8;
        if ((v7 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_70)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_70)));
        }
    continue_b8:
        v4 = v4 + 1;
    } while (v4 != 20);
    if (v1 != NULL) {
        v1->f0x8_32 = (v1->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_1417f3cb0(a2);
    *(ptr_u *)a2 = v1;
    sub_1417f3cb0(&local_78);
    return;
}

void sub_144d60120(void *a1, struct s_144d60120_1 *a2)
{
    uint64_t v1;
    double v2;
    uint8_t v3, v5;
    float v4, v6;
    uint8_t local_41;
    uint64_t local_40;

    if (a2 == NULL) {
        return;
    }
    if (a2->f0x40_64 == 0) {
        return;
    }
    v1 = 0;
    do {
        sub_140d3f3e0(((struct s_140aa0d40_1 *)(sub_140e76630(((struct s_140e76630_0 *)(((char *)((void *)a2)) + 64)), v1))), &local_41, &local_40);
        if (local_41 != 1) break;
        if ((uint32_t)v1 > 19) goto continue_b9;
        v2 = as_f64(local_40);
        v3 = (uint8_t)v1 / 5;
        v4 = (float)v2;
        if ((uint8_t)(v3 * 5 + 4) != (uint8_t)v1) {
            v5 = (uint8_t)-v3 + (uint32_t)v1;
            v6 = v4;
        } else {
            v5 = v3 | 0x10;
            v6 = v4 * 0.003921569f;
        }
        *(float_u *)(((char *)(a1)) + ((uint64_t)v5 << 2) + 24) = v6;
    continue_b9:
        v1 = (uint32_t)v1 + 1;
    } while (a2->f0x40_64 > v1);
    return;
}

void class_146742c50::vf11(uint32_t a2, struct s_144d601f0_2 *a3)
{
    struct s_144d60120_1 *v1;
    struct s_144d601f0_33 *v2;
    struct s_144d601f0_35 *v3;
    uint32_t v4;
    uint8_t local_20[16];

    if (a2 < 2) {
        if (a2 == 1) {
            v1 = (struct s_144d60120_1 *)a3->f0x10_64;
            if ((uint8_t)sub_144d60280(a3->f0x0_32, ((struct s_144d60280_1 *)(v1))) != 0) {
                sub_144d60120(((void *)(this->f0x40_64)), v1); return;
            }
        }
    } else {
        v2 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1063, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
        sub_1445daf30(v2, local_20);
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_140d0a190(v3, __noarg);
        }
    }
    return;
}

int8_t sub_144d60280(uint32_t a1, struct s_144d60280_1 *a2)
{
    struct s_144d60280_32 *v1;

    if (((a2 == NULL) | ((a1 & 0x1f) != 12)) == 0) {
        v1 = (struct s_144d60280_32 *)a2->f0x28_64;
        if (v1->f0x90_32 == 7) {
            return (v1->f0x88_8 & 0x20) == 0;
        }
    }
    return 0;
}

struct class_1467288e0 *class_1467288e0::ctor_60(struct class_14663eae8 *a2)
{
    this->ctor_120(a2, ((struct s_140df03f0_2 *)(&g_146733b98)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

struct class_146742db0 *class_146742db0::ctor(struct class_14663eae8 *a2)
{
    ((struct class_146742800 *)((struct class_146742800 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_146733b98)));
    this->vt = ((struct class_146742db0_vtbl *)((void *)&g_146742db0));
    return this;
}

void class_146742db0__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d60310_2 *a3)
{
    struct class_146742c50 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_146742c50 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_146742c50 *)(v1))->ctor(a3);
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
