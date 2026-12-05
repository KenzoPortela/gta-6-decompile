#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432214b0.h"
#include "unsorted/140006180.h"
#include "unsorted/140465670.h"
#include "unsorted/140a050a0.h"
#include "unsorted/143221b80.h"
#include "unsorted/145df3cc0.h"

void class_1465c0c80::vf2(void *a2)
{
    uint64_t v1, v2, v6;
    uint32_t v3, v4, v7, v9, v11;
    bool v5, v8, v13, v17;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_48;

    v1 = sub_143221b80(a2);
    v2 = this->vt->vf5(this, a2);
    if ((uint8_t)v1 == 0 || (uint8_t)v2 == 0) {
        return;
    }
    v3 = this->f0x20_32;
    for (;;) {
        if ((v3 & 0x10000ff) == 0) {
            v4 = this->f0x20_32;
            v5 = v3 == v4;
            this->f0x20_32 = v5 ? v3 | 0x1000000 : v4;
            if (v3 == v4) {
                sub_145df3cc0(((struct class_1465c0ac0 *)(this)), a2);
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
                local_48 = v15;
                for (; v15 <= 4294967295; v15 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)this)) + 48, 1, &local_48) != 0) goto L_b18;
                }
                v16 = this->f0x30_64;
                v17 = v15 == v16;
                this->f0x30_64 = v17 ? v15 + -4294967296 : v16;
                v15 = v17 ? v15 : v16;
            } while (local_48 != (uint64_t)v15);
        L_b18:
            v3 = v6;
        }
    }
}
