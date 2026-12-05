#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143222770.h"
#include "unsorted/140006180.h"
#include "unsorted/140465670.h"
#include "unsorted/1408f36c0.h"
#include "unsorted/143222620.h"
#include "unsorted/145f05c10.h"

void class_1465c0d60::vf3(void *a2)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_48;

    if ((uint8_t)sub_143222620(a2) == 0) {
        return;
    }
    v1 = this->f0x20_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = this->f0x20_32;
            v3 = v1 == v2;
            this->f0x20_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 == v2) {
                sub_145f05c10(((struct class_1465c0c80 *)(this)), a2);
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 32))); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = this->f0x20_32;
            v6 = v1 == v5;
            this->f0x20_32 = v6 ? v1 + 0x10000 : v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)this->f0x30_64 >> 7) & 0xffffff;
            v8 = this->f0x30_64;
            v9 = v7;
            while (v9 != 0) {
                if (v8 < 4294967296) {
                    pause();
                    v8 = this->f0x30_64;
                } else {
                    v10 = this->f0x30_64;
                    v11 = v8 == v10;
                    this->f0x30_64 = v11 ? v8 + -4294967296 : v10;
                    v12 = v11 ? v8 : v10;
                    if (v8 == v12) goto L_b18;
                    v8 = v12;
                }
                v9 = v9 - 1;
            }
            v13 = this->f0x30_64;
            do {
                local_48 = v13;
                for (; v13 <= 4294967295; v13 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)this)) + 48, 1, &local_48) != 0) goto L_b18;
                }
                v14 = this->f0x30_64;
                v15 = v13 == v14;
                this->f0x30_64 = v15 ? v13 + -4294967296 : v14;
                v13 = v15 ? v13 : v14;
            } while (local_48 != (uint64_t)v13);
        L_b18:
            v1 = v4;
        }
    }
}
