#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141289310.h"
#include "unsorted/140001000.h"
#include "unsorted/144fe66a0.h"
#include "unsorted/1450bc930.h"

void sub_141289310(struct s_141289310_0 *a1, void *a2)
{
    uint32_t v1, v4;
    struct s_141289310_32 *v2;
    uint8_t v3, v5, v6;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_141289310_32 *)sub_1450bcca0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint8_t *)a2;
    if (v3 == 2) {
        return;
    }
    if (v3 != 0) {
        v4 = v1;
        v5 = v3;
    } else {
        v2->f0x580_16 = v2->f0x580_16 + 1;
        *(uint8_t *)a2 = 1;
        v4 = a1->f0x9c_32;
        v5 = 1;
    }
    if ((uint8_t)sub_144fe66a0(v4) == 0) {
        v6 = v2->f0x582_8 == 0 ? (uint32_t)v5 : 3;
    } else {
        v6 = 2;
    }
    *(uint8_t *)a2 = v6;
    return;
}
