#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14154a0a0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140fe4630.h"

uint64_t sub_14154a0a0(void)
{
    return sub_14154a0b0();
}

uint64_t sub_14154a0b0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14696eb88;
    if (v1 == 0) {
        return sub_140c884b0(&g_14696eb88, sub_140fe4630);
    }
    return v1;
}
