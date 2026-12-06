#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142122f90.h"
#include "unsorted/140198500.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1407c0ca0.h"

float sub_142122f90(uint32_t a1, uint64_t a2)
{
    struct s_142122f90_32 *v1;
    uint64_t local_20;
    uint64_t local_18;

    sub_140198500(a2, &local_20);
    sub_140240750(local_20, &local_18, a1, 1, 0);
    v1 = (struct s_142122f90_32 *)local_18;
    if (v1 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   == 9) {
            return as_f32(v1->f0x108_32);
        }
    }
    return 1.0f;
}
