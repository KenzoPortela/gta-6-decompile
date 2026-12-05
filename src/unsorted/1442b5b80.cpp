#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442b5b80.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401fef90.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/140b7bc40.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"

int32_t class_1465cf430::vf4(struct s_140718780_0 *a2)
{
    uint64_t rsi;
    uint32_t v1, v4;
    struct s_1442b5b80_32 *v2;
    struct s_1442b5b80_33 *v3;
    void *v5;
    uint64_t v6, v8;
    struct s_1442b5b80_34 *v7;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2->f0x98_64 == 0) {
        return v1;
    }
    if (sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0) == 0) {
        return v1;
    }
    v2 = (struct s_1442b5b80_32 *)sub_144f96a30(a2->f0x80_64);
    if (v2 == NULL) {
        return v1;
    }
    v3 = (struct s_1442b5b80_33 *)v2->f0x18_64;
    if (v3 == NULL) {
        return v1;
    }
    if ((uint8_t)VCALL(v3, 0)(v3, 0x20ce4c48)   == 0) {
        return v1;
    }
    v4 = v3->f0x2c_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = (void *)v3->f0x30_64;
    v6 = 0;
    do {
        v7 = ((struct s_1401ff050_34 *)(*(ptr_u *)(((char *)(v5)) + v6)));
        if (v7 == NULL) goto continue_b9;
        if ((uint8_t)VCALL(v7, 0)(v7, 0x5af436cc)   == 0) goto continue_b9;
        if ((uint8_t)VCALL(v7, 0)(v7, 0x5af436cc)   == 0) {
            return 0;
        }
        v8 = sub_144dc06c0(v7->f0x78_32);
        if ((uint32_t)v8 >= this->f0x10_32) {
            return v1;
        }
        return 0;
    continue_b9:
        v6 = v6 + 8;
    } while ((uint64_t)v4 << 3 != v6);
    return 0;
}
