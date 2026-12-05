#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144101a80.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/1440fc390.h"
#include "unsorted/144109010.h"
#include "unsorted/144109020.h"
#include "unsorted/145002d00.h"
#include "unsorted/145805290.h"
#include "unsorted/145debf70.h"

void sub_144101a80(struct class_1465a8b10 *a1)
{
    struct s_144101a80_33 *v1;

    v1 = (struct s_144101a80_33 *)sub_145805290(*(uint64_u *)(a1->f0x40_64 + 16));
    v1->f0x0_64 = (uint64_t)sub_144109010;
    v1->f0x18_64 = (uint64_t)sub_144109020;
    v1->f0x20_64 = (uint64_t)sub_144109030;
    v1->f0x58_64 = (uint64_t)sub_145002d00;
    v1->f0x74_32 = 0x78d49db0;
    v1->f0x80_32 = 0xbb23f905;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab288);
    return;
}
