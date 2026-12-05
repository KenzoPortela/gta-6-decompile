#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c10d0.h"

int8_t sub_1455c10d0(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    uint8_t v4, v6;
    void *v5, *v8;
    uint32_t v7;

    if (a3 != 0) {
        v1 = a3;
        v2 = (v1 - 1) >> 2;
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = a2 + (v3 << 2);
            v6 = *(uint8_t *)v5;
            if (v3 + 1 >= v1) {
                v7 = v6;
            } else {
                v7 = v6 | (uint32_t)(uint16_t)(*(uint32_u *)(v5 + 4) << 8);
            }
            if (v3 + 2 < v1) {
                v7 = v7 | ((uint32_t)(uint8_t)*(uint32_u *)(v5 + 8) << 16);
            }
            if (v3 + 3 < v1) {
                v7 = v7 | (*(uint32_u *)(v5 + 12) << 24);
            }
            v8 = a1 + v3;
            if (*(uint32_u *)v8 != v7) {
                *(uint32_u *)v8 = v7;
                v4 = 1;
            }
            v3 = v3 + 4;
            if (((uint64_t)(uint32_t)(v2 < 9 ? v2 : 9) << 2) + 4 == v3) {
                return v4 & 1;
            }
        }
    }
    return 0 & 1;
}
