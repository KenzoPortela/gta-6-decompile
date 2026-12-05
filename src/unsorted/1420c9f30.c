#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c9f30.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/14150e0f0.h"
#include "unsorted/14435fbb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452713f0.h"

void sub_1420c9f30(struct s_1420c9f30_0 *a1, struct s_1420c9f30_1 *a2)
{
    uint32_t v1, v11, v14;
    uint64_t v2, v5, v6, v7, v9;
    void *v3, *v4, *v8, *v10, *v12;
    uint8_t v13;

    if (a2->f0x200_32 != 0) {
        v1 = 0;
        for (;;) {
            v2 = (uint64_t)a2 + 520 + (int64_t)(int32_t)v1 * 24;
            *(uint16_u *)(v2 + 16) = 0;
            *(uint8_t *)v2 = 1;
            v3 = (void *)(v2 + 18);
            if (*(uint16_u *)v3 > 127) goto continue_b9;
            v4 = (void *)(v2 + 8);
            v5 = *(uint64_u *)v4;
            v6 = sub_144d9c140(4, 2048);
            if (v6 != 0) {
                v7 = 0;
                do {
                    v8 = (void *)(v6 + v7);
                    *(uint64_u *)v8 = 0x3f80000000000000;
                    *(uint32_u *)(v8 + 8) = 0xffffffff;
                    v7 = v7 + 16;
                } while (v7 != 2048);
            }
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            *(uint16_u *)v3 = 128;
            *(uint64_u *)v4 = v6;
        continue_b9:
            v9 = (uint64_t)a2 + 352 + (uint64_t)v1 * 40;
            *(ptr_u *)v9 = (void *)sub_1443603e0;
            *(uint32_u *)(v9 + 8) = 0;
            v10 = (void *)(v9 + 12);
            *(uint16_u *)v10 = 4096;
            *(ptr_u *)(v9 + 24) = a2;
            *(uint32_u *)(v9 + 32) = v1;
            v11 = v1 + 1;
            *(uint8_t *)v10 = a1->f0xc_8;
            v12 = (void *)(v9 + 10);
            v13 = *(uint8_t *)v12 + 1;
            *(uint8_t *)v12 = v13;
            *(ptr_u *)(v9 + ((uint64_t)v13 << 3) + 8) = a1;
            a1->f0x8_16 = a1->f0x8_16 + 1;
            v14 = a2->f0x200_32;
            if (v11 >= v14) {
                sub_1452718b0((void *)a2 + 352, v14, 40); return;
            }
            v1 = v11;
        }
    }
    sub_1452718b0((void *)a2 + 352, 0, 40); return;
}
