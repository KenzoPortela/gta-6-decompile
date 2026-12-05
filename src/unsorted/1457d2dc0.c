#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457d2dc0.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c884b0.h"

uint64_t sub_1457d2dc0(void)
{
    return sub_1457d2dd0();
}

uint64_t sub_1457d2dd0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1469c8640;
    if (v1 == 0) {
        return sub_140c884b0(&g_1469c8640, sub_140979f70);
    }
    return v1;
}
