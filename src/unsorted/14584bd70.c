#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14584bd70.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"

uint64_t sub_14584bd70(void)
{
    return sub_14584bd80();
}

uint64_t sub_14584bd80(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1469ad430;
    if (v1 == 0) {
        return sub_140c884b0(&g_1469ad430, sub_14067edf0);
    }
    return v1;
}
