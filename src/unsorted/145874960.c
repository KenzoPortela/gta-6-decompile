#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145874960.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c884b0.h"

uint64_t sub_145874960(void)
{
    return sub_145874970();
}

uint64_t sub_145874970(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146c2f890;
    if (v1 == 0) {
        return sub_140c884b0(&g_146c2f890, sub_140979f70);
    }
    return v1;
}
