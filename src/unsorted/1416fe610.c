#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416fe610.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142c1f150.h"

uint64_t sub_1416fe610(void)
{
    return sub_1416fe620();
}

uint64_t sub_1416fe620(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1469e56e8;
    if (v1 == 0) {
        return sub_140c884b0(&g_1469e56e8, sub_142c1f150);
    }
    return v1;
}
