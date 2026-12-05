#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145790fe0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142257300.h"

uint64_t sub_145790fe0(void)
{
    return sub_145790ff0();
}

uint64_t sub_145790ff0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146969710;
    if (v1 != 0) {
        return v1;
    }
    return sub_140c884b0(&g_146969710, sub_1407e13d0);
}
