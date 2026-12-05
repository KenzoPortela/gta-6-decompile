#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ed1250.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400ff260.h"
#include "unsorted/14182d400.h"
#include "unsorted/142fcbc40.h"

int32_t sub_145ed1250(struct s_145ed1250_0 *a1, uint8_t a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v5;
    struct s_145ed1250_32 *v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x28_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)&g_14ab7f650;
        v5 = sub_142fcbc40(sub_1400ff260(v4->f0xd0_64, v4->f0xd8_16, *(uint32_u *)(v2 + v3)), a2);
        if ((uint8_t)v5 != 0) {
            return v5;
        }
        if (((uint64_t)v1 << 2) - 4 != v3) {
            v3 = v3 + 4;
        } else {
            break;
        }
    }
    return v5;
}
