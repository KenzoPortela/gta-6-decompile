#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145885c60.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"

uint64_t sub_145885c60(void)
{
    return sub_145885c70();
}

uint64_t sub_145885c70(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146b62358;
    if (v1 == 0) {
        return sub_140c884b0(&g_146b62358, sub_1407e13d0);
    }
    return v1;
}
