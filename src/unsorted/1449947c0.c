#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449947c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/144992170.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144e37130.h"

void sub_1449947c0(struct s_1449947c0_0 *a1)
{
    struct s_144db7a60_0 *v1;
    uint32_t v2, v3;
    uint64_t v4;

    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v2 = *(uint32_u *)(sub_144db7a60(v1) + 156);
    if ((uint8_t)sub_1449923b0(v2) == 0) {
        v3 = *(uint32_u *)(sub_144db7a60(v1) + 156);
        v4 = sub_144e371c0(v3);
        if ((*(uint8_t *)(v4 + 99) & 2) == 0) {
            *(uint8_t *)(v4 + 98) = 1;
        }
    }
    return;
}
