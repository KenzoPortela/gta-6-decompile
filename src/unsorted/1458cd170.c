#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458cd170.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c884b0.h"

uint64_t sub_1458cd170(void)
{
    return sub_1458cd180();
}

uint64_t sub_1458cd180(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146df2c00;
    if (v1 == 0) {
        return sub_140c884b0(&g_146df2c00, sub_140a64340);
    }
    return v1;
}
