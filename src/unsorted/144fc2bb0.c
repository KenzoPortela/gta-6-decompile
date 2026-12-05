#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fc2bb0.h"
#include "unsorted/1401eb240.h"
#include "unsorted/14020ab20.h"
#include "unsorted/144fc2ca0.h"

void *sub_144fc2bb0(uint64_t a1, void *a2, struct s_144fc2bb0_2 *a3)
{
    uint64_t v1, v2, v5, v7, v8;
    uint8_t v3;
    uint32_t v4, v9, v10;
    struct s_144fc2bb0_32 *v6;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    v3 = (v2 == 0) | (v1 == 0);
    if (v3 == 1) {
        v4 = a3->f0x10_32;
        if ((uint8_t)sub_144fc2ca0(v4) != 0) {
            return NULL;
        }
        a1 = (uint32_t)a1;
    }
    if ((uint32_t)a1 == 0) {
        return NULL;
    }
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)(a2 + v5);
        v7 = v6->f0x0_64;
        if (v7 != 0) {
            v8 = v6->f0x8_64;
            if (v8 != 0) {
                if (((v7 ^ v1) | (v8 ^ v2)) != 0) goto L_144fc2c0d;
                return (void *)v6;
            }
        }
        if (((uint8_t)sub_144fc2ca0(v6->f0x10_32) & v3) == 1) {
            if ((uint8_t)sub_144fc2ca0(a3->f0x10_32) != 0) {
                return (void *)v6;
            }
        }
    L_144fc2c0d:
        v9 = v6->f0x10_32;
        v10 = a3->f0x10_32;
        local_48 = (uint64_t)a2;
        local_4c = v10;
        if ((uint8_t)sub_144fc2ca0(v9) == 0 && v9 == v10) {
            return (void *)v6;
        }
        v5 = v5 + 8;
        if ((uint64_t)(uint32_t)a1 << 3 == v5) {
            return NULL;
        }
    }
}
