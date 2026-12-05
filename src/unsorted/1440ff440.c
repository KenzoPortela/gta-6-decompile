#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440ff440.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140487ac0.h"
#include "unsorted/1440fc410.h"
#include "unsorted/14410fec0.h"
#include "unsorted/14410ff20.h"
#include "unsorted/14410ff30.h"
#include "unsorted/14410ff40.h"
#include "unsorted/1452f1690.h"
#include "unsorted/1457f01b0.h"
#include "unsorted/145debf70.h"

void sub_1440ff440(struct class_1465a8b10 *a1)
{
    struct s_1440ff440_33 *v1;

    v1 = (struct s_1440ff440_33 *)sub_1457f01b0(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x40_64 = (uint64_t)sub_14410fec0;
    v1->f0x7c_64 = 0x118197456e7bda78;
    v1->f0x0_64 = (uint64_t)sub_14410ff20;
    v1->f0x18_64 = (uint64_t)sub_14410ff30;
    v1->f0x20_64 = (uint64_t)sub_14410ff40;
    v1->f0x58_64 = (uint64_t)sub_1452f1690;
    v1->f0x74_32 = 0xfb28a230;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab078);
    return;
}
