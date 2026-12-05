#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458064a0.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/142848550.h"

int32_t sub_1458064a0(uint32_t a1, struct s_1458064a0_1 *a2)
{
    struct s_1458064a0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1458064a0_32 *)a2->f0x150_64;
    if (v1 != NULL) {
        v2 = sub_14284e980(v1->f0x8_64, v1->f0x10_16, a1);
        if (v2 != 0) {
            return *(uint32_u *)v2 * 3600;
        }
    }
    return a2->f0x90_32 * 60;
}
