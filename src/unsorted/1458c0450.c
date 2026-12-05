#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458c0450.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c884b0.h"

uint64_t sub_1458c0450(void)
{
    return sub_1458c0460();
}

uint64_t sub_1458c0460(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146d8f5a0;
    if (v1 == 0) {
        return sub_140c884b0(&g_146d8f5a0, sub_140a64340);
    }
    return v1;
}
