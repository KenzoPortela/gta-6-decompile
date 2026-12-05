#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458054a0.h"
#include "unsorted/1407b9740.h"
#include "unsorted/140c884b0.h"

uint64_t sub_1458054a0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1469cf240;
    if (v1 == 0) {
        return sub_140c884b0(&g_1469cf240, sub_1407b9740);
    }
    return v1;
}
