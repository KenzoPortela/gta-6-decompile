#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ea6690.h"
#include "unsorted/14088add0.h"
#include "unsorted/14263c950.h"

void sub_145ea6690(void *a1)
{
    struct class_1462041e0 *v1;

    v1 = *(ptr_u *)&g_149e24d98;
    if (v1 == NULL) {
        *(uint128_u *)a1 = 0;
        return;
    }
    *(uint128_u *)a1 = *(uint128_u *)((void *)v1 + 352);
    return;
}
