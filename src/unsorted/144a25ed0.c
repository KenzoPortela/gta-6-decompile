#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a25ed0.h"
#include "unsorted/1408065c0.h"
#include "unsorted/1453ede80.h"

uint64_t sub_144a25ed0(void *a1, struct s_144a25ed0_1 *a2, uint32_t a3, struct s_144a25ed0_3 *a4)
{
    uint64_t rax;
    uint8_t v1, v2;
    uint64_t v3, v4;
    float v5, v6;

    v1 = a4->f0x4c_8;
    v2 = ~v1;
    if (((((v1 & 4) == 0) | v2) & 1) == 0) {
        v3 = a3;
        v4 = v3 * 3;
        if (*(uint8_t *)(a1 + v3 * 12 + 32) == 1) {
            v5 = a4->f0x48_f32;
            a4->f0x38_32 = (uint32_t)sub_1453ede80(v5, a2->f0x38_32, a4->f0x38_32);
            v6 = a2->f0x3c_f32;
            a4->f0x3c_f32 = f32_fma(v5, a4->f0x3c_f32 - v6, v6);
        }
    } else {
        v4 = (rax & 0xffffffffffffff00) | v2;
    }
    return v4;
}
