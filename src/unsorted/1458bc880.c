#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458bc880.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c884b0.h"

uint64_t sub_1458bc880(void)
{
    return sub_1458bc890();
}

uint64_t sub_1458bc890(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146a228e8;
    if (v1 == 0) {
        return sub_140c884b0(&g_146a228e8, sub_140979f70);
    }
    return v1;
}
