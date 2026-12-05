#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456aa6e0.h"
#include "unsorted/140017050.h"
#include "unsorted/140127220.h"
#include "unsorted/14018d860.h"
#include "unsorted/144da31b0.h"
#include "unsorted/14549ce10.h"

void sub_1456aa6e0(struct class_14662c150 *a1)
{
    struct s_1456aa6e0_32 *v1;

    v1 = (struct s_1456aa6e0_32 *)sub_144da31b0((void *)a1 + 456);
    if (v1 != NULL) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v1->f0x7e_8 * 0x8ad0 + 0x8ac0) + v1->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 5000;
    }
    sub_14549ce10(a1->f0x1c8_64, 0x7585d45d); return;
}
