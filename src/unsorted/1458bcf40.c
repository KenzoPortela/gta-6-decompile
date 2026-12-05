#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458bcf40.h"
#include "unsorted/140c884b0.h"
#include "unsorted/144619c90.h"
#include "unsorted/1457d7100.h"

uint64_t sub_1458bcf40(void)
{
    return sub_1458bcf50();
}

uint64_t sub_1458bcf50(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146d3b540;
    if (v1 == 0) {
        return sub_140c884b0(&g_146d3b540, sub_1457d7100);
    }
    return v1;
}
