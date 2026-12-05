#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422fb680.h"
#include "unsorted/140007b80.h"
#include "unsorted/14004ca20.h"

int32_t sub_1422fb680(struct s_1422fb680_0 *a1, uint32_t a2, uint32_t a3, struct s_1422fb680_3 *a4)
{
    uint64_t rbx;
    uint8_t v1;
    void *v2;
    uint64_t v3, v4, v5;
    uint32_t local_1c;

    v1 = (a1->f0xc_32 > a3) & (a2 == 4);
    if (v1 != 1) {
        return (rbx & 0xffffffffffffff00) | v1;
    }
    v2 = *(ptr_u *)(a1->f0x10_64 + ((uint64_t)a3 << 3));
    if (v2 == NULL) {
        return (rbx & 0xffffffffffffff00) | v1;
    }
    v3 = a4->f0x0_64;
    v4 = a4->f0x8_64;
    local_1c = 0x32c18355;
    v5 = VCALL(v2, 1)(v2, &local_1c);
    if (v5 != 0) {
        if (v3 == 0) {
            ((fn_t)v4)(v5);
        } else {
            ((fn_t)v4)(v3, v5);
        }
    }
    return (rbx & 0xffffffffffffff00) | v1;
}
