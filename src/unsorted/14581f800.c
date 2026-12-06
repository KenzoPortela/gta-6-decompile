#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14581f800.h"
#include "unsorted/140057650.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c884b0.h"

uint64_t sub_14581f800(void)
{
    return sub_14581f810();
}

struct class_14659e650 *sub_14581f810(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146db57d8;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146db57d8, sub_140979f70);
    }
    return v1;
}
