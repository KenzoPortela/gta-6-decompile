#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145886870.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"

uint64_t sub_145886870(void)
{
    return sub_145886880();
}

uint64_t sub_145886880(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146b6dc98;
    if (v1 == 0) {
        return sub_140c884b0(&g_146b6dc98, sub_14067edf0);
    }
    return v1;
}
