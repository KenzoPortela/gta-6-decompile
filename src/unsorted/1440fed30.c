#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440fed30.h"
#include "unsorted/14014ede0.h"
#include "unsorted/141d344e0.h"
#include "unsorted/1440fc390.h"
#include "unsorted/144110600.h"
#include "unsorted/144110610.h"
#include "unsorted/1450008a0.h"
#include "unsorted/145850a10.h"
#include "unsorted/145debf70.h"

void sub_1440fed30(struct class_1465a8b10 *a1)
{
    struct s_1440fed30_33 *v1;

    v1 = (struct s_1440fed30_33 *)sub_145850a10(*(uint64_u *)(a1->f0x40_64 + 16));
    v1->f0x0_64 = (uint64_t)sub_144110600;
    v1->f0x18_64 = (uint64_t)sub_144110610;
    v1->f0x20_64 = (uint64_t)sub_144110620;
    v1->f0x58_64 = (uint64_t)sub_1450008a0;
    v1->f0x74_32 = 0xd8b639df;
    v1->f0x80_32 = 0xd19d505a;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab040);
    return;
}
