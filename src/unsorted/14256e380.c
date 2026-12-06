#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14256e380.h"
#include "unsorted/140007210.h"
#include "unsorted/144d9a260.h"

void sub_14256e380(void)
{
    struct s_14256e380_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_1491f90b0;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    sub_144d9c130(v1, 24); return;
}
