#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14524dab0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401348f0.h"
#include "unsorted/1401f4640.h"
#include "unsorted/140b96aa0.h"
#include "unsorted/144f24280.h"
#include "unsorted/145121690.h"
#include "unsorted/1455db8cc.h"

int32_t sub_14524dab0(struct s_14524dab0_0 *a1, struct s_14524dab0_1 *a2)
{
    uint32_t v1, v2, v4;
    uint8_t v3, v7, v8;
    void *v5, *v9;
    uint64_t v6;

    sub_14524dbf0(a1);
    v1 = a1->f0x4c_32;
    v2 = a1->f0x54_32;
    if (((uint8_t)v2 & 8) != 0) {
        v3 = v2;
    } else {
        v4 = *(uint32_u *)((void *)a1 + ((uint64_t)(uint32_t)sub_144f244b0((uint8_t)v2, v1) << 2) + 64);
        if (((uint8_t)v4 & 1) == 0) {
            v3 = v2;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v5 = (void *)*(uint64_t __seg_gs *)0x58;
                v6 = *(uint64_u *)v5 + 4824;
                v7 = *(uint32_u *)v6;
                if (*(uint8_t *)(*(uint64_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v8 = v7;
                } else {
                    sub_1455db994();
                    v8 = *(uint32_u *)v6;
                }
            } else {
                v7 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824);
                v8 = v7;
            }
            if ((v8 & 6) == 0) {
                v9 = (void *)&g_14abce29c;
            } else {
                v9 = *(ptr_u *)&g_14abce2a8;
            }
            v3 = a1->f0x54_32;
            if ((*(uint32_u *)v9 << 1) - v4 + 1 >= (uint32_t)(((uint64_t)((v7 & 6) == 0) << 1) + 4)) goto L_b8;
        }
        if ((v3 & 2) == 0) {
            return 0;
        }
    }
L_b8:
    a2->f0x30_64 = *(uint64_u *)((void *)a1 + ((uint64_t)(uint32_t)sub_144f244b0(v3, v1) << 3));
    a2->f0x38_32 = 0;
    a2->f0x3c_8 = 1;
    return sub_145121690(a2);
}

void sub_14524dbf0(struct s_14524dbf0_0 *a1)
{
    uint32_t v1, v2, v3, v5, v6, v13, v20, v22, v23, v28;
    uint64_t v4, v9, v15, v19, v21, v27;
    uint8_t v7, v10, v11, v16, v17, v24, v25;
    void *v8, *v12, *v14, *v18, *v26;

    v1 = a1->f0x4c_32;
    v2 = a1->f0x54_32;
    v3 = *(uint32_u *)((void *)a1 + ((uint64_t)(uint32_t)sub_144f244b0((uint8_t)v2, v1) << 2) + 64);
    v4 = sub_14524df10((uint8_t)v2, v1);
    v5 = v4;
    v6 = *(uint32_u *)((void *)a1 + ((uint64_t)(uint32_t)sub_144f244b0((uint8_t)v2, (uint32_t)v4) << 2) + 64);
    if (((uint8_t)v2 & 8) != 0) {
        v7 = v2;
    } else {
        if (((uint8_t)v6 & 1) == 0) {
            v5 = v1;
            a1->f0x4c_32 = v5;
            return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v8 = (void *)*(uint64_t __seg_gs *)0x58;
            v9 = *(uint64_u *)v8 + 4824;
            v10 = *(uint32_u *)v9;
            if (*(uint8_t *)(*(uint64_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v11 = v10;
            } else {
                sub_1455db994();
                v11 = *(uint32_u *)v9;
            }
        } else {
            v10 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824);
            v11 = v10;
        }
        if ((v11 & 6) == 0) {
            v12 = (void *)&g_14abce29c;
        } else {
            v12 = *(ptr_u *)&g_14abce2a8;
        }
        if ((*(uint32_u *)v12 << 1) - v6 + 1 < (uint32_t)(((uint64_t)((v10 & 6) == 0) << 1) + 4)) {
            v5 = v1;
            a1->f0x4c_32 = v5;
            return;
        }
        v7 = a1->f0x54_32;
    }
    if ((int32_t)(v6 - v3) <= 0) {
        if ((v7 & 8) != 0) {
            v5 = v1;
            a1->f0x4c_32 = v5;
            return;
        }
        v13 = *(uint32_u *)((void *)a1 + ((uint64_t)(uint32_t)sub_144f244b0(v7, v1) << 2) + 64);
        if (((uint8_t)v13 & 1) != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v14 = (void *)*(uint64_t __seg_gs *)0x58;
                v15 = *(uint64_u *)v14 + 4824;
                v16 = *(uint32_u *)v15;
                if (*(uint8_t *)(*(uint64_u *)(v14 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v17 = v16;
                } else {
                    sub_1455db994();
                    v17 = *(uint32_u *)v15;
                }
            } else {
                v16 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824);
                v17 = v16;
            }
            if ((v17 & 6) == 0) {
                v18 = (void *)&g_14abce29c;
            } else {
                v18 = *(ptr_u *)&g_14abce2a8;
            }
            if ((*(uint32_u *)v18 << 1) - v13 + 1 >= (uint32_t)(((uint64_t)((v16 & 6) == 0) << 1) + 4)) {
                v5 = v1;
                a1->f0x4c_32 = v5;
                return;
            }
            v7 = a1->f0x54_32;
        }
    }
    v19 = sub_14524df10(v7, (uint32_t)v4);
    v20 = *(uint32_u *)((void *)a1 + ((uint64_t)(uint32_t)sub_144f244b0(v7, (uint32_t)v19) << 2) + 64);
    if ((int32_t)(v20 - v6) < 1) {
        a1->f0x4c_32 = v5;
        return;
    }
    v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v22 = v19;
    v23 = v20;
    for (;;) {
        if ((v7 & 8) != 0) goto continue_b30;
        if (((uint8_t)v23 & 1) == 0) {
            a1->f0x4c_32 = v5;
            return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v24 = *(uint32_u *)v21;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v25 = v24;
            } else {
                sub_1455db994();
                v25 = *(uint32_u *)v21;
            }
        } else {
            v24 = *(uint32_u *)v21;
            v25 = v24;
        }
        if ((v25 & 6) == 0) {
            v26 = (void *)&g_14abce29c;
        } else {
            v26 = *(ptr_u *)&g_14abce2a8;
        }
        if ((*(uint32_u *)v26 << 1) - v23 + 1 < (uint32_t)(((uint64_t)((v24 & 6) == 0) << 1) + 4)) {
            a1->f0x4c_32 = v5;
            return;
        }
        v7 = a1->f0x54_32;
    continue_b30:
        v5 = v22;
        v27 = sub_14524df10(v7, v22);
        v28 = *(uint32_u *)((void *)a1 + ((uint64_t)(uint32_t)sub_144f244b0(v7, (uint32_t)v27) << 2) + 64);
        if ((int32_t)(v28 - v23) > 0) {
            v22 = v27;
            v23 = v28;
        } else {
            break;
        }
    }
    a1->f0x4c_32 = v5;
    return;
}

int32_t sub_14524df10(uint8_t a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = (uint32_t)sub_144f244d0(a1);
    if (-(v1 << 1) <= a2) {
        v2 = a2 % v1;
    } else {
        v2 = a2;
    }
    return v2 + 1;
}
