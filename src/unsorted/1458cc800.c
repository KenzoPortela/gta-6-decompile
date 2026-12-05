#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458cc800.h"
#include "unsorted/1407b9740.h"
#include "unsorted/140c884b0.h"

uint64_t sub_1458cc800(void)
{
    return sub_1458cc810();
}

uint64_t sub_1458cc810(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146cb03c8;
    if (v1 == 0) {
        return sub_140c884b0(&g_146cb03c8, sub_1407b9740);
    }
    return v1;
}
