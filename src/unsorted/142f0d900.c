#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f0d900.h"
#include "unsorted/140073030.h"

int32_t sub_142f0d900(struct s_142f0d900_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if ((int32_t)a2 < 0 || a1->f0x18_16 <= a2) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)a2 << 2));
    }
    return v1;
}
