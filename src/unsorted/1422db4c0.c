#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422db4c0.h"
#include "unsorted/14100bc90.h"

uint64_t sub_1422db4c0(void *a1, uint32_t a2)
{
    uint64_t v1, v2;
    void *v3;

    v1 = sub_14100beb0(a1);
    if ((uint32_t)v1 == 64) {
        return v1;
    }
    v2 = (uint32_t)v1;
    v3 = a1 + v2;
    if (a2 > 127) {
        v1 = 63 - v2;
        if (a2 > 2047) {
            if (a2 > 0xffff) {
                if (v1 < 4) {
                    return v1;
                }
                *(uint32_u *)v3 = insert128(insert128(insert128((uint128_t)(a2 >> 18), (uint8_t)(a2 >> 12) & 0x3f, 8, 8), (uint8_t)(a2 >> 6) & 0x3f, 16, 8), (uint8_t)a2 & 0x3f, 24, 8) | 0x808080f0;
                v1 = 4;
            } else {
                if (v1 < 3) {
                    return v1;
                }
                *(uint8_t *)v3 = (uint8_t)(a2 >> 12) | 0xe0;
                *(uint8_t *)(v3 + 1) = ((uint8_t)(a2 >> 6) & 0x3f) | 0x80;
                *(uint8_t *)(v3 + 2) = ((uint8_t)a2 & 0x3f) | 0x80;
                v1 = 3;
            }
        } else {
            if (v1 < 2) {
                return v1;
            }
            *(uint8_t *)v3 = (uint8_t)(a2 >> 6) | 0xc0;
            *(uint8_t *)(v3 + 1) = ((uint8_t)a2 & 0x3f) | 0x80;
            v1 = 2;
        }
    } else {
        if ((uint32_t)v1 == 63) {
            return v1;
        }
        *(uint8_t *)v3 = a2;
        v1 = 1;
    }
    *(uint8_t *)(v3 + v1) = 0;
    return v1;
}
