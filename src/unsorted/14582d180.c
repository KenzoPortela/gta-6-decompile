#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14582d180.h"
#include "unsorted/1407b9740.h"
#include "unsorted/140c884b0.h"

uint64_t sub_14582d180(void)
{
    return sub_14582d190();
}

uint64_t sub_14582d190(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1469cefa0;
    if (v1 == 0) {
        return sub_140c884b0(&g_1469cefa0, sub_1407b9740);
    }
    return v1;
}
