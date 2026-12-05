#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144de8fd0.h"
#include "unsorted/1420ad210.h"
#include "unsorted/144de9000.h"

void sub_144de8fd0(struct s_144de9070_0 *a1, void *a2, uint32_t a3)
{
    uint8_t local_38[32];

    sub_144de9000(a1, a3, local_38);
    *(uint128_t *)a2 = *(uint128_t *)&local_38[16];
    return;
}
