#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454adb30.h"
#include "unsorted/14014ca70.h"
#include "unsorted/140c92d40.h"
#include "unsorted/14513c4f0.h"

void sub_1454adb30(float a1, float a2, void *a3, void *a4)
{
    void *v1, *v4, *v5, *v8, *v14;
    uint16_t v2;
    float v3, v9;
    uint64_t v6, v10, v11;
    int64_t v7, v13;
    uint32_t v12;
    uint8_t local_188[136];

    v1 = *(ptr_u *)&g_14a951d08;
    v2 = *(uint16_u *)&g_14a951d10;
    sub_140c93370(local_188);
    v3 = a1 + -241.0f;
    *(float_u *)&local_188[132] = v3;
    if (v2 == 0) {
        v4 = v1;
        v5 = v1;
    } else {
        v6 = v2;
        v4 = v1;
        v7 = v2;
        do {
            v6 = v6 >> 1;
            v8 = v4 + (v6 << 3);
            if ((uint8_t)sub_14513c4f0(*(uint32_u *)(*(uint64_u *)v8 + 216), v3) != 0) {
                v6 = ~v6 + v7;
                v4 = v8 + 8;
            }
            v7 = v6;
        } while (v7 > 0);
        v5 = v4;
    }
    v9 = a2 + 241.0f;
    v10 = (uint64_t)v4 - (uint64_t)v1;
    v11 = (int64_t)((uint64_t)v1 + ((uint64_t)v2 << 3) - (uint64_t)v4) >> 3;
    *(uint32_u *)a3 = (uint32_t)(v10 >> 3);
    *(float_u *)&local_188[132] = v9;
    if ((int64_t)v11 < 1) {
        v12 = v10 >> 3;
    } else {
        v13 = v11;
        do {
            v11 = v11 >> 1;
            v14 = v5 + (v11 << 3);
            if ((uint8_t)sub_14513c4f0(v9, *(uint32_u *)(*(uint64_u *)v14 + 220)) == 0) {
                v11 = ~v11 + v13;
                v5 = v14 + 8;
            }
            v13 = v11;
        } while (v13 > 0);
        v12 = (uint32_t)(((uint64_t)v5 - (uint64_t)v1) >> 3);
    }
    *(uint32_u *)a4 = v12;
    sub_140c93460(local_188);
    return;
}
