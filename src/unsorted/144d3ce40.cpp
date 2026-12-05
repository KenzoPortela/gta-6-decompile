#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d3ce40.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/140007b80.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140064f50.h"
#include "unsorted/1400f2190.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1402bc1e0.h"
#include "unsorted/1402bfcf0.h"
#include "unsorted/14030c090.h"
#include "unsorted/140343750.h"
#include "unsorted/14041fc70.h"
#include "unsorted/14044e7b0.h"
#include "unsorted/1404874f0.h"
#include "unsorted/1404a4970.h"
#include "unsorted/1409cfe30.h"
#include "unsorted/140a869e0.h"
#include "unsorted/140adf130.h"
#include "unsorted/140b57090.h"
#include "unsorted/140bd38a0.h"
#include "unsorted/140d04ce0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d074e0.h"
#include "unsorted/140d078b0.h"
#include "unsorted/140d64990.h"
#include "unsorted/140ea7550.h"
#include "unsorted/141125d10.h"
#include "unsorted/1411dbb40.h"
#include "unsorted/141722dd0.h"
#include "unsorted/1417f52e0.h"
#include "unsorted/141a1b690.h"
#include "unsorted/144596970.h"
#include "unsorted/1445d5900.h"
#include "unsorted/1445d6250.h"
#include "unsorted/1445df7b0.h"
#include "unsorted/1445e0dd0.h"
#include "unsorted/1445f0c60.h"
#include "unsorted/14503d800.h"
#include "unsorted/145282af0.h"

void sub_144d3ce40(struct s_144d3ce40_0 *a1, struct s_144d3ce40_1 *a2)
{
    uint32_t v1, v10;
    void *v2, *v5, *v7, *v8, *v9, *v11, *v13, *v14;
    struct s_144d3ce40_32 *v3;
    uint64_t v4, v12;
    struct class_146749940 *v6;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;

    v1 = a2->f0x48_32;
    sub_144d3d010(((struct s_140064f50_2 *)(((char *)((void *)a1)) + 80)), ((char *)((void *)a1)) + 80, v1);
    memcpy(((void *)(a1->f0x50_64)), ((void *)(a2->f0x50_64)), v1);
    v2 = *(ptr_u *)&g_14abcc310;
    v3 = (struct s_144d3ce40_32 *)VCALL(v2, 10)(v2, 16, 0);
    if (v3 != NULL) {
        v4 = a1->f0x50_64;
        v3->f0x0_64 = v1;
        v3->f0x8_64 = v4;
    }
    v5 = *(ptr_u *)&g_14abcc310;
    v6 = (struct class_146749940 *)VCALL(v5, 14)(v5, a1, 376, &local_58, 339);
    v6->f0x8_32 = 1;
    v7 = ((char *)((void *)v6)) + 24;
    v6->vt = ((struct class_146749940_vtbl *)((void *)&g_146749940));
    v6->f0x10_32 = 0;
    sub_140ebb920(v7);
    v6->f0x20_32 = 0;
    *(v256_u *)(((char *)((void *)v6)) + 136) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v6)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v6)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v6)) + 104) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v6)) + 160) = v256(0, 0, 0, 0);
    sub_140bd3cb0(((struct s_140038aa0_37 *)(((char *)((void *)v6)) + 192)));
    local_58 = (uint64_t)v6;
    sub_140d074e0(&local_48, ((void *)("ByteArray")));
    sub_140eaf680(((struct s_140095400_0 *)(v7)), ((struct s_140095400_0 *)(&local_48)));
    v8 = (void *)(local_48 & 0xfffffffffffffffc);
    v9 = ((char *)(v8)) + 8;
    v10 = *(uint32_u *)v9;
    *(uint32_u *)v9 = v10 - 1;
    if (v10 == 1) {
        v11 = *(ptr_u *)&g_14abcc310;
        VCALL(v11, 12)(v11, v8);
    }
    v6->f0x10_32 = v1;
    if ((uint8_t)sub_140bd3fd0(v3, v6) == 0) {
        if (a1->f0x58_64 != 0) {
            if (a1->f0x60_64 >= 2) {
                v12 = a1->f0x50_64;
                if (v12 != 0) {
                    v13 = *(ptr_u *)&g_14abcc310;
                    VCALL(v13, 12)(v13, v12);
                    a1->f0x50_64 = 0;
                }
                a1->f0x60_64 = 0;
            }
        }
        a1->f0x58_64 = 0;
    } else {
        sub_140bd3d80(((struct s_140bd3d80_0 *)(*(uint64_u *)(a1->f0x28_64 + 152))), local_50, &local_58, ((struct s_140014c20_0 *)(a1->f0x40_64)));
        sub_1409d0a30(local_50);
    }
    sub_14503e5c0(((struct class_146568df0 *)(v6)));
    v14 = *(ptr_u *)&g_14abcc310;
    VCALL(v14, 12)(v14, v3);
    return;
}

