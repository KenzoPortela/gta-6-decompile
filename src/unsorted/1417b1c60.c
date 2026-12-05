#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417b1c60.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c884b0.h"

uint64_t sub_1417b1c60(void)
{
    return sub_1417b1c70();
}

uint64_t sub_1417b1c70(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146874288;
    if (v1 == 0) {
        return sub_140c884b0(&g_146874288, sub_140979f70);
    }
    return v1;
}
