#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429e0890.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/1400b0580.h"
#include "unsorted/1401f73c0.h"
#include "unsorted/1404ab570.h"
#include "unsorted/14053a0f0.h"
#include "unsorted/140643e70.h"
#include "unsorted/140cdd0f0.h"
#include "unsorted/1414aab90.h"
#include "unsorted/141cd6f60.h"
#include "unsorted/141cd6f80.h"
#include "unsorted/144da28d0.h"
#include "unsorted/14509b3e0.h"
#include "unsorted/1451ee600.h"
#include "unsorted/1455db8cc.h"

void class_14630a370::sub_1429e0890(uint8_t a2, uint8_t a3)
{
    void *v1, *v3;
    struct s_1429e0890_35 *v2;
    uint64_t v4, v15;
    int32_t v5;
    uint32_t v6, v7, v8, v10, v11, v16;
    bool v9, v14, v17, v18, v21;
    int64_t v12, v13, v19, v20;
    struct class_14651c9a0 *v22;
    struct class_14655cec0 *v23;
    uint64_t local_48;

    this->f0x6f5_8 = a2;
    this->f0x6f6_8 = a3;
    sub_140cdd0f0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = ((struct s_140644b10_37 *)(*(ptr_u *)(*(uint64_u *)v1 + 5232)));
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = (void *)*(uint64_t __seg_gs *)0x58;
            v4 = v2->f0x3988_32;
            v5 = *(uint32_u *)(*(uint64_u *)v3 + (v4 << 2) + 5216);
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v4 = v2->f0x3988_32;
            }
        } else {
            v4 = v2->f0x3988_32;
            v5 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v4 << 2) + 5216);
        }
    } else {
        v2 = ((struct s_140644b10_37 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232)));
        v4 = v2->f0x3988_32;
        v5 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v4 << 2) + 5216);
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v4 << 2) + 5216) = 0;
    if (v5 >= 1) {
        v6 = v2->f0x20_32 - 1;
        v2->f0x20_32 = v6;
        if ((uint8_t)v6 == 0) {
            if ((v6 & 0xff0000) == 0) {
                if ((v6 & 0xff00) != 0) {
                    v7 = v2->f0x20_32;
                    for (;;) {
                        v8 = v2->f0x20_32;
                        v9 = v7 == v8;
                        v2->f0x20_32 = v9 ? v7 & 0xffff00ff : v8;
                        v10 = v9 ? (uint64_t)v7 : (uint64_t)v8;
                        if (v7 != v8) {
                            v7 = v10;
                        } else {
                            break;
                        }
                    }
                    v11 = (v10 >> 8) & 0xff;
                    if (v11 != 0) {
                        v12 = v2->f0x28_64;
                        local_48 = v12;
                        for (;;) {
                            if (v12 < 0) {
                                if ((uint8_t)sub_1400062d0(((char *)((void *)v2)) + 40, v11, &local_48) != 0) break;
                                v12 = local_48;
                            } else {
                                v13 = v2->f0x28_64;
                                v14 = v12 == v13;
                                v2->f0x28_64 = v14 ? v12 + ((uint64_t)v11 << 32) : (uint64_t)v13;
                                v12 = v14 ? v12 : v13;
                                if (local_48 == (uint64_t)v12) break;
                                local_48 = v12;
                            }
                        }
                    }
                }
            } else {
                v15 = v6;
                for (;;) {
                    if (((uint32_t)v15 & 0xff0000) == 0) break;
                    v16 = v2->f0x20_32;
                    v17 = (uint32_t)v15 == v16;
                    v2->f0x20_32 = v17 ? (uint32_t)(v15 - 0x10000) : v16;
                    v18 = (uint32_t)v15 != v16;
                    if (v18) {
                        v15 = v17 ? (uint64_t)(uint32_t)v15 : (uint64_t)v16;
                    } else {
                        v19 = v2->f0x30_64;
                        for (;;) {
                            local_48 = v19;
                            for (;;) {
                                if (v19 > -1) {
                                    v20 = v2->f0x30_64;
                                    v21 = v19 == v20;
                                    v2->f0x30_64 = v21 ? v19 + 4294967296 : v20;
                                    v19 = v21 ? v19 : v20;
                                    if (local_48 == (uint64_t)v19) goto break_b21;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(((char *)((void *)v2)) + 48, 1, &local_48) != 0) goto break_b21;
                                v19 = local_48;
                            }
                        }
                    }
                break_b21:
                    if (!v18) break;
                }
            }
        }
    }
    this->f0x6f8_32 = v5;
    sub_144da28d0(1);
    sub_1451ee600();
    v22 = ((struct class_14651c9a0 *)(*(ptr_u *)&g_1499a9f80));
    if (v22->f0x5a0_8 == 1) {
        ((struct class_14651c9a0 *)(v22))->sub_141cd6f80();
    }
    sub_14509b3e0(((struct class_146186300 *)(this)));
    v23 = ((struct class_14655cec0 *)(*(ptr_u *)&g_14a02dfb8));
    sub_141cd6f60(((struct s_145180ce0_0 *)(v23->f0x468_64)), v23->f0x7cc_8); return;
}
