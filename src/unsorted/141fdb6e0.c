#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fdb6e0.h"
#include "unsorted/14047ee80.h"
#include "unsorted/140e0cdc0.h"
#include "unsorted/144d9a260.h"

void sub_141fdb6e0(void *a1, int32_t a2)
{
    uint64_t v1;
    struct s_140e0d5e0_0 *v2;

    v1 = (uint64_t)a1 + ((int64_t)a2 << 3) + 5912;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        sub_140e0d5e0(v2);
        sub_144d9c130(v2, 96);
    }
    *(uint64_u *)v1 = 0;
    return;
}
