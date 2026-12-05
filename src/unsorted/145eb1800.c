#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eb1800.h"
#include "unsorted/140c07190.h"

void sub_145eb1800(struct class_1461de130 *a1)
{
    int32_t v1;
    uint64_t v2;

    v1 = a1->f0xec_32 - 1;
    if (v1 > -1) {
        v2 = (uint64_t)(uint32_t)v1 * 9 + (uint64_t)(uint32_t)v1 * 18 + (uint32_t)v1;
        for (;;) {
            sub_140c07500((void *)a1 + 240 + v2);
            if (v2 == 0) break;
            v2 = v2 - 28;
        }
    }
    a1->f0xec_32 = 0;
    return;
}
