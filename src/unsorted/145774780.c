#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145774780.h"
#include "unsorted/140901c60.h"

uint64_t sub_145774780(struct s_145774780_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x28_64;
    if (v1 == 0) {
        VCALL(a1, 3)(a1);
        v1 = a1->f0x28_64;
    }
    return v1;
}
