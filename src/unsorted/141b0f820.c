#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b0f820.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140188d30.h"
#include "unsorted/1413e08e0.h"
#include "unsorted/141426500.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14551cc70.h"
#include "unsorted/14583c460.h"

void sub_141b0f820(struct class_1463e2890 *a1)
{
    uint32_t v1, v4, v13, v16, v17;
    int32_t v2;
    struct s_141b0f820_32 *v3;
    uint64_t v5, v6, v7, v9, v14, v18;
    bool v8;
    void *v10, *v11, *v15;
    struct s_141b0f820_33 *v12;

    v1 = (uint32_t)sub_14583c460(*(uint16_u *)(a1->f0x10_64 + 24));
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    for (;;) {
        v3 = *(ptr_u *)&g_14999e500;
        v4 = v2 - 1;
        v5 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v5 != 0xfffffe) goto continue_141b0f873;
            __trap("bp");
        continue_141b0f873:
            v6 = (uint64_t)(uint32_t)v5 << 2;
            v7 = v3->f0x20_64;
            v8 = v5 == v7;
            v3->f0x20_64 = v8 ? (*(uint32_u *)(v3->f0x28_64 + v6) & 0xffffff) | (v5 & 0xffffffff00000000) : v7;
            if (v5 != v7) {
                v5 = v8 ? v5 : v7;
            } else {
                break;
            }
        }
        v3->f0x10_32 = v3->f0x10_32 + 1;
        v9 = v3->f0x28_64 + v6;
        *(uint32_u *)v9 = *(uint32_u *)v9 | v3->f0x30_32;
        v10 = (void *)v3->f0x0_64;
        if (v10 == NULL) {
            __trap("bp");
        }
        v11 = v10 + v3->f0x8_32 * (uint32_t)v5;
        if (v3->f0x18_64 != 0) {
            sub_14004c030(v3, v11);
        }
        *(uint32_u *)(v11 + 60) = 0;
        *(uint32_u *)(v11 + 72) = 0;
        if ((uint8_t)sub_141426670(v11, sub_141b0f9c0(*(uint64_u *)(a1->f0x10_64 + 16), v4)) == 0) {
            v12 = *(ptr_u *)&g_14999e500;
            sub_14551cc70(v12, v11);
            if (v12->f0x18_64 != 0) {
                sub_140189080(v12, v11);
            }
        } else {
            v13 = a1->f0x2c_32;
            if (v13 != a1->f0x28_32) {
                v14 = v13;
                v15 = (void *)a1->f0x30_64;
            } else {
                v16 = (v13 < 2 ? 1 : v13 >> 1) + v13;
                v15 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
                v17 = a1->f0x2c_32;
                if (v17 != 0) {
                    memcpy(v15, a1->f0x30_64, (uint64_t)v17 << 3);
                }
                v18 = a1->f0x30_64;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                a1->f0x30_64 = (uint64_t)v15;
                a1->f0x28_32 = v16;
                v14 = a1->f0x2c_32;
            }
            a1->f0x2c_32 = v14 + 1;
            *(ptr_u *)(v15 + ((uint64_t)(uint32_t)v14 << 3)) = v11;
        }
        if (v2 < 2) break;
        v2 = v4;
    }
    return;
}

void *sub_141b0f9c0(void *a1, uint32_t a2)
{
    return a1 + (uint64_t)a2 * 112;
}
