#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145874a00.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1447898e0.h"

uint64_t sub_145874a00(void)
{
    return sub_145874a10();
}

uint64_t sub_145874a10(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146d79e40;
    if (v1 == 0) {
        return sub_140c884b0(&g_146d79e40, sub_14067edf0);
    }
    return v1;
}
