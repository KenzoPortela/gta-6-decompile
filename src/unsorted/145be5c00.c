#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145be5c00.h"
#include "unsorted/140cb9ac0.h"
#include "unsorted/141dde870.h"
#include "unsorted/141ddebc0.h"
#include "unsorted/142b6e870.h"
#include "unsorted/144d9a260.h"

void sub_145be5c00(struct s_145be5c00_0 *a1)
{
    void *v1, *v4, *v5;
    uint32_t v2, v6;
    uint64_t v3, v7;

    v1 = (void *)a1->f0x40_64;
    v2 = a1->f0x3c_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v1 + v3);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = (void *)a1->f0x40_64;
    }
    a1->f0x3c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x40_64 = 0;
    a1->f0x38_32 = 0;
    v5 = (void *)a1->f0x20_64;
    v6 = a1->f0x1c_32;
    if (v6 != 0) {
        v7 = 0;
        do {
            sub_142b6f680(*(uint64_u *)(v5 + v7));
            v7 = v7 + 8;
        } while ((uint64_t)v6 << 3 != v7);
        v5 = (void *)a1->f0x20_64;
    }
    a1->f0x1c_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    a1->f0x20_64 = 0;
    a1->f0x18_32 = 0;
    sub_140cb9ac0((void *)a1 + 40);
    sub_141dde870((void *)a1 + 72); return;
}
