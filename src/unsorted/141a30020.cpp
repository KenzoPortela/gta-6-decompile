#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a30020.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007b80.h"
#include "unsorted/14003b530.h"
#include "unsorted/1400682f0.h"
#include "unsorted/14006afe0.h"
#include "unsorted/140095400.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1401d85a0.h"
#include "unsorted/140343780.h"
#include "unsorted/140343e30.h"
#include "unsorted/14041f200.h"
#include "unsorted/14059d3b0.h"
#include "unsorted/14059d960.h"
#include "unsorted/140643cd0.h"
#include "unsorted/14087f1a0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140ea7550.h"
#include "unsorted/141722dd0.h"
#include "unsorted/1418a1780.h"
#include "unsorted/141ab6bc0.h"
#include "unsorted/144596970.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da8040.h"
#include "unsorted/144dac8f0.h"
#include "unsorted/1451fa610.h"
#include "unsorted/1456c7de0.h"

void sub_141a30020(void *a1, struct s_140343780_0 *a2, struct s_141a30310_1 *a3)
{
    if (a1 == NULL) {
        sub_141a30310(a2, a3); return;
    }
    VCALL(a1, 1)(a1, a2, a3); return;
}

void class_1462f3380::vf1(struct s_140095400_0 *a2, struct s_14006aff0_33 *a3)
{
    uint32_t v1, v2;
    void *v3, *v4;
    uint8_t local_48;

    sub_140eaf680(a2, ((struct s_140095400_0 *)(((char *)((void *)a3)) + 8)));
    v1 = a3->f0x0_32;
    if (v1 > 7) {
        sub_141a30310(a2, ((struct s_1401d85a0_41 *)(a3)));
        return;
    }
    v2 = v1 & 0x1f;
    if (lshr32(241, v2) & 1) {
        return;
    }
    if (!(lshr32(10, v2) & 1)) {
        sub_141a30310(a2, ((struct s_1401d85a0_41 *)(a3)));
        return;
    }
    v3 = (void *)((a2->f0x0_64 & 0xfffffffffffffffc) + 12);
    if ((uint32_t)_stricmp(v3, ((void *)("gamepad_icons.gfx"))) == 0) {
        local_48 = 0;
        sub_1456c7de0(&local_48, ((void *)("gamepad_icons%s.gfx")), this->f0x18_64);
        sub_140ebba60(a2, &local_48);
    }
    v4 = (void *)sub_141a30100(((struct s_140343e30_32 *)(*(uint64_u *)&g_14999aba8)), v3);
    if (v4 != NULL) {
        sub_140ebba60(a2, v4);
        return;
    }
    sub_141a30310(a2, ((struct s_1401d85a0_41 *)(a3)));
    return;
}

void *sub_141a30100(struct s_141a30210_0 *a1, void *a2)
{
    void *v1;
    uint64_t local_150;
    uint8_t local_148[16];
    uint8_t local_138[32];
    uint8_t local_118;

    local_150 = 0;
    if (a2 == NULL) {
        v1 = NULL;
    } else {
        local_118 = 0;
        sub_140643cd0();
        sub_141a30190(&local_118, a2);
        *(ptr_u *)local_138 = local_148;
        *(ptr_u *)&local_138[8] = (void *)sub_141a302a0;
        *(ptr_u *)&local_138[16] = (void *)sub_1408d04c0;
        *(ptr_u *)local_148 = &local_118;
        *(ptr_u *)&local_148[8] = &local_150;
        *(ptr_u *)&local_138[24] = (void *)sub_140004380;
        sub_141a30210(a1, ((struct s_140007b80_0 *)(local_138)));
        v1 = (void *)local_150;
    }
    return v1;
}

