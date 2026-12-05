#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450ad140.h"
#include "unsorted/140001000.h"
#include "unsorted/140040120.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/1403731f0.h"
#include "unsorted/1406aff30.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/140ad3b10.h"
#include "unsorted/140c5cec0.h"
#include "unsorted/1418b7760.h"
#include "unsorted/142961200.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1455db8cc.h"

float sub_1450ad140(struct s_1450ad140_0 *a1, struct s_1450ad1d0_1 *a2)
{
    int32_t v1;
    uint32_t v2;
    float v3, v6;
    uint64_t v4;
    void *v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = 0x3f800000;
    } else {
        if (v1 < 1) {
            v3 = 0.0f;
        } else {
            v4 = 0;
            v3 = 0.0f;
            do {
                v5 = (void *)(a1->f0x8_64 + v4);
                if ((uint32_t)sub_1450ad1d0(v5, a2) == 0) {
                    v3 = v3 + *(float_u *)(v5 + 48);
                }
                v4 = v4 + 52;
            } while ((uint64_t)(uint32_t)v1 * 52 != v4);
        }
        v6 = a1->f0x10_f32;
        if (v6 > v3) {
            sub_1401ec970();
            v6 = a1->f0x10_f32;
        }
        v2 = as_u32(v3 / v6);
    }
    return as_f32(v2);
}

