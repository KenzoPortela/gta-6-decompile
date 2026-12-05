#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e31ea0.h"
#include "unsorted/144d9a260.h"

void sub_144e31ea0(uint32_t a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v7, v12, v15;
    uint64_t v4, v5, v6, v14;
    void *v8, *v9, *v10, *v11, *v13;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 528 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 528;
    v5 = (uint64_t)(v2 >> 4) * 528 + ((v2 & 0xf) << 5);
    if (v5 == v4) {
        return;
    }
    v6 = v5 + 16;
    v7 = a3;
    do {
        v8 = a2 + v6;
        *(uint32_u *)(v8 + 24) = 0;
        v9 = v8 + 12;
        *(uint32_u *)v9 = 0;
        v10 = v8 + 8;
        if (*(uint32_u *)v10 < v7) {
            v11 = (void *)sub_144d9c140(8, (uint64_t)(uint32_t)a3 << 3);
            v12 = *(uint32_u *)v9;
            if (v12 != 0) {
                memcpy(v11, *(uint64_u *)(v8 + 16), (uint64_t)v12 << 3);
            }
            v13 = v8 + 16;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(ptr_u *)v13 = v11;
            *(uint32_u *)v10 = v7;
            v7 = v7;
        }
        *(uint32_u *)(v8 + 28) = 0;
        if (v2 == v1) {
            v15 = v1;
            goto continue_b13;
        }
        v15 = v2 + 1;
        for (;;) {
            if (v15 >= v1) {
                if (v15 == v1) {
                    v15 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v15 >> 4) * 528 + (v15 & 0xf)))) break;
            v15 = v15 + 1;
        }
    continue_b13:
        v6 = (uint64_t)(v15 >> 4) * 528 + ((v15 & 0xf) << 5) + 16;
        v2 = v15;
    } while (v6 != v4 + 16);
    return;
}
