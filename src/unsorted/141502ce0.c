#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141502ce0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140c99360.h"

uint64_t sub_141502ce0(void)
{
    return sub_141502cf0();
}

uint64_t sub_141502cf0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146a119b0;
    if (v1 == 0) {
        return sub_140c884b0(&g_146a119b0, sub_140c99360);
    }
    return v1;
}
