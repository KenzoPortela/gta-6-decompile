#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417f6620.h"
#include "unsorted/140001000.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140692440.h"

void class_1461fb430::vf16(struct s_140001550_33 *a2)
{
    uint32_t v1, v5, v6, v9, v10;
    struct s_1417f6620_32 *v2, *v3;
    uint64_t v4, v8, v11;
    void *v7;

    if (this->f0x28_32 != 1) {
        return;
    }
    v1 = this->f0x34_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1417f6620_32 *)this->f0x38_64;
    v3 = v2;
    v4 = a2->f0x4_32;
    for (;;) {
        v5 = v3->f0xc_32;
        if (v5 == 0) {
            v6 = v4;
        } else {
            v7 = (void *)v3->f0x10_64;
            v8 = 0;
            do {
                v9 = *(uint32_u *)(((char *)(v7)) + v8);
                v10 = v4 + 1;
                v8 = v8 + 4;
                a2->f0x4_32 = v10;
                v11 = (uint64_t)a2 + 8 + (uint64_t)(uint32_t)v4 * 12;
                *(uint32_u *)v11 = 0x2deefadd;
                *(uint32_u *)(v11 + 4) = v9;
                *(uint16_u *)(v11 + 8) = 7940;
                v4 = v10;
            } while ((uint64_t)v5 << 2 != v8);
            v6 = v10;
        }
        v3 = ((struct s_1403b6c20_1 *)(((char *)((void *)v3)) + 24));
        if ((uint64_t)v3 == (uint64_t)v2 + (uint64_t)v1 * 24) break;
        v4 = v6;
    }
    return;
}
