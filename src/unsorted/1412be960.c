#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412be960.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142ac6b20.h"

uint64_t sub_1412be960(void)
{
    return sub_1412be970();
}

uint64_t sub_1412be970(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1469a3218;
    if (v1 == 0) {
        return sub_140c884b0(&g_1469a3218, sub_142ac6b20);
    }
    return v1;
}
