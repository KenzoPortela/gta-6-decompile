#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145244c40.h"
#include "unsorted/1407f2800.h"

void class_1465ec2c0::vf1()
{
    sub_145244c50(this->f0x8_32, ((void *)(this->f0x10_64))); return;
}

void sub_145244c50(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v8;
    uint64_t v4, v5, v6;
    void *v7;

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
        v7 = *(ptr_u *)(((char *)(a2)) + v6 + 16);
        VCALL(v7, 1)(v7, a2, v5);
        if (v2 == v1) {
            v8 = v1;
        } else {
            v8 = v2 + 1;
            for (;;) {
                if (v8 >= v1) {
                    if (v8 == v1) {
                        v8 = v1;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v8 >> 4) * 400 + (v8 & 0xf)))) break;
                v8 = v8 + 1;
            }
        }
        v5 = (v8 & 0xf) * 24;
        v6 = (uint64_t)(v8 >> 4) * 400 + v5 + 16;
        if (v6 == v4 + 16) break;
        v2 = v8;
    }
    return;
}
