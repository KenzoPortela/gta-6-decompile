#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452eff50.h"
#include "unsorted/14016d020.h"
#include "unsorted/144f46d60.h"

int8_t sub_1452eff50(void *a1, uint16_t a2, float a3)
{
    struct s_1452eff50_32 *v1;
    uint16_t v2;
    struct s_1452eff50_33 *v3;
    uint8_t v4, v5;
    uint128_t v6, v9, v10;
    uint64_t v7;
    void *v8;

    v1 = (struct s_1452eff50_32 *)sub_144f46ef0(a1, a2);
    if (0.0f > a3) {
        return 0;
    }
    v2 = v1->f0x8_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_1452eff50_33 *)v1->f0x0_64;
    v4 = v3->f0x70_8;
    if ((v4 & 1) == 0) {
        return 0;
    }
    v5 = 1;
    if ((v4 & 2) != 0) {
        return v5;
    }
    v6 = *(uint128_t *)((void *)v3 + 80);
    v7 = 0;
    do {
        v8 = (void *)v3 + v7;
        v9 = v_fsub32x4(*(uint128_t *)(v8 + 80), v6);
        v10 = v_fmul32x4(v9, v9);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > a3 * a3) {
            return 0;
        }
        if ((*(uint8_t *)(v8 + 112) & 2) != 0) {
            return v5;
        }
        v7 = v7 + 128;
    } while ((uint32_t)v2 << 7 != v7);
    return 0;
}
