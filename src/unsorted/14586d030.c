#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14586d030.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c884b0.h"

uint64_t sub_14586d030(void)
{
    return sub_14586d040();
}

uint64_t sub_14586d040(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1468d71d0;
    if (v1 == 0) {
        return sub_140c884b0(&g_1468d71d0, sub_140979f70);
    }
    return v1;
}
