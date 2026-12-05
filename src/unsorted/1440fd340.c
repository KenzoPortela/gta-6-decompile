#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440fd340.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14015aa60.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/1440fc390.h"
#include "unsorted/144112d90.h"
#include "unsorted/1452f1680.h"
#include "unsorted/1457f6a50.h"
#include "unsorted/145debf70.h"

void sub_1440fd340(struct class_1465a8b10 *a1)
{
    struct s_1440fd340_33 *v1;

    v1 = (struct s_1440fd340_33 *)sub_1457f6a50(*(uint64_u *)(a1->f0x40_64 + 16));
    v1->f0x0_64 = (uint64_t)sub_14052a480;
    v1->f0x18_64 = (uint64_t)sub_14052a6d0;
    v1->f0x20_64 = (uint64_t)sub_144112d90;
    v1->f0x58_64 = (uint64_t)sub_1452f1680;
    v1->f0x74_32 = 0x29a32066;
    v1->f0x80_32 = 0x42e35924;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aaf08);
    return;
}
