#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420ff6e0.h"
#include "unsorted/140064f50.h"
#include "unsorted/140180fe0.h"
#include "unsorted/145f1aa10.h"

void sub_1420ff6e0(struct s_1420ff6e0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9, v11, v13;
    void *v5, *v10, *v12;
    uint32_t local_1c;

    v1 = a1->f0x10_64;
    if (a1->f0x8_64 > a3) {
        if (v1 >> 1 > a3) {
            sub_145f1aa10(a1, a2, a3);
        }
    } else {
        if (v1 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v2 = (a3 >> 2) + a3;
        if (v1 == v2) {
            a1->f0x8_64 = a3;
            return;
        }
        if (v2 == 0) {
            v3 = a1->f0x0_64;
            if (v3 == 0) {
                v4 = 0;
                a1->f0x10_64 = v4;
                a1->f0x8_64 = a3;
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
            v9 = (v7 << 2) + (v7 << 3);
            if (v8 != 0) {
                v10 = *(ptr_u *)&g_14abcc310;
                v11 = VCALL(v10, 11)(v10, v8, v9);
                a1->f0x0_64 = v11;
            } else {
                v12 = *(ptr_u *)&g_14abcc310;
                local_1c = 261;
                v13 = VCALL(v12, 14)(v12, a2, v9, &local_1c);
                a1->f0x0_64 = v13;
            }
        }
        a1->f0x10_64 = v7;
    }
    a1->f0x8_64 = a3;
    return;
}
