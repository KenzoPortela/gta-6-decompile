#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cd67a0.h"
#include "unsorted/140017050.h"
#include "unsorted/140127220.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/1409517a0.h"
#include "unsorted/144da31b0.h"

void sub_141cd67a0(struct s_141cd67a0_0 *a1)
{
    struct s_141cd67a0_32 *v1;

    v1 = (struct s_141cd67a0_32 *)sub_144da31b0(a1);
    if (v1 != NULL) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v1->f0x7e_8 * 0x8ad0 + 0x8ac0) + v1->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
        sub_1409519a0(sub_144da31b0(a1), 1, 0x7585d45d);
    }
    a1->f0x8_8 = 8;
    a1->f0xc_32 = 0xffffffff;
    return;
}
