#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dc4280.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/14013fb30.h"
#include "unsorted/14067a900.h"
#include "unsorted/14140f430.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145bbd9f0.h"

int32_t sub_141dc4280(struct class_1463d6d70 *a1, struct s_141dc4280_1 *a2, void *a3)
{
    uint32_t v1, v4, v6;
    uint64_t v2;
    struct s_141dc4280_33 *v3;
    struct s_140066b50_0 *v5;
    uint8_t v7;
    uint32_t local_24;

    *(uint128_t *)((void *)a1 + 128) = *(uint128_t *)(a3 + 160);
    v1 = a2->f0x9c_32;
    v2 = sub_144da28f0(v1);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = *(ptr_u *)(a1->f0x30_64 + 2000);
    if (v3 == NULL || (v3->f0x171_8 & 2) == 0) {
        v4 = v1;
    } else {
        a1->f0xb4_32 = *(uint32_u *)&g_14abbef40;
        v4 = a2->f0x9c_32;
    }
    v5 = (struct s_140066b50_0 *)sub_144e6e9f0(sub_144e6ea40(v4));
    v2 = sub_145bbd9f0(v4, v5);
    if ((uint8_t)v2 != 0) {
        sub_14013fb30(v5, &local_24, 0xe8fecb54);
        v6 = local_24;
        if (v6 == 0) {
            v2 = v6;
        } else {
            v7 = -(int32_t)(v6 == 0xb02b492f) | 1;
            a1->f0x90_8 = v7;
            *(uint128_t *)(a3 + 128) = 0;
            v2 = ((uint64_t)v6 & 0xffffffffffffff00) | v7;
        }
    }
    return v2;
}
