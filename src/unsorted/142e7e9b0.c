#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e7e9b0.h"
#include "unsorted/140003730.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1453c0060.h"

void *sub_142e7e9b0(uint32_t a1)
{
    struct s_142e7e9b0_32 *v1;

    v1 = *(ptr_u *)&g_14abbe2e8;
    return *(ptr_u *)(sub_1453c0100(*(uint32_u *)(v1->f0x0_64 + (a1 & 0x1ffff) * v1->f0x8_32 + 156)) + 24);
}
