#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142981d30.h"
#include "unsorted/1415dd420.h"

uint64_t sub_142981d30(void)
{
    return sub_142981d40();
}

void *sub_142981d40(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_1490bc0e8;
    if (v1 != NULL) {
        *(uint64_u *)&g_1490bc0e8 = *(uint64_u *)v1;
        *(uint32_u *)&g_1490bc0e0 = *(uint32_u *)&g_1490bc0e0 - 1;
    }
    return v1;
}
