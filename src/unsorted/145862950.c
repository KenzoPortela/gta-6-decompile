#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145862950.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/141b512c0.h"
#include "unsorted/143127240.h"
#include "unsorted/144f4a090.h"
#include "unsorted/14522be80.h"
#include "unsorted/145479a00.h"

__regs_t sub_145862950(struct s_145862950_0 *a1)
{
    uint128_t xmm0;
    struct s_145862950_32 *rax;
    uint32_t v1, v3, v6, v8, v9, v13;
    uint16_t v2;
    bool v4;
    void *v5, *v10;
    struct s_145862950_33 *v7;
    struct s_145862950_34 *v11;
    uint128_t v12, v15, v16, v17, v18;
    uint8_t v14;
    float v19, v20;
    uint128_t local_68;

    if (a1->f0x18_16 == 0xffff) {
        return __regs(  (uint64_t)rax,   0x7f7fffff);
    }
    v1 = a1->f0x18_32;
    rax = (struct s_145862950_32 *)((uint64_t)v1 & 0xffff);
    if ((uint64_t)rax == 0xffff || (uint32_t)(uint64_t)rax > 4799) {
        return __regs(  (uint64_t)rax,   0x7f7fffff);
    }
    rax = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)rax << 3) + 3120);
    if (rax == NULL) {
        return __regs(  (uint64_t)rax,   0x7f7fffff);
    }
    v2 = rax->f0x8_16;
    v3 = v1 >> 16;
    v4 = rax->f0x48_16 != 0;
    if (v3 >= v2) {
        return __regs(  (uint64_t)rax,   0x7f7fffff);
    }
    if (((v2 != 0) | v4) == 0) {
        return __regs(  (uint64_t)rax,   0x7f7fffff);
    }
    v5 = (void *)rax->f0x0_64;
    if (v5 == NULL) {
        return __regs(  (uint64_t)rax,   0x7f7fffff);
    }
    v6 = a1->f0x0_32;
    if (v6 != 0x1ffff) {
        v7 = *(ptr_u *)&g_14abbe8c8;
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) == 0 && (v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
            v10 = (void *)v7->f0x0_64;
            if (v10 != NULL) {
                v11 = (struct s_145862950_34 *)sub_14522be80(*(uint32_u *)(v10 + v8 * v7->f0x8_32 + 156));
                if (v11 != NULL && (int32_t)v11->f0x15f0_32 >= 1) {
                    rax = (struct s_145862950_32 *)((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(v11, insert128(xmm0, as_u32((float)(int32_t)sub_145479a00(v11, v1, 0, 0)), 0, 32), 0,   &v12);
                    if (f32_lessgreater(as_f32((uint32_t)v12), 3.4028235e38f) || f32_unordered(as_f32((uint32_t)v12), 3.4028235e38f)) {
                        return __regs(  (uint64_t)rax,   v12);
                    }
                }
            }
        }
    }
    sub_141b512c0(v6, a1->f0x8_64, &local_68);
    v13 = movemask32x4(v_fcmp_oeq32x4(0, local_68));
    v14 = ~(uint8_t)v13;
    if ((v14 & 7) == 0) {
        v12 = 0x7f7fffff;
        rax = (struct s_145862950_32 *)(((uint64_t)v13 & 0xffffffffffffff00) | v14);
    } else {
        v15 = *(uint128_u *)(v5 + (uint64_t)v3 * 52);
        ((void (*)(FD_ANYARGS))sub_141b512c0)(a1->f0x0_32, a1->f0x8_64, &local_68,   &rax);
        v16 = v_fsub32x4(local_68, v15);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
        v20 = as_f32(rsqrtss(as_u32(v19)));
        v12 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v19), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19), 0, 32);
    }
    return __regs(  (uint64_t)rax,   v12);
}
