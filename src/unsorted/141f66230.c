#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f66230.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003f420.h"
#include "unsorted/140162850.h"
#include "unsorted/145307e30.h"

void sub_141f66230(uint64_t a1)
{
    struct s_141f66230_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499ab2f8;
    v2 = v1->f0x8_32;
    v3 = (a1 - v1->f0x0_64) / v2;
    sub_145308500(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499aad40 + 1088) + 104), v3, v2); return;
}
