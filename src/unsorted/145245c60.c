#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145245c60.h"
#include "unsorted/14034efb0.h"
#include "unsorted/1406afb00.h"
#include "unsorted/145245cc0.h"

int8_t sub_145245c60(struct s_145245c60_0 *a1, uint16_t a2, uint8_t a3, void *a4)
{
    void *v1;
    uint128_t local_38;

    v1 = (void *)a1->f0x0_64;
    local_38 = *(uint128_u *)(a4 + 56);
    if ((uint8_t)sub_145245cc0(v1, &local_38) != 0) {
        return sub_1406afb00(a1, a2, a3, a4);
    }
    return 1;
}
