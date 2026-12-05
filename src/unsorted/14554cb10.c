#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14554cb10.h"
#include "unsorted/140003fc0.h"
#include "unsorted/141cc7b20.h"
#include "unsorted/144d9a260.h"

void sub_14554cb10(struct s_14554cb10_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v6;
    uint32_t v2, v3, v11;
    uint64_t v5, v7, v8, v9, v10, v12;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    if (a2 < 257) {
        v4 = (void *)a1 + 16;
        v5 = v3 << 3;
    } else {
        v5 = (uint64_t)v3 << 3;
        v4 = (void *)sub_144d9c140(8, v5);
    }
    a1->f0x8_64 = (uint64_t)v4;
    a1->f0x0_32 = v3;
    memset(v4, 0, v5);
    if (v2 == 0) {
        if (((v1 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v1)) == 0) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v6 = v1;
    do {
        v7 = *(uint64_u *)v6;
        if (v7 == 0) goto continue_14554cbd8;
        v8 = a1->f0x8_64;
        v9 = ((v7 >> 33) ^ v7) * 0xff51afd7ed558ccd;
        v10 = ((v9 >> 33) ^ v9) * 0xc4ceb9fe1a85ec53;
        v11 = a1->f0x0_32 - 1;
        v12 = ((uint32_t)(v10 >> 33) ^ (uint32_t)v10) & v11;
        if (*(uint64_u *)(v8 + (v12 << 3)) != 0) {
            for (;;) {
                v12 = (uint32_t)((v8 + 8 + (v12 << 3) - v8) >> 3) & v11;
                if (*(uint64_u *)(v8 + (v12 << 3)) == 0) break;
            }
        }
        *(uint64_u *)(v8 + (v12 << 3)) = v7;
        *(uint64_u *)v6 = 0;
    continue_14554cbd8:
        v6 = v6 + 8;
    } while ((uint64_t)v6 != (uint64_t)v1 + ((uint64_t)v2 << 3));
    if (((v1 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v1)) == 0) {
        sub_144d9c130(v1); return;
    }
    return;
}
