#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145871e90.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"

uint64_t sub_145871e90(void)
{
    return sub_145871ea0();
}

uint64_t sub_145871ea0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14685c740;
    if (v1 == 0) {
        return sub_140c884b0(&g_14685c740, sub_14067edf0);
    }
    return v1;
}
