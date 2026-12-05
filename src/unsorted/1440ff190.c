#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440ff190.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1403a8f00.h"
#include "unsorted/140536920.h"
#include "unsorted/1440fc410.h"
#include "unsorted/144110200.h"
#include "unsorted/144110260.h"
#include "unsorted/144110270.h"
#include "unsorted/144110280.h"
#include "unsorted/1457b7fa0.h"
#include "unsorted/145debf70.h"

void sub_1440ff190(struct class_1465a8b10 *a1)
{
    struct s_1440ff190_33 *v1;

    v1 = (struct s_1440ff190_33 *)sub_1457b7fa0(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x40_64 = (uint64_t)sub_144110200;
    v1->f0x7c_64 = 0xe287011adc3759b5;
    v1->f0x0_64 = (uint64_t)sub_144110260;
    v1->f0x18_64 = (uint64_t)sub_144110270;
    v1->f0x20_64 = (uint64_t)sub_144110280;
    v1->f0x58_64 = (uint64_t)sub_1403a8f00;
    v1->f0x74_32 = 0x43a41724;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab058);
    return;
}
