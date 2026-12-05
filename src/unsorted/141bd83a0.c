#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bd83a0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140f30ae0.h"
#include "unsorted/144da62a0.h"

void sub_141bd83a0(struct s_141bd83a0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2;
    uint64_t v6, v7, v8;

    sub_144da62a0(a2, (void *)a1 + 8);
    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 528 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 528;
    v7 = (uint64_t)(v4 >> 4) * 528 + ((v4 & 0xf) << 5);
    if (v7 == v6) {
        return;
    }
    v8 = v7 + 16;
    do {
        sub_140f30ae0(v2 + 8 + v8);
        if (v4 == v3) {
            v9 = v3;
            goto continue_b16;
        }
        v9 = v4 + 1;
        for (;;) {
            if (v9 >= v3) {
                if (v9 == v3) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v9 >> 4) * 528 + (v9 & 0xf)))) goto continue_b16;
            v9 = v9 + 1;
        }
        v9 = v3;
    continue_b16:
        v8 = (uint64_t)(v9 >> 4) * 528 + ((v9 & 0xf) << 5) + 16;
        v4 = v9;
    } while (v8 != v6 + 16);
    return;
}
