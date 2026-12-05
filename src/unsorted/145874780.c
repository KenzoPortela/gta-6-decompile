#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145874780.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"

uint64_t sub_145874780(void)
{
    return sub_145874790();
}

uint64_t sub_145874790(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146a40310;
    if (v1 == 0) {
        return sub_140c884b0(&g_146a40310, sub_14067edf0);
    }
    return v1;
}
