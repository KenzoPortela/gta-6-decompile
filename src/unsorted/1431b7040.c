#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431b7040.h"
#include "unsorted/140066af0.h"
#include "unsorted/1404de730.h"
#include "unsorted/1407cb700.h"
#include "unsorted/1414aa3e0.h"

int32_t sub_1431b7040(void *a1, uint64_t a2, struct s_1431b7040_2 *a3)
{
    struct s_1404dea80_0 *v1;

    v1 = *(ptr_u *)a1;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a3, 2))(a3)   != 6) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a3, 2))(a3)   != 7) {
            return 0;
        }
    }
    sub_1414aa430(v1, a3->f0x14_32);
    return 0;
}
