#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440fe1c0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/143b0dab0.h"
#include "unsorted/1440fc390.h"
#include "unsorted/144111e60.h"
#include "unsorted/144111e70.h"
#include "unsorted/144ff6930.h"
#include "unsorted/145805110.h"
#include "unsorted/145debf70.h"

void sub_1440fe1c0(struct class_1465a8b10 *a1)
{
    struct s_1440fe1c0_33 *v1;

    v1 = (struct s_1440fe1c0_33 *)sub_145805110(*(uint64_u *)(a1->f0x40_64 + 88));
    v1->f0x0_64 = (uint64_t)sub_144111e60;
    v1->f0x18_64 = (uint64_t)sub_144111e70;
    v1->f0x20_64 = (uint64_t)sub_144111e80;
    v1->f0x58_64 = (uint64_t)sub_144ff6930;
    v1->f0x74_32 = 0xa0b0a7e5;
    v1->f0x80_32 = 0xc7a302ee;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aafa0);
    return;
}
