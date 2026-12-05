#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a9a8e0.h"
#include "unsorted/140006410.h"
#include "unsorted/140014c20.h"
#include "unsorted/1403113e0.h"
#include "unsorted/1403d2730.h"
#include "unsorted/1451d2260.h"

void sub_141a9a8e0(struct s_141a9a8f0_0 *a1, struct s_1451d2260_0 *a2)
{
    sub_141a9a8f0(a1, a2); return;
}

void sub_141a9a8f0(struct s_141a9a8f0_0 *a1, struct s_1451d2260_0 *a2)
{
    uint32_t v1, v3;
    void *v2;

    sub_1451d2260(a2, (void *)a1 + 8, 4);
    sub_1451d2260(a2, (void *)a1 + 12, 4);
    v1 = a1->f0x8_32;
    v2 = (void *)a1 + 16;
    if ((uint32_t)sub_140311760(v1) == 2) {
        sub_1451d2260(a2, v2, 4);
        v2 = (void *)a1 + 20;
    }
    if ((uint32_t)sub_1403d28b0(v1) != 0) {
        sub_1451d2260(a2, v2, 4);
        v2 = v2 + 4;
    }
    v3 = (uint32_t)sub_140311770(v1);
    if (v3 != 2) {
        if (v3 != 1) {
            return;
        }
        sub_1451d2260(a2, v2, 4);
        v2 = v2 + 4;
    }
    sub_1451d2260(a2, v2, 4); return;
}
