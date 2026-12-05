#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456a4a10.h"
#include "unsorted/140003340.h"
#include "unsorted/140094900.h"
#include "unsorted/141fe9070.h"
#include "unsorted/142f14870.h"

uint64_t sub_1456a4a10(struct class_14639dce0 *a1, struct s_1456a4a10_1 *a2)
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5, v7;
    void *v6, *v8;

    v1 = a1->f0x18_32;
    if (v1 == 0) {
        v2 = a1->f0x30_32;
        if (v2 == 0) {
            v3 = 0;
        } else {
            sub_141fe9070((void *)a1 + 24, v2);
            v3 = a1->f0x18_32;
        }
    } else {
        v3 = v1;
    }
    v4 = a1->f0x1c_32;
    if (v4 == v3) {
        sub_142f14d20((void *)a1 + 24, a1->f0x20_64);
        v5 = a1->f0x1c_32;
    } else {
        v5 = v4;
    }
    v6 = (void *)a1->f0x20_64;
    a1->f0x1c_32 = v5 + 1;
    if (v6 != NULL) {
        v7 = (uint32_t)v5;
        v8 = v6 + v7 * 20;
        *(uint32_u *)(v8 + 16) = a2->f0x10_32;
        *(uint128_u *)v8 = *(uint128_u *)a2;
        v5 = v7 * 5;
    }
    return v5;
}
