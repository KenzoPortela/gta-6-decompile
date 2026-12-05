#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145db2730.h"
#include "unsorted/141d2daa0.h"
#include "unsorted/145ad0790.h"

uint128_t sub_145db2730(struct s_145db2730_0 *a1)
{
    uint128_t v1;

    *(uint128_u *)((void *)a1 + 364) = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0;
    v1 = sub_145ad0790((void *)a1 + 24);
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    return v1;
}
