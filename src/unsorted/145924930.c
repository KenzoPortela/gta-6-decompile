#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145924930.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"

uint64_t sub_145924930(void)
{
    return sub_145924940();
}

uint64_t sub_145924940(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146994d38;
    if (v1 == 0) {
        return sub_140c884b0(&g_146994d38, sub_14067edf0);
    }
    return v1;
}
