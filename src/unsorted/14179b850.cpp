#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14179b850.h"
#include "unsorted/140006180.h"
#include "unsorted/140162ff0.h"
#include "unsorted/140465670.h"
#include "unsorted/1405583d0.h"
#include "unsorted/14153c8a0.h"

void class_1463a20b0::vf1(struct s_140163360_0 *a2)
{
    sub_14179b870(a2, ((char *)((void *)this)) + 8, this->f0xc_8); return;
}

void sub_14179b870(struct s_14179b870_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint8_t local_59;
    uint8_t local_58[16];

    if (*(uint32_u *)a2 == 0) {
        return;
    }
    local_59 = a3;
    v1 = a1->f0x28_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0x28_32;
            v3 = v1 == v2;
            a1->f0x28_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 == v2) {
                sub_14055aab0(((struct s_14055aab0_0 *)(((char *)((void *)a1)) + 160)), ((struct s_14055aab0_1 *)(local_58)), a2);
                *(uint8_t *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4) = local_59;
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 40))); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = a1->f0x28_32;
            v6 = v1 == v5;
            a1->f0x28_32 = v6 ? v1 + 0x10000 : v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)a1->f0x38_64 >> 7) & 0xffffff;
            v8 = a1->f0x38_64;
            v9 = v7;
            while (v9 != 0) {
                if (v8 < 4294967296) {
                    pause();
                    v8 = a1->f0x38_64;
                } else {
                    v10 = a1->f0x38_64;
                    v11 = v8 == v10;
                    a1->f0x38_64 = v11 ? v8 + -4294967296 : v10;
                    v12 = v11 ? v8 : v10;
                    if (v8 == v12) goto L_b17;
                    v8 = v12;
                }
                v9 = v9 - 1;
            }
            v13 = a1->f0x38_64;
            do {
                *(uint64_u *)local_58 = v13;
                for (; v13 <= 4294967295; v13 = *(uint64_u *)local_58) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 56, 1, local_58) != 0) goto L_b17;
                }
                v14 = a1->f0x38_64;
                v15 = v13 == v14;
                a1->f0x38_64 = v15 ? v13 + -4294967296 : v14;
                v13 = v15 ? v13 : v14;
            } while (*(uint64_u *)local_58 != (uint64_t)v13);
        L_b17:
            v1 = v4;
        }
    }
}
