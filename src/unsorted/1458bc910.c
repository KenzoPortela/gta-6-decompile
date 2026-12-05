#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458bc910.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142dd2b50.h"
#include "unsorted/1457dc460.h"

uint64_t sub_1458bc910(void)
{
    return sub_1458bc920();
}

uint64_t sub_1458bc920(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146a24000;
    if (v1 == 0) {
        return sub_140c884b0(&g_146a24000, sub_1457dc460);
    }
    return v1;
}
