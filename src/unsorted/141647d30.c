#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141647d30.h"
#include "unsorted/1407b9740.h"
#include "unsorted/140c884b0.h"

uint64_t sub_141647d30(void)
{
    return sub_141647d40();
}

uint64_t sub_141647d40(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146b640f0;
    if (v1 == 0) {
        return sub_140c884b0(&g_146b640f0, sub_1407b9740);
    }
    return v1;
}
