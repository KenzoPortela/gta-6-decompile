#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141704e90.h"
#include "unsorted/1400042c0.h"
#include "unsorted/144d9a260.h"

void sub_141704e90(struct s_141704e90_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v11, v12;
    void *v2, *v8, *v13;
    uint64_t v4, v6, v7;
    uint8_t v9, v10;

    v1 = a1->f0x4_32;
    if ((int32_t)v1 >= (int32_t)a2) {
        return;
    }
    if (v1 >= a2) {
        v2 = (void *)a1->f0x8_64;
    } else {
        if (a1->f0x0_32 >= a2) {
            v3 = v1;
            v4 = a2;
            v2 = (void *)a1->f0x8_64;
        } else {
            v4 = a2;
            v2 = (void *)sub_144d9c140(1, v4 << 1);
            v5 = a1->f0x4_32;
            if (v5 != 0) {
                memcpy(v2, a1->f0x8_64, (uint64_t)v5 << 1);
            }
            v6 = a1->f0x8_64;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            a1->f0x8_64 = (uint64_t)v2;
            a1->f0x0_32 = a2;
            v3 = a1->f0x4_32;
        }
        if (v3 != a2) {
            v7 = (uint64_t)v3 << 1;
            do {
                v8 = v2 + v7;
                if (v8 != NULL) {
                    *(uint16_u *)v8 = 0xffff;
                }
                v7 = v7 + 2;
            } while (v4 << 1 != v7);
        }
    }
    a1->f0x4_32 = a2;
    v9 = a1->f0x10_8;
    v10 = a1->f0x11_8;
    v11 = v1;
    do {
        v12 = v11 + 1;
        v13 = v2 + ((uint64_t)v11 << 1);
        *(uint8_t *)v13 = v9;
        *(uint8_t *)(v13 + 1) = v10;
        v11 = v12;
    } while (a2 != v11);
    return;
}
