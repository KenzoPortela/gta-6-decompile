#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145235a70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1407f2800.h"
#include "unsorted/144eb7c30.h"

void class_1465ec2c0::vf8()
{
    sub_145235a80(this->f0x8_32, ((void *)(this->f0x10_64))); return;
}

void sub_145235a80(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v7;
    uint64_t v4, v5, v6;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 400;
    v5 = (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf) * 24;
    if (v5 == v4) {
        return;
    }
    v6 = v5 + 16;
    for (;;) {
        sub_145235b80(((struct s_14000b5b0_32 *)(*(uint64_u *)(((char *)(a2)) + v6 + 16))));
        if (v2 == v1) {
            v7 = v1;
        } else {
            v7 = v2 + 1;
            for (;;) {
                if (v7 >= v1) {
                    if (v7 == v1) {
                        v7 = v1;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v7 >> 4) * 400 + (v7 & 0xf)))) break;
                v7 = v7 + 1;
            }
        }
        v6 = (uint64_t)(v7 >> 4) * 400 + (v7 & 0xf) * 24 + 16;
        if (v6 == v4 + 16) break;
        v2 = v7;
    }
    return;
}

void sub_145235b80(struct s_145235b80_0 *a1)
{
    uint32_t v1, v2;

    if (a1->f0x4c_32 != 0) {
        v1 = 0;
        do {
            sub_144eb7d80(((struct s_140096f50_48 *)(a1)), v1);
            v2 = v1 + 1;
            v1 = v2;
        } while (v1 < a1->f0x4c_32);
    }
    return;
}
