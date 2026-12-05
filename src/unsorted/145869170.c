#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145869170.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c884b0.h"

uint64_t sub_145869170(void)
{
    return sub_145869180();
}

uint64_t sub_145869180(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146d18478;
    if (v1 == 0) {
        return sub_140c884b0(&g_146d18478, sub_140979f70);
    }
    return v1;
}
