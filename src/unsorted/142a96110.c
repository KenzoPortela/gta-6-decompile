#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a96110.h"
#include "unsorted/140358c00.h"
#include "unsorted/144d9a260.h"

void sub_142a96110(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_147bc7fe0;
    if (v1 != 0) {
        sub_144d9c130(v1, 24);
        *(uint64_u *)&g_147bc7fe0 = 0;
    }
    return;
}
