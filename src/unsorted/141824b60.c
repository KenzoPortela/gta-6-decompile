#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141824b60.h"
#include "unsorted/140003340.h"

void sub_141824b60(struct s_141824b60_0 *a1)
{
    sub_141824b70(a1->f0x10_32); return;
}

uint64_t sub_141824b70(uint32_t a1)
{
    return ((uint64_t)((a1 & 3) == 2) << 2) + 32;
}
