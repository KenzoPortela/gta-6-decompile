#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14501e9e0.h"
#include "unsorted/140162ee0.h"
#include "unsorted/140324ec0.h"
#include "unsorted/144d9eda0.h"

void sub_14501e9e0(struct s_14501e9e0_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        v2 = sub_144d9eda0();
        sub_140162ee0(v2 + 0x16960, v1, a1->f0x8_8);
        a1->f0x0_64 = 0;
        a1->f0x8_16 = 0;
    }
    return;
}
