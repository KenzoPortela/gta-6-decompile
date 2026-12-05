#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457c6710.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"

uint64_t sub_1457c6710(void)
{
    return sub_1457c6720();
}

uint64_t sub_1457c6720(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146db5c48;
    if (v1 == 0) {
        return sub_140c884b0(&g_146db5c48, sub_14067edf0);
    }
    return v1;
}