void sub_144d3d010(struct s_144d3d010_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v7, v9, v10, v11, v13, v14;
    void *v6, *v8, *v12;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    v1 = a1->f0x10_64;
    if (a1->f0x8_64 <= a3) {
        if (v1 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v2 = (a3 >> 2) + a3;
        if (v1 == v2) {
            a1->f0x8_64 = a3;
            return;
        }
        if (v2 == 0) goto L_b10;
        v3 = a1->f0x0_64;
        v4 = (v2 + 3) & 0xfffffffffffffffc;
        if (v3 == 0) {
            v5 = (uint64_t)local_1c;
            goto L_b14;
        }
    } else {
        if (v1 >> 1 <= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        if (a3 == 0) goto L_b10;
        v3 = a1->f0x0_64;
        v4 = (a3 + 3) & 0xfffffffffffffffc;
        if (v3 == 0) {
            v5 = (uint64_t)local_20;
            goto L_b14;
        }
    }
    v6 = *(ptr_u *)&g_14abcc310;
    v7 = VCALL(v6, 11)(v6, v3, v4);
    a1->f0x0_64 = v7;
    a1->f0x10_64 = v4;
    a1->f0x8_64 = a3;
    return;
L_b14:
    v8 = *(ptr_u *)&g_14abcc310;
    *(uint32_u *)v5 = 328;
    v9 = VCALL(v8, 14)(v8, a2, v4, v5);
    a1->f0x0_64 = v9;
    a1->f0x10_64 = v4;
    a1->f0x8_64 = a3;
    return;
L_b10:
    v10 = a1->f0x0_64;
    if (v10 == 0) {
        v11 = 0;
        a1->f0x10_64 = v11;
        a1->f0x8_64 = a3;
        return;
    }
    v12 = *(ptr_u *)&g_14abcc310;
    VCALL(v12, 12)(v12, v10);
    v13 = 0;
    v14 = 0;
    a1->f0x0_64 = v13;
    a1->f0x10_64 = v14;
    a1->f0x8_64 = a3;
    return;
}

void sub_144d3d100(struct s_144d3d100_0 *a1, struct s_144d3d100_1 *a2, void *a3)
{
    struct s_144d3d100_33 *v1, *v2;

    if (a2 == NULL) {
        if (*(uint64_u *)a3 != 0) {
            sub_1445dbb40(a3);
            *(uint64_u *)a3 = 0;
        }
    } else {
        v1 = (struct s_144d3d100_33 *)sub_140d04ce0(a1->f0x80_32, ((void *)(*(uint64_u *)(a1->f0x98_64 + 72))));
        if (v1 != NULL) {
            ((struct class_146731f20 *)((struct class_146731f20 *)v1))->ctor(a1);
        }
        v2 = ((struct class_146731f20 *)(*(ptr_u *)a3));
        if (v2 != v1) {
            sub_1445dbb40(a3);
            *(ptr_u *)a3 = v1;
            v2 = v1;
        }
        if (v2->f0x40_64 != (uint64_t)a2) {
            a2->f0x8_32 = (a2->f0x8_32 + 1) & 0x8fffffff;
            sub_140bd6970(((char *)((void *)v2)) + 64);
            v2->f0x40_64 = (uint64_t)a2;
        }
    }
    return;
}

struct class_146731f20 *class_146731f20::ctor(struct class_14663e220 *a2)
{
    void *v1, *v5, *v6, *v8;
    struct s_144d3d1a0_33 *v2;
    uint64_t v3, v4;
    uint32_t v7;
    uint64_t local_20;

    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor(a2);
    v1 = ((char *)((void *)this)) + 72;
    this->vt = ((struct class_146731f20_vtbl *)((void *)&g_146731f20));
    this->f0x40_64 = 0;
    sub_140ebb920(v1);
    this->f0x60_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 80) = 0;
    v2 = ((struct s_144d3d1a0_33 *)(*(ptr_u *)(this->f0x28_64 + 152)));
    v3 = v2->f0x108_64;
    if (v3 != 0) {
        v4 = v3 - 1;
        sub_1445d8b70(((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v2->f0x120_64 + (v4 >> 6 << 3)) + ((uint32_t)v4 & 0x3f) * 160 + 24) + 160) + 24)), &local_20);
        sub_140eaf680(((struct s_140095400_0 *)(v1)), ((struct s_140095400_0 *)(&local_20)));
        v5 = (void *)(local_20 & 0xfffffffffffffffc);
        v6 = ((char *)(v5)) + 8;
        v7 = *(uint32_u *)v6;
        *(uint32_u *)v6 = v7 - 1;
        if (v7 == 1) {
            v8 = *(ptr_u *)&g_14abcc310;
            VCALL(v8, 12)(v8, v5);
        }
    }
    return this;
}

