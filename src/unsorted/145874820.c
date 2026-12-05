#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145874820.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c884b0.h"

uint64_t sub_145874820(void)
{
    return sub_145874830();
}

uint64_t sub_145874830(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146ac88a0;
    if (v1 == 0) {
        return sub_140c884b0(&g_146ac88a0, sub_140979f70);
    }
    return v1;
}
