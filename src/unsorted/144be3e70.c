#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be3e70.h"
#include "unsorted/14011c5a0.h"
#include "unsorted/140445600.h"
#include "unsorted/1416de580.h"
#include "unsorted/14589d4b0.h"

int8_t sub_144be3e70(void *a1)
{
    struct s_144be3e70_32 *v1;
    bool v2;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_144be3e70_32 *)sub_140445600(&local_18);
    v2 = v1 != NULL;
    if (v2) {
        sub_1416de580(v1);
        sub_14589d530(v1->f0x48_64, v1->f0x50_64, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    }
    return v2;
}
