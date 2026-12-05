#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417dc410.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1457dc4f0.h"

uint64_t sub_1417dc410(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14685ac10;
    if (v1 == 0) {
        return sub_140c884b0(&g_14685ac10, sub_1457dc4f0);
    }
    return v1;
}
