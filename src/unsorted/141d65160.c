#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d65160.h"
#include "unsorted/140180f00.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14025e3c0.h"
#include "unsorted/140283e20.h"
#include "unsorted/14518ae00.h"

uint64_t sub_141d65160(struct s_141d65160_0 *a1)
{
    void *v1;
    struct class_14663fb60 *v2;

    v1 = (void *)a1->f0x28_64;
    v2 = (struct class_14663fb60 *)VCALL(v1, 10)(v1, 160, 0);
    if (v2 != NULL) {
        v2->f0x8_32 = 0x10003;
        *(v256_u *)&v2->f0x10_32 = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 32) = v256(0, 0, 0, 0);
        v2->f0x10_32 = 0x3f800000;
        v2->f0x24_32 = 0x3f800000;
        v2->f0x38_32 = 0x3f800000;
        *(uint128_u *)((void *)v2 + 64) = 0;
        sub_14518ae00((void *)v2 + 80);
        *(v256_u *)((void *)v2 + 112) = v256(0, 0, 0, 0);
        v2->vt = (void *)&g_14663fb60;
        v2->f0x90_64 = 0;
        v2->f0x98_32 = 0;
    }
    return sub_140284bd0(a1, v2);
}
