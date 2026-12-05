#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d88030.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1402bf7b0.h"
#include "unsorted/1402bf8d0.h"
#include "unsorted/1402bfcf0.h"
#include "unsorted/14044e720.h"
#include "unsorted/1404874f0.h"
#include "unsorted/1408febf0.h"
#include "unsorted/140d04670.h"
#include "unsorted/140d04910.h"
#include "unsorted/140d04cd0.h"
#include "unsorted/140d04ce0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d078b0.h"
#include "unsorted/140d5fa90.h"
#include "unsorted/140ea7550.h"
#include "unsorted/141125d10.h"
#include "unsorted/1411db8b0.h"
#include "unsorted/141559e50.h"
#include "unsorted/141a1b690.h"
#include "unsorted/144d62da0.h"
#include "unsorted/145282af0.h"
#include "unsorted/145490090.h"
#include "unsorted/1454b8ec0.h"

void sub_144d88030(struct s_144d88030_0 *a1, void *a2)
{
    struct s_144d88030_34 *v1;
    uint32_t v2;
    uint64_t local_18;

    v1 = (struct s_144d88030_34 *)sub_140ea9360(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x40_64 + 16) + 536))), a2);
    local_18 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    sub_144d88080(a1, &local_18);
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_140d0a190(v1, __noarg); return;
    }
    return;
}

uint64_t sub_144d88080(struct s_144d88080_0 *a1, void *a2)
{
    struct s_144d88080_32 *v1;
    struct s_144d88080_34 *v2, *v3, *v5;
    struct s_144d88080_35 *v4;
    uint64_t v6, v7, v14;
    void *v8, *v10, *v18;
    struct s_144d88080_36 *v9;
    struct s_1408febf0_0 *v11;
    struct s_144d88080_37 *v12;
    uint32_t v13, v16, v19, v20;
    uint8_t v15;
    int32_t v17;
    uint64_t local_50;
    uint8_t local_48[16];

    v1 = (struct s_144d88080_32 *)a1->f0x40_64;
    v2 = (struct s_144d88080_34 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))), ((void *)("ioError")), 7, 0);
    v2->f0x18_32 = v2->f0x18_32 + 1;
    sub_144d882b0(((struct s_144d88080_32 *)(a1->f0x40_64)), &local_50, a2);
    v3 = (struct s_144d88080_34 *)local_50;
    if (v3->f0x50_64 != (uint64_t)a1) {
        a1->f0x8_32 = (a1->f0x8_32 + 1) & 0x8fffffff;
        sub_140d05770(((char *)((void *)v3)) + 80);
        v3->f0x50_64 = (uint64_t)a1;
    }
    if ((uint8_t)sub_1402bf7b0(((void *)(a1->f0x48_64)), ((struct s_1402bf7b0_1 *)(v2)), 0) == 0) {
        v4 = (struct s_144d88080_35 *)v1->f0x108_64;
        if (v4 == NULL) {
            v5 = v2;
        } else {
            v6 = (uint64_t)v4 - 1;
            v7 = v6 >> 6;
            v8 = *(ptr_u *)(*(uint64_u *)(v1->f0x120_64 + (v7 << 3)) + ((uint32_t)v6 & 0x3f) * 160 + 40);
            v4 = (struct s_144d88080_35 *)VCALL(v8, 8)(v8, v7);
            if (v4 == NULL) {
                v5 = (struct s_144d88080_34 *)__clobbered_rdx;
            } else {
                v9 = (struct s_144d88080_36 *)v4->f0x150_64;
                if (v9 != NULL) {
                    *(uint32_u *)local_48 = 0;
                    *(uint64_u *)&local_48[8] = 0;
                    sub_140d04cd0(((struct s_1409d5650_0 *)(local_48)), v3);
                    local_50 = 0;
                    v10 = ((char *)((void *)v9)) + ((uint64_t)v9->f0x6d_8 << 2);
                    v11 = ((struct s_1408febf0_0 *)(*(ptr_u *)(((char *)(v10)) + 16)));
                    if (v11 == NULL) {
                        v11 = ((struct s_1408febf0_0 *)(*(ptr_u *)(((char *)(v10)) + 8)));
                    }
                    v12 = (struct s_144d88080_37 *)sub_1408febf0(((struct s_1408febf0_0 *)(((uint8_t)(uint64_t)v11 & 1) == 0 ? (uint64_t)v11 : (uint64_t)v11 - 1)));
                    sub_144d882c0(((struct class_14663e700 *)(v12->f0xa0_64)), v9, ((struct class_14663e700 *)(v12)), ((struct s_140d5fa90_0 *)(local_48)));
                    v13 = *(uint32_u *)local_48;
                    if ((v13 & 0x1e) < 10) {
                        v5 = (struct s_144d88080_34 *)__clobbered_rdx;
                        v14 = v13;
                        goto L_b26;
                    }
                    if ((v13 >> 9) & 1) {
                        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(local_48,   &v14);
                        v5 = (struct s_144d88080_34 *)__clobbered_rdx;
                        goto L_b26;
                    }
                    v14 = sub_145282af0(((struct s_14041fc70_0 *)(local_48)));
                    v5 = (struct s_144d88080_34 *)__clobbered_rdx;
                    goto L_b26;
                }
                v5 = (struct s_144d88080_34 *)__clobbered_rdx;
            }
        }
    } else {
        v4 = (struct s_144d88080_35 *)sub_140d05cf0(((struct class_14663e700 *)(a1)), v3, 0);
        v5 = (struct s_144d88080_34 *)__clobbered_rdx;
    }
    v15 = v3 == NULL;
    if ((((uint8_t)(uint64_t)v3 | v15) & 1) != 0) {
        v14 = ((uint64_t)v4 & 0xffffffffffffff00) | v15;
    } else {
        v16 = v3->f0x8_32;
        if ((v16 & 0x3fffff) == 0) {
            v14 = v16;
        } else {
            v17 = v16 - 1;
            v3->f0x8_32 = v17;
            v18 = (void *)(v3->f0x20_64 & 0xfffffffffffffffc);
            if (((uint32_t)v17 & 0x3fffff) == 0) {
                if (((uint32_t)v17 >> 24) & 1) {
                    v14 = (uint32_t)v17 | 0x800000;
                    v3->f0x8_32 = v14;
                } else {
                    v3->f0x8_32 = (uint32_t)v17 & 0x8ec00000;
                    if (v17 <= -1) {
                        sub_140d05660(v18, ((struct class_14663e700 *)(v3)));
                    }
                    v14 = VCALL(v3, 2)(v3, 1);
                    v5 = (struct s_144d88080_34 *)__clobbered_rdx;
                }
            } else {
                v19 = (uint32_t)v17 & 0x70000000;
                if (v19 == 0x30000000) {
                    v5 = (struct s_144d88080_34 *)(uint64_t)v19;
                    v14 = (uint32_t)v17;
                } else if (((uint32_t)v17 & 0x81000000) == 0) {
                    v14 = sub_14044e720(((struct s_14044e720_0 *)(v18)), ((struct class_14663e700 *)(v3)), 0);
                    v5 = v3;
                } else {
                    v14 = ((uint32_t)v17 & 0x8fffffff) | 0x30000000;
                    v5 = (struct s_144d88080_34 *)(uint64_t)v19;
                    v3->f0x8_32 = v14;
                }
            }
        }
    }
