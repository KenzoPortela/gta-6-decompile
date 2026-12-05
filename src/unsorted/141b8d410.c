#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b8d410.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140d07710.h"

void sub_141b8d410(struct s_141b8d410_0 *a1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3;
    struct s_140d07710_0 *v4;

    if (a1->f0x10_64 == 0) {
        return;
    }
    v1 = a1->f0x8_32;
    v2 = (void *)a1->f0x10_64;
    if (v1 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + v3);
            if (v4 != NULL) {
                sub_140d07710(v4);
            }
            v3 = v3 + 16;
        } while ((uint64_t)v1 << 4 != v3);
    }
    v5 = *(ptr_u *)&g_14abcc310;
    VCALL(v5, 12)(v5, a1->f0x10_64);
    a1->f0x10_64 = 0;
    return;
}
