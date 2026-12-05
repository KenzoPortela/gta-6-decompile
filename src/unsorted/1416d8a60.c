#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416d8a60.h"
#include "unsorted/1407b9740.h"
#include "unsorted/140c884b0.h"

uint64_t sub_1416d8a60(void)
{
    return sub_1416d8a70();
}

uint64_t sub_1416d8a70(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146b68a70;
    if (v1 == 0) {
        return sub_140c884b0(&g_146b68a70, sub_1407b9740);
    }
    return v1;
}
