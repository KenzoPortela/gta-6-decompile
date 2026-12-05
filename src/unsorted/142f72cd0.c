#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f72cd0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/142f72d40.h"
#include "unsorted/14594c880.h"

void sub_142f72cd0(struct s_14594c880_0 *a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t local_78[15];
    uint8_t local_69[89];

    v1 = (uint64_t)local_69 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(uint128_u *)v1 = *(uint128_u *)a2;
    }
    *(ptr_u *)&local_69[65] = (void *)sub_142f72d40;
    *(ptr_u *)&local_69[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_69[81] = (void *)sub_140004380;
    sub_14594c880(a1, local_78);
    v2 = *(uint64_u *)&local_69[81];
    if (v2 != 0) {
        ((fn_t)v2)(v1);
    }
    return;
}