struct class_146731f20 *class_146731f20::vf2(uint32_t a2)
{
    void *v1, *v2, *v3, *v5, *v6;
    uint32_t v4;

    this->vt = ((struct class_146731f20_vtbl *)((void *)&g_146731f20));
    v1 = *(ptr_u *)&g_14abcc310;
    VCALL(v1, 12)(v1, this->f0x50_64);
    v2 = (void *)(this->f0x48_64 & 0xfffffffffffffffc);
    v3 = ((char *)(v2)) + 8;
    v4 = *(uint32_u *)v3;
    *(uint32_u *)v3 = v4 - 1;
    if (v4 == 1) {
        v5 = *(ptr_u *)&g_14abcc310;
        VCALL(v5, 12)(v5, v2);
    }
    sub_140bd6970(((char *)((void *)this)) + 64);
    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor_4();
    if (a2 != 0) {
        v6 = *(ptr_u *)&g_14abcc310;
        VCALL(v6, 12)(v6, this);
    }
    return this;
}

void class_146731f20::vf11(uint32_t a2, struct s_144d3d2d0_2 *a3)
{
    struct s_144d3d2d0_32 *v1;
    struct s_144d3d2d0_33 *v2;
    struct s_144d3d2d0_34 *v3;
    struct s_144d3d2d0_37 *v4, *v7;
    struct s_144d3d2d0_36 *v5;
    uint32_t v6, v12;
    uint64_t v8, v9;
    void *v10, *v11, *v13;
    uint8_t local_38[16];

    v1 = (struct s_144d3d2d0_32 *)this->f0x28_64;
    v2 = (struct s_144d3d2d0_33 *)v1->f0x98_64;
    if (a2 != 0) {
        if ((a3->f0x0_32 & 0x1f) == 12) {
            v3 = (struct s_144d3d2d0_34 *)a3->f0x10_64;
            if (v3 != NULL && (uint64_t)v1 == v3->f0x28_64) {
                sub_1445f0c60(((struct s_1402bfcf0_34 *)(v3->f0x40_64)), local_38);
                v4 = ((struct s_140014c20_0 *)(*(ptr_u *)local_38));
                if (v4 != NULL) {
                    v4->f0x8_32 = (v4->f0x8_32 + 1) & 0x8fffffff;
                }
                sub_140bd6970(((char *)((void *)this)) + 64);
                this->f0x40_64 = (uint64_t)v4;
                sub_140bd6970(local_38);
                if (*(uint64_u *)(v3->f0x48_64 & 0xfffffffffffffffc) << 1 == 0) goto L_b9;
                sub_140eaf680(((struct s_140095400_0 *)(((char *)((void *)this)) + 72)), ((struct s_140095400_0 *)(((char *)((void *)v3)) + 72))); return;
            }
        }
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_38)), 1034, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
        sub_1445daf30(v2, local_38);
        v5 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_38[8]));
        v6 = v5->f0x18_32;
        v5->f0x18_32 = v6 - 1;
        if (v6 != 1) {
            return;
        }
        sub_140d0a190(v5, __noarg);
        return;
    }
    sub_1445f0c60(((struct s_1402bfcf0_34 *)(v2->f0x1c8_64)), local_38);
    v7 = ((struct s_140014c20_0 *)(*(ptr_u *)local_38));
    if (v7 != NULL) {
        v7->f0x8_32 = (v7->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140bd6970(((char *)((void *)this)) + 64);
    this->f0x40_64 = (uint64_t)v7;
    sub_140bd6970(local_38);
L_b9:
    v8 = v2->f0x108_64;
    if (v8 == 0) {
        return;
    }
    v9 = v8 - 1;
    sub_1445d8b70(((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v2->f0x120_64 + (v9 >> 6 << 3)) + ((uint32_t)v9 & 0x3f) * 160 + 24) + 160) + 24)), local_38);
    sub_140eaf680(((struct s_140095400_0 *)(((char *)((void *)this)) + 72)), ((struct s_140095400_0 *)(local_38)));
    v10 = (void *)(*(uint64_u *)local_38 & 0xfffffffffffffffc);
    v11 = ((char *)(v10)) + 8;
    v12 = *(uint32_u *)v11;
    *(uint32_u *)v11 = v12 - 1;
    if (v12 != 1) {
        return;
    }
    v13 = *(ptr_u *)&g_14abcc310;
    VCALL(v13, 12)(v13, v10);
    return;
}

