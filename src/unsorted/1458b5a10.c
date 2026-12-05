#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458b5a10.h"
#include "unsorted/1407b9740.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14238d060.h"

uint64_t sub_1458b5a10(void)
{
    return sub_1458b5a20();
}

uint64_t sub_1458b5a20(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146874e98;
    if (v1 == 0) {
        return sub_140c884b0(&g_146874e98, sub_1407b9740);
    }
    return v1;
}
