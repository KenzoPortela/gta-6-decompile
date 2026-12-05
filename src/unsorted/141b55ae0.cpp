#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b55ae0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002e380.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/14027ed50.h"
#include "unsorted/1403365c0.h"
#include "unsorted/14063a3b0.h"
#include "unsorted/140989c90.h"
#include "unsorted/14269a8c0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e525d0.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/1455db8cc.h"

void class_146535930::vf175(void *a2)
{
    struct s_141b55ae0_33 *v1;
    uint16_t v2;
    bool v3;
    struct s_1403390d0_1 *v4;
    uint64_t v5, v6;
    uint8_t local_48[9];
    uint128_t local_38;

    local_38 = *(uint128_t *)a2;
    ((struct class_146208640 *)((struct class_146208640 *)this))->vf175(&local_38);
    if ((uint32_t)this->f0x155_8 - 3 < 2) {
        return;
    }
    if ((this->f0x154_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_141b55ae0_33 *)this->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    if (this->f0x170_64 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4994);
        *(uint64_u *)local_48 = 0;
        *(uint8_t *)&local_48[8] = v2 == 0;
        v3 = v2 != 0;
        if (!v3) {
            *(ptr_u *)local_48 = (void *)&g_14a95de00;
            sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14a95de00)));
        }
        if ((this->f0x1b9_8 & 8) != 0) {
            v4 = (struct s_1403390d0_1 *)this->f0x8_64;
            sub_140337a70(((struct s_14002cd70_0 *)(this)), 0);
            ((struct class_14651cab8 *)(*(uint64_u *)&g_149251cf8))->sub_1403390d0(v4);
        }
        sub_140337a70(((struct s_14002cd70_0 *)(this)), ((struct class_146622850 *)(((struct class_14651cab8 *)(*(uint64_u *)&g_149251cf8))->sub_140338190(((struct class_1462e68f0 *)(v1))))));
        sub_1451f3820(((struct class_146622850 *)(this->f0x8_64)), 1);
        sub_141b55c60(((struct s_14002cd70_0 *)(this)));
        if (!v3) {
            sub_14098cf70(local_48);
        }
    }
    v5 = ((uint64_t)(sub_144e525d0(v1->f0x9c_32)));
    if (v5 != 0) {
        v6 = ((uint64_t)(sub_144e25940(((struct s_140007c20_0 *)(this->f0x170_64)), this->f0x1a0_64)));
        sub_14269b970(((struct s_140006c10_32 *)(v5 + 16)), this, *(uint64_u *)(*(uint64_u *)(this->f0x1a8_64 + 24) + 24), v6); return;
    }
    return;
}

void sub_141b55c60(struct s_141b55c60_0 *a1)
{
    struct s_141b55c60_32 *v1;
    uint64_t v2;

    v1 = (struct s_141b55c60_32 *)a1->f0x8_64;
    v2 = v1->f0x30_64;
    a1->f0xf8_64 = v1->f0x28_64;
    if ((a1->f0x19_8 & 0x10) == 0) {
        a1->f0x100_64 = v2;
    }
    return;
}
