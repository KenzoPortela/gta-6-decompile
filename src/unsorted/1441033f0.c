#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441033f0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140158c20.h"
#include "unsorted/1440fc390.h"
#include "unsorted/144105890.h"
#include "unsorted/1441058a0.h"
#include "unsorted/1441058b0.h"
#include "unsorted/145002d70.h"
#include "unsorted/145a4a030.h"
#include "unsorted/145debf70.h"

void sub_1441033f0(struct class_1465a8b10 *a1)
{
    struct s_1441033f0_33 *v1;

    v1 = (struct s_1441033f0_33 *)sub_145a4b330(*(uint64_u *)(a1->f0x40_64 + 16));
    v1->f0x0_64 = (uint64_t)sub_144105890;
    v1->f0x18_64 = (uint64_t)sub_1441058a0;
    v1->f0x20_64 = (uint64_t)sub_1441058b0;
    v1->f0x58_64 = (uint64_t)sub_145002d70;
    v1->f0x74_32 = 0x96470b50;
    v1->f0x80_32 = 0xa1bc4b48;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab828);
    return;
}
