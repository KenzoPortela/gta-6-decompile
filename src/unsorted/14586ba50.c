#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14586ba50.h"
#include "unsorted/1404ddc70.h"
#include "unsorted/141737990.h"
#include "unsorted/1457558f0.h"

uint64_t sub_14586ba50(void)
{
    return sub_14586ba60();
}

uint64_t sub_14586ba60(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146da6810;
    if (v1 == 0) {
        return sub_141737990(&g_146da6810, sub_1404ddc70);
    }
    return v1;
}
