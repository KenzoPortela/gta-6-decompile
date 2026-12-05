#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141781900.h"
#include "unsorted/140c809b0.h"
#include "unsorted/140c884b0.h"

uint64_t sub_141781900(void)
{
    return sub_141781910();
}

uint64_t sub_141781910(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146a63958;
    if (v1 == 0) {
        return sub_140c884b0(&g_146a63958, sub_140c809b0);
    }
    return v1;
}
