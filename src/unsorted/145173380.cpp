#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145173380.h"
#include "unsorted/14017ec10.h"
#include "unsorted/1409af0b0.h"
#include "unsorted/14213dfc0.h"
#include "unsorted/1451733d0.h"

void class_1466d1b60::vf13(struct s_14213dfc0_1 *a2, struct s_145173380_2 *a3)
{
    int32_t v1;
    struct s_1451733d0_2 *v2;
    uint64_t v3;

    v1 = a3->f0x8_32;
    if (v1 != 0) {
        v2 = (struct s_1451733d0_2 *)a3->f0x0_64;
        v3 = (int64_t)v1 * 176;
        do {
            sub_1451733d0(((struct s_1401803e0_32 *)(this)), a2, v2);
            v2 = ((struct s_1401803e0_3 *)(((char *)((void *)v2)) + 176));
            v3 = v3 - 176;
        } while (v3 != 0);
    }
    return;
}
