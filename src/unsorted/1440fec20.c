#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440fec20.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14015c7a0.h"
#include "unsorted/1440fc390.h"
#include "unsorted/144110750.h"
#include "unsorted/144110760.h"
#include "unsorted/144110770.h"
#include "unsorted/14501bf30.h"
#include "unsorted/145827ad0.h"
#include "unsorted/145debf70.h"

void sub_1440fec20(struct class_1465a8b10 *a1)
{
    struct s_1440fec20_33 *v1;

    v1 = (struct s_1440fec20_33 *)sub_145827ad0(*(uint64_u *)(a1->f0x40_64 + 16));
    v1->f0x0_64 = (uint64_t)sub_144110750;
    v1->f0x18_64 = (uint64_t)sub_144110760;
    v1->f0x20_64 = (uint64_t)sub_144110770;
    v1->f0x58_64 = (uint64_t)sub_14501bf30;
    v1->f0x74_32 = 0x5457f17f;
    v1->f0x80_32 = 0xcc87bfba;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab030);
    return;
}
