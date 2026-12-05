#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ae2610.h"
#include "unsorted/140019da0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/142c13d70.h"

void sub_143ae2610(struct s_143ae2610_0 *a1)
{
    uint64_t v1;
    uint32_t local_14;

    sub_140019da0(*(uint32_u *)(a1->f0x50_64 + 152), &local_14);
    v1 = sub_142c13d70(local_14);
    *(uint8_t *)(a1->f0x40_64 + 260) = v1;
    a1->f0x96_8 = a1->f0x96_8 & 0xef;
    return;
}
