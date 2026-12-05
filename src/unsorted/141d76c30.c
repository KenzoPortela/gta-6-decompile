#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d76c30.h"
#include "unsorted/140669c40.h"
#include "unsorted/1419e9770.h"
#include "unsorted/14230a590.h"
#include "unsorted/1458a9470.h"

void sub_141d76c30(struct s_141d76c30_0 *a1, uint32_t a2)
{
    struct s_141d76c30_32 *v1;
    void *v2, *v5, *v7, *v9;
    uint16_t v3;
    uint64_t v4, v6, v8;

    v1 = (struct s_141d76c30_32 *)sub_14230a590(a1->f0x0_64, a1->f0x8_16, a2);
    if (v1 == NULL) {
        return;
    }
    sub_1419e9bc0(v1);
    v2 = (void *)a1->f0x0_64;
    v3 = a1->f0x8_16;
    v4 = (uint64_t)v3 << 3;
    v5 = v2 + v4;
    if (v3 != 0) {
        v6 = 0;
        for (;;) {
            v7 = v2 + v6;
            if (*(uint64_u *)v7 == (uint64_t)v1) break;
            v6 = v6 + 8;
            if (v4 == v6) {
                v2 = v5;
                sub_1458a9480(a1, v2, v5);
                VCALL(v1, 0)(v1, 1); return;
            }
        }
        if (v4 - 8 == v6) {
            v2 = v7;
            sub_1458a9480(a1, v2, v5);
            VCALL(v1, 0)(v1, 1); return;
        }
        v8 = v6 + 8;
        do {
            v9 = *(ptr_u *)(v2 + v8);
            if (v9 != v1) {
                *(ptr_u *)v7 = v9;
                v7 = v7 + 8;
            }
            v8 = v8 + 8;
        } while ((uint32_t)v3 << 3 != v8);
        v2 = v7;
    }
    sub_1458a9480(a1, v2, v5);
    VCALL(v1, 0)(v1, 1); return;
}
