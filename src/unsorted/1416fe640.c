#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416fe640.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"

uint64_t sub_1416fe640(void)
{
    return sub_1416fe650();
}

uint64_t sub_1416fe650(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146ad80c8;
    if (v1 == 0) {
        return sub_140c884b0(&g_146ad80c8, sub_14067edf0);
    }
    return v1;
}
