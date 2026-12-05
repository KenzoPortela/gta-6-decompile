#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143dfec70.h"
#include "unsorted/140095400.h"
#include "unsorted/140450a80.h"

double sub_143dfec70(struct s_143dfec70_0 *a1)
{
    if (a1 == NULL) {
        return 0.0;
    }
    if ((a1->f0x14_8 & 4) != 0) {
        return atof(a1->f0x28_64);
    }
    return atof((void *)a1 + 40);
}

void sub_143dfeca0(struct s_143dfeca0_0 *a1)
{
    uint128_t v1;

    v1 = sub_143dfec70(*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = v1;
    return;
}
