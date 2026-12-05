#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a90b30.h"
#include "unsorted/140001000.h"
#include "unsorted/140e5b240.h"
#include "unsorted/144fe0120.h"

int32_t sub_141a90b30(struct s_140e5b7d0_0 *a1, struct s_140e5ba30_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;

    if (((a1 == NULL) | (a2 == NULL)) != 0) {
        v1 = 0;
    } else if ((uint8_t)sub_144fe0120(a1, a2, 0, (a4 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
        v1 = 0;
    } else {
        sub_140e5b7d0(a1, a2, 0, 0);
        v1 = 1;
    }
    return v1;
}
