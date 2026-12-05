#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144305330.h"
#include "unsorted/1405618f0.h"

int8_t sub_144305330(struct class_1465c8350 *a1, uint64_t a2)
{
    struct s_144305330_32 *v1;
    uint16_t v2;
    void *v3, *v6;
    uint64_t v4, v9;
    uint8_t v5;
    uint32_t v7, v8;
    bool v10;

    v1 = (struct s_144305330_32 *)a1->f0x8_64;
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        return 0 & (uint8_t)a2;
    }
    v3 = (void *)v1->f0x10_64;
    if (*(uint32_u *)v3 == (uint32_t)a2) {
        v4 = 0;
        v5 = 1;
    } else {
        v4 = 0;
        v6 = v3 + 20;
        for (;;) {
            if ((uint64_t)v2 - 1 == v4) {
                return 0 & (uint8_t)a2;
            }
            v4 = v4 + 1;
            if (*(uint32_u *)v6 != (uint32_t)a2) {
                v6 = v6 + 20;
            } else {
                break;
            }
        }
        v5 = v4 < v2;
    }
    v7 = a1->f0x44_32;
    if (v7 == 0) {
        a2 = 0;
        return v5 & (uint8_t)a2;
    }
    v8 = *(uint32_u *)(v3 + v4 * 20 + 4);
    v9 = 0;
    a2 = v4 * 5;
    for (;;) {
        v10 = v8 == *(uint32_u *)((void *)a1 + v9 + 72);
        a2 = (a2 & 0xffffffffffffff00) | (uint8_t)v10;
        if (v10) {
            return v5 & (uint8_t)a2;
        }
        if (((uint64_t)v7 << 2) - 4 == v9) {
            return v5 & (uint8_t)a2;
        }
        v9 = v9 + 4;
    }
}
