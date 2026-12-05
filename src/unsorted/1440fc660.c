#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440fc660.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140159250.h"
#include "unsorted/1440fc390.h"
#include "unsorted/144114af0.h"
#include "unsorted/144114b00.h"
#include "unsorted/1455933e0.h"
#include "unsorted/1458052c0.h"
#include "unsorted/145debf70.h"

void sub_1440fc660(struct class_1465a8b10 *a1)
{
    struct s_1440fc660_33 *v1;

    v1 = (struct s_1440fc660_33 *)sub_1458052c0(*(uint64_u *)(a1->f0x40_64 + 16));
    v1->f0x0_64 = (uint64_t)sub_144114af0;
    v1->f0x18_64 = (uint64_t)sub_144114b00;
    v1->f0x20_64 = (uint64_t)sub_144114b10;
    v1->f0x58_64 = (uint64_t)sub_1455933e0;
    v1->f0x74_32 = 0xbeb7355;
    v1->f0x80_32 = 0x3978476d;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aae50);
    return;
}
