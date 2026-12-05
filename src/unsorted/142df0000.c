#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142df0000.h"
#include "unsorted/1427e0d90.h"

int32_t sub_142df0000(void *a1, uint16_t a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_142df0000_32 *v3;
    struct s_142df0000_33 *v4;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v1 = 0;
        do {
            v3 = *(ptr_u *)(a1 + v2);
            v4 = (struct s_142df0000_33 *)v3->f0x18_64;
            if (v4 == NULL) goto continue_b6;
            if ((uint8_t)VCALL(v4, 1)(v4, 3)   == 0) goto continue_b6;
            if (v4->f0xb0_32 == 1) {
                v1 = v1 + 1 - (v3->f0x10c_32 == 0);
            }
        continue_b6:
            v2 = v2 + 8;
        } while ((uint32_t)a2 << 3 != v2);
    }
    return v1;
}
