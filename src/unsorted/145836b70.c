#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145836b70.h"
#include "unsorted/1407b9740.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142397330.h"

uint64_t sub_145836b70(void)
{
    return sub_145836b80();
}

uint64_t sub_145836b80(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146a75f88;
    if (v1 == 0) {
        return sub_140c884b0(&g_146a75f88, sub_1407b9740);
    }
    return v1;
}