uint64_t sub_1450ad1d0(struct s_1450ad1d0_0 *a1, struct s_1450ad1d0_1 *a2)
{
    float v1, v2, v3, v4;
    uint32_t v5, v6, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v23, v24, v25, v27, v28, v29, v34,
        v35, v36;
    bool v7;
    uint64_t v15, v22, v26, v33;
    struct s_1450ad1d0_40 *v19;
    uint16_t v20, v31;
    void *v21, *v32;
    struct s_1450ad1d0_36 *v30;
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = a1->f0x0_f32;
    v2 = a1->f0x4_f32;
    v3 = 0.017453292f * a2->f0x10_f32;
    v4 = 0.017453292f * a2->f0x14_f32;
    if ((!(v3 > v1) || !(v2 > v3)) && (!(v4 > v1) || !(v2 > v4))) {
        if (!(v1 >= v3)) {
            return 1;
        }
        if (!(v4 >= v2)) {
            return 1;
        }
    }
    v5 = a1->f0xc_32;
    if (v5 != 6) {
        if (v5 > 9) {
            return 0;
        }
        switch ((uint64_t)v5) {
        case 0:
            if ((~a2->f0x30_32 & a1->f0x18_32) != 0 || (~a2->f0x34_32 & a1->f0x1c_32) != 0) {
                return 2;
            }
            return (uint32_t)((~a2->f0x38_32 & a1->f0x20_32) != 0) << 1;
        case 1:
            if ((a1->f0x18_32 & a2->f0x30_32) != 0 || (a1->f0x1c_32 & a2->f0x34_32) != 0) {
                return 0;
            }
            return (uint64_t)((a1->f0x20_32 & a2->f0x38_32) == 0) * 3;
        case 2:
            v6 = a2->f0x30_32;
            if ((a1->f0x18_32 & v6) != 0 || (a1->f0x1c_32 & a2->f0x34_32) != 0 || (a1->f0x20_32 & a2->f0x38_32) != 0) {
                if ((~v6 & a1->f0x24_32) != 0 || (~a2->f0x34_32 & a1->f0x28_32) != 0) {
                    return 4;
                }
                v7 = (~a2->f0x38_32 & a1->f0x2c_32) == 0;
                return (uint32_t)!v7 << 2;
            }
            break;
        case 3:
            v8 = ~a2->f0x30_32;
            if ((v8 & a1->f0x18_32) != 0) {
                return 2;
            }
            v9 = ~a2->f0x34_32;
            if ((v9 & a1->f0x1c_32) != 0) {
                return 2;
            }
            v10 = ~a2->f0x38_32;
            if ((v10 & a1->f0x20_32) != 0) {
                return 2;
            }
            if ((v8 & a1->f0x24_32) != 0 || (v9 & a1->f0x28_32) != 0) {
                return 4;
            }
            v7 = (v10 & a1->f0x2c_32) == 0;
            return (uint32_t)!v7 << 2;
        case 4:
            v11 = a2->f0x30_32;
            if ((a1->f0x18_32 & v11) != 0 || (a1->f0x1c_32 & a2->f0x34_32) != 0 || (a1->f0x20_32 & a2->f0x38_32) != 0) {
                if ((a1->f0x24_32 & v11) != 0) {
                    return 0;
                }
                if ((a1->f0x28_32 & a2->f0x34_32) != 0) {
                    return 0;
                }
                return (uint64_t)((a1->f0x2c_32 & a2->f0x38_32) == 0) * 5;
            }
            break;
        case 5:
            v12 = a2->f0x30_32;
            if ((~v12 & a1->f0x18_32) != 0) {
                return 2;
            }
            v13 = a2->f0x34_32;
            if ((~v13 & a1->f0x1c_32) != 0) {
                return 2;
            }
            v14 = a2->f0x38_32;
            if ((~v14 & a1->f0x20_32) != 0) {
                return 2;
            }
            if ((a1->f0x24_32 & v12) != 0) {
                return 0;
            }
            if ((a1->f0x28_32 & v13) != 0) {
                return 0;
            }
            return (uint64_t)((a1->f0x2c_32 & v14) == 0) * 5;
        case 6:
            return 0;
        case 7:
            v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v16 = 0;
            do {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)v15 == 0) {
                    *(uint32_u *)local_4c = 0;
                }
                sub_1450ad790((void *)a1 + 24, local_4c, v16);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)v15 == 0) {
                    local_50 = 0;
                }
                sub_1450ad790((void *)a2 + 48, &local_50, v16);
                v17 = *(uint32_u *)local_4c;
                v18 = local_50;
                if (((v18 != 0) & (v17 != 0)) != 1) goto continue_b41;
                v19 = (struct s_1450ad1d0_40 *)sub_1450ad7e0(v16);
                if (v19 == NULL) goto continue_b41;
                v20 = v19->f0x8_16;
                if (v20 == 0) goto continue_b41;
                v21 = (void *)v19->f0x0_64;
                v22 = 0;
                for (;;) {
                    v23 = *(uint32_u *)(v21 + v22);
                    v24 = v23 & v17;
                    if (v24 != 0 && (v23 & v18) != 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            *(ptr_u *)&local_4c[4] = v21;
                            sub_1455db994();
                            v21 = *(ptr_u *)&local_4c[4];
                            v25 = *(uint32_u *)(v21 + v22) & v17;
                        } else {
                            v25 = v24;
                        }
                        if ((v25 & v18) == 0) {
                            return 7;
                        }
                    }
                    v22 = v22 + 4;
                    if ((uint32_t)v20 << 2 == v22) break;
                }
            continue_b41:
                v16 = v16 + 1;
            } while (v16 != 8);
            return 0;
        case 8:
            if ((~a2->f0x30_32 & a1->f0x18_32) != 0 || (~a2->f0x34_32 & a1->f0x1c_32) != 0) {
                return 0;
            }
            return (uint32_t)((~a2->f0x38_32 & a1->f0x20_32) == 0) << 3;
        case 9:
            if ((a1->f0x18_32 & a2->f0x30_32) != 0 || (a1->f0x1c_32 & a2->f0x34_32) != 0) {
                return 9;
            }
            return (uint64_t)((a1->f0x20_32 & a2->f0x38_32) != 0) * 9;
        default:
            __unreachable();
        }
        return 3;
    }
    v26 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v27 = 0;
    do {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v26 == 0) {
            *(uint32_u *)local_4c = 0;
        }
        sub_1450ad790((void *)a1 + 24, local_4c, v27);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v26 == 0) {
            local_50 = 0;
        }
        sub_1450ad790((void *)a2 + 48, &local_50, v27);
        v28 = *(uint32_u *)local_4c;
        v29 = local_50;
        if (((v29 != 0) & (v28 != 0)) != 1) goto continue_b11;
        v30 = (struct s_1450ad1d0_36 *)sub_1450ad7e0(v27);
        if (v30 == NULL) goto continue_b11;
        v31 = v30->f0x8_16;
        if (v31 == 0) goto continue_b11;
        v32 = (void *)v30->f0x0_64;
        v33 = 0;
        do {
            v34 = *(uint32_u *)(v32 + v33);
            v35 = v34 & v28;
            if ((((v34 & v29) == 0) | (v35 == 0)) != 0) goto continue_b17;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                *(ptr_u *)&local_4c[4] = v32;
                sub_1455db994();
                v32 = *(ptr_u *)&local_4c[4];
                v36 = *(uint32_u *)(v32 + v33) & v28;
            } else {
                v36 = v35;
            }
            if ((~v29 & v36) != 0) {
                return 6;
            }
        continue_b17:
            v33 = v33 + 4;
        } while ((uint32_t)v31 << 2 != v33);
    continue_b11:
        v27 = v27 + 1;
    } while (v27 != 8);
    return 0;
}

