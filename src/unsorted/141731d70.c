#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141731d70.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"

uint64_t sub_141731d70(void)
{
    return sub_141731d80();
}

uint64_t sub_141731d80(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1469ae210;
    if (v1 == 0) {
        return sub_140c884b0(&g_1469ae210, sub_14067edf0);
    }
    return v1;
}
