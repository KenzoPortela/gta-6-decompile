#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458ff540.h"
#include "unsorted/1401526c0.h"
#include "unsorted/140643e70.h"
#include "unsorted/1408bb260.h"
#include "unsorted/141569e30.h"
#include "unsorted/1442bbfe0.h"
#include "unsorted/144eac4a0.h"

uint64_t sub_1458ff540(struct s_1458ff540_0 *a1, struct s_1458ff540_1 *a2)
{
    uint64_t v1, v2;
    struct s_1458ff540_1 *v3, *v4;
    uint32_t v5;
    uint8_t local_18[8];

    v1 = sub_144eac4f0(5);
    sub_140644b10(local_18, (uint32_t)v1);
    sub_140644ef0();
    if (a2 != NULL && a1->f0x20_64 != 0) {
        v2 = VCALL(a2, 1)(a2);
        if (v2 == *(uint64_u *)&g_146d9eb70) {
            v3 = (struct s_1458ff540_1 *)a1->f0x230_64;
            if (v3 != a2) {
                a2->f0x10_32 = a2->f0x10_32 + 1;
                v4 = (struct s_1458ff540_1 *)a1->f0x230_64;
                if (v4 != NULL) {
                    v5 = v4->f0x10_32;
                    v4->f0x10_32 = v5 - 1;
                    if (v5 == 1) {
                        VCALL(v4, 0)(v4, 1);
                    }
                }
                a1->f0x230_64 = (uint64_t)a2;
                v3 = a2;
            }
            sub_1458ff600(a1->f0x108_64, v3->f0x18_64);
        }
    }
    sub_140645130();
    return sub_140644920(local_18);
}

void class_1466950a0__vf1(void)
{
    return;
}

void sub_1458ff600(uint64_t a1, uint64_t a2)
{
    struct s_1458ff600_32 *v1;

    if (a2 != 0) {
        v1 = (struct s_1458ff600_32 *)sub_1458ff640(a1);
        if (v1->f0x10_32 == 0) {
            v1->f0x10_32 = 1;
        }
        v1->f0x18_64 = a2;
        v1->f0x14_32 = 1;
    }
    return;
}

uint64_t sub_1458ff640(uint64_t a1)
{
    return sub_1458ff650(a1);
}

uint64_t sub_1458ff650(uint64_t a1)
{
    return sub_1408bb600(a1) + 8;
}
