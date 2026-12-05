#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14300af20.h"
#include "unsorted/141fee800.h"
#include "unsorted/144d9a260.h"

void sub_14300af20(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_147f02680;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147f02680 = 0;
    *(uint32_u *)&g_147f02688 = 0;
    return;
}
