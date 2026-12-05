#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14142f570.h"
#include "unsorted/14041fc70.h"
#include "unsorted/14059d080.h"
#include "unsorted/141a1b690.h"
#include "unsorted/145282af0.h"

void sub_14142f570(uint64_t a1, uint64_t a2, struct s_14142f570_2 *a3, uint64_t a4)
{
    struct s_14142f570_32 *v1;
    struct s_14142f570_35 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_14142f570_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_14142f610(*(uint64_u *)(v1->f0x88_64 + 72), &local_20);
    if (*(uint8_t *)(local_30 + 184) != 0) {
        return;
    }
    v2 = (struct s_14142f570_35 *)local_28;
    v3 = local_20;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) > 9) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v2->f0x0_32 = (v2->f0x0_32 & 0xffffffe0) | 4;
    v2->f0x10_64 = v3;
    return;
}

double sub_14142f610(uint64_t a1, void *a2)
{
    double v1;

    v1 = as_f64((uint64_t)sub_14142f630(a1)) * 0.01;
    *(double_u *)a2 = v1;
    return v1;
}

double sub_14142f630(uint64_t a1)
{
    double v1;

    v1 = (double)(*(float_u *)(sub_14059d080(a1) + 12) * 100.0f);
    return v1;
}
