#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145857200.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c884b0.h"

uint64_t sub_145857200(void)
{
    return sub_145857210();
}

uint64_t sub_145857210(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146b6ff50;
    if (v1 == 0) {
        return sub_140c884b0(&g_146b6ff50, sub_140979f70);
    }
    return v1;
}
