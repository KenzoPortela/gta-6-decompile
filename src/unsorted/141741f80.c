#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141741f80.h"
#include "unsorted/1400065c0.h"
#include "unsorted/1400856c0.h"
#include "unsorted/1405274e0.h"
#include "unsorted/140d8f5d0.h"
#include "unsorted/141742050.h"

int8_t sub_141741f80(struct s_141742050_0 *a1, struct s_141742050_1 *a2)
{
    struct s_141741f80_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v6;
    struct s_141741fd0_0 *v5;

    v1 = (struct s_141741f80_32 *)sub_141742050(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x2c_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x30_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + v4 + 16);
        if (v5 != NULL) {
            v6 = sub_141741fd0(v5);
            if ((uint8_t)v6 != 0) {
                return 1;
            }
        }
        v4 = v4 + 32;
    } while ((uint64_t)v2 << 5 != v4);
    return 0;
}

int8_t sub_141741fd0(struct s_141741fd0_0 *a1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v6;
    struct s_141741fd0_32 *v4;

    if ((uint8_t)VCALL(a1, 1)(a1, 0xa2b562e8)   == 0) {
        return 0;
    }
    v1 = a1->f0x3c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x40_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v3);
        if (v4 == NULL) goto continue_b8;
        if ((uint8_t)sub_140d929e0(v4) == 0) goto continue_b8;
        v5 = (void *)v4->f0x10_64;
        if (v5 != NULL) {
            v6 = VCALL(v5, 1)(v5, 0xa92fb10d);
            if ((uint8_t)v6 != 0) {
                return 1;
            }
        }
    continue_b8:
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    return 0;
}
