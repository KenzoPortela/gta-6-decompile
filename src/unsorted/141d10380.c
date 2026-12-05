#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d10380.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/141224170.h"
#include "unsorted/142b26690.h"
#include "unsorted/145258940.h"
#include "unsorted/145ec2ef0.h"

uint64_t sub_141d10380(struct s_141d10380_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v6, v7, v9, v10, v13, v14, v15, v16, v20, v23, v24, v27, v28, v29, v30, v32;
    uint64_t v2, v3, v18, v21;
    void *v5, *v11, *v19, *v25;
    uint128_t v8, v12, v22, v26;
    bool v17;
    struct s_141d10380_34 *v31;
    uint64_t local_30;
    uint128_t local_28;

    v1 = a1->f0x64_32;
    if (v1 != 0) {
        if (a2 == 12) {
            v2 = sub_142b273b0(v1);
            *(uint8_t *)v2 = *(uint8_t *)v2 + 1;
        } else if (a2 == 13) {
            v3 = sub_142b273b0(v1) + 1;
            *(uint8_t *)v3 = *(uint8_t *)v3 + 1;
            if ((a1->f0x25_8 & 2) == 0) {
                v4 = *(uint32_u *)&g_14a922ee0;
                v5 = *(ptr_u *)&g_14a922ee8;
                if (v4 == 0) {
                    v6 = 0xffffffff;
                } else {
                    v7 = a1->f0x64_32;
                    v8 = (uint8_t)v7 & 0x7f;
                    v9 = v7 >> 7;
                    for (;;) {
                        v10 = v9 & (v4 - 1);
                        v11 = v5 + (uint64_t)v10 * 144;
                        v12 = *(uint128_t *)v11;
                        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v13 != 0) {
                            v14 = (uint16_t)v13;
                            do {
                                v15 = ctz32(v14);
                                if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) == v7) {
                                    v6 = v15 | (v10 << 4);
                                    goto break_b28;
                                }
                                v16 = (v14 - 1) & v14;
                                v14 = v16;
                            } while (v14 != 0);
                        }
                        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                            v6 = 0xffffffff;
                            break;
                        }
                        v9 = v10 + 1;
                    }
                }
            break_b28:
                v17 = v6 == -1;
                if (*(uint8_t *)((v17 ? 0 : (v17 ? 0 : (uint64_t)v5 + (uint64_t)(v6 >> 4) * 144 + ((uint64_t)(v6 & 0xf) << 3) + 16) + 4) + 1) >= 3) {
                    sub_141d10380(a1, 14);
                }
            }
        } else if (a2 == 14) {
            v18 = sub_142b273b0(v1) + 2;
            *(uint8_t *)v18 = *(uint8_t *)v18 + 1;
            if ((a1->f0x25_8 & 8) == 0) {
                sub_142b27600(a1->f0x64_32, 2, a1->f0x69_8);
                sub_142b27600(a1->f0x64_32, 1, a1->f0x68_8);
            }
        }
    }
    sub_142b26fe0(a1, a2, 1);
    v19 = (void *)sub_142b26920(a2);
    if ((uint8_t)(uint64_t)v19 == 0) {
        return (uint64_t)v19;
    }
    if ((a1->f0x25_8 & 4) != 0) {
        return (uint64_t)v19;
    }
    local_28 = *(uint128_t *)a1;
    v19 = (void *)sub_145258940(&local_28, &local_30);
    v20 = *(uint32_u *)&g_14a922d08;
    if (v20 == 0) {
        return (uint64_t)v19;
    }
    v21 = local_30;
    v19 = *(ptr_u *)&g_14a922d10;
    v22 = (uint8_t)v21 & 0x7f;
    v23 = (uint32_t)v21 >> 7;
    for (;;) {
        v24 = v23 & (v20 - 1);
        v25 = v19 + (uint64_t)v24 * 272;
        v26 = *(uint128_t *)v25;
        v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v27 != 0) {
            v28 = (uint16_t)v27;
            for (;;) {
                v29 = ctz32(v28);
                if (*(uint64_u *)(v25 + 16 + (v29 << 4)) == v21) {
                    v30 = (v24 << 4) | v29;
                    if (v30 == -1) {
                        return (uint64_t)v19;
                    }
                    v19 = v19 + (uint64_t)(v30 >> 4) * 272;
                    v31 = *(ptr_u *)(v19 + ((v29 & 0xf) << 4) + 24);
                    if (v31 == NULL) {
                        return (uint64_t)v19;
                    }
                    v19 = (void *)sub_145ec2ef0(v31->f0x4c_32, a2);
                    if ((uint8_t)(uint64_t)v19 == 0) {
                        return (uint64_t)v19;
                    }
                    v31->f0x4c_32 = a2;
                    return (uint64_t)v19;
                }
                v32 = (v28 - 1) & v28;
                if (v32 == 0) break;
                v28 = v32;
            }
        }
        if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
        v23 = v24 + 1;
    }
    return (uint64_t)v19;
}
