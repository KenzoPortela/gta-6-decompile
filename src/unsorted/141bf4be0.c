#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bf4be0.h"
#include "unsorted/1400189b0.h"

void *sub_141bf4be0(void *a1, struct s_141bf4be0_1 *a2)
{
    struct s_141bf4be0_1 *v1;
    struct s_141bf4be0_32 *v2, *v3;
    uint32_t v4, v5;

    v1 = *(ptr_u *)a1;
    if (v1 == a2) {
        return a1;
    }
    if (a2 != NULL) {
        a2->f0x10_32 = a2->f0x10_32 + 1;
        v2 = (struct s_141bf4be0_32 *)a2->f0x18_64;
        if (v2 != NULL) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
        }
        v1 = *(ptr_u *)a1;
    }
    if (v1 == NULL) {
        *(ptr_u *)a1 = a2;
        return a1;
    }
    v3 = (struct s_141bf4be0_32 *)v1->f0x18_64;
    v4 = v1->f0x10_32;
    v1->f0x10_32 = v4 - 1;
    if (v4 == 1) {
        VCALL(v1, 0)(v1, 1);
    }
    if (v3 != NULL) {
        v5 = v3->f0x10_32;
        v3->f0x10_32 = v5 - 1;
        if (v5 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    *(ptr_u *)a1 = a2;
    return a1;
}
