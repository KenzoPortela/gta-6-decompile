#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458bce20.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1443517e0.h"

uint64_t sub_1458bce20(void)
{
    return sub_1458bce30();
}

uint64_t sub_1458bce30(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146ce0f98;
    if (v1 == 0) {
        return sub_140c884b0(&g_146ce0f98, sub_140a64340);
    }
    return v1;
}
