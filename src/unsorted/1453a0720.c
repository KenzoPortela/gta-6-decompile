#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453a0720.h"

uint64_t sub_1453a0720(void *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v3;
    int64_t v2;
    uint16_t v4;
    uint32_t v5;
    uint8_t v6;

    v1 = a5;
    v2 = a6 * a2;
    v3 = (uint64_t)a1 + v2;
    if (v1 != 1) {
        if (v1 == 2) {
            if (v2 >= 1) {
                do {
                    v4 = *(uint16_u *)a1;
                    a1 = a1 + a2;
                    *(uint16_u *)a3 = v4;
                    a3 = a3 + a4;
                } while ((uint64_t)a1 < v3);
                v2 = v4;
            }
        } else if (v1 == 4) {
            if (v2 >= 1) {
                do {
                    v5 = *(uint32_u *)a1;
                    a1 = a1 + a2;
                    *(uint32_u *)a3 = v5;
                    a3 = a3 + a4;
                } while ((uint64_t)a1 < v3);
                v2 = v5;
            }
        } else {
            if (v2 < 1) {
                return v2;
            }
            if (v1 != 8) {
                do {
                    v2 = memcpy(a3, a1, v1);
                    a1 = a1 + a2;
                    a3 = a3 + a4;
                } while ((uint64_t)a1 < v3);
            } else {
                do {
                    v2 = *(uint64_u *)a1;
                    a1 = a1 + a2;
                    *(uint64_u *)a3 = v2;
                    a3 = a3 + a4;
                } while ((uint64_t)a1 < v3);
            }
        }
    } else if (v2 >= 1) {
        do {
            v6 = *(uint8_t *)a1;
            v2 = ((uint64_t)v2 & 0xffffffffffffff00) | v6;
            a1 = a1 + a2;
            *(uint8_t *)a3 = v6;
            a3 = a3 + a4;
        } while ((uint64_t)a1 < v3);
    }
    return v2;
}
