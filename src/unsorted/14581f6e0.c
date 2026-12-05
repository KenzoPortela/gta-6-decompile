#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14581f6e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c884b0.h"

uint64_t sub_14581f6e0(void)
{
    return sub_14581f6f0();
}

uint64_t sub_14581f6f0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146a5fe98;
    if (v1 == 0) {
        return sub_140c884b0(&g_146a5fe98, sub_140a982a0);
    }
    return v1;
}
