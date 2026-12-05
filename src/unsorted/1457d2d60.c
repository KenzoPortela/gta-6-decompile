#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457d2d60.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142307400.h"
#include "unsorted/1457d31c0.h"

uint64_t sub_1457d2d60(void)
{
    return sub_1457d2d70();
}

uint64_t sub_1457d2d70(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146858f50;
    if (v1 == 0) {
        return sub_140c884b0(&g_146858f50, sub_1457d31c0);
    }
    return v1;
}
