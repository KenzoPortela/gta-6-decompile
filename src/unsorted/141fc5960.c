#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc5960.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1410a2e70.h"

int32_t sub_141fc5960(struct s_141fc5960_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v4, *v6;
    uint16_t v3;
    uint64_t v5;
    uint32_t v7, v9, v11;
    struct s_141fc5960_32 *v8;
    uint8_t v10, v12;

    v1 = (void *)a5;
    v2 = (void *)a6;
    *(uint64_u *)a3 = 0;
    *(uint64_u *)v1 = 0;
    *(uint64_u *)a4 = 0;
    *(uint64_u *)v2 = 0;
    v3 = a1->f0x88_16;
    if (v3 == 0) {
        return (uint32_t)v3;
    }
    v4 = (void *)a1->f0x80_64;
    v5 = a2 >> 5;
    v6 = v4 + ((uint64_t)v3 << 3);
    if (a2 != 2) {
        v7 = 1;
        for (;;) {
            v8 = *(ptr_u *)v4;
            if ((*(uint32_u *)((void *)v8 + (v5 << 2) + 8) & ((uint32_t)1 << ((uint8_t)a2 & 0x1f))) != 0) {
                v9 = *(uint32_u *)(VCALL(v8, 5)(v8)   + 104);
                if (v9 == 0x1e674152) {
                    v7 = v9;
                    *(ptr_u *)v2 = v8;
                    return v7;
                }
                if (v9 == 0x4fc99593) {
                    v1 = a4;
                    v7 = v9;
                    *(ptr_u *)v1 = v8;
                    return v7;
                }
                if (v9 == 0xa3f831d8) {
                    v10 = v8->f0x14_8;
                    v7 = ((uint64_t)v9 & 0xffffffffffffff00) | v10;
                    v4 = v4 + 8;
                    *(uint64_u *)a3 = v10 == 0 ? 0 : (uint64_t)v8;
                    if (((v4 == v6) | v10) != 0) break;
                    continue;
                }
                v7 = v9;
            }
            v4 = v4 + 8;
            if (v4 == v6) break;
        }
    } else {
        v7 = v3;
        for (;;) {
            v8 = *(ptr_u *)v4;
            if ((*(uint8_t *)((void *)v8 + (v5 << 2) + 8) & 4) != 0) {
                v11 = *(uint32_u *)(VCALL(v8, 5)(v8)   + 104);
                if (v11 == 0x1e674152) {
                    v7 = v11;
                    *(ptr_u *)v2 = v8;
                    return v7;
                }
                if (v11 == 0xdb37fbe1) {
                    v7 = v11;
                    *(ptr_u *)v1 = v8;
                    return v7;
                }
                if (v11 == 0xa3f831d8) {
                    v12 = v8->f0x14_8;
                    v7 = ((uint64_t)v11 & 0xffffffffffffff00) | v12;
                    v4 = v4 + 8;
                    *(uint64_u *)a3 = v12 != 0 ? (uint64_t)v8 : 0;
                    if (((v4 == v6) | v12) != 0) break;
                    continue;
                }
                v7 = v11;
            }
            v4 = v4 + 8;
            if (v4 == v6) break;
        }
    }
    return v7;
}
