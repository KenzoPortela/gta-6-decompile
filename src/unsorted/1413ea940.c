#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413ea940.h"
#include "unsorted/140005030.h"
#include "unsorted/144e91b90.h"
#include "unsorted/14545bee0.h"

int32_t sub_1413ea940(void *a1, struct s_1413ea940_1 *a2, struct s_1413ea940_2 *a3)
{
    uint64_t r14;
    uint32_t v1, v3, v8, v10, v11;
    uint64_t v2, v4, v5, v6, v7, v9;

    v1 = a2->f0x4_32;
    v2 = sub_144e91d50(a2->f0x0_32);
    v3 = a3->f0x4_32;
    v4 = sub_144e91d50(a3->f0x0_32);
    v5 = sub_144e91d80(v1);
    v6 = sub_144e91d80(v3);
    v7 = (r14 & 0xffffffffffffff00) | 1;
    if ((uint32_t)v2 > (uint32_t)v4) {
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    if ((uint32_t)v5 > (uint32_t)v6) {
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    v8 = (uint32_t)v5 * 60 + (uint32_t)v2;
    v9 = (uint32_t)v2;
    v7 = 0;
    for (;;) {
        v10 = v8;
        v11 = (uint32_t)v6 - (uint32_t)v5 + 1;
        do {
            if ((uint8_t)sub_14545bee0(a1, v10) != 0) {
                return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
            }
            v10 = v10 + 60;
            v11 = v11 - 1;
        } while (v11 != 0);
        v7 = (v7 & 0xffffffffffffff00) | (uint8_t)((int32_t)v9 >= (int32_t)v4);
        if ((uint32_t)v9 != (uint32_t)v4) {
            v8 = v8 + 1;
            v9 = (uint32_t)(v9 + 1);
        } else {
            break;
        }
    }
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
}
