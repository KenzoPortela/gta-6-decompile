#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14581f800.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c884b0.h"

uint64_t sub_14581f800(void)
{
    return sub_14581f810();
}

uint64_t sub_14581f810(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146db57d8;
    if (v1 == 0) {
        return sub_140c884b0(&g_146db57d8, sub_140979f70);
    }
    return v1;
}