L_b26:
    v20 = v2->f0x18_32;
    v2->f0x18_32 = v20 - 1;
    if (v20 == 1) {
        v14 = ((uint64_t)(sub_140d0a190(((struct s_1402bd670_32 *)(v2)), ((uint64_t)(v5)))));
    }
    return v14;
}

void sub_144d882b0(struct s_144d88490_1 *a1, void *a2, void *a3)
{
    sub_144d88490(a2, a1, a3); return;
}

uint64_t sub_144d882c0(struct s_144d882c0_0 *a1, void *a2, struct s_144d882c0_2 *a3, struct s_145490090_1 *a4)
{
    struct class_146741b60 *v1;
    uint64_t v2, v7;
    uint8_t v3;
    uint32_t v4;
    int32_t v5;
    void *v6;
    uint64_t local_38;

    sub_144d883f0(((struct s_144d88450_0 *)(a1->f0x28_64)), &local_38);
    v1 = (struct class_146741b60 *)local_38;
    if (v1->f0x50_64 != (uint64_t)a3) {
        if (a3 != NULL) {
            a3->f0x8_32 = (a3->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140d05770(((char *)((void *)v1)) + 80);
        v1->f0x50_64 = (uint64_t)a3;
    }
    sub_145490090(((struct s_14041fc70_0 *)(((char *)((void *)v1)) + 112)), a4);
    v2 = sub_1454b8ec0(a1, ((struct s_140d04670_34 *)(v1)), ((struct class_14663d2d0 *)(a2)));
    v3 = v1 == NULL;
    if ((((uint8_t)(uint64_t)v1 | v3) & 1) != 0) {
        return (v2 & 0xffffffffffffff00) | v3;
    }
    v4 = v1->f0x8_32;
    if ((v4 & 0x3fffff) == 0) {
        return v4;
    }
    v5 = v4 - 1;
    v1->f0x8_32 = v5;
    v6 = (void *)(v1->f0x20_64 & 0xfffffffffffffffc);
    if (((uint32_t)v5 & 0x3fffff) == 0) {
        if (!(((uint32_t)v5 >> 24) & 1)) {
            v1->f0x8_32 = (uint32_t)v5 & 0x8ec00000;
            if (v5 <= -1) {
                sub_140d05660(v6, ((struct class_14663e700 *)(v1)));
            }
            return v1->vt->vf2(v1, 1);
        }
        v7 = (uint32_t)v5 | 0x800000;
    } else {
        if (((uint32_t)v5 & 0x70000000) == 0x30000000) {
            return (uint32_t)v5;
        }
        if (((uint32_t)v5 & 0x81000000) == 0) {
            return sub_14044e720(((struct s_14044e720_0 *)(v6)), ((struct class_14663e700 *)(v1)), 0);
        }
        v7 = ((uint32_t)v5 & 0x8fffffff) | 0x30000000;
    }
    v1->f0x8_32 = v7;
    return v7;
}

void sub_144d883f0(struct s_144d88450_0 *a1, void *a2)
{
    sub_144d88400(a1, a2); return;
}

void sub_144d88400(struct s_144d88450_0 *a1, void *a2)
{
    struct s_144d88400_32 *v1;
    struct class_146741b60 *v2;

    v1 = (struct s_144d88400_32 *)sub_144d88450(a1);
    v2 = (struct class_146741b60 *)sub_140d04ce0(v1->f0x80_32, ((void *)(*(uint64_u *)(v1->f0x98_64 + 72))));
    if (v2 != NULL) {
        ((struct class_146741b60 *)(v2))->ctor(v1);
    }
    *(ptr_u *)a2 = v2;
    return;
}

void *sub_144d88450(struct s_144d88450_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0xf8_64;
    if (v1 == NULL) {
        v1 = *(ptr_u *)(((char *)(sub_140d3d720(((struct s_1402bc1e0_32 *)(a1->f0x98_64)), ((struct s_14005c700_37 *)(&g_146741d68))))) + 208);
        a1->f0xf8_64 = (uint64_t)v1;
    }
    return v1;
}

void sub_144d88490(void *a1, struct s_144d88490_1 *a2, void *a3)
{
    struct s_144d88490_33 *v1;
    uint32_t v2, v4, v5, v6, v7;
    struct s_141126d90_0 *v3;
    uint8_t local_c8[16];
    uint32_t local_b8;
    uint8_t local_98[17];
    uint8_t local_78[17];
    uint32_t local_58;

    *(uint64_u *)a1 = 0;
    v1 = (struct s_144d88490_33 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(a2->f0x10_64 + 536))), ((void *)("ioError")), 7, 0);
    *(ptr_u *)local_c8 = v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_b8)), local_c8);
    *(uint32_u *)local_98 = 1;
    *(uint64_u *)&local_98[8] = 0;
    *(uint8_t *)&local_98[16] = 0;
    *(uint32_u *)local_78 = 1;
    *(uint64_u *)&local_78[8] = 0;
    *(uint8_t *)&local_78[16] = 0;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_58)), a3);
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_140d0a190(v1, ((uint64_t)(a3)));
    }
    v3 = (struct s_141126d90_0 *)a2->f0x1c8_64;
    *(ptr_u *)local_c8 = ((ptr_u)("flash.events.IOErrorEvent"));
    *(uint64_u *)&local_c8[8] = 25;
    sub_140d04910(((struct s_1402bc1e0_32 *)(a2)), a1, sub_1411db8b0(((struct s_1402bc1e0_32 *)(a2)), ((struct s_140045f20_0 *)(local_c8)), v3), 4, ((uint64_t)(&local_b8)));
    v4 = local_58;
    if ((v4 & 0x1e) >= 10) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_58)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_58)));
        }
    }
    v5 = *(uint32_u *)local_78;
    if ((v5 & 0x1e) >= 10) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_78)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_78)));
        }
    }
    v6 = *(uint32_u *)local_98;
    if ((v6 & 0x1e) >= 10) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_98)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_98)));
        }
    }
    v7 = local_b8;
    if ((v7 & 0x1e) >= 10) {
        if ((v7 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_b8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_b8)));
        }
    }
    return;
}
