#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144783260.h"
#include "unsorted/140006410.h"
#include "unsorted/140014c20.h"
#include "unsorted/1403113e0.h"
#include "unsorted/1403d2730.h"
#include "unsorted/1451d2260.h"

void sub_144783260(struct s_144783260_0 *a1, struct s_1451d2260_0 *a2)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3, v5;

    sub_1451d2260(a2, (void *)a1 + 8, 4);
    sub_1451d2260(a2, (void *)a1 + 12, 4);
    v1 = a1->f0x8_32;
    v2 = (void *)a1 + 16;
    v3 = sub_1403d28b0(v1);
    v4 = (uint32_t)sub_140311760(v1);
    if (v4 == 2) {
        v5 = 20;
    } else {
        if (v4 != 1) {
            if ((uint32_t)v3 == 0) {
                return;
            }
            sub_1451d2260(a2, v2, 4); return;
        }
        sub_1451d2260(a2, v2, 4);
        v2 = (void *)a1 + 20;
        v5 = 24;
    }
    sub_1451d2260(a2, v2, 4);
    v2 = (void *)a1 + v5;
    if ((uint32_t)v3 == 0) {
        return;
    }
    sub_1451d2260(a2, v2, 4); return;
}
