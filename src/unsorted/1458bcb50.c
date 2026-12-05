#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458bcb50.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c884b0.h"
#include "unsorted/143640e40.h"

uint64_t sub_1458bcb50(void)
{
    return sub_1458bcb60();
}

uint64_t sub_1458bcb60(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146b6f010;
    if (v1 == 0) {
        return sub_140c884b0(&g_146b6f010, sub_140979f70);
    }
    return v1;
}
