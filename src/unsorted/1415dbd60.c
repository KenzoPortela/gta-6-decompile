#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415dbd60.h"
#include "unsorted/1408cefd0.h"
#include "unsorted/140c884b0.h"

uint64_t sub_1415dbd60(void)
{
    return sub_1415dbd70();
}

uint64_t sub_1415dbd70(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146b73930;
    if (v1 == 0) {
        return sub_140c884b0(&g_146b73930, sub_1408cefd0);
    }
    return v1;
}
