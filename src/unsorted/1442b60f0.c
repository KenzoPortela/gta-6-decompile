#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442b60f0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"

uint64_t class_1465d8a50__vf4(uint64_t a1, struct s_1442b60f0_1 *a2)
{
    struct s_1442b60f0_32 *v1;
    struct s_1442b60f0_33 *v2;
    uint32_t v3;
    void *v4, *v6;
    uint64_t v5;

    if (a2->f0x98_64 == 0) {
        return 0;
    }
    if (sub_144e6ea00(a2, 0) == 0) {
        return 0;
    }
    v1 = (struct s_1442b60f0_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1442b60f0_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)VCALL(v2, 0)(v2, 0x20ce4c48)   == 0) {
        return 0;
    }
    v3 = v2->f0x2c_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x30_64;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v4 + v5);
        if (v6 == NULL) goto continue_b9;
        if ((uint8_t)VCALL(v6, 0)(v6, 0x5af436cc)   == 0) goto continue_b9;
        if ((uint8_t)VCALL(v6, 0)(v6, 0x5af436cc)   == 0) {
            return 0;
        }
        return VCALL(v6, 22)(v6);
    continue_b9:
        v5 = v5 + 8;
    } while ((uint64_t)v3 << 3 != v5);
    return 0;
}
