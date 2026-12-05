#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c98da0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1402b5ac0.h"
#include "unsorted/140f139d0.h"
#include "unsorted/1413956b0.h"
#include "unsorted/144f924c0.h"

void sub_144c98da0(struct s_144c98da0_0 *a1)
{
    struct s_144c98da0_32 *v1;
    struct s_144c98da0_33 *v2;
    uint32_t v3, v10;
    void *v4, *v5, *v6, *v9, *v11, *v12, *v17;
    uint64_t v7, v8, v13, v14, v15, v16;

    v1 = (struct s_144c98da0_32 *)sub_1413975d0(a1->f0x0_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144c98da0_33 *)a1->f0x8_64;
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x8_64;
    v5 = v4;
    do {
        v6 = *(ptr_u *)v5;
        v7 = VCALL(v6, 4)(v6);
        v8 = sub_144f93d60(v1->f0x24_32, v1->f0x28_64, (uint32_t)v7);
        v9 = (void *)v1->f0x28_64;
        v10 = v1->f0x24_32;
        if (v10 == 0) {
            v11 = v9;
        } else {
            v12 = v9;
            v13 = (uint64_t)v10 << 3;
            while (*(uint64_u *)v12 != v8) {
                if (v13 == 8) goto continue_b17;
                v12 = v12 + 8;
                v13 = v13 - 8;
            }
            if (v13 == 8) {
                v11 = v12;
            } else {
                v14 = 8;
                v11 = v12;
                do {
                    v15 = *(uint64_u *)(v12 + v14);
                    if (v15 != v8) {
                        *(uint64_u *)v11 = v15;
                        v11 = v11 + 8;
                    }
                    v14 = v14 + 8;
                } while (v13 != v14);
            }
        }
        v16 = (uint64_t)v10 << 3;
        v17 = v9 + v16;
        if (v11 != v17) {
            memmove(v11, v17, v16 + v1->f0x28_64 - (uint64_t)v17);
            v1->f0x24_32 = v1->f0x24_32 - (uint32_t)(((uint64_t)v17 - (uint64_t)v11) >> 3);
        }
    continue_b17:
        v5 = v5 + 8;
    } while ((uint64_t)v5 != (uint64_t)v4 + ((uint64_t)v3 << 3));
    sub_140f139d0(v1); return;
}
