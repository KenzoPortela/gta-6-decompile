#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ea8110.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140058f30.h"
#include "unsorted/14139e130.h"
#include "unsorted/1422746f0.h"
#include "unsorted/144d9a260.h"

int32_t sub_145ea8110(struct s_145ea8110_0 *a1, struct s_145ea8110_1 *a2)
{
    uint32_t v1, v2, v3;
    void *v4, *v7, *v8;
    uint64_t v5, v6, v9;

    v1 = a2->f0x4_32;
    if (v1 == 0 || a2->f0x0_32 != 0) {
        v2 = v1;
    } else {
        sub_1422746f0(a1, v1);
        v3 = a2->f0x4_32;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = (void *)a1->f0x8_64;
            v5 = a2->f0x8_64 + 16;
            v6 = 0;
            do {
                v7 = v4 + v6;
                if (v7 != NULL) {
                    v8 = (void *)(v5 + v6);
                    *(uint128_t *)v7 = *(uint128_t *)(v8 - 16);
                    *(uint128_t *)(v7 + 16) = *(uint128_t *)v8;
                }
                v6 = v6 + 32;
            } while ((uint64_t)v3 << 5 != v6);
            v2 = a2->f0x4_32;
        }
    }
    a1->f0x0_32 = a2->f0x0_32;
    a2->f0x0_32 = 0;
    a1->f0x4_32 = v2;
    a2->f0x4_32 = 0;
    v9 = a1->f0x8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return 0;
}
