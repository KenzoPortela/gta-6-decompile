#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14556d6b0.h"
#include "unsorted/140140e40.h"
#include "unsorted/1403e0520.h"
#include "unsorted/144d9a260.h"

void sub_14556d6b0(struct s_14556d6b0_0 *a1)
{
    uint64_t v1, v5, v8, v11, v17, v18, v19;
    uint32_t v2, v4, v6, v7, v9, v12, v13, v15;
    void *v3, *v10, *v14, *v16;
    uint64_t local_48;

    a1->f0x21c_32 = 0;
    v1 = 0;
    do {
        v2 = *(uint32_u *)(g_149a9d460 + (v1 << 2));
        v3 = *(ptr_u *)&g_149aaefb8;
        v4 = *(uint32_u *)&g_149aaefb0 - 1;
        v5 = v2 & v4;
        v6 = *(uint32_u *)(v3 + (v5 << 3));
        if (((v6 == v2) | (v6 == 0)) == 0) {
            for (;;) {
                v5 = (uint32_t)(((v5 << 3) + 8) >> 3) & v4;
                v7 = *(uint32_u *)(v3 + (v5 << 3));
                if (((v7 != 0) & (v7 != v2)) == 0) break;
            }
        }
        if ((*(uint8_t *)(v3 + (v5 << 3) + 4) & a1->f0x295_8) == 0) goto continue_b4;
        v8 = (uint64_t)a1 + 456 + (v1 << 4);
        v9 = *(uint32_u *)(v8 + 4);
        if (v9 == 0) goto continue_b4;
        v10 = *(ptr_u *)(v8 + 8);
        v11 = 0;
        for (;;) {
            v12 = a1->f0x21c_32;
            if (v12 == a1->f0x218_32) {
                v13 = (v12 < 2 ? 1 : v12 >> 1) + v12;
                v14 = (void *)sub_144d9c140(4, (uint64_t)v13 << 2);
                v15 = a1->f0x21c_32;
                if (v15 != 0) {
                    v16 = (void *)a1->f0x220_64;
                    local_48 = (uint64_t)v14;
                    memcpy(v14, v16, (uint64_t)v15 << 2);
                }
                v17 = a1->f0x220_64;
                if (v17 != 0) {
                    local_48 = (uint64_t)v14;
                    sub_144d9c130(v17);
                }
                a1->f0x220_64 = (uint64_t)v14;
                a1->f0x218_32 = v13;
                v18 = a1->f0x21c_32;
            } else {
                v18 = v12;
                v14 = (void *)a1->f0x220_64;
            }
            a1->f0x21c_32 = v18 + 1;
            v19 = v11 + 4;
            *(uint32_u *)(v14 + ((uint64_t)(uint32_t)v18 << 2)) = *(uint32_u *)(v10 + v11);
            if ((uint64_t)v9 << 2 == v19) break;
            v11 = v19;
        }
    continue_b4:
        v1 = v1 + 1;
    } while (v1 != 5);
    return;
}
