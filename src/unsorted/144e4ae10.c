#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e4ae10.h"
#include "unsorted/140004b40.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140b02ec0.h"
#include "unsorted/142d75890.h"
#include "unsorted/144442b70.h"
#include "unsorted/144d9dab0.h"

int32_t sub_144e4ae10(struct s_144e4ae10_0 *a1, struct s_144e4ae10_1 *a2, uint8_t a3)
{
    uint64_t rsi;
    uint32_t v1, v3, v5, v7, v9, v10;
    uint64_t v2, v4, v6, v8, v11;
    struct s_140b02ec0_1 *v12;

    if ((int8_t)a2->f0x1c_8 < 0) {
        rsi = 0;
        return rsi;
    }
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        rsi = (rsi & 0xffffffffffffff00) | 1;
        return rsi;
    }
    v2 = (uint64_t)v1 << 2;
    if (a3 == 0) {
        v3 = a2->f0x10_32;
        v4 = 0;
        for (;;) {
            v5 = *(uint32_u *)((void *)a1 + v4 + 8);
            rsi = (rsi & 0xffffffffffffff00) | (uint8_t)(v3 != v5);
            if (v3 == v5) {
                return rsi;
            }
            if (v2 - 4 == v4) {
                return rsi;
            }
            v4 = v4 + 4;
        }
    }
    v6 = 0;
    do {
        v7 = a2->f0x10_32;
        v8 = (uint64_t)a1 + v6 + 8;
        v9 = *(uint32_u *)v8;
        rsi = (rsi & 0xffffffffffffff00) | (uint8_t)(v7 != v9);
        if (v7 == v9) {
            return rsi;
        }
        sub_140004b40(&g_149dd7a60);
        v10 = *(uint32_u *)v8;
        v11 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v10 << 4);
        if (*(uint16_u *)(v11 + 8) != (uint16_t)(v10 >> 16)) goto continue_b12;
        v12 = *(ptr_u *)v11;
        if (v12 == NULL) goto continue_b12;
        if ((uint8_t)sub_140b02ec0(a2, v12) != 0) {
            sub_144d9dab0(&g_149dd7a60);
            rsi = 0;
            return rsi;
        }
    continue_b12:
        sub_144d9dab0(&g_149dd7a60);
        v6 = v6 + 4;
    } while (v2 != v6);
    return rsi;
}
