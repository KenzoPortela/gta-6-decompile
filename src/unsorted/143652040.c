#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143652040.h"
#include "unsorted/14005bce0.h"
#include "unsorted/1404b8070.h"

int8_t sub_143652040(struct s_143652040_0 *a1)
{
    struct s_143652040_32 *v1;
    struct s_1404b8070_0 *v2;

    v1 = (struct s_143652040_32 *)a1->f0x8_64;
    v2 = (struct s_1404b8070_0 *)a1->f0x0_64;
    ((fn_t)v1->f0x50_64)(((uint64_t)v1 + 15) & 0xfffffffffffffff0, a1->f0x10_64);
    sub_1404b8070(v2);
    return 1;
}
