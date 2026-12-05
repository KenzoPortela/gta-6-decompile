#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145049700.h"
#include "unsorted/140054df0.h"
#include "unsorted/140193ff0.h"
#include "unsorted/1401940c0.h"
#include "unsorted/1401941b0.h"
#include "unsorted/142a89780.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450498a0.h"

void sub_145049700(struct s_145049700_0 *a1, uint32_t a2, uint64_t a3, void *a4)
{
    uint32_t v1, v5, v7, v8;
    void *v2, *v4, *v9, *v11, *v12, *v14;
    uint64_t v3, v10, v13, v15;
    uint8_t v6;
    uint8_t local_58[5];
    uint8_t local_50[12];
    uint8_t local_40[12];

    if (a1->f0x0_64 != 0) {
        *(uint8_t *)a4 = 1;
        a1->f0x8_64 = 0;
    } else {
        sub_140054df0(local_58, a2 + 1, a3, 0, 0);
        if (*(uint8_t *)&local_58[4] != 1) {
            sub_1450498a0(local_58);
            return;
        }
        *(uint8_t *)a4 = 1;
        v1 = a1->f0x14_32;
        if (v1 != 0) {
            v2 = (void *)a1->f0x18_64;
            v3 = 0;
            do {
                v4 = v2 + v3;
                if (*(uint8_t *)(v4 + 21) != 1) {
                    sub_1401941b0(*(uint64_u *)v4, *(uint64_u *)(v4 + 8), *(uint64_u *)(v4 + 40), *(uint64_u *)(v4 + 32), *(uint64_u *)(v4 + 24));
                } else {
                    v5 = *(uint32_u *)(v4 + 68);
                    v6 = *(uint8_t *)(v4 + 20);
                    *(uint64_u *)local_40 = *(uint64_u *)(v4 + 72);
                    *(uint32_u *)&local_40[8] = v5;
                    v7 = *(uint32_u *)(v4 + 52);
                    *(uint64_u *)local_50 = *(uint64_u *)(v4 + 56);
                    *(uint32_u *)&local_50[8] = v7;
                    sub_140193ff0(*(uint64_u *)v4, *(uint64_u *)(v4 + 8), *(uint32_u *)(v4 + 16), local_50, local_40, v6);
                }
                v3 = v3 + 80;
            } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 6) != v3);
            v8 = a1->f0x14_32;
            if (v8 != 0) {
                v9 = (void *)a1->f0x18_64;
                v10 = 0;
                do {
                    v11 = v9 + v10;
                    *(uint32_u *)(v11 + 68) = 0;
                    v12 = v11 + 72;
                    v13 = *(uint64_u *)v12;
                    if (v13 != 0) {
                        sub_144d9c130(v13);
                    }
                    *(uint32_u *)(v11 + 64) = 0;
                    *(uint64_u *)v12 = 0;
                    *(uint32_u *)(v11 + 52) = 0;
                    v14 = v11 + 56;
                    v15 = *(uint64_u *)v14;
                    if (v15 != 0) {
                        sub_144d9c130(v15);
                    }
                    *(uint32_u *)(v11 + 48) = 0;
                    *(uint64_u *)v14 = 0;
                    v10 = v10 + 80;
                } while (((uint64_t)v8 << 4) + ((uint64_t)v8 << 6) != v10);
            }
        }
        a1->f0x14_32 = 0;
        a1->f0x8_64 = sub_1401940c0();
        sub_1450498a0(local_58);
    }
    return;
}
