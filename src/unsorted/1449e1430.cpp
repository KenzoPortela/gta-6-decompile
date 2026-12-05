#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449e1430.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140379840.h"
#include "unsorted/14050c850.h"
#include "unsorted/141392b20.h"
#include "unsorted/1457ca590.h"
#include "unsorted/145e89020.h"

uint64_t class_1466a9750::vf4()
{
    uint32_t v1, v3, v4, v5;
    struct s_1449e1430_32 *v2;
    void *v6, *v15, *v17, *v22, *v29;
    struct s_141393140_0 *v7;
    uint64_t v8, v10, v11, v12, v14, v18, v19, v21, v24, v25, v26, v28;
    struct s_1449e1430_34 *v9;
    bool v13, v20, v27;
    struct class_1466a9750 *v16;
    struct s_1449e1430_33 *v23;

    v1 = this->f0x268_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb0));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v4 ^ v1) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            if ((v4 & v5) == v5) {
                v6 = (void *)v2->f0x0_64;
                if (v6 != NULL) {
                    v7 = ((struct s_141392d00_1 *)(((char *)(v6)) + v3 * v2->f0x8_32));
                    v8 = sub_145e89020(v1);
                    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v10 = v9->f0x20_64;
                    if ((uint8_t)v8 == 0) {
                        for (;;) {
                            if ((uint32_t)v10 == 0x1fffe) {
                                __trap("bp");
                            }
                            v11 = (uint64_t)(uint32_t)v10 << 2;
                            v12 = v9->f0x20_64;
                            v13 = v10 == v12;
                            v9->f0x20_64 = v13 ? (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000) : v12;
                            if (v10 != v12) {
                                v10 = v13 ? v10 : v12;
                            } else {
                                break;
                            }
                        }
                        v9->f0x10_32 = v9->f0x10_32 + 1;
                        v14 = v9->f0x28_64 + v11;
                        *(uint32_u *)v14 = *(uint32_u *)v14 | v9->f0x30_32;
                        v15 = (void *)v9->f0x0_64;
                        if (v15 == NULL) {
                            __trap("bp");
                        }
                        v16 = ((struct class_1466a9750 *)(((char *)(v15)) + v9->f0x8_32 * (uint32_t)v10));
                        if (v9->f0x18_64 != 0) {
                            sub_14004c030(v9, v16);
                        }
                        v17 = (void *)v16;
                    } else {
                        for (;;) {
                            if ((uint32_t)v10 == 0x1fffe) {
                                __trap("bp");
                            }
                            v18 = (uint64_t)(uint32_t)v10 << 2;
                            v19 = v9->f0x20_64;
                            v20 = v10 == v19;
                            v9->f0x20_64 = v20 ? (*(uint32_u *)(v9->f0x28_64 + v18) & 0x1ffff) | (v10 & 0xffffffff00000000) : v19;
                            if (v10 != v19) {
                                v10 = v20 ? v10 : v19;
                            } else {
                                break;
                            }
                        }
                        v9->f0x10_32 = v9->f0x10_32 + 1;
                        v21 = v9->f0x28_64 + v18;
                        *(uint32_u *)v21 = *(uint32_u *)v21 | v9->f0x30_32;
                        v22 = (void *)v9->f0x0_64;
                        if (v22 == NULL) {
                            __trap("bp");
                        }
                        v16 = ((struct class_1466a9750 *)(((char *)(v22)) + v9->f0x8_32 * (uint32_t)v10));
                        if (v9->f0x18_64 != 0) {
                            sub_14004c030(v9, v16);
                        }
                        v7 = (struct s_141393140_0 *)sub_141393140(v7);
                        v17 = (void *)v16;
                    }
                    ((struct class_1466a9750 *)(v16))->ctor(v7, 0);
                    return (uint64_t)v17;
                }
            }
        }
    }
    v23 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v24 = v23->f0x20_64;
    for (;;) {
        if ((uint32_t)v24 == 0x1fffe) {
            __trap("bp");
        }
        v25 = (uint64_t)(uint32_t)v24 << 2;
        v26 = v23->f0x20_64;
        v27 = v24 == v26;
        v23->f0x20_64 = v27 ? (*(uint32_u *)(v23->f0x28_64 + v25) & 0x1ffff) | (v24 & 0xffffffff00000000) : v26;
        if (v24 != v26) {
            v24 = v27 ? v24 : v26;
        } else {
            break;
        }
    }
    v23->f0x10_32 = v23->f0x10_32 + 1;
    v28 = v23->f0x28_64 + v25;
    *(uint32_u *)v28 = *(uint32_u *)v28 | v23->f0x30_32;
    v29 = (void *)v23->f0x0_64;
    if (v29 == NULL) {
        __trap("bp");
    }
    v17 = ((char *)(v29)) + v23->f0x8_32 * (uint32_t)v24;
    if (v23->f0x18_64 != 0) {
        sub_14004c030(v23, v17);
    }
    ((struct class_1466a9750 *)((struct class_1466a9750 *)v17))->ctor(0, 0);
    return (uint64_t)v17;
}
