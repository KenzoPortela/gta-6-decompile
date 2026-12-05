#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14179cc80.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"

uint64_t sub_14179cc80(void)
{
    return sub_14179cc90();
}

uint64_t sub_14179cc90(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1469ae1e8;
    if (v1 == 0) {
        return sub_140c884b0(&g_1469ae1e8, sub_14067edf0);
    }
    return v1;
}
