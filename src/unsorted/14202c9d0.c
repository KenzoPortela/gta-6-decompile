#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14202c9d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140280e60.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/1452df830.h"

int32_t sub_14202c9d0(struct s_14202c9d0_0 *a1, void *a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1452df830_0 *v2;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((*(uint8_t *)(a2 + 54) & 2) != 0 || (*(uint8_t *)(a2 + 49) & 0x40) != 0) {
        return v1;
    }
    v2 = *(ptr_u *)(sub_144dd79f0(a1->f0x9c_32) + 4584);
    if (v2 == NULL) {
        return v1;
    }
    if ((uint8_t)sub_1452df830(v2) == 0) {
        return v1;
    }
    return 0;
}
