#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144791b20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/144d9a260.h"

void sub_144791b20(struct s_144791b20_0 *a1, uint32_t a2)
{
    void *v1, *v5, *v6;
    uint32_t v2, v3, v7, v9, v10, v11;
    uint64_t v4, v8, v12;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    if (a2 < 129) {
        v4 = v3 << 2;
        v5 = (void *)a1 + 16;
    } else {
        v4 = (uint64_t)v3 << 2;
        v5 = (void *)sub_144d9c140(4, v4);
    }
    a1->f0x8_64 = (uint64_t)v5;
    a1->f0x0_32 = v3;
    memset(v5, 0, v4);
    if (v2 == 0) {
        if (((v1 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v1)) == 0) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v6 = v1;
    do {
        v7 = *(uint32_u *)v6;
        if (v7 == 0) goto continue_b10;
        v8 = a1->f0x8_64;
        v9 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
        v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
        v11 = a1->f0x0_32 - 1;
        v12 = ((v10 >> 16) ^ v10) & v11;
        while (*(uint32_u *)(v8 + (v12 << 2)) != 0) {
            v12 = (uint32_t)((v8 + 4 + (v12 << 2) - v8) >> 2) & v11;
        }
        *(uint32_u *)(v8 + (v12 << 2)) = v7;
        *(uint32_u *)v6 = 0;
    continue_b10:
        v6 = v6 + 4;
    } while ((uint64_t)v6 != (uint64_t)v1 + ((uint64_t)v2 << 2));
    if (((v1 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v1)) == 0) {
        sub_144d9c130(v1); return;
    }
    return;
}
