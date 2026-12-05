#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b2370.h"

int32_t sub_1455b2370(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v4, v6, v7, v8;
    uint64_t v2;
    uint8_t v3, v5;

    if (a3 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        do {
            v3 = *(uint8_t *)(a1 + v2);
            if ((uint8_t)(v3 - 65) < 26) {
                v4 = (uint32_t)v3 | 0x20;
            } else {
                v4 = v3;
            }
            v5 = *(uint8_t *)(a2 + v2);
            if ((uint8_t)(v5 - 65) < 26) {
                v6 = (uint32_t)v5 | 0x20;
            } else {
                v6 = v5;
            }
            if (v4 == 92) {
                v7 = 47;
            } else {
                v7 = v4;
            }
            if (v6 == 92) {
                v8 = 47;
            } else {
                v8 = v6;
            }
            if (a3 - 1 == (uint32_t)v2) break;
            if (v7 == 0) break;
            v2 = v2 + 1;
        } while (v7 == v8);
        v1 = v7 - v8;
    }
    return v1;
}
