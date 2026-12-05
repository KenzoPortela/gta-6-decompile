#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145430570.h"
#include "unsorted/140001000.h"

int8_t sub_145430570(struct s_145430570_0 *a1, uint64_t a2)
{
    uint64_t rax;
    uint64_t r9;
    uint8_t v1, v2, v3;
    uint64_t v4, v5;
    uint32_t v6;
    float v7;
    uint128_t v8;

    if (a1->f0x30_8 != 2) {
        return 0;
    }
    v1 = a1->f0xfa_8;
    v2 = v1 == (uint32_t)a2;
    v3 = ((uint32_t)a2 == -1) | v2;
    v4 = (a2 & 0xffffffffffffff00) | v3;
    if (v3 != 1) {
        v5 = (r9 & 0xffffffffffffff00) | v2;
    } else {
        v6 = ((rax & 0xffffffffffffff00) | v1) - 12;
        v5 = v6;
        if ((uint8_t)v6 <= 252) {
            if (v1 > 6 || !(((uint32_t)98 >> ((uint32_t)v1 & 0x1f)) & 1)) {
                v7 = 3.4028235e38f;
                v8 = VCALL(a1, 66)(a1, v4, v1, v5);
                return as_f32((uint32_t)v8) > v7;
            }
            v7 = *(float_u *)&g_14abbe10c;
            v8 = VCALL(a1, 66)(a1, v4, v1, v5);
            return as_f32((uint32_t)v8) > v7;
        }
    }
    if (v3 == 0) {
        return 0;
    }
    if (v1 <= 6) {
        if (((uint32_t)98 >> ((uint32_t)v1 & 0x1f)) & 1) {
            v4 = 98;
            v7 = *(float_u *)&g_14abbe10c;
            v8 = VCALL(a1, 66)(a1, v4, v1, v5);
            return as_f32((uint32_t)v8) > v7;
        }
        v4 = 98;
    }
    if ((uint8_t)(v1 - 9) < 3) {
        v7 = *(float_u *)&g_14abbe110;
        v8 = VCALL(a1, 66)(a1, v4, v1, v5);
        return as_f32((uint32_t)v8) > v7;
    }
    v7 = 3.4028235e38f;
    v8 = VCALL(a1, 66)(a1, v4, v1, v5);
    return as_f32((uint32_t)v8) > v7;
}
