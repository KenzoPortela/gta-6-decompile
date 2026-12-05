#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145868f60.h"
#include "unsorted/1404ddc70.h"
#include "unsorted/140c884b0.h"

uint64_t sub_145868f60(void)
{
    return sub_145868f70();
}

uint64_t sub_145868f70(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146b736b0;
    if (v1 == 0) {
        return sub_140c884b0(&g_146b736b0, sub_1404ddc70);
    }
    return v1;
}
