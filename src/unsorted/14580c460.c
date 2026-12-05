#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14580c460.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142dd2480.h"

uint64_t sub_14580c460(void)
{
    return sub_14580c470();
}

uint64_t sub_14580c470(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146a26128;
    if (v1 == 0) {
        return sub_140c884b0(&g_146a26128, sub_140979f70);
    }
    return v1;
}
