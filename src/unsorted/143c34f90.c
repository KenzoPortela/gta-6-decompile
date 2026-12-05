#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c34f90.h"
#include "unsorted/140001000.h"
#include "unsorted/144fdef30.h"

int8_t sub_143c34f90(struct s_143c34f90_0 *a1, int32_t a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_144fdf400(a1->f0x9c_32);
        if (v1 != 0) {
            return *(uint64_u *)(v1 + ((int64_t)a2 << 3) + 3056) != 0;
        }
    }
    return 0;
}
