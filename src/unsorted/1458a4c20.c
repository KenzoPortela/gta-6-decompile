#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458a4c20.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1458178e0.h"

uint64_t sub_1458a4c20(void)
{
    return sub_1458a4c30();
}

uint64_t sub_1458a4c30(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146de9a00;
    if (v1 == 0) {
        return sub_140c884b0(&g_146de9a00, sub_1458178e0);
    }
    return v1;
}
