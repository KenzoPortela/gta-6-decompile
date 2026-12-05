#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14584be90.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c884b0.h"

uint64_t sub_14584be90(void)
{
    return sub_14584bea0();
}

uint64_t sub_14584bea0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146abed68;
    if (v1 == 0) {
        return sub_140c884b0(&g_146abed68, sub_140979f70);
    }
    return v1;
}
