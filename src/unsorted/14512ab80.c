#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14512ab80.h"
#include "unsorted/143e22260.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14512ad40.h"

void sub_14512ab80(struct s_14512ab80_0 *a1)
{
    struct s_14512ab80_32 *v1, *v3;
    uint32_t v2;
    uint16_t v4, v11;
    void *v5, *v7, *v8, *v12, *v14;
    uint64_t v6, v9, v10, v13, v15, v16, v17;

    v1 = (struct s_14512ab80_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v1;
        for (;;) {
            v4 = v3->f0xb2_16;
            if (v4 != 0) {
                v5 = (void *)v3->f0xa8_64;
                v6 = 0;
                do {
                    v7 = v5 + v6;
                    *(uint32_u *)(v7 + 12) = 0;
                    v8 = v7 + 16;
                    v9 = *(uint64_u *)v8;
                    if (v9 != 0) {
                        sub_144d9c130(v9);
                    }
                    *(uint32_u *)(v7 + 8) = 0;
                    *(uint64_u *)v8 = 0;
                    v6 = v6 + 24;
                } while ((uint64_t)((uint32_t)v4 << 3) * 3 != v6);
                if (v5 != NULL) {
                    sub_144d9c130(v5);
                }
            }
            if (v3->f0x9a_16 != 0) {
                v10 = v3->f0x90_64;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            }
            v11 = v3->f0x82_16;
            if (v11 != 0) {
                v12 = (void *)v3->f0x78_64;
                v13 = 0;
                do {
                    v14 = v12 + v13;
                    if (*(uint16_u *)(v14 + 26) == 0) goto continue_b15;
                    v15 = *(uint64_u *)(v14 + 16);
                    if (v15 != 0) {
                        sub_144d9c130(v15);
                    }
                continue_b15:
                    v13 = v13 + 32;
                } while ((uint32_t)v11 << 5 != v13);
                if (v12 != NULL) {
                    sub_144d9c130(v12);
                }
            }
            if (v3->f0x6a_16 != 0) {
                v16 = v3->f0x60_64;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
            }
            v3->f0x4c_32 = 0;
            v17 = v3->f0x50_64;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            v3->f0x48_32 = 0;
            v3->f0x50_64 = 0;
            sub_14512ad40((void *)v3 + 8);
            v3 = (void *)v3 + 184;
            if ((uint64_t)v3 == (uint64_t)v2 * 184 + (uint64_t)v1) break;
        }
        v1 = (struct s_14512ab80_32 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
