#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458c8780.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14434c0a0.h"

uint64_t sub_1458c8780(void)
{
    return sub_1458c8790();
}

uint64_t sub_1458c8790(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146ce35b8;
    if (v1 == 0) {
        return sub_140c884b0(&g_146ce35b8, sub_140a982a0);
    }
    return v1;
}
