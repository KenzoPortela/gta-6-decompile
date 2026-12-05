#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457d2df0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"

uint64_t sub_1457d2df0(void)
{
    return sub_1457d2e00();
}

uint64_t sub_1457d2e00(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146c21140;
    if (v1 == 0) {
        return sub_140c884b0(&g_146c21140, sub_14067edf0);
    }
    return v1;
}
