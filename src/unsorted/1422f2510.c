#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422f2510.h"
#include "unsorted/1413e2280.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

void sub_1422f2510(struct s_1422f2510_0 *a1)
{
    void *v1, *v2, *v3;
    uint32_t v4;
    uint64_t v5, v6;
    uint64_t local_30;

    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, 1);
    }
    v3 = (void *)a1->f0x30_64;
    v4 = a1->f0x2c_32;
    if (v4 != 0) {
        v5 = 0;
        do {
            v6 = *(uint64_u *)(v3 + v5);
            if (v6 != 0) {
                sub_1422f2510(v6);
                sub_144d9c130(v6);
            }
            v5 = v5 + 8;
        } while ((uint64_t)v4 << 3 != v5);
        v3 = (void *)a1->f0x30_64;
    }
    a1->f0x2c_32 = 0;
    sub_144fc9930(&local_30, 0);
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    sub_144fd9d80(local_30);
    a1->f0x30_64 = 0;
    a1->f0x28_32 = 0;
    sub_144fc9930(&local_30, 0);
    sub_144fd9d80(local_30);
    a1->f0x30_64 = 0;
    return;
}
