#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455a2e40.h"
#include "unsorted/144f5d9a0.h"
#include "unsorted/1452d88f0.h"

void sub_1455a2e40(struct s_1455a2e40_0 *a1)
{
    uint32_t v1, v5, v7, v9, v10;
    void *v2, *v3, *v4, *v6, *v11, *v12;
    uint64_t v8, v13;

    v1 = a1->f0x19c_32;
    if (v1 == 0) {
        a1->f0x19c_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x1a0_64;
    v3 = (void *)a1 + 376;
    v4 = v2;
    do {
        v5 = *(uint32_u *)v4;
        v6 = (void *)a1->f0x170_64;
        v7 = a1->f0x16c_32;
        if (v7 != 0) {
            v8 = 0;
            do {
                if (*(uint32_u *)(v6 + v8) == v5) goto continue_b8;
                v8 = v8 + 4;
            } while ((uint64_t)v7 << 2 != v8);
        }
        if (v7 == a1->f0x168_32) {
            v9 = (v7 < 2 ? 1 : v7 >> 1) + v7;
            if (v9 < 9) {
                v10 = v7;
                v6 = v3;
            } else {
                v6 = (void *)sub_1452d88f0((uint64_t)v9 << 2);
                v10 = a1->f0x16c_32;
            }
            if (v10 != 0) {
                v11 = (void *)a1->f0x170_64;
                if (v10 != 8) {
                    memcpy(v6, v11, (uint64_t)v10 << 2);
                } else {
                    *(v256_u *)v6 = *(v256_u *)v11;
                }
            }
            v12 = (void *)a1->f0x170_64;
            if (v3 != v12) {
                sub_144f5d9a0(v12);
            }
            a1->f0x170_64 = (uint64_t)v6;
            a1->f0x168_32 = v9;
            v13 = a1->f0x16c_32;
        } else {
            v13 = v7;
        }
        a1->f0x16c_32 = (uint32_t)v13 + 1;
        *(uint32_u *)(v6 + (v13 << 2)) = v5;
    continue_b8:
        v4 = v4 + 4;
    } while ((uint64_t)v4 != (uint64_t)v2 + ((uint64_t)v1 << 2));
    a1->f0x19c_32 = 0;
    return;
}
