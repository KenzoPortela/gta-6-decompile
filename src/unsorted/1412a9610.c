#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412a9610.h"
#include "unsorted/14021fda0.h"
#include "unsorted/1451ab760.h"

int8_t sub_1412a9610(struct s_1451ab760_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_1451ab760(a1, a2);
        if ((uint32_t)v1 == 2) {
            return 1;
        }
    }
    return 0;
}
