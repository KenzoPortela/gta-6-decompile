#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14430e350.h"
#include "unsorted/140066af0.h"
#include "unsorted/141732fc0.h"
#include "unsorted/14430e320.h"

void *class_1465c62e0::vf1(void *a2, struct s_14430e350_2 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_14430e350_32 *v4;

    for (;;) {
        v1 = a3->f0xc_32;
        if (v1 == 0) goto continue_b6;
        v2 = (void *)a3->f0x10_64;
        v3 = 0;
        do {
            v4 = ((struct s_14020e2e0_33 *)(*(ptr_u *)(((char *)(v2)) + v3)));
            if (v4 == NULL) goto continue_b5;
            if ((uint8_t)VCALL(v4, 0)(v4, 0x24e7293a)   != 0) {
                sub_141732fc0(a2, ((struct s_14004dc20_0 *)(v4->f0x20_64)), this->f0x8_32);
                return a2;
            }
        continue_b5:
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    continue_b6:
        a3 = (struct s_14430e350_2 *)a3->f0x28_64;
        if (a3 == NULL) {
            *(uint64_u *)a2 = 0;
            break;
        }
    }
    return a2;
}
