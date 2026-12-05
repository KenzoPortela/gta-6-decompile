#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14593f680.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"

uint64_t sub_14593f680(void)
{
    return sub_14593f690();
}

uint64_t sub_14593f690(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146b2ca40;
    if (v1 == 0) {
        return sub_140c884b0(&g_146b2ca40, sub_14067edf0);
    }
    return v1;
}
