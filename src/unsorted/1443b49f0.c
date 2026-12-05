#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443b49f0.h"
#include "unsorted/1420ce2b0.h"
#include "unsorted/144dd79f0.h"

void sub_1443b49f0(struct s_1443b49f0_0 *a1)
{
    uint64_t v1;

    v1 = sub_144dd79f0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == 0) {
        return;
    }
    sub_1420ce2b0(v1 + 5616, a1->f0x8_32, (void *)a1 + 16); return;
}
