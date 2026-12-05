#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440ff520.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14043b700.h"
#include "unsorted/140510bc0.h"
#include "unsorted/1440fc410.h"
#include "unsorted/14410fe00.h"
#include "unsorted/14410fe60.h"
#include "unsorted/14410fe70.h"
#include "unsorted/14410fe80.h"
#include "unsorted/145809d00.h"
#include "unsorted/145debf70.h"

void sub_1440ff520(struct class_1465a8b10 *a1)
{
    struct s_1440ff520_33 *v1;

    v1 = (struct s_1440ff520_33 *)sub_145809d00(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x40_64 = (uint64_t)sub_14410fe00;
    v1->f0x7c_64 = 0x41bd15c41e7443a6;
    v1->f0x0_64 = (uint64_t)sub_14410fe60;
    v1->f0x18_64 = (uint64_t)sub_14410fe70;
    v1->f0x20_64 = (uint64_t)sub_14410fe80;
    v1->f0x58_64 = (uint64_t)sub_14043b700;
    v1->f0x74_32 = 0x4c74de4f;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab080);
    return;
}
