#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14589e9b0.h"
#include "unsorted/14089ffb0.h"
#include "unsorted/141bb1820.h"

int8_t sub_14589e9b0(struct s_141bb1820_0 *a1, void *a2)
{
    uint64_t v1;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v1 = (uint32_t)strlen(a2);
    }
    return sub_14589e9f0(a1, a2, v1);
}

int8_t sub_14589e9f0(struct s_141bb1820_0 *a1, void *a2, uint32_t a3)
{
    if (a3 != 0) {
        return sub_141bb1820(a1, a2, a3);
    }
    return 1;
}
