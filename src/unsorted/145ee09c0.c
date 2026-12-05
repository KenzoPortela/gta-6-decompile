#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ee09c0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140295220.h"
#include "unsorted/140e107d0.h"
#include "unsorted/144ecf830.h"

int8_t sub_145ee09c0(uint64_t a1, struct s_145ee09c0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_145ee09c0_32 *v4;

    if (a2 == NULL) {
        return 1;
    }
    v1 = a2->f0xc_32;
    if (v1 == 0) {
        return 1;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v3);
        if (v4 == NULL) goto continue_b7;
        if ((uint8_t)VCALL(v4, 0)(v4, 0x24e7293a)   != 0) {
            sub_144ecfdc0(v4);
            return 1;
        }
    continue_b7:
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    return 1;
}
