#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144289ff0.h"
#include "unsorted/144d9a260.h"

void sub_144289ff0(void)
{
    struct s_144289ff0_32 *v1;
    uint128_t v2;

    v1 = (struct s_144289ff0_32 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56,   &v2);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        *(uint128_u *)((void *)v1 + 12) = v_eq32x4(v2, v2);
        v1->f0x24_32 = 0x3f800000;
        v1->f0x28_64 = 0;
        v1->f0x2e_64 = 0;
    }
    return;
}
