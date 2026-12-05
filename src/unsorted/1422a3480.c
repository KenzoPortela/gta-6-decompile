#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422a3480.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

void sub_1422a3480(void)
{
    uint64_t v1;
    uint64_t local_18;

    *(uint32_u *)&g_147455f24 = 0;
    v1 = *(uint64_u *)&g_147455f28;
    sub_144fc9930(&local_18, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_18);
    *(uint64_u *)&g_147455f28 = 0;
    *(uint32_u *)&g_147455f20 = 0;
    sub_144fc9930(&local_18, 0);
    sub_144fd9d80(local_18);
    *(uint64_u *)&g_147455f28 = 0;
    return;
}
