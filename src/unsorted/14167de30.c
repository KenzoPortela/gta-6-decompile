#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14167de30.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c884b0.h"

uint64_t sub_14167de30(void)
{
    return sub_14167de40();
}

uint64_t sub_14167de40(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146a7fdd0;
    if (v1 == 0) {
        return sub_140c884b0(&g_146a7fdd0, sub_140a64340);
    }
    return v1;
}
