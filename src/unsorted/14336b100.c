#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14336b100.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140004430.h"
#include "unsorted/140032520.h"
#include "unsorted/14005a470.h"
#include "unsorted/14013a5d0.h"
#include "unsorted/140cf03f0.h"
#include "unsorted/141435d30.h"
#include "unsorted/142015ee0.h"
#include "unsorted/1439f1830.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144fa7ab0.h"
#include "unsorted/144fc6950.h"
#include "unsorted/1452d22e0.h"
#include "unsorted/1455db8cc.h"

void sub_14336b100(struct s_14336b100_0 *a1, struct s_14336b100_1 *a2)
{
    void *v1;
    uint64_t v2, v9;
    struct s_14336b100_37 *v3;
    struct s_14336b100_35 *v4, *v6, *v7;
    struct s_144fc6950_2 *v5;
    struct s_14336b100_41 *v8;
    uint8_t local_98[8];
    uint8_t local_81[89];

    sub_1439f2b90(a1, a2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_1452d22e0(*(uint64_u *)v2, 26);
    *(ptr_u *)&local_81[65] = (void *)sub_142015ee0;
    *(ptr_u *)&local_81[73] = (void *)sub_140004380;
    *(ptr_u *)&local_81[81] = (void *)sub_140004380;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994(128, 128);
    }
    if (a1 != NULL) {
        v3 = (struct s_14336b100_37 *)a1->f0x8_64;
        if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v4 = *(ptr_u *)v2;
            *(uint16_u *)&local_98[4] = a1->f0x1c_16;
            *(uint32_u *)local_98 = a1->f0x18_32;
            v4->f0x121a4_8 = 1;
            sub_144dbce00(v4, 0, v3, local_98, 259);
        }
    }
    v5 = *(ptr_u *)&g_149188b78;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(ptr_u *)v2;
    *(ptr_u *)local_98 = a2;
    sub_140cf03f0(v6, a2 != NULL, local_98, v5, 0, 0, 1);
    sub_141435d30(0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(ptr_u *)v2;
    if (v7->f0x1237c_8 == 1) {
        v7->f0x1237c_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(ptr_u *)v2;
    }
    if (a2 != NULL) {
        v8 = (struct s_14336b100_41 *)a2->f0x8_64;
        if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_98[4] = a2->f0x1c_16;
            *(uint32_u *)local_98 = a2->f0x18_32;
            v7->f0x121a4_8 = 1;
            sub_144dbce00(v7, 0, v8, local_98, 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(*(uint64_u *)v2);
    v9 = *(uint64_u *)&local_81[81];
    if (v9 != 0) {
        ((fn_t)v9)((uint64_t)local_81 & 0xfffffffffffffff0);
    }
    return;
}
