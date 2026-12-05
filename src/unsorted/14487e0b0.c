#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14487e0b0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1400637d0.h"
#include "unsorted/140090e10.h"
#include "unsorted/144f917a0.h"

void sub_14487e0b0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_14487e0b0_32 *v1;

    v1 = *(ptr_u *)&g_14ab7f648;
    sub_144f917a0(*(uint64_u *)&g_14ab5d000, (*(uint32_u *)a1 & 0x1ffff) * v1->f0x8_32 + v1->f0x0_64, 0, (a4 & 0xffffffffffffff00) | 1); return;
}
