#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a817d0.h"
#include "unsorted/144de8620.h"

void sub_142a817d0(uint64_t a1, struct s_142a817d0_1 *a2)
{
    struct s_142a817d0_32 *v1;
    uint64_t v2, v3, v4, v7, v8;
    void *v5;
    uint32_t v6;

    v1 = (struct s_142a817d0_32 *)a2->f0x1328_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    if (sub_144de8620() != v2) {
        VCALL(v1, 7)(v1);
        v3 = sub_144de8620();
        v4 = v1->f0x8_64;
        v1->f0x8_64 = v4 == -1 ? v3 : v4;
    }
    v1->f0x10_32 = v1->f0x10_32 + 1;
    v5 = (void *)v1->f0xc0_64;
    if (v5 != NULL) {
        VCALL(v5, 22)(v5, 0.0, 0, 0);
    }
    v6 = v1->f0x10_32;
    v1->f0x10_32 = v6 - 1;
    if (v6 == 1) {
        v7 = sub_144de8620();
        v8 = v1->f0x8_64;
        v1->f0x8_64 = v7 == v8 ? 0xffffffffffffffff : v8;
        VCALL(v1, 8)(v1); return;
    }
    return;
}
