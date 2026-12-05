#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14167de00.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"

uint64_t sub_14167de00(void)
{
    return sub_14167de10();
}

uint64_t sub_14167de10(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146b8d8d8;
    if (v1 == 0) {
        return sub_140c884b0(&g_146b8d8d8, sub_14067edf0);
    }
    return v1;
}
