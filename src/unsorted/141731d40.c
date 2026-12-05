#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141731d40.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c884b0.h"

uint64_t sub_141731d40(void)
{
    return sub_141731d50();
}

uint64_t sub_141731d50(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1468744c8;
    if (v1 == 0) {
        return sub_140c884b0(&g_1468744c8, sub_140a64340);
    }
    return v1;
}
