#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144587420.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140d04d10.h"

uint64_t sub_144587420(struct s_144587420_0 *a1, void *a2)
{
    uint64_t v1, v2, v4, v8, v10;
    void *v3, *v5, *v6, *v7, *v9;

    v1 = a1->f0x8_64;
    if (v1 > 31) {
        v2 = a1->f0x10_64;
        if (v1 != 32) {
            if (v1 >= v2) {
                a1->f0x10_64 = v2 << 1;
                v3 = *(ptr_u *)&g_14abcc310;
                a1->f0x118_64 = VCALL(v3, 11)(v3, a1->f0x118_64, v2 << 4);
            }
        } else {
            v4 = v2 << 4;
            a1->f0x10_64 = v2 << 1;
            v5 = (void *)a1->f0x0_64;
            if (v5 == NULL) {
                v6 = *(ptr_u *)&g_14abcc310;
                v7 = (void *)VCALL(v6, 14)(v6, a1, v4, 0);
            } else {
                v7 = (void *)VCALL(v5, 10)(v5, v4, 0);
            }
            a1->f0x118_64 = (uint64_t)v7;
            memcpy(v7, (void *)a1 + 24, 256);
        }
        v8 = a1->f0x8_64;
        v1 = *(uint64_u *)a2;
        v9 = (void *)a1->f0x118_64;
        a1->f0x8_64 = v8 + 1;
        *(uint64_u *)(v9 + (v8 << 3)) = v1;
    } else {
        v10 = *(uint64_u *)a2;
        a1->f0x8_64 = v1 + 1;
        *(uint64_u *)((void *)a1 + (v1 << 3) + 24) = v10;
    }
    return v1;
}
