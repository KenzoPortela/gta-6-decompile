#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14157fc30.h"
#include "unsorted/1414d5240.h"

void sub_14157fc30(void)
{
    uint32_t v1, v3, v4, v5, v10, v15;
    void *v2, *v9, *v11, *v13;
    uint64_t v6, v7, v8, v12, v14;

    v1 = *(uint32_u *)&g_14a0317b8;
    v2 = *(ptr_u *)&g_14a0317c0;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 == v6) {
        return;
    }
    v8 = v7 + 16;
    do {
        v9 = v2 + v8;
        v10 = *(uint32_u *)(v9 + 12);
        if (v10 != 0) {
            v11 = *(ptr_u *)(v9 + 16);
            v12 = 0;
            do {
                v13 = v11 + v12;
                v14 = sub_14157fd80(*(uint32_u *)(v13 + 64));
                if ((int32_t)v14 < 0) {
                    v14 = 0xffffffff;
                }
                *(uint32_u *)(v13 + 68) = v14;
                v12 = v12 + 72;
            } while (((uint64_t)v10 << 3) + ((uint64_t)v10 << 6) != v12);
        }
        if (v4 == v3) {
            v15 = v3;
            goto continue_b14;
        }
        v15 = v4 + 1;
        for (;;) {
            if (v15 >= v3) {
                if (v15 == v3) {
                    v15 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v15 >> 4) * 400 + (v15 & 0xf)))) break;
            v15 = v15 + 1;
        }
    continue_b14:
        v8 = (uint64_t)(v15 >> 4) * 400 + (v15 & 0xf) * 24 + 16;
        v4 = v15;
    } while (v8 != v6 + 16);
    return;
}

int32_t sub_14157fd80(uint32_t a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint16_u *)&g_14a0316e0;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_14a0316d8;
    v3 = 0;
    while (*(uint32_u *)v2 != a1) {
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0xffffffff;
        }
        v2 = v2 + 560;
    }
    return v3;
}
