#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b27720.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c884b0.h"

uint64_t sub_141b27720(void)
{
    return sub_141b27730();
}

uint64_t sub_141b27730(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146c29658;
    if (v1 == 0) {
        return sub_140c884b0(&g_146c29658, sub_140a982a0);
    }
    return v1;
}
