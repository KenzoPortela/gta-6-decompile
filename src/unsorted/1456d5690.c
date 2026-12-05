#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456d5690.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1441fa950.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1452e25d0.h"

void sub_1456d5690(struct s_1456d5690_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v8, v12;
    uint32_t v2;
    void *v3, *v7, *v9, *v10;
    struct s_1450caf90_0 *v6;
    struct s_1452e2b10_0 *v11;

    v1 = sub_144d9c140(8, (uint64_t)a2 << 4);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 4;
        v5 = 0;
        do {
            if (v1 + v5 == 0) goto continue_b7;
            v6 = *(ptr_u *)(v3 + v5 + 8);
            v7 = (void *)(v1 + 8 + v5);
            *(ptr_u *)v7 = v6;
            if (v6 != NULL) {
                *(uint16_u *)(v7 - 8) = (uint16_t)sub_1450caf90(v6, v7);
            }
        continue_b7:
            v5 = v5 + 16;
        } while (v4 != v5);
        v8 = 0;
        do {
            v9 = v3 + v8;
            v10 = v9 + 8;
            v11 = *(ptr_u *)v10;
            if (v11 != NULL) {
                sub_1452e2b10(v11, *(uint16_u *)v9);
            }
            *(uint64_u *)v10 = 0;
            v8 = v8 + 16;
        } while (v4 != v8);
    }
    v12 = a1->f0x8_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
