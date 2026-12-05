#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453e9da0.h"
#include "unsorted/14037ffb0.h"

int8_t sub_1453e9da0(uint32_t a1, void *a2)
{
    void *v1, *v4, *v6;
    struct s_1453e9da0_32 *v2;
    uint32_t v3;
    uint64_t v5, v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = a2;
    do {
        v2 = *(ptr_u *)v1;
        if (v2 == NULL) goto continue_b8;
        v3 = v2->f0x1c_32;
        if (v3 == 0) goto continue_b8;
        v4 = (void *)v2->f0x20_64;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + v5);
            if (v6 == NULL) goto continue_b7;
            v7 = VCALL(v6, 5)(v6, 0x40059293);
            if ((uint8_t)v7 != 0) {
                return 1;
            }
        continue_b7:
            v5 = v5 + 8;
        } while ((uint64_t)v3 << 3 != v5);
    continue_b8:
        v1 = v1 + 8;
    } while ((uint64_t)v1 != (uint64_t)a2 + ((uint64_t)a1 << 3));
    return 0;
}
