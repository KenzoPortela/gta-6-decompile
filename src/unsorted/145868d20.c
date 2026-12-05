#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145868d20.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142c1f330.h"

uint64_t sub_145868d20(void)
{
    return sub_145868d30();
}

uint64_t sub_145868d30(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1469e4930;
    if (v1 == 0) {
        return sub_140c884b0(&g_1469e4930, sub_1407e13d0);
    }
    return v1;
}
