#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444562e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140076200.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/14011f640.h"
#include "unsorted/1402ac110.h"
#include "unsorted/140989c90.h"
#include "unsorted/141db3190.h"
#include "unsorted/142680800.h"
#include "unsorted/144432390.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14527ccc0.h"
#include "unsorted/1452feb90.h"
#include "unsorted/1455db8cc.h"

void class_1466228f0::sub_1444562e0()
{
    bool v1;
    struct s_14527df60_0 *v2;
    struct s_144432390_0 *v3;
    struct s_1426991a0_0 *v4;
    struct s_1426991a0_0 *v5;
    uint64_t v6, v7, v8, v9, v10;
    uint8_t local_20[9];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026) == 0;
    *(uint8_t *)&local_20[8] = v1;
    if (v1) {
        *(ptr_u *)local_20 = (void *)&g_14aad4568;
        sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
        sub_1452feb90(this, 0);
        sub_1452feb90(this, 1);
        sub_14098cf70(local_20);
    } else {
        sub_1452feb90(this, 0);
        sub_1452feb90(this, 1);
    }
    v2 = (struct s_14527df60_0 *)this->f0x138_64;
    if (v2 != NULL) {
        sub_14527df60(v2);
        sub_144d9c130(((uint64_t)(v2)));
    }
    v3 = (struct s_144432390_0 *)this->f0x141a8_64;
    if (v3 != NULL) {
        sub_144432390(v3);
        sub_144d9c130(((uint64_t)(v3)));
    }
    v4 = (struct s_1426991a0_0 *)this->f0x141b0_64;
    if (v4 != NULL) {
        sub_1426991a0(v4);
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x141b0_64 = 0;
    v5 = (struct s_1426991a0_0 *)this->f0xd0_64;
    if (v5 != NULL) {
        sub_1426991a0(v5);
        sub_144d9c130(((uint64_t)(v5)));
    }
    this->f0xd0_64 = 0;
    v6 = this->f0xd8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0xd8_64 = 0;
    this->f0xe2_16 = 0;
    v7 = this->f0xa0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0xa0_64 = 0;
    this->f0xaa_16 = 0;
    v8 = this->f0x70_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x70_64 = 0;
    this->f0x7a_16 = 0;
    v9 = this->f0x108_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x108_64 = 0;
    this->f0x112_16 = 0;
    this->f0x24_32 = 0;
    v10 = this->f0x28_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x28_64 = 0;
    this->f0x20_32 = 0;
    if (*(uint64_u *)&g_14abbf348 == (uint64_t)this) {
        *(uint64_u *)&g_14abbf348 = 0;
    }
    return;
}
