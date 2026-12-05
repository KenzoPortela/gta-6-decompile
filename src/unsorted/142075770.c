#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142075770.h"
#include "unsorted/143ae1990.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1454b5fa0.h"

void sub_142075770(struct s_142075770_0 *a1)
{
    uint32_t v1, v2, v3, v5, v8, v16, v19;
    void *v4, *v6, *v7, *v10, *v13, *v15, *v18, *v21, *v22;
    float v9, v12;
    uint64_t v11, v14, v17, v20;

    v1 = a1->f0x14_32;
    v2 = a1->f0x24_32 * v1;
    if (v2 == 0) {
        v3 = v1;
        v4 = NULL;
    } else {
        v4 = (void *)sub_144d9c140(4, (uint64_t)v2 << 3);
        v3 = a1->f0x14_32;
    }
    if (v3 == 0) {
        v5 = 0;
    } else {
        v6 = (void *)a1->f0x18_64;
        v7 = v6;
        v5 = 0;
        do {
            v8 = a1->f0x24_32;
            if (v8 == 0) goto continue_b10;
            v9 = *(float_u *)v7;
            v10 = (void *)a1->f0x28_64;
            v11 = 0;
            do {
                v12 = *(float_u *)(v10 + v11);
                if (!(360.0f >= v12 + v9)) goto continue_b9;
                if (v5 != v2) {
                    v13 = v4 + ((uint64_t)v5 << 3);
                    *(float_u *)v13 = v9;
                    *(float_u *)(v13 + 4) = v12;
                    v5 = v5 + 1;
                }
            continue_b9:
                v11 = v11 + 4;
            } while ((uint64_t)v8 << 2 != v11);
        continue_b10:
            v7 = v7 + 4;
        } while ((uint64_t)v7 != (uint64_t)v6 + ((uint64_t)v3 << 2));
    }
    v14 = v5;
    qsort(v4, v14, 8, sub_143ae1990);
    a1->f0x34_32 = 0;
    if (a1->f0x30_32 < v5) {
        sub_1454b5fa0((void *)a1 + 48, v5);
    }
    a1->f0x44_32 = 0;
    if (a1->f0x40_32 >= v5) {
        if (v5 == 0) {
            if (v4 == NULL) {
                return;
            }
            sub_144d9c130(v4); return;
        }
    } else {
        sub_1454b5fa0((void *)a1 + 64, v5);
    }
    v15 = v4;
    for (;;) {
        v16 = a1->f0x34_32;
        if (v16 == a1->f0x30_32) {
            sub_1454b5fa0((void *)a1 + 48, (v16 > 1 ? v16 >> 1 : 1) + v16);
            v17 = a1->f0x34_32;
        } else {
            v17 = v16;
        }
        v18 = (void *)a1->f0x38_64;
        a1->f0x34_32 = v17 + 1;
        *(uint32_u *)(v18 + ((uint64_t)(uint32_t)v17 << 2)) = *(uint32_u *)v15;
        v19 = a1->f0x44_32;
        if (v19 == a1->f0x40_32) {
            sub_1454b5fa0((void *)a1 + 64, (v19 > 1 ? v19 >> 1 : 1) + v19);
            v20 = a1->f0x44_32;
        } else {
            v20 = v19;
        }
        v21 = (void *)a1->f0x48_64;
        a1->f0x44_32 = v20 + 1;
        v22 = v15 + 8;
        *(uint32_u *)(v21 + ((uint64_t)(uint32_t)v20 << 2)) = *(uint32_u *)(v15 + 4);
        if ((uint64_t)v22 == (uint64_t)v4 + (v14 << 3)) {
            if (v4 == NULL) {
                return;
            }
            sub_144d9c130(v4); return;
        }
        v15 = v22;
    }
}
