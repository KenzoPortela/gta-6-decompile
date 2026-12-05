#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440fcce0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401544a0.h"
#include "unsorted/140358c00.h"
#include "unsorted/144113ec0.h"
#include "unsorted/144113ed0.h"
#include "unsorted/144113ee0.h"
#include "unsorted/144fd4700.h"
#include "unsorted/145debf70.h"

void sub_1440fcce0(struct class_1465a8b10 *a1)
{
    struct s_1440fcce0_33 *v1;

    v1 = *(ptr_u *)(a1->f0x40_64 + 88);
    v1->f0x0_64 = (uint64_t)sub_144113ec0;
    v1->f0x18_64 = (uint64_t)sub_144113ed0;
    v1->f0x20_64 = (uint64_t)sub_144113ee0;
    v1->f0x58_64 = (uint64_t)sub_144fd4700;
    v1->f0x74_32 = 0x822ddbc2;
    v1->f0x80_32 = 0x2901a303;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aadf8);
    return;
}
