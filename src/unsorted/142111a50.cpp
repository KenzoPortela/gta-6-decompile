#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142111a50.h"
#include "unsorted/14001cc30.h"
#include "unsorted/144f64580.h"

void class_1466753e0::vf3(void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint8_t local_58[32];

    sub_144f64580(((struct class_146696f80 *)(this->f0x20_64)), this->f0x60_32, local_58);
    v1 = *(uint128_t *)&local_58[16];
    *(uint128_t *)a2 = v1;
    v2 = *(uint128_t *)(((char *)((void *)this)) + 64);
    v3 = *(uint128_t *)local_58;
    v4 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v5 = v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7));
    v6 = v_fmuladd32x4(v5, v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v4, v_shuffle32x4(v2, v2, 2, 0, 5, 7)));
    v7 = v_fadd32x4(v6, v6);
    v8 = *(uint32_u *)&local_58[12];
    *(uint128_t *)a3 = v_fadd32x4(v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fadd32x4(v2, v1)), v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v4)));
    return;
}
