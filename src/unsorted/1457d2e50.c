#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457d2e50.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c884b0.h"
#include "unsorted/144351740.h"

uint64_t sub_1457d2e50(void)
{
    return sub_1457d2e60();
}

uint64_t sub_1457d2e60(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146ce0ae8;
    if (v1 == 0) {
        return sub_140c884b0(&g_146ce0ae8, sub_140a64340);
    }
    return v1;
}
