#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e2a570.h"
#include "unsorted/144d9a260.h"

void sub_143e2a570(struct s_143e2a570_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v7, v9, v10;
    struct s_143e2a570_0 *v2;
    uint16_t v5;
    void *v6, *v8;

    v1 = a2;
    v2 = a1;
    do {
        if (v2->f0x72_16 != 0) {
            v3 = v2->f0x68_64;
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
        }
        if (v2->f0x52_16 != 0) {
            v4 = v2->f0x48_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        v5 = v2->f0x2a_16;
        if (v5 == 0) goto continue_b18;
        v6 = (void *)v2->f0x20_64;
        v7 = 0;
        do {
            v8 = v6 + v7;
            if (*(uint16_u *)(v8 + 34) != 0) {
                v9 = *(uint64_u *)(v8 + 24);
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
            }
            if (*(uint16_u *)(v8 + 18) == 0) goto continue_b15;
            v10 = *(uint64_u *)(v8 + 8);
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
        continue_b15:
            v7 = v7 + 40;
        } while ((uint64_t)((uint32_t)v5 << 3) * 5 != v7);
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
    continue_b18:
        v2 = (void *)v2 + 136;
    } while ((uint64_t)v2 != (v1 << 7) + (v1 << 3) + (uint64_t)a1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
