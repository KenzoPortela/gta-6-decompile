#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440fde70.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140162c20.h"
#include "unsorted/1440fc390.h"
#include "unsorted/144112180.h"
#include "unsorted/144112190.h"
#include "unsorted/1441121a0.h"
#include "unsorted/145593370.h"
#include "unsorted/1458050e0.h"
#include "unsorted/145debf70.h"

void sub_1440fde70(struct class_1465a8b10 *a1)
{
    struct s_1440fde70_33 *v1;

    v1 = (struct s_1440fde70_33 *)sub_1458050e0(*(uint64_u *)(a1->f0x40_64 + 88));
    v1->f0x0_64 = (uint64_t)sub_144112180;
    v1->f0x18_64 = (uint64_t)sub_144112190;
    v1->f0x20_64 = (uint64_t)sub_1441121a0;
    v1->f0x58_64 = (uint64_t)sub_145593370;
    v1->f0x74_32 = 0xfd97317c;
    v1->f0x80_32 = 0xf871036d;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aae00);
    return;
}
