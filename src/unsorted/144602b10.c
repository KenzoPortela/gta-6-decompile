#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144602b10.h"
#include "unsorted/140014c60.h"
#include "unsorted/140b60ab0.h"
#include "unsorted/145335670.h"

void sub_144602b10(struct s_144602b10_0 *a1)
{
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    if (a1->f0x18_64 == 0) {
        sub_140b60ab0(&local_28);
        local_38 = local_28;
        sub_145335670(&local_38, &local_40);
        a1->f0x18_64 = local_40;
    }
    return;
}
