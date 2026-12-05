#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b89180.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/144301200.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e710b0.h"

void sub_145b89180(struct class_1465c8660 *a1)
{
    uint32_t v1, v7;
    void *v2, *v8;
    uint64_t v3, v4, v9, v10, v13;
    struct s_144e710b0_0 *v5;
    struct s_144e510e0_0 *v6;
    struct s_144e710b0_0 *v11;
    struct s_144e510e0_0 *v12;

    a1->f0xb0_64 = 0;
    v1 = a1->f0x94_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x98_64;
        v3 = 0;
        for (;;) {
            v4 = (uint64_t)v2 + v3 + 8;
            v5 = *(ptr_u *)v4;
            if (v5 != NULL) {
                sub_144e710b0(v5);
                v6 = *(ptr_u *)v4;
                if (v6 != NULL) {
                    sub_144e510e0(v6);
                    sub_144d9c130(v6);
                }
                *(uint64_u *)v4 = 0;
            }
            v3 = v3 + 16;
            if ((uint64_t)v1 << 4 == v3) break;
        }
    }
    v7 = a1->f0xa4_32;
    if (v7 != 0) {
        v8 = (void *)a1->f0xa8_64;
        v9 = 0;
        for (;;) {
            v10 = (uint64_t)v8 + v9 + 8;
            v11 = *(ptr_u *)v10;
            if (v11 != NULL) {
                sub_144e710b0(v11);
                v12 = *(ptr_u *)v10;
                if (v12 != NULL) {
                    sub_144e510e0(v12);
                    sub_144d9c130(v12);
                }
                *(uint64_u *)v10 = 0;
            }
            v9 = v9 + 16;
            if ((uint64_t)v7 << 4 == v9) break;
        }
    }
    a1->f0x94_32 = 0;
    v13 = a1->f0x98_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x98_64 = 0;
    a1->f0x90_32 = 0;
    return;
}
