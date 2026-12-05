#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d65280.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1402c03c0.h"
#include "unsorted/145ea8ae0.h"

void sub_141d65280(struct s_141d65280_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v10, v12;
    void *v5, *v9, *v11;
    uint32_t local_1c;

    v1 = a1->f0x10_64;
    if (a1->f0x8_64 > a2) {
        if (v1 >> 1 > a2) {
            sub_145ea8ae0(a1, a2);
        }
    } else {
        if (v1 >= a2) {
            a1->f0x8_64 = a2;
            return;
        }
        v2 = (a2 >> 2) + a2;
        if (v1 == v2) {
            a1->f0x8_64 = a2;
            return;
        }
        if (v2 == 0) {
            v3 = a1->f0x0_64;
            if (v3 == 0) {
                v4 = 0;
                a1->f0x10_64 = v4;
                a1->f0x8_64 = a2;
                return;
            }
            v5 = *(ptr_u *)&g_14abcc310;
            VCALL(v5, 12)(v5, v3);
            v6 = 0;
            v7 = 0;
            a1->f0x0_64 = v6;
        } else {
            v8 = a1->f0x0_64;
            v7 = (v2 + 3) & 0xfffffffffffffffc;
            if (v8 == 0) {
                v9 = *(ptr_u *)&g_14abcc310;
                local_1c = 2;
                v10 = VCALL(v9, 10)(v9, v7, &local_1c);
                a1->f0x0_64 = v10;
            } else {
                v11 = *(ptr_u *)&g_14abcc310;
                v12 = VCALL(v11, 11)(v11, v8, v7);
                a1->f0x0_64 = v12;
            }
        }
        a1->f0x10_64 = v7;
    }
    a1->f0x8_64 = a2;
    return;
}