void sub_141a30190(void *a1, void *a2)
{
    void *v1, *v2, *v5;
    uint64_t v3, v4;
    uint64_t local_28;
    uint64_t local_20;

    local_28 = (uint64_t)a2;
    v1 = (void *)strrchr(a2, 92);
    v2 = (void *)strrchr(a2, 47);
    v3 = (uint64_t)v2 > (uint64_t)v1 ? (uint64_t)v2 : (uint64_t)v1;
    if (v3 == 0) {
        v4 = (uint64_t)&local_28;
    } else {
        local_20 = v3 + 1;
        v4 = (uint64_t)&local_20;
    }
    sub_144dac8f0(a1, ((void *)(v4)), 256);
    v5 = (void *)strrchr(a1, 46);
    if (v5 != NULL) {
        *(uint8_t *)v5 = 0;
    }
    return;
}

void sub_141a30210(struct s_141a30210_0 *a1, struct s_141a30210_1 *a2)
{
    struct s_141a30210_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6;
    int32_t v7;

    sub_14041f250();
    sub_140004b40(((struct s_140004b40_0 *)(&g_14999a0f8)));
    if (a1->f0x68_16 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14999a0f8))); return;
    }
    v1 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 88));
    v2 = 0;
    do {
        v3 = *(uint64_u *)(v1->f0x8_64 + (uint64_t)v2 * 24 + 8);
        if (v3 != 0) {
            v4 = a2->f0x0_64;
            v5 = a2->f0x8_64;
            if (v4 == 0) {
                v6 = ((fn_t)v5)(v3);
            } else {
                v6 = ((fn_t)v5)(v4, v3);
            }
            if ((uint32_t)v6 != 0) break;
        }
        v7 = v2 + 1;
        if (v7 < v1->f0x10_16) {
            v2 = v7;
        } else {
            v2 = 0;
            v1 = NULL;
        }
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14999a0f8))); return;
}

int32_t sub_141a302a0(struct s_141a302a0_0 *a1, void *a2)
{
    void *v1, *v2;
    uint32_t v3;
    uint64_t v4;
    uint32_t local_24;

    v1 = (void *)a1->f0x0_64;
    v2 = (void *)sub_144da8040(1, *(uint32_u *)a2);
    if ((uint32_t)_stricmp(v2, v1) != 0) {
        v3 = 0;
    } else {
        sub_141723240(a2, &local_24);
        v4 = sub_14003b530(((struct class_146306520 *)(&g_14ab42f70)), local_24);
        if (v4 == 0) {
            v3 = 0;
        } else {
            *(uint64_u *)a1->f0x8_64 = v4 + 20;
            v3 = 1;
        }
    }
    return v3;
}

