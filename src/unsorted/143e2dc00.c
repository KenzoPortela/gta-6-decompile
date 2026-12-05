#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e2dc00.h"
#include "unsorted/144d9a260.h"

void sub_143e2dc00(struct s_143e2dc00_0 *a1, uint32_t a2)
{
    struct s_143e2dc00_0 *v1;
    uint64_t v2, v5, v7, v8;
    uint16_t v3;
    void *v4, *v6;

    v1 = a1;
    do {
        v1->f0xdc_32 = 0;
        v2 = v1->f0xe0_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v1->f0xd8_32 = 0;
        v1->f0xe0_64 = 0;
        v3 = v1->f0xd2_16;
        if (v3 == 0) goto continue_b14;
        v4 = (void *)v1->f0xc8_64;
        v5 = 0;
        do {
            v6 = v4 + v5;
            if (*(uint16_u *)(v6 + 42) != 0) {
                v7 = *(uint64_u *)(v6 + 32);
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
            }
            if (*(uint16_u *)(v6 + 26) == 0) goto continue_b11;
            v8 = *(uint64_u *)(v6 + 16);
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
        continue_b11:
            v5 = v5 + 48;
        } while ((uint64_t)((uint32_t)v3 << 4) * 3 != v5);
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
    continue_b14:
        v1 = (void *)v1 + 256;
    } while ((uint64_t)v1 != ((uint64_t)a2 << 8) + (uint64_t)a1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
