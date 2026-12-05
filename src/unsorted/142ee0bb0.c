#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ee0bb0.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/142ebd1a0.h"

int8_t sub_142ee0bb0(struct s_142ee0bb0_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint16_t v1, v3;
    uint64_t v2, v5;
    struct s_142ebd3a0_0 *v4;
    uint64_t local_38;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(a1->f0x8_64 + (v2 << 3));
        if (v4 == NULL) goto continue_b5;
        local_38 = a4;
        v5 = sub_142ebd3a0(v4, a2, (uint32_t)v2, a3);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
        v3 = a1->f0x10_16;
    continue_b5:
        v2 = v2 + 1;
    } while (v2 < v3);
    return 0;
}