void sub_141a30310(struct s_140343780_0 *a1, struct s_141a30310_1 *a2)
{
    uint64_t v1, v3, v4, v5, v6, v10, v16, v18;
    uint32_t v2, v9, v13, v15, v21, v25;
    uint8_t v7, v8;
    void *v11, *v12, *v14, *v17, *v19, *v20, *v22, *v23, *v24, *v26;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];
    uint64_t local_40;

    if (*(uint64_u *)(a2->f0x10_64 & 0xfffffffffffffffc) << 1 == 0) {
        sub_140eaf680(a1, ((struct s_140095400_0 *)(((char *)((void *)a2)) + 8))); return;
    }
    if ((uint8_t)sub_14459c3f0((a2->f0x8_64 & 0xfffffffffffffffc) + 12) != 0) {
        sub_140eaf680(a1, ((struct s_140095400_0 *)(((char *)((void *)a2)) + 8))); return;
    }
    sub_1451fa610(&local_68, ((struct s_140095400_0 *)(((char *)((void *)a2)) + 16)));
    v1 = sub_140d41470(local_68);
    v2 = (uint32_t)sub_1418a1780(local_68, v1 - 1);
    if (v2 != 47 && v2 != 92) {
        sub_141ab6bc0(((struct s_140094bc0_1 *)(&local_68)), 47);
    }
    sub_140343780(((struct s_140095400_0 *)(&local_68)), a2->f0x8_64);
    *(uint128_t *)local_58 = 0;
    *(uint64_u *)&local_58[16] = 0;
    sub_140ebb920(&local_60);
    v3 = 0;
    v4 = 0;
    for (;;) {
        if (v3 >= sub_140d41470(local_68)) break;
        v5 = sub_1418a1780(local_68, v3);
        if ((uint32_t)v5 == 92 || (uint32_t)v5 == 47) {
            v6 = local_60 & 0xfffffffffffffffc;
            v7 = *(uint8_t *)(v6 + 12);
            if (v7 == 46) {
                v8 = *(uint8_t *)(v6 + 13);
                if (v8 != 46) {
                    v9 = (uint32_t)v8 - 46;
                } else {
                    v9 = *(uint8_t *)(v6 + 14);
                }
                if (v9 == 0) {
                    v10 = *(uint64_u *)&local_58[8];
                    if (v10 == 0) {
                        v4 = v4 + 1;
                        sub_14087f1a0(&local_60);
                        goto continue_b14;
                    }
                    sub_1451fa610(&local_40, ((struct s_140095400_0 *)(*(uint64_u *)local_58 + (v10 << 3) - 8)));
                    sub_14459c480(((struct s_1401ca7b0_38 *)(local_58)), v10 - 1);
                    v11 = (void *)(local_40 & 0xfffffffffffffffc);
                    v12 = ((char *)(v11)) + 8;
                    v13 = *(uint32_u *)v12;
                    *(uint32_u *)v12 = v13 - 1;
                    if (v13 != 1) {
                        sub_14087f1a0(&local_60);
                        goto continue_b14;
                    }
                    v14 = *(ptr_u *)&g_14abcc310;
                    VCALL(v14, 12)(v14, v11);
                    sub_14087f1a0(&local_60);
                    goto continue_b14;
                }
                v15 = v8;
            } else {
                v15 = (uint32_t)v7 - 46;
            }
            if (v15 == 0) {
                sub_14087f1a0(&local_60);
            } else {
                sub_141ab6bc0(((struct s_140094bc0_1 *)(&local_60)), (uint32_t)v5);
                sub_14459c4c0(((struct s_1401ca7b0_38 *)(local_58)), *(uint64_u *)&local_58[8] + 1);
                sub_1451fa610(((void *)(*(uint64_u *)local_58 + (*(uint64_u *)&local_58[8] << 3) - 8)), ((struct s_140095400_0 *)(&local_60)));
                sub_14087f1a0(&local_60);
            }
        } else {
            sub_141ab6bc0(((struct s_140094bc0_1 *)(&local_60)), (uint32_t)v5);
        }
    continue_b14:
        v3 = v3 + 1;
    }
    sub_14087f1a0(a1);
    while (v4 != 0) {
        sub_141725940(a1, ((void *)("../")), 0xffffffffffffffff);
        v4 = v4 - 1;
    }
    v16 = *(uint64_u *)&local_58[8];
    v17 = *(ptr_u *)local_58;
    v18 = 0;
    while (v16 != v18) {
        sub_141725940(a1, ((void *)((*(uint64_u *)(((char *)(v17)) + (v18 << 3)) & 0xfffffffffffffffc) + 12)), 0xffffffffffffffff);
        v18 = v18 + 1;
    }
    sub_140343780(a1, local_60);
    v19 = (void *)(local_60 & 0xfffffffffffffffc);
    v20 = ((char *)(v19)) + 8;
    v21 = *(uint32_u *)v20;
    *(uint32_u *)v20 = v21 - 1;
    if (v21 == 1) {
        v22 = *(ptr_u *)&g_14abcc310;
        VCALL(v22, 12)(v22, v19);
    }
    sub_14459c5d0(((struct s_140045f20_0 *)(local_58)));
    v23 = (void *)(local_68 & 0xfffffffffffffffc);
    v24 = ((char *)(v23)) + 8;
    v25 = *(uint32_u *)v24;
    *(uint32_u *)v24 = v25 - 1;
    if (v25 == 1) {
        v26 = *(ptr_u *)&g_14abcc310;
        VCALL(v26, 12)(v26, v23);
    }
    return;
}
