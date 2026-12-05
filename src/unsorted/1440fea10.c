#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440fea10.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140155410.h"
#include "unsorted/1440fc410.h"
#include "unsorted/144110bd0.h"
#include "unsorted/144110c30.h"
#include "unsorted/144110c40.h"
#include "unsorted/144110c50.h"
#include "unsorted/144ff65f0.h"
#include "unsorted/145805200.h"
#include "unsorted/145debf70.h"

void sub_1440fea10(struct class_1465a8b10 *a1)
{
    struct s_1440fea10_33 *v1;

    v1 = (struct s_1440fea10_33 *)sub_145805200(*(uint64_u *)(a1->f0x40_64 + 88));
    v1->f0x40_64 = (uint64_t)sub_144110bd0;
    v1->f0x7c_64 = 0x605c3e056be29131;
    v1->f0x0_64 = (uint64_t)sub_144110c30;
    v1->f0x18_64 = (uint64_t)sub_144110c40;
    v1->f0x20_64 = (uint64_t)sub_144110c50;
    v1->f0x58_64 = (uint64_t)sub_144ff65f0;
    v1->f0x74_32 = 0x7521bbfa;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab018);
    return;
}
