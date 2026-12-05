#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458b29c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140032130.h"
#include "unsorted/14038d440.h"
#include "unsorted/14127f310.h"
#include "unsorted/141817330.h"
#include "unsorted/141ae83c0.h"
#include "unsorted/141bca850.h"

void sub_1458b29c0(struct s_1458b29c0_0 *a1)
{
    struct s_1458b29c0_33 *v1;
    struct s_1458b29c0_34 *v2;
    struct s_1458b29c0_35 *v3;
    void *v4;
    uint64_t v5;

    v1 = *(ptr_u *)(a1->f0x118_64 + 72);
    if (v1 != NULL && v1->f0x8_16 > 1) {
        v2 = (struct s_1458b29c0_34 *)a1->f0x10_64;
        v3 = (struct s_1458b29c0_35 *)sub_141ae88a0(5, 0);
        if (v3 != NULL) {
            v4 = (void *)v3 + 32;
            a1->f0x128_32 = v3->f0x12e0_8;
            sub_141817330(v4, v2, 0, 1);
            sub_141ae8850(v4, 250.0f);
            v5 = sub_141ae8860(v2->f0x9c_32);
            sub_14127f310(v3, (uint32_t)v5);
            if ((uint32_t)v5 == 7) {
                sub_14127ff90(v3->f0x1250_64, *(uint32_u *)&g_14908fca8, -1.0f, -1.0f, 1, 0);
            }
        }
    }
    return;
}
