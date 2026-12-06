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
    void *v2;
    uint64_t v3, v4;
    struct s_140d07710_0 *v5;
    struct class_14663bde0 *v6;

    if (a1->f0x10_64 == 0) {
        return;
    }
    v1 = a1->f0x8_32;
    v2 = (void *)a1->f0x10_64;
    if (v1 != 0) {
        v3 = (uint64_t)v1 << 4;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + v4);
            if (v5 != NULL) {
                sub_140d07710(v5);
            }
            v4 = v4 + 16;
        } while (v3 != v4);
    }
    v6 = *(ptr_u *)&g_14abcc310;
    v6->vt->vf12__purecall(v6, a1->f0x10_64);
    a1->f0x10_64 = 0;
    return;
}