void sub_144d3d490(struct s_144d3d490_0 *a1, struct s_141126d90_0 *a2, struct s_144d3d490_2 *a3, void *a4)
{
    uint64_t v1, v2;
    uint32_t v3, v4;
    uint8_t local_58[16];
    uint8_t local_48[8];
    uint8_t local_40[8];
    uint32_t local_38;

    *(ptr_u *)local_58 = a4;
    if (a4 == NULL) {
        v1 = 0;
    } else {
        v1 = strlen(a4);
    }
    *(uint64_u *)&local_58[8] = v1;
    sub_1411dbb40(((struct s_140a869e0_0 *)(local_48)), ((struct s_1402bc1e0_32 *)(a1->f0x98_64)), ((struct s_140045f20_0 *)(local_58)));
    v2 = ((uint64_t)(sub_141126d90(a2, ((struct s_141126ad0_1 *)(local_48)))));
    v3 = local_38;
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_38)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_38)));
        }
    }
    sub_140a86af0(local_40);
    v4 = a3->f0x0_32;
    if ((v4 & 0x1e) >= 10) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(a3);
        } else {
            sub_145282af0(a3);
        }
    }
    a3->f0x0_32 = (a3->f0x0_32 & 0xffffffe0) | 0xc;
    a3->f0x10_64 = 0;
    if (v2 != 0) {
        sub_140ea9f40(a3, ((struct class_14663e700 *)(sub_140d64af0(((struct class_14663e220 *)(*(uint64_u *)(*(uint64_u *)v2 + 208)))))));
    }
    return;
}

