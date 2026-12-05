#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a93a80.h"
#include "unsorted/144d9a260.h"

void sub_143a93a80(uint64_t a1, struct s_143a93a80_1 *a2)
{
    uint16_t v1, v7, v10;
    void *v2, *v4, *v11, *v13;
    uint64_t v3, v5, v6, v12, v14, v15, v16;
    struct s_143a93a80_32 *v8, *v9;

    v1 = a2->f0x4a_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x40_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
            VCALL(v4, 0)(v4, 0);
            v3 = v3 + 64;
        } while ((uint32_t)v1 << 6 != v3);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    if (a2->f0x3a_16 != 0) {
        v5 = a2->f0x30_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a2->f0x22_16 != 0) {
        v6 = a2->f0x18_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    v7 = a2->f0x12_16;
    if (v7 == 0) {
        return;
    }
    v8 = (struct s_143a93a80_32 *)a2->f0x8_64;
    v9 = v8;
    do {
        v10 = v9->f0x42_16;
        if (v10 != 0) {
            v11 = (void *)v9->f0x38_64;
            v12 = 0;
            do {
                v13 = v11 + v12;
                VCALL(v13, 0)(v13, 0);
                v12 = v12 + 64;
            } while ((uint32_t)v10 << 6 != v12);
            if (v11 != NULL) {
                sub_144d9c130(v11);
            }
        }
        if (v9->f0x32_16 != 0) {
            v14 = v9->f0x28_64;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
        }
        if (v9->f0x22_16 != 0) {
            v15 = v9->f0x18_64;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
        }
        if (v9->f0x12_16 == 0) goto continue_b27;
        v16 = v9->f0x8_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    continue_b27:
        v9 = (void *)v9 + 80;
    } while ((uint64_t)v9 != (uint64_t)v7 * 80 + (uint64_t)v8);
    if (v8 != NULL) {
        sub_144d9c130(v8); return;
    }
    return;
}
