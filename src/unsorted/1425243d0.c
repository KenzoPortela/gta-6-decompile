#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425243d0.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/1450976f0.h"

int32_t sub_1425243d0(void *a1, uint16_t a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1425243d0_32 *v3;
    struct s_1425243d0_33 *v4;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v1 = 0;
        do {
            v3 = *(ptr_u *)(a1 + v2);
            v4 = (struct s_1425243d0_33 *)sub_1450976f0(v3->f0x20_64, v3->f0x70_64);
            if (v4 != NULL) {
                v1 = v1 + ((*(uint32_u *)(v4->f0x10_64 + 840) >> 4) & 1);
            }
            v2 = v2 + 8;
        } while ((uint32_t)a2 << 3 != v2);
    }
    return v1;
}
