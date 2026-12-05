#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141569e30.h"
#include "unsorted/140a64300.h"
#include "unsorted/141737990.h"

uint64_t sub_141569e30(void)
{
    return sub_141569e40();
}

uint64_t sub_141569e40(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146d9eb70;
    if (v1 == 0) {
        return sub_141737990(&g_146d9eb70, sub_140a64340);
    }
    return v1;
}
