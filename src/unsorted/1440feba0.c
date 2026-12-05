#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440feba0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401621f0.h"
#include "unsorted/140674e50.h"
#include "unsorted/1440fc390.h"
#include "unsorted/144110780.h"
#include "unsorted/144110790.h"
#include "unsorted/145827aa0.h"
#include "unsorted/145debf70.h"

void sub_1440feba0(struct class_1465a8b10 *a1)
{
    struct s_1440feba0_33 *v1;

    v1 = (struct s_1440feba0_33 *)sub_145827aa0(*(uint64_u *)(a1->f0x40_64 + 16));
    v1->f0x0_64 = (uint64_t)sub_144110780;
    v1->f0x18_64 = (uint64_t)sub_144110790;
    v1->f0x20_64 = (uint64_t)sub_1441107a0;
    v1->f0x58_64 = (uint64_t)sub_140674e50;
    v1->f0x74_32 = 0x9a84f9d2;
    v1->f0x80_32 = 0xf184579;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab028);
    return;
}
