#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419bea10.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"

uint64_t sub_1419bea10(void)
{
    return sub_1419bea20();
}

uint64_t sub_1419bea20(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146a93270;
    if (v1 == 0) {
        return sub_140c884b0(&g_146a93270, sub_14067edf0);
    }
    return v1;
}
