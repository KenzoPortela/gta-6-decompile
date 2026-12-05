#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414a5a80.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f5540.h"
#include "unsorted/14026bba0.h"
#include "unsorted/140612720.h"
#include "unsorted/14062c2a0.h"

__regs_t sub_1414a5a80(struct s_1414a5ad0_0 *a1, struct s_1414a5a80_1 *a2)
{
    uint128_t xmm0;
    int32_t v1;

    v1 = a2->f0x30_32;
    if (v1 < 4096) {
        if (v1 == 512) {
            return __tailcall(sub_1414a5ae0(a1, a2->f0x1ba_8));
        }
        if (v1 == 128) {
            return __tailcall(sub_1414a5b30(a1));
        }
        if (v1 == 256) {
            return __tailcall(sub_1414a5b30(a1));
        }
    } else {
        if (v1 == 4096) {
            return __tailcall(sub_1414a5ad0(a1));
        }
        if (v1 == 16384) {
            return __tailcall(sub_1414a5ad0(a1));
        }
    }
    return __regs(  (uint32_t)v1,   xmm0);
}

void sub_1414a5ad0(struct s_1414a5ad0_0 *a1)
{
    a1->f0x390_8 = 0;
    return;
}

void sub_1414a5ae0(struct s_1414a5ae0_0 *a1, uint8_t a2)
{
    void *v1;

    if ((a2 & 1) == 0) {
        return;
    }
    *(uint128_t *)((void *)a1 + 160) = 0;
    v1 = (void *)a1->f0x380_64;
    if (v1 != NULL) {
        VCALL(v1, 21)(v1, a1);
    }
    sub_1414a5b70(a1); return;
}

int32_t sub_1414a5b30(struct s_1414a5b30_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0xb0_32;
    a1->f0x318_32 = v1;
    a1->f0x308_32 = v1;
    a1->f0x30c_32 = 0;
    a1->f0x330_32 = v1;
    a1->f0x320_32 = v1;
    a1->f0x324_32 = 0;
    return 0;
}

float sub_1414a5b70(struct s_1414a5b70_0 *a1)
{
    uint128_t v1, v2, v3, v4;
    float v5;

    a1->f0x2a4_32 = 500;
    a1->f0x2a8_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x2a0_8 = 0;
    v1 = *(uint128_t *)((void *)a1 + 160);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = f32_max_x86(as_f32((uint32_t)(v4 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v4));
    if (0.0001f >= v5) {
        a1->f0x2a0_8 = 1;
    }
    return v5;
}
