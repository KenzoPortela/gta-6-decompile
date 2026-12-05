#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145872040.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003f420.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/145307e30.h"

void sub_145872040(void *a1)
{
    struct s_145872040_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499ab7a0;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a1 - v1->f0x0_64) / v2;
    sub_145308500(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499aad40 + 1088) + 296), v3, v2); return;
}
