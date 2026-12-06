#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422b20c0.h"
#include "unsorted/14005bce0.h"

uint64_t sub_1422b20c0(void *a1)
{
    struct s_1422b20c0_32 *v1;

    v1 = *(ptr_u *)a1;
    return ((fn_t)v1->f0x50_64)(((uint64_t)v1 + 15) & 0xfffffffffffffff0);
}