void sub_144d3d570(struct s_144d3d570_0 *a1, void *a2, void *a3)
{
    struct s_144d3d570_32 *v1;
    struct s_144d3d570_34 *v2;
    struct s_144d3d570_38 *v3;
    uint32_t v4, v8, v11, v24, v33;
    uint64_t v5, v18, v29;
    void *v6, *v7, *v9, *v16, *v19, *v21, *v22, *v23, *v25, *v28, *v30, *v31, *v32, *v34;
    struct s_144d3d570_39 *v10;
    struct class_14663c660 *v12;
    int32_t v13;
    struct class_14663c660 *v14;
    struct s_144d3d570_35 *v15;
    struct s_144d3d570_36 *v17;
    struct class_146749940 *v20;
    struct s_140bd40b0_0 *v26;
    uint8_t v27;
    struct class_14663c660 *v35;
    uint64_t local_90;
    uint8_t local_88[32];
    uint8_t local_68[24];
    uint8_t local_50[8];
    uint64_t local_48;

    *(uint8_t *)a2 = 0;
    ((struct class_14663bc50 *)((struct class_14663bc50 *)local_68))->ctor();
    v1 = ((struct s_140d42660_33 *)(*(ptr_u *)a3));
    v2 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
    if ((uint64_t)v1 == v1->f0x8_64 + 128) {
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_88)), 1507, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
        sub_1445df7b0(v2, local_88);
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_88[8]));
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_140d0a190(v3, __noarg);
        }
    } else {
        v5 = sub_140d42760(v1);
        sub_141725730(&local_90, ((void *)(*(uint64_u *)*(uint64_u *)a3)), (uint32_t)v5);
        if ((uint8_t)sub_14459c3f0((local_90 & 0xfffffffffffffffc) + 12) == 0) {
            sub_140343750(((struct s_140095400_0 *)(((char *)((void *)a1)) + 72)), ((struct s_140095400_0 *)(local_88)), &local_90);
            sub_140eaf680(((struct s_140095400_0 *)(&local_90)), ((struct s_140095400_0 *)(local_88)));
            v6 = (void *)(*(uint64_u *)local_88 & 0xfffffffffffffffc);
            v7 = ((char *)(v6)) + 8;
            v8 = *(uint32_u *)v7;
            *(uint32_u *)v7 = v8 - 1;
            if (v8 == 1) {
                v9 = *(ptr_u *)&g_14abcc310;
                VCALL(v9, 12)(v9, v6);
            }
        }
        if ((uint8_t)sub_1445d8d90(((struct s_1445d8d90_0 *)(local_68)), ((struct s_140095400_0 *)(&local_90)), 33) == 0) {
            sub_1417f52e0(((struct s_1400262f0_0 *)(local_88)), 1500, ((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536))));
            sub_1445e1130(v2, local_88);
            v10 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_88[8]));
            v11 = v10->f0x18_32;
            v10->f0x18_32 = v11 - 1;
            if (v11 == 1) {
                sub_140d0a190(v10, __noarg);
            }
        } else {
            v12 = ((struct class_14663c660 *)(*(ptr_u *)&local_68[16]));
            v13 = (uint32_t)v12->vt->vf6(v12);
            sub_144d3d010(((struct s_140064f50_2 *)(((char *)((void *)a1)) + 80)), ((char *)((void *)a1)) + 80, (int64_t)v13);
            v14 = ((struct class_14663c660 *)(*(ptr_u *)&local_68[16]));
            if ((uint32_t)v14->vt->vf10(v14, a1->f0x50_64, (uint32_t)v13)   != (uint32_t)v13) {
                v15 = ((struct s_140064f50_2 *)(((char *)((void *)a1)) + 80));
            } else {
                v16 = *(ptr_u *)&g_14abcc310;
                v17 = (struct s_144d3d570_36 *)VCALL(v16, 10)(v16, 16, 0);
                if (v17 != NULL) {
                    v18 = a1->f0x50_64;
                    v17->f0x0_64 = v13;
                    v17->f0x8_64 = v18;
                }
                v19 = *(ptr_u *)&g_14abcc310;
                *(ptr_u *)&local_88[16] = v17;
                *(ptr_u *)&local_88[24] = ((char *)((void *)a1)) + 80;
                *(uint32_u *)local_88 = 339;
                v20 = (struct class_146749940 *)VCALL(v19, 14)(v19, a1, 376, local_88);
                v20->f0x8_32 = 1;
                v21 = ((char *)((void *)v20)) + 24;
                v20->vt = ((struct class_146749940_vtbl *)((void *)&g_146749940));
                v20->f0x10_32 = 0;
                sub_140ebb920(v21);
                v20->f0x20_32 = 0;
                *(v256_u *)(((char *)((void *)v20)) + 136) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v20)) + 40) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v20)) + 72) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v20)) + 104) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v20)) + 160) = v256(0, 0, 0, 0);
                sub_140bd3cb0(((struct s_140038aa0_37 *)(((char *)((void *)v20)) + 192)));
                *(ptr_u *)local_88 = v20;
                sub_140d074e0(&local_48, ((void *)(*(uint64_u *)*(uint64_u *)a3)));
                sub_140eaf680(((struct s_140095400_0 *)(v21)), ((struct s_140095400_0 *)(&local_48)));
                v22 = (void *)(local_48 & 0xfffffffffffffffc);
                v23 = ((char *)(v22)) + 8;
                v24 = *(uint32_u *)v23;
                *(uint32_u *)v23 = v24 - 1;
                if (v24 == 1) {
                    v25 = *(ptr_u *)&g_14abcc310;
                    VCALL(v25, 12)(v25, v22);
                }
                v26 = ((struct s_14030c430_0 *)(*(ptr_u *)&local_88[16]));
                v20->f0x10_32 = v13;
                v27 = (uint8_t)sub_140bd3fd0(v26, v20);
                *(uint8_t *)a2 = v27;
                if (v27 != 0) {
                    sub_140bd3d80(((struct s_140bd3d80_0 *)(v2)), local_50, local_88, ((struct s_140014c20_0 *)(a1->f0x40_64)));
                    sub_1409d0a30(local_50);
                }
                sub_14503e5c0(((struct class_146568df0 *)(v20)));
                v28 = *(ptr_u *)&g_14abcc310;
                VCALL(v28, 12)(v28, v26);
                v15 = ((struct s_140064f50_2 *)(*(ptr_u *)&local_88[24]));
            }
            if (*(uint8_t *)a2 == 0) {
                if (a1->f0x58_64 != 0) {
                    if (a1->f0x60_64 >= 2) {
                        v29 = v15->f0x0_64;
                        if (v29 != 0) {
                            v30 = *(ptr_u *)&g_14abcc310;
                            VCALL(v30, 12)(v30, v29);
                            v15->f0x0_64 = 0;
                        }
                        a1->f0x60_64 = 0;
                    }
                }
                a1->f0x58_64 = 0;
            }
        }
        v31 = (void *)(local_90 & 0xfffffffffffffffc);
        v32 = ((char *)(v31)) + 8;
        v33 = *(uint32_u *)v32;
        *(uint32_u *)v32 = v33 - 1;
        if (v33 == 1) {
            v34 = *(ptr_u *)&g_14abcc310;
            VCALL(v34, 12)(v34, v31);
        }
    }
    *(ptr_u *)local_68 = (void *)&g_146749950;
    v35 = ((struct class_14663c660 *)(*(ptr_u *)&local_68[16]));
    if (v35 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v35)));
    }
    return;
}

