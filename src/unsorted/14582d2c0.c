#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14582d2c0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c884b0.h"

uint64_t sub_14582d2c0(void)
{
    return sub_14582d2d0();
}

uint64_t sub_14582d2d0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146a71f98;
    if (v1 == 0) {
        return sub_140c884b0(&g_146a71f98, sub_140a982a0);
    }
    return v1;
}
