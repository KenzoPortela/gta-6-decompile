#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14420b3e0.h"
#include "unsorted/140006180.h"
#include "unsorted/140260530.h"
#include "unsorted/140465670.h"
#include "unsorted/141545de0.h"
#include "unsorted/14420ba80.h"

void class_1465bba50::vf1(void *a2, uint64_t a3)
{
    uint64_t v1, v2, v6;
    uint32_t v3, v4, v7, v9, v11;
    bool v5, v8, v13, v17;
    int64_t v10, v12, v14, v15, v16;
    uint8_t local_50[16];

    v1 = sub_14420ba80(a2);
    v2 = this->vt->vf5(this, a2);
    if ((uint8_t)v1 == 0 || (uint8_t)v2 == 0) {
        return;
    }
    *(uint64_u *)&local_50[8] = a3;
    v3 = this->f0x20_32;
    for (;;) {
        if ((v3 & 0x10000ff) == 0) {
            v4 = this->f0x20_32;
            v5 = v3 == v4;
            this->f0x20_32 = v5 ? v3 | 0x1000000 : v4;
            if (v3 == v4) {
                sub_141545de0(((struct class_1465bb960 *)(this)), ((uint64_t)(a2)), *(uint64_u *)&local_50[8]);
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 32))); return;
            }
            v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
        } else {
            v6 = v3;
            v7 = this->f0x20_32;
            v8 = v3 == v7;
            this->f0x20_32 = v8 ? v3 + 0x10000 : v7;
            if (v3 != v7) {
                v3 = v8 ? v6 : (uint64_t)v7;
                continue;
            }
            v9 = ((uint32_t)this->f0x30_64 >> 7) & 0xffffff;
            v10 = this->f0x30_64;
            v11 = v9;
            while (v11 != 0) {
                if (v10 < 4294967296) {
                    pause();
                    v10 = this->f0x30_64;
                } else {
                    v12 = this->f0x30_64;
                    v13 = v10 == v12;
                    this->f0x30_64 = v13 ? v10 + -4294967296 : v12;
                    v14 = v13 ? v10 : v12;
                    if (v10 == v14) goto L_b18;
                    v10 = v14;
                }
                v11 = v11 - 1;
            }
            v15 = this->f0x30_64;
            do {
                *(uint64_u *)local_50 = v15;
                for (; v15 <= 4294967295; v15 = *(uint64_u *)local_50) {
                    if ((uint8_t)sub_140006180(((char *)((void *)this)) + 48, 1, local_50) != 0) goto L_b18;
                }
                v16 = this->f0x30_64;
                v17 = v15 == v16;
                this->f0x30_64 = v17 ? v15 + -4294967296 : v16;
                v15 = v17 ? v15 : v16;
            } while (*(uint64_u *)local_50 != (uint64_t)v15);
        L_b18:
            v3 = v6;
        }
    }
}
