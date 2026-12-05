#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459bbd50.h"
#include "unsorted/14013b010.h"
#include "unsorted/140b7d9c0.h"
#include "unsorted/141ca7fd0.h"
#include "unsorted/142b7ddb0.h"
#include "unsorted/144de7c70.h"
#include "unsorted/144fdafd0.h"
#include "unsorted/145541130.h"

int8_t sub_1459bbd50(struct s_1459bbd50_0 *a1, struct s_1459bbd50_1 *a2)
{
    uint64_t v1;
    void *v2, *v6;
    struct s_144fdafd0_0 *v3;
    v256_t v4;
    uint32_t v5;
    uint8_t v7;

    if (sub_144de7c70(a2->f0x10_32) == 0) {
        sub_145541130();
        v1 = sub_140b7d9c0((void *)a2 + 24, &g_14ab767a0);
        if ((uint8_t)v1 == 0) {
            return v1;
        }
    }
    v2 = (void *)a1 + 128;
    v3 = (struct s_144fdafd0_0 *)sub_144fdafd0(v2, a2);
    v4 = *(v256_u *)((void *)a2 + 40);
    *(v256_u *)((void *)a1 + 152) = *(v256_u *)((void *)a2 + 24);
    *(v256_u *)((void *)a1 + 168) = v4;
    if (v2 != a2) {
        a1->f0xcc_32 = 0;
        v5 = a2->f0x4c_32;
        if (v5 != 0) {
            v6 = (void *)a2->f0x50_64;
            sub_141ca7fd0((void *)a1 + 200, v5);
            ((uint64_t (*)(FD_ANYARGS))memcpy)(a1->f0xd0_64, v6, (uint64_t)v5 << 3,   &v3);
            a1->f0xcc_32 = v5;
        }
    }
    v7 = a2->f0x70_8;
    a1->f0xf0_8 = v7;
    a1->f0xb8_64 = 0;
    return ((uint64_t)v3 & 0xffffffffffffff00) | v7;
}
