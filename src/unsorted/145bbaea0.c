#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bbaea0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/141b15990.h"
#include "unsorted/141d07e50.h"
#include "unsorted/141dc09a0.h"
#include "unsorted/141dc09b0.h"
#include "unsorted/145551200.h"
#include "unsorted/145bbaf40.h"

void sub_145bbaea0(void *a1, struct s_145bbaea0_1 *a2)
{
    uint128_t local_138;
    uint8_t local_120;

    local_120 = 0;
    sub_141d08000(&local_120, "%s.%s", a2, "zmt");
    local_138 = 0;
    sub_141dc09b0(&local_120, &local_138);
    sub_141dc09a0(&local_138, a2->f0xb8_64);
    sub_145bbaf30(a1 + 2304, &local_138);
    sub_145bbaf40(&local_138);
    return;
}

void sub_145bbaf30(struct s_145551200_0 *a1, struct s_145551200_1 *a2)
{
    sub_145551200(a1, a2); return;
}
