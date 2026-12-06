#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14586d030.h"
#include "unsorted/140057650.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c884b0.h"

uint64_t sub_14586d030(void)
{
    return sub_14586d040();
}

struct class_14659e650 *sub_14586d040(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1468d71d0;
    if (v1 == NULL) {
        return sub_140c884b0(&g_1468d71d0, sub_140979f70);
    }
    return v1;
}
