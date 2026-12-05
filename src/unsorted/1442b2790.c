#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442b2790.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140066af0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"
#include "unsorted/145f06840.h"

void class_1465d8e10__vf1(uint64_t a1, struct s_1442b2790_1 *a2)
{
    struct s_1442b2790_32 *v1;
    struct s_1442b2790_33 *v2;
    void *v3;

    if (sub_144e6ea00(a2, 0) == 0) {
        return;
    }
    v1 = (struct s_1442b2790_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442b2790_33 *)v1->f0x18_64;
    if (v2 != NULL) {
        if ((uint8_t)VCALL(v2, 0)(v2, 0x299c2d7b)   != 0) {
            v3 = (void *)sub_145f06840(v2->f0x2c_32, v2->f0x30_64);
            if (v3 != NULL) {
                VCALL(v3, 16)(v3, 1); return;
            }
        }
    }
    return;
}
