#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14199ee90.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1457c9ef0.h"

uint64_t sub_14199ee90(void)
{
    return sub_14199eea0();
}

uint64_t sub_14199eea0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146c1d8d8;
    if (v1 == 0) {
        return sub_140c884b0(&g_146c1d8d8, sub_1457c9ef0);
    }
    return v1;
}
