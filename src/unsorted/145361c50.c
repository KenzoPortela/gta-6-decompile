#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145361c50.h"
#include "unsorted/143a6b410.h"
#include "unsorted/145361cc0.h"

uint64_t sub_145361c50(void)
{
    struct s_145361c50_32 *v1;

    v1 = *(ptr_u *)&g_1491f90c0;
    sub_145361cc0(*(uint64_u *)*(uint64_u *)(v1->f0x8_64 + 8) + 0x1c8230, 1);
    sub_145361cc0(*(uint64_u *)*(uint64_u *)(v1->f0x10_64 + 8) + 0x1c8230, 1);
    sub_145361cc0(*(uint64_u *)*(uint64_u *)(v1->f0x18_64 + 8) + 0x1c8230, 1);
    return ((uint64_t (*)(FD_ANYARGS))sub_145361cc0)(*(uint64_u *)*(uint64_u *)(v1->f0x20_64 + 8) + 0x1c8230, 1);
}