void sub_144d3d8d0(uint64_t a1, struct s_144d3d8d0_1 *a2, struct s_144d3d8d0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d3d8d0_32 *v1;

    v1 = (struct s_144d3d8d0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d3ce40(((struct s_144d3ce40_0 *)(a3->f0x10_64)), ((struct s_1400f2190_33 *)(v1->f0x10_64))); return;
    }
    return;
}

void sub_144d3d8f0(uint64_t a1, uint64_t a2, struct s_144d3d8f0_2 *a3, uint64_t a4)
{
    struct s_144d3d8f0_32 *v1;
    struct s_144d3d8f0_35 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d3d8f0_32 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d3d100(((struct class_14663e220 *)(v1->f0x28_64)), ((struct s_140014c20_0 *)(*(uint64_u *)(v1->f0x40_64 + 40))), &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_1445dbb40(&local_10);
        return;
    }
    v2 = (struct s_144d3d8f0_35 *)local_10;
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

void sub_144d3d980(uint64_t a1, struct s_144d3d980_1 *a2, struct s_144d3d980_2 *a3, struct s_144d3d490_2 *a4, uint64_t a5, uint64_t a6)
{
    struct s_144d3d980_35 *v1;
    struct s_144d3d980_32 *v2;
    void *v3, *v4;
    struct s_144d3d980_34 *v5;
    uint32_t v6;

    v1 = (struct s_144d3d980_35 *)a6;
    v2 = (struct s_144d3d980_32 *)v1->f0x10_64;
    if (((v2 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v3 = ((char *)((void *)v2)) + 24;
    } else {
        v4 = *(ptr_u *)(a2->f0x10_64 + 536);
        v3 = ((char *)(v4)) + 152;
        v2 = ((struct s_1402bd670_32 *)(((char *)(v4)) + 128));
    }
    v5 = (struct s_144d3d980_34 *)a3->f0x10_64;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    if (a2->f0xb8_8 == 0) {
        sub_144d3d490(((struct s_140bd5d80_36 *)(v5->f0x28_64)), ((struct s_1402bfcf0_34 *)(v5->f0x40_64)), a4, ((void *)(v2->f0x0_64)));
        a2 = (struct s_144d3d980_1 *)__clobbered_rdx;
    }
    v6 = v2->f0x18_32;
    v2->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_140d0a190(v2, ((uint64_t)(a2))); return;
    }
    return;
}

void sub_144d3da10(uint64_t a1, struct s_144d3da10_1 *a2, struct s_144d3da10_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d3da10_32 *v1;
    struct s_144d3d570_0 *v2;
    struct s_144d3da10_33 *v3;
    void *v4, *v5;
    uint32_t v6, v9;
    struct s_144d3da10_36 *v7;
    uint8_t v8;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20;
    uint64_t local_18;

    v1 = (struct s_144d3da10_32 *)a6;
    v2 = (struct s_144d3d570_0 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    local_20 = 0;
    v3 = (struct s_144d3da10_33 *)v1->f0x10_64;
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
        sub_144d3d570(v2, &local_20, &local_18);
        v3 = (struct s_144d3da10_33 *)local_18;
        a2 = (struct s_144d3da10_1 *)__clobbered_rdx;
    }
    v6 = v3->f0x18_32;
    v3->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_140d0a190(v3, ((uint64_t)(a2)));
    }
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v7 = (struct s_144d3da10_36 *)local_28;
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
