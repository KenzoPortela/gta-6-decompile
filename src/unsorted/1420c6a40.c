#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c6a40.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14113d760.h"
#include "unsorted/144f96a30.h"

int8_t class_1465d8cf0__vf4(uint64_t a1, struct s_1420c6a40_1 *a2)
{
    struct s_1420c6a40_32 *v1;
    struct s_1420c6a40_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v7;
    struct s_1420c6a40_34 *v6;

    v1 = (struct s_1420c6a40_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420c6a40_33 *)v1->f0x18_64;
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
        if (v6 == NULL) goto continue_b10;
        if ((uint8_t)VCALL(v6, 0)(v6, 0x5af436cc)   == 0) goto continue_b10;
        v7 = VCALL(v6, 0)(v6, 0x5af436cc);
        if ((uint8_t)v7 == 0) break;
        return v6->f0x74_8;
    continue_b10:
        v5 = v5 + 8;
    } while ((uint64_t)v3 << 3 != v5);
    return 0;
}
