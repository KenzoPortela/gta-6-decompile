#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f05820.h"
#include "unsorted/140001000.h"
#include "unsorted/1441f6c80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452e25d0.h"

void sub_145f05820(struct s_145f05820_0 *a1)
{
    void *v1, *v4, *v5;
    uint32_t v2;
    uint64_t v3;
    struct s_1452e2b10_0 *v6;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            v5 = v4 + 8;
            v6 = *(ptr_u *)v5;
            if (v6 != NULL) {
                sub_1452e2b10(v6, *(uint16_u *)v4);
            }
            *(uint64_u *)v5 = 0;
            v3 = v3 + 24;
        } while (((uint64_t)v2 << 3) + ((uint64_t)v2 << 4) != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if ((uint64_t)a1 + 16 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 32;
    a1->f0x8_64 = 0;
    return;
}
