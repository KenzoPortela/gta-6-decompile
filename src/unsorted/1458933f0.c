#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458933f0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c884b0.h"

uint64_t sub_1458933f0(void)
{
    return sub_145893400();
}

uint64_t sub_145893400(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146ac1e40;
    if (v1 == 0) {
        return sub_140c884b0(&g_146ac1e40, sub_140a982a0);
    }
    return v1;
}
