#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416a8620.h"
#include "unsorted/140001000.h"
#include "unsorted/14100d2b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452e25d0.h"

void sub_1416a8620(struct s_1416a8620_0 *a1)
{
    struct s_1416a8620_32 *v1, *v3;
    uint32_t v2, v4;
    uint64_t v5;
    void *v6, *v7;
    struct s_1452e2b10_0 *v8;

    v1 = (struct s_1416a8620_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v1;
        do {
            v4 = v3->f0x8c_32;
            if (v4 == 0) goto continue_b3;
            v5 = 0;
            for (;;) {
                v6 = (void *)v3 + v5;
                v7 = v6 + 152;
                v8 = *(ptr_u *)v7;
                if (v8 != NULL) {
                    sub_1452e2b10(v8, *(uint16_u *)(v6 + 144));
                }
                *(uint64_u *)v7 = 0;
                v5 = v5 + 16;
                if ((uint64_t)v4 << 4 == v5) break;
            }
        continue_b3:
            v3->f0x88_64 = 32;
            v3 = (void *)v3 + 704;
        } while ((uint64_t)v3 != (uint64_t)v2 * 704 + (uint64_t)v1);
        v1 = (struct s_1416a8620_32 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
