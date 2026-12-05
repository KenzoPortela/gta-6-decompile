#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143be3780.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140299090.h"
#include "unsorted/144446b90.h"

void sub_143be3780(uint64_t a1, void *a2)
{
    struct s_14444b630_0 *v1;
    uint128_t local_28;

    v1 = *(ptr_u *)((a1 & 0xfffffffffffffff0) + 56);
    if ((uint8_t)sub_140299090(v1) != 0) {
        local_28 = *(uint128_t *)a2;
        sub_14444b630(v1, &local_28);
    }
    return;
}
