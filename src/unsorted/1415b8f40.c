#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415b8f40.h"
#include "unsorted/140006410.h"
#include "unsorted/140014c20.h"
#include "unsorted/1403d2730.h"
#include "unsorted/1451d2260.h"

void sub_1415b8f40(struct s_1415b8f50_0 *a1, struct s_1451d2260_0 *a2)
{
    sub_1415b8f50(a1, a2); return;
}

void sub_1415b8f50(struct s_1415b8f50_0 *a1, struct s_1451d2260_0 *a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3, v5;

    sub_1451d2260(a2, (void *)a1 + 8, 4);
    sub_1451d2260(a2, (void *)a1 + 12, 4);
    v1 = a1->f0x8_32;
    v2 = (void *)a1 + 16;
    v3 = sub_1403d28b0(v1);
    if ((v1 & 3) - 1 <= 1) {
        sub_1451d2260(a2, v2, 4);
        v2 = (void *)a1 + 20;
    }
    if ((uint32_t)v3 == 2) {
        v4 = v2;
        v5 = 4;
    } else {
        if ((uint32_t)v3 != 1) {
            if (((uint8_t)v1 & 0x30) != 0) {
                sub_1451d2260(a2, v2, 4); return;
            }
            return;
        }
        sub_1451d2260(a2, v2, 4);
        v4 = v2 + 4;
        v5 = 8;
    }
    sub_1451d2260(a2, v4, 4);
    v2 = v2 + v5;
    if (((uint8_t)v1 & 0x30) != 0) {
        sub_1451d2260(a2, v2, 4); return;
    }
    return;
}
