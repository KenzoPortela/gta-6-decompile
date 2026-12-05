#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14582e560.h"
#include "unsorted/14021fda0.h"
#include "unsorted/141417580.h"
#include "unsorted/141ad7e30.h"

int8_t sub_14582e560(uint64_t a1, struct s_141ad7e30_0 *a2)
{
    struct s_141417580_0 *v1;

    v1 = (struct s_141417580_0 *)sub_141ad7e30(a2);
    if (v1 != NULL) {
        v1 = (struct s_141417580_0 *)sub_141417580(v1);
        if ((uint8_t)(uint64_t)v1 == 0) {
            return 0;
        }
    }
    return 1;
}