void sub_1450ad790(void *a1, void *a2, uint32_t a3)
{
    if (a3 > 7) {
        __trap("bp");
    }
    switch ((uint64_t)a3) {
    case 0:
        sub_1450ad9f0(a1, a2); return;
    case 1:
        sub_1450ad8d0(a1, a2); return;
    case 2:
        sub_1450ad7f0(a1, a2); return;
    case 3:
        sub_1450ad960(a1, a2); return;
    case 4:
        sub_1450ad850(a1, a2); return;
    case 5:
        sub_1450ada80(a1, a2); return;
    case 6:
        sub_1450adb10(a1, a2); return;
    case 7:
        sub_1450adba0(a1, a2); return;
    default:
        __unreachable();
    }
}

void sub_1450ad7d2(void)
{
    return;
}

uint64_t sub_1450ad7e0(uint32_t a1)
{
    return sub_1450adc30(a1);
}

void sub_1450ad7f0(void *a1, void *a2)
{
    uint32_t v1, v2, v3, v5, v6;
    uint8_t v4;

    *(uint32_u *)a2 = 0;
    v1 = *(uint32_u *)&g_147c24d28;
    v2 = v1 >> 5;
    v3 = (v1 + 31) >> 5;
    v4 = v1 & 0x1f;
    v5 = lshr32(*(uint32_u *)(a1 + ((uint64_t)v2 << 2)), v4);
    if (v2 == v3) {
        v6 = v5;
    } else {
        if (v2 >= v3) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994(); return;
            }
            return;
        }
        v6 = v5 | (*(uint32_u *)(a1 + ((uint64_t)v3 << 2)) << (-v4 & 0x1f));
    }
    *(uint32_u *)a2 = v6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994(); return;
    }
    return;
}

void sub_1450ad850(void *a1, void *a2)
{
    uint32_t v1, v2, v3, v5, v6;
    uint8_t v4;

    *(uint32_u *)a2 = 0;
    v1 = *(uint32_u *)&g_147c24d30;
    v2 = v1 >> 5;
    v3 = (v1 + 3) >> 5;
    v4 = v1 & 0x1f;
    v5 = lshr32(*(uint32_u *)(a1 + ((uint64_t)v2 << 2)), v4);
    if (v2 == v3) {
        v6 = v5;
        *(uint32_u *)a2 = v6;
    } else if (v2 >= v3) {
        v6 = 0;
    } else {
        v6 = v5 | (*(uint32_u *)(a1 + ((uint64_t)v3 << 2)) << (-v4 & 0x1f));
        *(uint32_u *)a2 = v6;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(uint32_u *)a2;
    }
    *(uint32_u *)a2 = v6 & 0xf;
    return;
}

void sub_1450ad8d0(void *a1, void *a2)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8;
    uint8_t v4;

    *(uint32_u *)a2 = 0;
    v1 = *(uint32_u *)&g_147c24d24;
    v2 = v1 >> 5;
    v3 = (v1 + 10) >> 5;
    v4 = v1 & 0x1f;
    v5 = lshr32(*(uint32_u *)(a1 + ((uint64_t)v2 << 2)), v4);
    if (v2 != v3) {
        if (v2 >= v3) {
            v6 = 0;
        } else {
            v7 = v5 | (*(uint32_u *)(a1 + ((uint64_t)v3 << 2)) << (-v4 & 0x1f));
            *(uint32_u *)a2 = v7;
            v6 = v7;
        }
    } else {
        v8 = v5;
        *(uint32_u *)a2 = v8;
        v6 = v8;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(uint32_u *)a2;
    }
    *(uint32_u *)a2 = v6 & 0x7ff;
    return;
}

void sub_1450ad960(void *a1, void *a2)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8;
    uint8_t v4;

    *(uint32_u *)a2 = 0;
    v1 = *(uint32_u *)&g_147c24d2c;
    v2 = v1 >> 5;
    v3 = (v1 + 4) >> 5;
    v4 = v1 & 0x1f;
    v5 = lshr32(*(uint32_u *)(a1 + ((uint64_t)v2 << 2)), v4);
    if (v2 != v3) {
        if (v2 >= v3) {
            v6 = 0;
        } else {
            v7 = v5 | (*(uint32_u *)(a1 + ((uint64_t)v3 << 2)) << (-v4 & 0x1f));
            *(uint32_u *)a2 = v7;
            v6 = v7;
        }
    } else {
        v8 = v5;
        *(uint32_u *)a2 = v8;
        v6 = v8;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(uint32_u *)a2;
    }
    *(uint32_u *)a2 = v6 & 0x1f;
    return;
}

