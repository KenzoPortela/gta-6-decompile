#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416ecbf0.h"
#include "unsorted/1407b9740.h"
#include "unsorted/140c884b0.h"

uint64_t sub_1416ecbf0(void)
{
    return sub_1416ecc00();
}

uint64_t sub_1416ecc00(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146a687f8;
    if (v1 == 0) {
        return sub_140c884b0(&g_146a687f8, sub_1407b9740);
    }
    return v1;
}
