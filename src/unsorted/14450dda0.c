#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14450dda0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1419f8490.h"
#include "unsorted/142b31b90.h"

int8_t sub_14450dda0(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_14450dda0_32 *v1;
    uint32_t v2;

    if ((int32_t)a3 >= 0) {
        v1 = (struct s_14450dda0_32 *)sub_142b31b90(*(uint64_u *)sub_1419f8490(), a1, a2);
        if (v1 != NULL && v1->f0x4_32 > a3) {
            v2 = *(uint32_u *)(v1->f0x8_64 + ((uint64_t)a3 << 2));
            *(uint32_u *)a4 = v2;
            return 1;
        }
    }
    return 0;
}