void sub_1450ad9f0(void *a1, void *a2)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8;
    uint8_t v4;

    *(uint32_u *)a2 = 0;
    v1 = *(uint32_u *)&g_147c24d20;
    v2 = v1 >> 5;
    v3 = (v1 + 13) >> 5;
    v4 = v1 & 0x1f;
    v5 = lshr32(*(uint32_u *)(a1 + ((uint64_t)v2 << 2)), v4);
    if (v2 != v3) {
        if (v2 >= v3) {
            v6 = 0;
        } else {
            v7 = v5 | (*(uint32_u *)(a1 + ((uint64_t)v3 << 2)) << (-v4 & 0x1f));
            *(uint32_u *)a2 = v7;
            v6 = v7;
        }
    } else {
        v8 = v5;
        *(uint32_u *)a2 = v8;
        v6 = v8;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(uint32_u *)a2;
    }
    *(uint32_u *)a2 = v6 & 0x3fff;
    return;
}

void sub_1450ada80(void *a1, void *a2)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8;
    uint8_t v4;

    *(uint32_u *)a2 = 0;
    v1 = *(uint32_u *)&g_147c24d34;
    v2 = v1 >> 5;
    v3 = (v1 + 5) >> 5;
    v4 = v1 & 0x1f;
    v5 = lshr32(*(uint32_u *)(a1 + ((uint64_t)v2 << 2)), v4);
    if (v2 != v3) {
        if (v2 >= v3) {
            v6 = 0;
        } else {
            v7 = v5 | (*(uint32_u *)(a1 + ((uint64_t)v3 << 2)) << (-v4 & 0x1f));
            *(uint32_u *)a2 = v7;
            v6 = v7;
        }
    } else {
        v8 = v5;
        *(uint32_u *)a2 = v8;
        v6 = v8;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(uint32_u *)a2;
    }
    *(uint32_u *)a2 = v6 & 0x3f;
    return;
}

void sub_1450adb10(void *a1, void *a2)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8;
    uint8_t v4;

    *(uint32_u *)a2 = 0;
    v1 = *(uint32_u *)&g_147c24d38;
    v2 = v1 >> 5;
    v3 = (v1 + 2) >> 5;
    v4 = v1 & 0x1f;
    v5 = lshr32(*(uint32_u *)(a1 + ((uint64_t)v2 << 2)), v4);
    if (v2 != v3) {
        if (v2 >= v3) {
            v6 = 0;
        } else {
            v7 = v5 | (*(uint32_u *)(a1 + ((uint64_t)v3 << 2)) << (-v4 & 0x1f));
            *(uint32_u *)a2 = v7;
            v6 = v7;
        }
    } else {
        v8 = v5;
        *(uint32_u *)a2 = v8;
        v6 = v8;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(uint32_u *)a2;
    }
    *(uint32_u *)a2 = v6 & 7;
    return;
}

void sub_1450adba0(void *a1, void *a2)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8;
    uint8_t v4;

    *(uint32_u *)a2 = 0;
    v1 = *(uint32_u *)&g_147c24d3c;
    v2 = v1 >> 5;
    v3 = (v1 + 1) >> 5;
    v4 = v1 & 0x1f;
    v5 = lshr32(*(uint32_u *)(a1 + ((uint64_t)v2 << 2)), v4);
    if (v2 != v3) {
        if (v2 >= v3) {
            v6 = 0;
        } else {
            v7 = v5 | (*(uint32_u *)(a1 + ((uint64_t)v3 << 2)) << (-v4 & 0x1f));
            *(uint32_u *)a2 = v7;
            v6 = v7;
        }
    } else {
        v8 = v5;
        *(uint32_u *)a2 = v8;
        v6 = v8;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(uint32_u *)a2;
    }
    *(uint32_u *)a2 = v6 & 3;
    return;
}

uint64_t sub_1450adc30(uint32_t a1)
{
    if (a1 > 7) {
        return 0;
    }
    switch ((uint64_t)a1) {
    case 0:
        return *(uint64_u *)&g_147c26480 + 32;
    case 1:
        return sub_14073b020(*(uint64_u *)&g_147c26480 + 32);
    case 2:
        return sub_1403744e0(*(uint64_u *)&g_147c26480 + 32);
    case 3:
        return sub_1401ec990(*(uint64_u *)&g_147c26480 + 32);
    case 4:
        return sub_144e6e9f0(*(uint64_u *)&g_147c26480 + 32);
    case 5:
        return sub_1401ec9a0(*(uint64_u *)&g_147c26480 + 32);
    case 6:
        return sub_140c5d260(*(uint64_u *)&g_147c26480 + 32);
    case 7:
        return sub_1406aff30(*(uint64_u *)&g_147c26480 + 32);
    default:
        __unreachable();
    }
}
