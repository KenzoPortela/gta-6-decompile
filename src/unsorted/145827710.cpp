#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145827710.h"
#include "unsorted/140835770.h"
#include "unsorted/144d9a260.h"

void class_1465f7140::vf2()
{
    uint64_t v1;

    v1 = this->f0x278_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        this->f0x278_64 = 0;
    }
    sub_145827760(this);
    this->f0xa0_32 = 0;
    sub_1458277b0(this);
    this->f0x128_32 = 0;
    return;
}

void sub_145827760(struct class_1465f7140 *a1)
{
    int32_t v1, v3;
    int64_t v2;
    uint64_t v4, v5;

    v1 = a1->f0xa0_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (uint64_t)a1 + (v2 << 3) + 32;
        v5 = *(uint64_u *)v4;
        if (v5 != 0) {
            sub_144d9c130(v5);
            *(uint64_u *)v4 = 0;
            v3 = a1->f0xa0_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

void sub_1458277b0(struct class_1465f7140 *a1)
{
    int32_t v1, v3;
    int64_t v2;
    uint64_t v4, v5;

    v1 = a1->f0x128_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (uint64_t)a1 + (v2 << 3) + 168;
        v5 = *(uint64_u *)v4;
        if (v5 != 0) {
            sub_144d9c130(v5);
            *(uint64_u *)v4 = 0;
            v3 = a1->f0x128_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}
