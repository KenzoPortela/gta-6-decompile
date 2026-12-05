#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422da020.h"
#include "unsorted/14076bde0.h"

__regs_t sub_1422da020(uint32_t a1)
{
    uint64_t rsi;
    uint128_t xmm0;
    uint32_t v1, v4, v5, v8, v11, v12, v17;
    void *v2, *v6, *v9;
    uint128_t v3, v7;
    uint64_t v10, v13, v14, v15, v16;
    uint64_t local_8;

    local_8 = rsi;
    v1 = *(uint32_u *)&g_1474f75b0;
    if (v1 == 0) {
        return __regs(  0,   xmm0);
    }
    v2 = *(ptr_u *)&g_1474f75b8;
    v3 = (uint8_t)a1 & 0x7f;
    xmm0 = v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 3472;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, xmm0));
        if (v8 != 0) {
            v9 = v6 + 16;
            v10 = (uint16_t)v8;
            do {
                v11 = ctz32((uint32_t)v10);
                if (*(uint32_u *)(v9 + (uint64_t)v11 * 216) != a1) goto continue_1422da08b;
                v12 = (v5 << 4) | v11;
                v13 = v11 & 0xf;
                v14 = v13 * 216;
                v15 = v14 + ((uint64_t)v2 + (uint64_t)(v12 >> 4) * 3472);
                if (v12 == -1) {
                    return __regs(  0,   xmm0);
                }
                v16 = *(uint64_u *)(v15 + 104);
                if (v16 == 0) {
                    return __regs(  0,   xmm0);
                }
                __indirect_jump(v16,   v16,   ((v12 != -1 ? v15 + 16 : 0) + 23) & 0xfffffffffffffff0,   v12,   v14,   v9,   v13,   v10);
            continue_1422da08b:
                v17 = ((uint32_t)v10 - 1) & (uint32_t)v10;
                v10 = v17;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return __regs(  0,   xmm0);
}
