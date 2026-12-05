#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14580fc10.h"
#include "unsorted/1403b4ce0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142ef6ff0.h"

uint64_t sub_14580fc10(void)
{
    return sub_14580fc20();
}

uint64_t sub_14580fc20(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146a6cd78;
    if (v1 == 0) {
        return sub_140c884b0(&g_146a6cd78, sub_1403b4ce0);
    }
    return v1;
}
