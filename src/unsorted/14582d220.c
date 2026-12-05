#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14582d220.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c884b0.h"

uint64_t sub_14582d220(void)
{
    return sub_14582d230();
}

uint64_t sub_14582d230(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146a71628;
    if (v1 == 0) {
        return sub_140c884b0(&g_146a71628, sub_140979f70);
    }
    return v1;
}
