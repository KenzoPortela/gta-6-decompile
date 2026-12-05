#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d1d7f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004380.h"
#include "unsorted/140005030.h"
#include "unsorted/140007980.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140054d50.h"
#include "unsorted/14005bce0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006bd30.h"
#include "unsorted/14006d010.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1400f7440.h"
#include "unsorted/140106fd0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14013fff0.h"
#include "unsorted/140159420.h"
#include "unsorted/140188d30.h"
#include "unsorted/14019a000.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1402713e0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140300240.h"
#include "unsorted/140468c00.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140577660.h"
#include "unsorted/140603260.h"
#include "unsorted/1407e7e40.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140ad4aa0.h"
#include "unsorted/140ae7020.h"
#include "unsorted/140d95330.h"
#include "unsorted/140f17d30.h"
#include "unsorted/1411e1d70.h"
#include "unsorted/141284f30.h"
#include "unsorted/14187f410.h"
#include "unsorted/141d3f6b0.h"
#include "unsorted/142092ce0.h"
#include "unsorted/1421c7200.h"
#include "unsorted/14256fe80.h"
#include "unsorted/14257f2d0.h"
#include "unsorted/1437e7220.h"
#include "unsorted/143811fd0.h"
#include "unsorted/14381aef0.h"
#include "unsorted/14381c970.h"
#include "unsorted/14381ceb0.h"
#include "unsorted/14381d280.h"
#include "unsorted/143820500.h"
#include "unsorted/143821920.h"
#include "unsorted/143821f40.h"
#include "unsorted/1438220d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dd9c90.h"
#include "unsorted/144e34670.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e682e0.h"
#include "unsorted/144e6a3a0.h"
#include "unsorted/144e7eea0.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144ece550.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fbcfc0.h"
#include "unsorted/144fcf400.h"
#include "unsorted/144fe3520.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/144fe4920.h"
#include "unsorted/145003180.h"
#include "unsorted/14500f790.h"
#include "unsorted/145047db0.h"
#include "unsorted/1450563d0.h"
#include "unsorted/145069f10.h"
#include "unsorted/14515d910.h"
#include "unsorted/145177ce0.h"
#include "unsorted/1451b9cb0.h"
#include "unsorted/1451d7140.h"
#include "unsorted/1452930d0.h"
#include "unsorted/145293110.h"
#include "unsorted/145299a50.h"
#include "unsorted/145299b00.h"
#include "unsorted/145299ca0.h"
#include "unsorted/1453c3ab0.h"
#include "unsorted/1454943e0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14574a640.h"
#include "unsorted/14574a6f0.h"

int32_t sub_143d1d7f0(void *a1)
{
    uint64_t rdi;
    struct s_143d1d7f0_32 *v1;
    uint32_t v2, v4, v7, v18, v21, v24;
    struct s_143d1d7f0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v23;
    struct s_143d1d7f0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17;
    int32_t v20, v22;
    struct s_143d1d7f0_35 *v25;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (v1->f0x18c_16 == 0 && v1->f0x174_32 == 0) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143d1d7f0_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143d1d7f0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143d1da80;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v12 = (struct s_143d1d7f0_36 *)v1->f0xe0_64;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143d1db80(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v21 = v18 + 1;
                v17 = (uint32_t)(v20 >= v16 ? 0 : v20);
                v18 = v21;
            } while (v18 < v19);
        }
        v22 = v1->f0x2c_32;
        if (v22 >= 1) {
            v23 = 0;
            v24 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v23 + 8) != 0) {
                    sub_143d1db80(v1, v24);
                }
                v23 = v23 + 32;
                v24 = v24 + 1;
            } while ((uint64_t)((int64_t)v22 << 5) != v23);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v25 = (struct s_143d1d7f0_35 *)v1->f0x140_64;
        if (v25 != NULL) {
            ((fn_t)v25->f0x50_64)(((uint64_t)v25 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143d1da80(struct s_143d1da80_0 *a1, struct s_143d1da80_1 *a2)
{
    struct s_143d1da80_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8;
    bool v9;
    uint64_t v10, v12;
    uint16_t v11;

    v1 = (struct s_143d1da80_32 *)a1->f0x8_64;
    sub_143d1de20(v1, a2->f0x20_32);
    if (v1->f0x114_32 != 0) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = v1->f0x1c0_32;
            v1->f0x1c0_32 = v2 == 0 ? 1 : v2;
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = v1->f0x1a4_32;
                v9 = v5 == v8;
                v1->f0x1a4_32 = v9 ? v6 : v8;
                if (v9) {
                    v10 = (uint32_t)(v9 ? (uint64_t)v5 : (uint64_t)v8) & v4;
                    v11 = *(uint16_u *)(v1->f0x1b8_64 + (v10 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v10 << 2)) = v5 + v3;
                    sub_143d1de20(v1, v11);
                    v12 = v1->f0xe0_64 + 160;
                    *(uint32_u *)v12 = *(uint32_u *)v12 - 1;
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143d1db80(struct s_143d1db80_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v14, v18, v20;
    uint64_t v2, v6, v12, v24;
    void *v3, *v4, *v9, *v15, *v23;
    struct s_143d1db80_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    int32_t v11, v26;
    struct s_143d1db80_33 *v13;
    uint32_t v16, v17, v19;
    struct s_143d1db80_32 *v21;
    uint8_t v22;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if ((int32_t)a1->f0x110_32 > 4) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2a8));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_1451d7140(((struct s_14006d010_1 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v11 = v1;
                    goto L_b31;
                }
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2a8));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                sub_1451d7140(((struct s_14006d010_1 *)(((char *)(v15)) + v14 * v13->f0x8_32)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2a8));
            }
        continue_b18:
            v12 = v12 + 1;
        } while (v5 != v12);
        v16 = (r13 & 0xffffffffffffff00) | 1;
        v17 = v5;
        v11 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v18 = *(uint16_u *)(((char *)(v4)) + 8);
        v16 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v18 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v19 = 0;
        v17 = v18;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2a8));
            *(uint16_u *)local_46 = v20;
            if ((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0) {
                v22 = v16;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = v16;
                } else if ((uint8_t)sub_1451d7140(((struct s_14006d010_1 *)(((char *)(v23)) + v21->f0x8_32 * v20))) == 0) {
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v19 = v19 - 1;
                    v17 = v17 - 1;
                } else {
                    v22 = v16;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | v22) == 0) {
                sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v17);
        v11 = *(uint32_u *)&local_46[2];
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && (uint8_t)v16 != 0) {
        if (v17 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v17);
        }
    }
L_b31:
    if (a2 < v11) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

int8_t sub_143d1ddc0(uint32_t a1, void *a2, uint32_t a3)
{
    bool v1;

    v1 = sub_14006bd30(a1, a2, a3) != 0;
    return v1;
}

void sub_143d1dde0(struct s_143d1dde0_0 *a1, uint64_t a2)
{
    struct s_143d1dde0_32 *v1;
    uint64_t v2;

    v1 = (struct s_143d1dde0_32 *)sub_144ec2f60(((struct s_141284f30_0 *)(a1)), a2);
    if (v1 != NULL) {
        v2 = sub_144ec2e20(a1->f0x1c_32, ((void *)(a1->f0x20_64)), a2);
        if (v2 != 0) {
            *(uint32_u *)v2 = v1->f0x4_32;
        }
    }
    return;
}

void sub_143d1de20(struct s_143d1de20_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v17, v21;
    uint16_t v5, v9, v13, v19, v22;
    struct s_143d1de20_33 *v8;
    void *v10, *v15, *v20, *v24;
    struct s_144e7eea0_0 *v11, *v16, *v25;
    struct s_143d1de20_32 *v14, *v18, *v23;
    int64_t v26;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2a8));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_1451d7140(((struct s_14006d010_1 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2a8));
                    *(uint16_u *)local_4a = v13;
                    if ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            if ((uint8_t)sub_1451d7140(((struct s_14006d010_1 *)(((char *)(v15)) + v14->f0x8_32 * v13))) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v16 != NULL) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            }
        } else if (v3) {
            v17 = 0;
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2a8));
            do {
                v19 = *(uint16_u *)(*(uint64_u *)v4 + (v17 << 1));
                if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & v18->f0x30_32) != 0) goto continue_b30;
                v20 = (void *)v18->f0x0_64;
                if (v20 != NULL) {
                    sub_1451d7140(((struct s_14006d010_1 *)(((char *)(v20)) + v19 * v18->f0x8_32)));
                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2a8));
                }
            continue_b30:
                v17 = v17 + 1;
            } while (v5 != v17);
        } else {
            v21 = 0;
            do {
                v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2a8));
                if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) goto continue_b8;
                v24 = (void *)v23->f0x0_64;
                if (v24 == NULL) goto continue_b8;
                if ((uint8_t)sub_1451d7140(((struct s_14006d010_1 *)(((char *)(v24)) + v23->f0x8_32 * v22))) == 0) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v21 = v21 + 1;
            } while (v5 != v21);
        }
        v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v26 = *(uint32_u *)&local_4a[6];
        if (((v25 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v26);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

struct class_146568280 *class_146568280::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146568280_vtbl *)((void *)&g_146568280));
    sub_14257f370(((struct s_14179e3c0_0 *)(((char *)((void *)this)) + 40)));
    this->vt = ((struct class_146568280_vtbl *)((void *)&g_1461ae0e0));
    sub_141d3f6b0(((struct class_1461fd800 *)(this)));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_143d1e0d0(void *a1, uint16_t a2)
{
    struct s_143d1e0d0_32 *v1;
    void *v2;
    uint16_t local_c;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) == 0) {
        v2 = (void *)v1->f0x0_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_145177ce0(*(uint32_u *)(((char *)(v2)) + a2 * v1->f0x8_32 + 156), &local_c) != 0) {
                sub_144e98dd0(((struct s_14179e3c0_0 *)(((char *)(a1)) + 40)), local_c, 0);
            }
        }
    }
    return;
}

struct class_146543f60 *class_146543f60::vf0(uint32_t a2)
{
    struct s_143d1e130_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    sub_140f17e90(((struct s_140f17e90_0 *)(this)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab2a8));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

uint64_t sub_143d1e200(struct s_143d1e200_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v7, v13, v19, v20, v21, v23, v30, v31;
    struct s_143d1e200_32 *v2;
    uint8_t v3;
    uint32_t v4, v8, v14, v15, v16, v28, v29, v32;
    void *v5, *v6, *v11, *v12, *v24, *v26, *v27;
    struct s_143d1e200_33 *v9;
    int32_t v10;
    struct s_143d1e200_34 *v17, *v25;
    struct s_143d1e200_35 *v18;
    bool v22;
    uint32_t local_6c;
    uint8_t local_68[40];

    v1 = ((uint64_t)(sub_144ece580(a1->f0x8_64)));
    if (v1 == 0) {
        return v1;
    }
    v1 = sub_143d1e9b0(a1->f0x304_32, ((void *)(a1->f0x308_64)), a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
    v3 = v2 == NULL;
    if (((a2 == 0) | v3) != 0) {
        return (v1 & 0xffffffffffffff00) | v3;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v4 = v2->f0x14_32;
        if (v4 == 0) {
            return v4;
        }
        v5 = (void *)v2->f0x18_64;
        v6 = *(ptr_u *)&g_14ab83ec0;
        v1 = (uint64_t)v4 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v5)) + v7);
            v9 = ((struct class_1463e2310 *)(((char *)(v6)) + v8));
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a2) break;
            v7 = v7 + 4;
            if (v1 == v7) {
                return v1;
            }
        }
    } else {
        v10 = v2->f0x14_32 - 1;
        if (v10 < 0) {
            return (uint32_t)v10;
        }
        v11 = (void *)v2->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v1 = (uint32_t)v10;
        for (;;) {
            v14 = (uint32_t)(v13 + v1) >> 1;
            v15 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v14 << 2));
            v9 = ((struct class_1463e2310 *)(((char *)(v12)) + v15));
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v9 : (uint64_t)v15) + 32);
            if (v16 == a2) break;
            if (v16 > a2) {
                v1 = v14 - 1;
            } else {
                v13 = v14 + 1;
            }
            if ((int32_t)v13 > (int32_t)v1) {
                return v1;
            }
        }
    }
    if (v9 == NULL || v9->f0x19_8 != 1) {
        return v1;
    }
    v17 = (struct s_143d1e200_34 *)a1->f0x290_64;
    if (v17 == NULL) {
        v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492e1398));
        v19 = v18->f0x20_64;
        for (;;) {
            if ((uint32_t)v19 == 0x1fffe) break;
            v20 = (uint64_t)(uint32_t)v19 << 2;
            v21 = v18->f0x20_64;
            v22 = v19 == v21;
            v18->f0x20_64 = v22 ? (*(uint32_u *)(v18->f0x28_64 + v20) & 0x1ffff) | (v19 & 0xffffffff00000000) : v21;
            if (v19 == v21) {
                v18->f0x10_32 = v18->f0x10_32 + 1;
                v23 = v18->f0x28_64 + v20;
                *(uint32_u *)v23 = *(uint32_u *)v23 | v18->f0x30_32;
                v24 = (void *)v18->f0x0_64;
                if (v24 == NULL) break;
                v25 = ((struct s_1407e8440_32 *)(((char *)(v24)) + v18->f0x8_32 * (uint32_t)v19));
                if (v18->f0x18_64 != 0) {
                    sub_14004c030(v18, v25);
                }
                *(uint64_u *)v25 = ((uint64_u)(sub_144ece580(a1->f0x8_64)));
                *(uint64_u *)(((char *)((void *)v25)) + 8) = 256;
                a1->f0x290_64 = (uint64_t)v25;
                v26 = ((char *)((void *)v25)) + 12;
                v27 = ((char *)((void *)v25)) + 16;
                v28 = 1;
                goto L_b34;
            }
            v19 = v22 ? v19 : v21;
        }
        __trap("bp");
    }
    v29 = v17->f0xc_32;
    v30 = (uint64_t)v29 << 3;
    v27 = ((char *)((void *)v17)) + v30 + 16;
    if (v29 == 0) {
        v26 = ((char *)((void *)v17)) + 12;
        v28 = 1;
    } else {
        v31 = 0;
        do {
            if (*(uint64_u *)(((char *)((void *)v17)) + v31 + 16) == (uint64_t)v9) {
                return (uint64_t)&v17->f0xc_32;
            }
            v31 = v31 + 8;
        } while (v30 != v31);
        v28 = v29 + 1;
        v26 = ((char *)((void *)v17)) + 12;
    }
L_b34:
    *(uint32_u *)v26 = v28;
    *(ptr_u *)v27 = v9;
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (*(uint8_t *)(v1 + 48) == 2) {
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_68))->ctor_103();
        for (;;) {
            v1 = sub_144e682e0(v9, ((struct s_144e68240_1 *)(local_68)));
            if ((uint8_t)v1 == 0) break;
            v32 = (uint32_t)sub_145293110(((void *)(*(uint64_u *)&local_68[32])));
            if (v32 == 5 || v32 == 0) {
                sub_140468c00(((void *)(*(uint64_u *)&local_68[32])), &local_6c);
                sub_143d1e200(a1, local_6c, 0);
            }
        }
    }
    if (a3 == 0) {
        v1 = VCALL(a1, 4)(a1);
    }
    a1->f0x4e9_8 = a1->f0x4e9_8 | 2;
    return v1;
}

void sub_143d1e490(struct s_143d1e560_0 *a1, uint32_t a2)
{
    struct s_143d1e490_32 *v1;
    uint32_t v2, v6, v13, v14, v15;
    void *v3, *v4, *v9, *v10;
    uint64_t v5, v11, v12;
    struct s_143d1e490_33 *v7;
    int32_t v8;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
    if (((a2 == 0) | (v1 == NULL)) != 0) {
        return;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = 0;
        do {
            v6 = *(uint32_u *)(((char *)(v3)) + v5);
            v7 = ((struct class_1463e2310 *)(((char *)(v4)) + v6));
            if (*(uint32_u *)((v6 != 0 ? (uint64_t)v7 : (uint64_t)v6) + 32) != a2) goto continue_143d1e4ee;
            if (v7 == NULL || v7->f0x19_8 != 1) {
                return;
            }
            sub_143d1e560(a1, v7, 0, 1); return;
        continue_143d1e4ee:
            v5 = v5 + 4;
        } while ((uint64_t)v2 << 2 != v5);
    } else {
        v8 = v1->f0x14_32 - 1;
        if (v8 < 0) {
            return;
        }
        v9 = (void *)v1->f0x18_64;
        v10 = *(ptr_u *)&g_14ab83ec0;
        v11 = 0;
        v12 = (uint32_t)v8;
        do {
            v13 = (uint32_t)(v11 + v12) >> 1;
            v14 = *(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 2));
            v7 = ((struct class_1463e2310 *)(((char *)(v10)) + v14));
            v15 = *(uint32_u *)((v14 != 0 ? (uint64_t)v7 : (uint64_t)v14) + 32);
            if (v15 == a2) {
                if (v7 == NULL || v7->f0x19_8 != 1) {
                    return;
                }
                sub_143d1e560(a1, v7, 0, 1); return;
            }
            if (v15 > a2) {
                v12 = v13 - 1;
            } else {
                v11 = v13 + 1;
            }
        } while ((int32_t)v11 <= (int32_t)v12);
    }
    return;
}

void sub_143d1e560(struct s_143d1e560_0 *a1, struct s_143d1e560_1 *a2, uint8_t a3, uint8_t a4)
{
    struct s_143d1e560_33 *v1, *v9, *v14;
    struct s_143d1e560_34 *v2;
    uint64_t v3, v4, v5, v7, v11, v20, v21, v24, v27, v29, v34, v35, v40, v42, v43, v47, v48, v51;
    bool v6, v12;
    void *v8, *v17, *v22, *v23, *v30, *v36, *v46, *v49, *v50;
    uint32_t v10, v13, v15, v16, v19, v25, v26, v28, v31, v33, v37, v38, v39, v45;
    struct s_143d1e560_32 *v18, *v44;
    struct s_143d1e560_35 *v32;
    uint8_t v41;
    uint8_t local_498[44];
    uint32_t local_46c;
    uint8_t local_468[24];
    uint32_t local_44c;
    uint8_t local_448[8];

    if ((uint8_t)sub_143d1e9b0(a1->f0x304_32, ((void *)(a1->f0x308_64)), a2->f0x20_32) == 0) {
        v1 = (struct s_143d1e560_33 *)a1->f0x288_64;
        if (v1 == NULL) {
            v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492e1398));
            v3 = v2->f0x20_64;
            for (;;) {
                if ((uint32_t)v3 == 0x1fffe) break;
                v4 = (uint64_t)(uint32_t)v3 << 2;
                v5 = v2->f0x20_64;
                v6 = v3 == v5;
                v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
                if (v3 == v5) {
                    v2->f0x10_32 = v2->f0x10_32 + 1;
                    v7 = v2->f0x28_64 + v4;
                    *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
                    v8 = (void *)v2->f0x0_64;
                    if (v8 == NULL) break;
                    v9 = ((struct s_1407e8440_32 *)(((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3));
                    if (v2->f0x18_64 != 0) {
                        sub_14004c030(v2, v9);
                    }
                    *(uint64_u *)v9 = a1->f0x8_64 & 0xfffffffffffffff0;
                    *(uint64_u *)&v9->f0x8_32 = 256;
                    a1->f0x288_64 = (uint64_t)v9;
                    goto L_b21;
                }
                v3 = v6 ? v3 : v5;
            }
            __trap("bp");
        }
        v10 = v1->f0xc_32;
        if (v10 == v1->f0x8_32) {
            return;
        }
        if (v10 != 0) {
            v11 = 0;
            do {
                if (*(uint64_u *)(((char *)((void *)v1)) + v11 + 16) == (uint64_t)a2) {
                    return;
                }
                v11 = v11 + 8;
            } while ((uint64_t)v10 << 3 != v11);
        }
    L_b21:
        if (a4 == 0) {
            v12 = a3 != 0;
            if (!v12 && a2->f0x70_8 != 0) {
                sub_143d1e9e0(a1, a2);
            }
            sub_140019da0(*(uint32_u *)(a2->f0x10_64 + 12), &local_44c);
            sub_143d1ed80(a1->f0x304_32, ((void *)(a1->f0x308_64)), local_448, local_44c);
            v13 = *(uint32_u *)local_448;
            if (v13 != a2->f0x20_32) {
                if (v13 != 0) {
                    sub_143d1e200(a1, v13, 0);
                }
                v14 = (struct s_143d1e560_33 *)a1->f0x288_64;
                v15 = v14->f0xc_32;
                v16 = v15 + 1;
                v14->f0xc_32 = v16;
                *(ptr_u *)(((char *)((void *)v14)) + ((uint64_t)v15 << 3) + 16) = a2;
                v17 = (void *)(uint64_t)v16;
            } else {
                v18 = (struct s_143d1e560_32 *)a1->f0x290_64;
                if (v18 == NULL) {
                    v17 = (void *)(uint64_t)v13;
                } else {
                    v19 = v18->f0xc_32;
                    v17 = ((char *)((void *)v18)) + 16;
                    if (v19 != 0) {
                        v20 = (uint64_t)v19 << 3;
                        v21 = 0;
                        for (;;) {
                            v22 = ((char *)(v17)) + v21;
                            if (*(uint64_u *)v22 == (uint64_t)a2) break;
                            v21 = v21 + 8;
                            if (v20 == v21) goto L_b72;
                        }
                        for (; v20 - 8 != v21; v21 = v21 + 8) {
                            v23 = *(ptr_u *)(((char *)((void *)v18)) + v21 + 24);
                            if (v23 != a2) {
                                *(ptr_u *)v22 = v23;
                                v22 = ((char *)(v22)) + 8;
                            }
                        }
                        v17 = v22;
                    }
                    v24 = (uint64_t)v18 + ((uint64_t)v19 << 3) + 16;
                    if ((uint64_t)v17 != v24) {
                        v18->f0xc_32 = v19 - (uint32_t)((v24 - (uint64_t)v17) >> 3);
                    }
                }
            }
        L_b72:
            if (!v12) {
                VCALL(a1, 4)(a1, v17);
            }
            a1->f0x4e9_8 = a1->f0x4e9_8 | 2;
        } else {
            *(uint64_u *)local_448 = 256;
            *(uint128_t *)local_468 = 0;
            sub_143812a30(((struct s_140003fc0_0 *)(local_468)), ((struct s_140001550_33 *)(local_448)), a2, a1);
            v25 = *(uint32_u *)&local_468[4];
            if (v25 != 0) {
                v26 = *(uint32_u *)&local_448[4];
                *(uint8_t *)&local_498[43] = a3;
                *(ptr_u *)&local_468[16] = a1;
                v27 = 0;
                v28 = 0;
                v29 = 0;
                v30 = NULL;
                v31 = v25;
                do {
                    v32 = ((struct s_143d1e560_35 *)(*(ptr_u *)(*(uint64_u *)&local_468[8] + (v27 << 3))));
                    sub_140019da0(*(uint32_u *)(v32->f0x10_64 + 12), &local_46c);
                    if (v26 != 0) {
                        v33 = local_46c;
                        v34 = 0;
                        do {
                            if (*(uint32_u *)(local_498 + v34 + 88) == v33) goto continue_b35;
                            v34 = v34 + 4;
                        } while ((uint64_t)v26 << 2 != v34);
                    }
                    v35 = v28;
                    if (v28 != (uint32_t)v29) {
                        v36 = v30;
                    } else {
                        v29 = (v28 < 2 ? 1 : v28 >> 1) + v28;
                        v36 = (void *)sub_144d9c140(8, v29 << 3);
                        if (v28 != 0) {
                            memcpy(v36, v30, v35 << 3);
                        }
                        if (v30 != NULL) {
                            sub_144d9c130(((uint64_t)(v30)));
                        }
                    }
                    *(ptr_u *)(((char *)(v36)) + (v35 << 3)) = v32;
                    sub_140019da0(*(uint32_u *)(v32->f0x10_64 + 12), &local_46c);
                    v37 = *(uint32_u *)&local_448[4];
                    v38 = local_46c;
                    v31 = *(uint32_u *)&local_468[4];
                    v39 = v37 + 1;
                    *(uint32_u *)&local_448[4] = v39;
                    *(uint32_u *)(local_498 + ((uint64_t)v37 << 2) + 88) = v38;
                    v26 = v39;
                    v28 = v28 + 1;
                    v30 = v36;
                continue_b35:
                    v27 = v27 + 1;
                } while (v27 < v31);
                if (v28 == 0) {
                    if (v30 != NULL) {
                        sub_144d9c130(((uint64_t)(v30)));
                    }
                } else {
                    v40 = *(uint64_u *)&local_468[16];
                    v41 = *(uint8_t *)&local_498[43];
                    v42 = 0;
                    do {
                        sub_143d1e560(((struct s_140300240_0 *)(v40)), ((struct class_1463e2310 *)(*(uint64_u *)(((char *)(v30)) + (v42 << 3)))), v41, 0);
                        v42 = v42 + 1;
                    } while (v28 != v42);
                    sub_144d9c130(((uint64_t)(v30)));
                }
            }
            *(uint32_u *)&local_468[4] = 0;
            v43 = *(uint64_u *)&local_468[8];
            if (v43 != 0) {
                sub_144d9c130(v43);
            }
        }
    } else {
        v44 = (struct s_143d1e560_32 *)a1->f0x290_64;
        if (v44 == NULL) {
            return;
        }
        v45 = v44->f0xc_32;
        v46 = ((char *)((void *)v44)) + 16;
        if (v45 != 0) {
            v47 = (uint64_t)v45 << 3;
            v48 = 0;
            for (;;) {
                v49 = ((char *)(v46)) + v48;
                if (*(uint64_u *)v49 == (uint64_t)a2) break;
                v48 = v48 + 8;
                if (v47 == v48) {
                    return;
                }
            }
            for (; v47 - 8 != v48; v48 = v48 + 8) {
                v50 = *(ptr_u *)(((char *)((void *)v44)) + v48 + 24);
                if (v50 != a2) {
                    *(ptr_u *)v49 = v50;
                    v49 = ((char *)(v49)) + 8;
                }
            }
            v46 = v49;
        }
        v51 = (uint64_t)v44 + ((uint64_t)v45 << 3) + 16;
        if ((uint64_t)v46 != v51) {
            v44->f0xc_32 = v45 - (uint32_t)((v51 - (uint64_t)v46) >> 3);
        }
    }
    return;
}

int8_t sub_143d1e9b0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    bool v2;

    if (a1 == 0) {
        return 0;
    }
    v1 = 0;
    for (;;) {
        v2 = *(uint32_u *)(*(uint64_u *)(((char *)(a2)) + v1) + 32) == a3;
        if (v2) break;
        if (((uint64_t)a1 << 3) - 8 != v1) {
            v1 = v1 + 8;
        } else {
            break;
        }
    }
    return v2;
}

void sub_143d1e9e0(struct s_143d1e9e0_0 *a1, void *a2)
{
    uint32_t v1, v5, v8, v9, v11, v16, v20, v22, v24, v25, v26, v31, v34, v37, v38, v41, v44, v45;
    void *v2, *v10, *v13, *v15, *v17, *v28, *v30, *v36, *v43;
    uint64_t v3, v6, v12, v14, v21, v27, v29, v33, v35, v39, v40, v42, v46;
    struct s_143d1e9e0_32 *v4;
    struct s_143d1e9e0_34 *v7;
    struct s_143d1e9e0_39 *v18;
    struct s_143d1e9e0_40 *v19;
    struct s_143d1e9e0_41 *v23;
    struct s_143d1e9e0_42 *v32;
    uint64_t local_a8;
    uint8_t local_9c[12];
    uint8_t local_90[16];
    uint8_t local_80[64];

    v1 = a1->f0x304_32;
    local_a8 = (uint64_t)a2;
    if (v1 != 0) {
        v2 = (void *)a1->f0x308_64;
        v3 = ((uint64_t)(sub_144e34680(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156))));
        v4 = (struct s_143d1e9e0_32 *)local_a8;
        *(uint64_u *)&local_9c[4] = v3;
        v5 = *(uint32_u *)(v4->f0x10_64 + 12);
        v6 = 0;
        do {
            v7 = ((struct s_143d1e9e0_34 *)(*(ptr_u *)(((char *)(v2)) + v6)));
            sub_140019da0(v5, local_90);
            sub_140019da0(*(uint32_u *)(v7->f0x10_64 + 12), local_9c);
            if (*(uint32_u *)local_90 != *(uint32_u *)local_9c) goto continue_143d1ea6d;
            v8 = a1->f0x2ac_32;
            if (v8 == 0) {
                v9 = v7->f0x20_32;
            } else {
                v10 = (void *)a1->f0x2b0_64;
                v11 = v7->f0x20_32;
                v12 = (uint64_t)v8 << 3;
                v13 = v10;
                v14 = v12;
                do {
                    v15 = ((char *)(v13)) + 4;
                    if (*(uint32_u *)v15 != v11) goto continue_143d1eb44;
                    v16 = *(uint32_u *)(local_a8 + 32);
                    *(uint32_u *)v15 = v16;
                    if (v16 == *(uint32_u *)v13) {
                        v17 = ((char *)(v13)) + 8;
                        memmove(v13, v17, ((uint64_t)(((char *)(v10)) + v12 - (uint64_t)v17)));
                        a1->f0x2ac_32 = a1->f0x2ac_32 - 1;
                        return;
                    }
                    *(ptr_u *)&local_90[8] = local_80;
                    v18 = ((struct s_143d1e9e0_39 *)(*(ptr_u *)&local_9c[4]));
                    *(uint64_u *)local_90 = 16;
                    v19 = (struct s_143d1e9e0_40 *)v18->f0x10_64;
                    v20 = v19->f0xc_32;
                    if (v20 == 0) {
                        return;
                    }
                    v21 = 0;
                    v22 = v20;
                    do {
                        v23 = ((struct s_140096f50_198 *)(*(ptr_u *)(v19->f0x10_64 + (v21 << 3))));
                        if (v23 == NULL || v23->f0x80_32 != v11) goto continue_b33;
                        v24 = *(uint32_u *)&local_90[4];
                        if (v24 == *(uint32_u *)local_90) {
                            v25 = (v24 < 2 ? 1 : v24 >> 1) + v24;
                            if (v25 < 17) {
                                v26 = v24;
                                v27 = (uint64_t)local_80;
                            } else {
                                v27 = sub_144d9c140(4, (uint64_t)v25 << 2);
                                v26 = *(uint32_u *)&local_90[4];
                            }
                            v28 = *(ptr_u *)&local_90[8];
                            if (v26 != 0) {
                                memcpy(((void *)(v27)), v28, (uint64_t)v26 << 2);
                                v28 = *(ptr_u *)&local_90[8];
                            }
                            if (((v28 == NULL) | ((void *)local_80 == v28)) == 0) {
                                sub_144d9c130(((uint64_t)(v28)));
                            }
                            *(uint64_u *)&local_90[8] = v27;
                            *(uint32_u *)local_90 = v25;
                            v29 = *(uint32_u *)&local_90[4];
                        } else {
                            v29 = v24;
                            v27 = *(uint64_u *)&local_90[8];
                        }
                        *(uint32_u *)&local_90[4] = v29 + 1;
                        *(uint32_u *)(v27 + ((uint64_t)(uint32_t)v29 << 2)) = v21;
                        v22 = v19->f0xc_32;
                    continue_b33:
                        v21 = v21 + 1;
                    } while (v21 < v22);
                    v30 = *(ptr_u *)&local_90[8];
                    v31 = *(uint32_u *)&local_90[4];
                    if (v31 != 0) {
                        v32 = ((struct s_1411e1da0_38 *)(*(ptr_u *)&local_9c[4]));
                        v33 = 0;
                        do {
                            sub_1437e7220(((struct s_1411e1da0_42 *)(v32->f0x10_64)), *(uint32_u *)(((char *)(v30)) + v33));
                            v33 = v33 + 4;
                        } while ((uint64_t)v31 << 2 != v33);
                        v30 = *(ptr_u *)&local_90[8];
                    }
                    *(uint32_u *)&local_90[4] = 0;
                    if ((void *)local_80 == v30 || v30 == NULL) {
                        return;
                    }
                    sub_144d9c130(((uint64_t)(v30)));
                    return;
                continue_143d1eb44:
                    v13 = ((char *)(v13)) + 8;
                    v14 = v14 - 8;
                } while (v14 != 0);
                v9 = v11;
            }
            v34 = *(uint32_u *)(local_a8 + 32);
            if (v8 != a1->f0x2a8_32) {
                v35 = v8;
                v36 = (void *)a1->f0x2b0_64;
            } else {
                v37 = (v8 > 1 ? v8 >> 1 : 1) + v8;
                v36 = (void *)sub_144d9c140(4, (uint64_t)v37 << 3);
                v38 = a1->f0x2ac_32;
                if (v38 != 0) {
                    memcpy(v36, ((void *)(a1->f0x2b0_64)), (uint64_t)v38 << 3);
                }
                v39 = a1->f0x2b0_64;
                if (v39 != 0) {
                    sub_144d9c130(v39);
                }
                a1->f0x2b0_64 = (uint64_t)v36;
                a1->f0x2a8_32 = v37;
                v35 = a1->f0x2ac_32;
            }
            a1->f0x2ac_32 = v35 + 1;
            *(uint32_u *)(((char *)(v36)) + ((uint64_t)(uint32_t)v35 << 3)) = v9;
            *(uint32_u *)(((char *)(v36)) + ((uint64_t)(uint32_t)v35 << 3) + 4) = v34;
            return;
        continue_143d1ea6d:
            v6 = v6 + 8;
        } while ((uint64_t)v1 << 3 != v6);
    }
    v40 = *(uint32_u *)(local_a8 + 32);
    v41 = a1->f0x2ac_32;
    if (v41 != a1->f0x2a8_32) {
        v42 = v41;
        v43 = (void *)a1->f0x2b0_64;
    } else {
        v44 = (v41 > 1 ? v41 >> 1 : 1) + v41;
        v43 = (void *)sub_144d9c140(4, (uint64_t)v44 << 3);
        v45 = a1->f0x2ac_32;
        if (v45 != 0) {
            memcpy(v43, ((void *)(a1->f0x2b0_64)), (uint64_t)v45 << 3);
        }
        v46 = a1->f0x2b0_64;
        if (v46 != 0) {
            sub_144d9c130(v46);
        }
        a1->f0x2b0_64 = (uint64_t)v43;
        a1->f0x2a8_32 = v44;
        v42 = a1->f0x2ac_32;
    }
    a1->f0x2ac_32 = v42 + 1;
    *(uint64_u *)(((char *)(v43)) + ((uint64_t)(uint32_t)v42 << 3)) = v40 << 32;
    return;
}

void sub_143d1ed80(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    uint32_t v1;
    uint64_t v2;
    struct s_143d1ed80_32 *v3;
    uint32_t local_3c;

    if (a1 == 0) {
        v1 = 0;
        *(uint32_u *)a3 = v1;
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = ((struct s_143d1ed80_32 *)(*(ptr_u *)(((char *)(a2)) + v2)));
        sub_140019da0(*(uint32_u *)(v3->f0x10_64 + 12), &local_3c);
        if (local_3c == a4) break;
        v2 = v2 + 8;
        if ((uint64_t)a1 << 3 == v2) {
            v1 = 0;
            *(uint32_u *)a3 = v1;
            return;
        }
    }
    v1 = v3->f0x20_32;
    *(uint32_u *)a3 = v1;
    return;
}

void sub_143d1edf0(struct s_143d1edf0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = sub_144d9c140(16, (uint64_t)a2 * 1168);
    a1->f0x8_64 = v2;
    if (v2 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}

void sub_143d1ee50(struct s_143d1ee50_0 *a1)
{
    struct s_143d1ee50_32 *v1, *v2, *v7, *v12, *v17, *v22, *v28, *v33, *v38;
    struct s_143d1ee50_0 *v3;
    uint32_t v4, v9, v14, v19, v24, v30, v35, v40;
    struct class_146511ec0 *v5;
    uint64_t v6, v8, v11, v13, v16, v18, v21, v23, v26, v29, v32, v34, v37, v39, v42;
    struct class_146511ef0 *v10;
    struct class_146511f50 *v15;
    struct class_146511f80 *v20;
    struct class_146511f20 *v25;
    void *v27;
    struct class_146512010 *v31;
    struct class_146511fb0 *v36;
    struct class_146511fe0 *v41;

    if (a1->f0xe0_64 != 0) {
        return;
    }
    v1 = (struct s_143d1ee50_32 *)sub_144f97130(208);
    v1->f0x8_64 = 24;
    a1->f0xe0_64 = (uint64_t)v1;
    v1->f0x0_64 = (uint64_t)a1;
    if ((uint8_t)sub_140564ff0(((struct s_141284f30_0 *)(a1)), 0x74d5e09100000000) != 0) {
        v2 = (struct s_143d1ee50_32 *)a1->f0xe0_64;
        v3 = (struct s_143d1ee50_0 *)v2->f0x0_64;
        if (v3 != NULL) {
            v4 = v2->f0xc_32;
            if (v4 < v2->f0x8_32) {
                v5 = (struct class_146511ec0 *)sub_144f97130(248);
                if (v5 == NULL) {
                    v6 = v4;
                    v5 = NULL;
                } else {
                    ((struct class_146511ec0 *)(v5))->ctor(v3);
                    v6 = v2->f0xc_32;
                }
                v2->f0xc_32 = v6 + 1;
                *(ptr_u *)(((char *)((void *)v2)) + ((uint64_t)(uint32_t)v6 << 3) + 16) = v5;
            }
        }
    }
    if ((uint8_t)sub_140564ff0(((struct s_141284f30_0 *)(a1)), 0x281e61a500000000) != 0) {
        v7 = (struct s_143d1ee50_32 *)a1->f0xe0_64;
        v8 = v7->f0x0_64;
        if (v8 != 0) {
            v9 = v7->f0xc_32;
            if (v9 < v7->f0x8_32) {
                v10 = (struct class_146511ef0 *)sub_144f97130(40);
                if (v10 == NULL) {
                    v11 = v9;
                    v10 = NULL;
                } else {
                    ((struct class_146511ef0 *)(v10))->ctor(v8);
                    v11 = v7->f0xc_32;
                }
                v7->f0xc_32 = v11 + 1;
                *(ptr_u *)(((char *)((void *)v7)) + ((uint64_t)(uint32_t)v11 << 3) + 16) = v10;
            }
        }
    }
    if ((uint8_t)sub_140564ff0(((struct s_141284f30_0 *)(a1)), 0xea0151dc00000000) == 0) {
        if ((uint8_t)sub_140564ff0(((struct s_141284f30_0 *)(a1)), 0xe83633c00000000) == 0) {
            if ((uint8_t)sub_140564ff0(((struct s_141284f30_0 *)(a1)), 0x3e97d65400000000) == 0) goto L_143d1efe8;
        }
    }
    v12 = (struct s_143d1ee50_32 *)a1->f0xe0_64;
    v13 = v12->f0x0_64;
    if (v13 != 0) {
        v14 = v12->f0xc_32;
        if (v14 < v12->f0x8_32) {
            v15 = (struct class_146511f50 *)sub_144f97130(288);
            if (v15 == NULL) {
                v16 = v14;
                v15 = NULL;
            } else {
                ((struct class_146511f50 *)(v15))->ctor(v13);
                v16 = v12->f0xc_32;
            }
            v12->f0xc_32 = v16 + 1;
            *(ptr_u *)(((char *)((void *)v12)) + ((uint64_t)(uint32_t)v16 << 3) + 16) = v15;
        }
    }
L_143d1efe8:
    if ((uint8_t)sub_140564ff0(((struct s_141284f30_0 *)(a1)), 0xfdffbe3000000000) == 0) {
        if ((uint8_t)sub_140564ff0(((struct s_141284f30_0 *)(a1)), 0x3f4bb8cc00000000) == 0) {
            if ((uint8_t)sub_140564ff0(((struct s_141284f30_0 *)(a1)), 0xcb2448c600000000) == 0) goto L_143d1f078;
        }
    }
    v17 = (struct s_143d1ee50_32 *)a1->f0xe0_64;
    v18 = v17->f0x0_64;
    if (v18 != 0) {
        v19 = v17->f0xc_32;
        if (v19 < v17->f0x8_32) {
            v20 = (struct class_146511f80 *)sub_144f97130(216);
            if (v20 == NULL) {
                v21 = v19;
                v20 = NULL;
            } else {
                ((struct class_146511f80 *)(v20))->ctor(v18);
                v21 = v17->f0xc_32;
            }
            v17->f0xc_32 = v21 + 1;
            *(ptr_u *)(((char *)((void *)v17)) + ((uint64_t)(uint32_t)v21 << 3) + 16) = v20;
        }
    }
L_143d1f078:
    if ((uint8_t)sub_140564ff0(((struct s_141284f30_0 *)(a1)), 0xbe0320700000000) == 0) {
        if ((uint8_t)sub_140564ff0(((struct s_141284f30_0 *)(a1)), 0x7251070400000000) == 0) goto L_143d1f0f2;
    }
    v22 = (struct s_143d1ee50_32 *)a1->f0xe0_64;
    v23 = v22->f0x0_64;
    if (v23 != 0) {
        v24 = v22->f0xc_32;
        if (v24 < v22->f0x8_32) {
            v25 = (struct class_146511f20 *)sub_144f97130(16);
            if (v25 == NULL) {
                v26 = v24;
                v25 = NULL;
            } else {
                ((struct class_146511f20 *)(v25))->ctor(v23);
                v26 = v22->f0xc_32;
            }
            v22->f0xc_32 = v26 + 1;
            *(ptr_u *)(((char *)((void *)v22)) + ((uint64_t)(uint32_t)v26 << 3) + 16) = v25;
        }
    }
L_143d1f0f2:
    v27 = (void *)sub_14506c3d0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if ((uint8_t)sub_140564ff0(((struct s_141284f30_0 *)(a1)), 0xed3880e00000000) == 0) {
        if (v27 == NULL) goto L_143d1f1b1;
        if (sub_144dd9c90(((struct class_146629d10 *)(VCALL(v27, 44)(v27))), 0x3e34681f) == 0) {
            if (sub_144dd9c90(((struct class_146629d10 *)(VCALL(v27, 44)(v27))), 0xac411d57) == 0) goto L_143d1f1b1;
        }
    }
    v28 = (struct s_143d1ee50_32 *)a1->f0xe0_64;
    v29 = v28->f0x0_64;
    if (v29 != 0) {
        v30 = v28->f0xc_32;
        if (v30 < v28->f0x8_32) {
            v31 = (struct class_146512010 *)sub_144f97130(16);
            if (v31 == NULL) {
                v32 = v30;
                v31 = NULL;
            } else {
                ((struct class_146512010 *)(v31))->ctor(v29);
                v32 = v28->f0xc_32;
            }
            v28->f0xc_32 = v32 + 1;
            *(ptr_u *)(((char *)((void *)v28)) + ((uint64_t)(uint32_t)v32 << 3) + 16) = v31;
        }
    }
L_143d1f1b1:
    if ((uint8_t)sub_140564ff0(((struct s_141284f30_0 *)(a1)), 0xaec0682700000000) != 0) {
        v33 = (struct s_143d1ee50_32 *)a1->f0xe0_64;
        v34 = v33->f0x0_64;
        if (v34 != 0) {
            v35 = v33->f0xc_32;
            if (v35 < v33->f0x8_32) {
                v36 = (struct class_146511fb0 *)sub_144f97130(40);
                if (v36 == NULL) {
                    v37 = v35;
                    v36 = NULL;
                } else {
                    ((struct class_146511fb0 *)(v36))->ctor(v34);
                    v37 = v33->f0xc_32;
                }
                v33->f0xc_32 = v37 + 1;
                *(ptr_u *)(((char *)((void *)v33)) + ((uint64_t)(uint32_t)v37 << 3) + 16) = v36;
            }
        }
    }
    if ((uint8_t)sub_140564ff0(((struct s_141284f30_0 *)(a1)), 0xc90654b700000000) == 0) {
        a1->f0xf8_8 = 1;
        sub_14529a9d0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2088))), a1); return;
    }
    v38 = (struct s_143d1ee50_32 *)a1->f0xe0_64;
    v39 = v38->f0x0_64;
    if (v39 == 0) {
        a1->f0xf8_8 = 1;
        sub_14529a9d0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2088))), a1); return;
    }
    v40 = v38->f0xc_32;
    if (v40 >= v38->f0x8_32) {
        a1->f0xf8_8 = 1;
        sub_14529a9d0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2088))), a1); return;
    }
    v41 = (struct class_146511fe0 *)sub_144f97130(24);
    if (v41 == NULL) {
        v42 = v40;
        v41 = NULL;
    } else {
        ((struct class_146511fe0 *)(v41))->ctor(v39);
        v42 = v38->f0xc_32;
    }
    v38->f0xc_32 = v42 + 1;
    *(ptr_u *)(((char *)((void *)v38)) + ((uint64_t)(uint32_t)v42 << 3) + 16) = v41;
    a1->f0xf8_8 = 1;
    sub_14529a9d0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2088))), a1); return;
}

void sub_143d1f2b0(struct s_145299ca0_0 *a1, uint128_t a2)
{
    float v1;
    uint8_t local_50[8];
    uint128_t local_48;

    if (!f32_lessgreater(as_f32((uint32_t)a2), 0.0f) && !f32_unordered(as_f32((uint32_t)a2), 0.0f)) {
        v1 = as_f32((uint32_t)sub_1454943e0(a1));
        if (v1 == 0.0f) {
            return;
        }
    }
    *(uint32_u *)local_50 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_50)), a2);
    local_48 = *(uint64_u *)local_50;
    sub_145299a50(a1, 0x74d5e09100000000, &local_48, 0, 0);
    return;
}

uint64_t sub_143d1f340(struct s_144ec2da0_0 *a1, uint8_t a2)
{
    uint64_t v1, v3;
    uint8_t v2;
    uint8_t local_40[8];
    uint128_t local_38;

    v1 = sub_143d1f3a0(a1);
    v2 = (uint8_t)v1 | a2;
    if (v2 != 1) {
        v3 = (v1 & 0xffffffffffffff00) | v2;
    } else {
        *(uint32_u *)local_40 = 0;
        sub_144ec3e30(((struct s_140005030_32 *)(local_40)), a2);
        local_38 = *(uint64_u *)local_40;
        v3 = ((uint64_t)(sub_145299a50(a1, 0xc6cccbbc00000000, &local_38, 0, 0)));
    }
    return v3;
}

int8_t sub_143d1f3a0(struct s_144ec2da0_0 *a1)
{
    bool v1;
    uint8_t local_10[8];

    sub_144ec2da0(a1, ((struct s_140005030_32 *)(local_10)), 0xc6cccbbc00000000);
    v1 = (uint32_t)sub_1450487d0(*(uint32_u *)local_10, *(uint32_u *)&local_10[4]) != 0;
    return v1;
}

int8_t sub_143d1f3e0(struct s_144ec2f60_0 *a1, float a2, float a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1;
    uint8_t local_60[8];
    uint128_t local_58;

    if ((((uint8_t)sub_140564ff0(a1, 0x6c30709d00000000) ^ 1) | a4) == 0) {
        if (a5 == 0) {
            if (!(a2 > 0.6f) || !(a3 > 0.6f)) {
                return 0;
            }
        } else {
            if (!(a3 > 0.6f) || a6 == 0) {
                return 0;
            }
            if (!(a2 > 0.6f)) {
                return 0;
            }
        }
        *(uint32_u *)local_60 = 0;
        sub_144ec3e30(((struct s_140005030_32 *)(local_60)), 1);
        local_58 = *(uint64_u *)local_60;
        sub_145299a50(((struct s_14006d010_1 *)(a1)), 0x6c30709d00000000, &local_58, 0, 0);
        v1 = 1;
    } else {
        v1 = 0;
    }
    return v1;
}

void sub_143d1f4b0(struct s_144ec2da0_0 *a1, uint128_t a2, uint32_t a3)
{
    float v1;
    uint8_t local_60[8];
    uint128_t local_58;

    if (!f32_lessgreater(as_f32((uint32_t)a2), 0.0f) && !f32_unordered(as_f32((uint32_t)a2), 0.0f)) {
        v1 = as_f32((uint32_t)sub_140603260(a1));
        if (v1 == 0.0f) {
            return;
        }
    }
    *(uint32_u *)local_60 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_60)), a2);
    local_58 = *(uint64_u *)local_60;
    sub_145299a50(a1, 0x3e97d65400000000, &local_58, a3, 0);
    return;
}

void sub_143d1f540(struct s_143d1f540_0 *a1, uint8_t a2)
{
    a1->f0xfc_32 = (a1->f0xfc_32 & 0xfffffffd) + ((uint64_t)a2 << 1);
    if (a2 == 0) {
        return;
    }
    sub_145299b00(a1, 0); return;
}

uint128_t sub_143d1f570(struct s_143d1f570_0 *a1, float a2, uint128_t a3, int32_t a4)
{
    uint64_t v1, v45, v47, v136, v137;
    void *v2, *v12, *v16, *v30, *v34, *v51, *v60, *v85, *v91, *v97, *v99;
    uint32_t v3, v6, v8, v9, v10, v11, v14, v15, v18, v19, v20, v21, v23, v24, v25, v26, v27, v28, v29,
        v32, v33, v36, v37, v38, v39, v42, v50, v52, v53, v54, v55, v56, v58, v59, v62, v63, v64, v65,
        v77, v80, v81, v82, v83, v84, v86, v89, v90, v93, v94, v95, v96, v98, v101, v102, v103, v104,
        v105, v109;
    struct s_143d1f570_33 *v4;
    struct s_143d1f570_34 *v5;
    uint8_t v7, v49, v106, v113;
    uint128_t v13, v17, v31, v35, v41, v46, v57, v61, v67, v69, v70, v73, v74, v75, v76, v87, v88, v92,
        v100, v114, v115, v116, v117, v119, v120, v131, v134;
    struct s_143d1f570_36 *v22;
    struct s_143d1f570_39 *v40;
    float v43, v66, v78, v79, v107, v108, v110, v111, v118, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v132, v133, v135, v138;
    int32_t v44, v72;
    struct s_143d1f570_40 *v48;
    struct s_143d1f570_44 *v68;
    struct s_143d1f570_45 *v71;
    bool v112;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint64_t local_140;
    uint8_t local_138[12];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 156);
    v3 = *(uint32_u *)v2;
    v4 = (struct s_143d1f570_33 *)sub_144db7a10(v3);
    v5 = (struct s_143d1f570_34 *)sub_144fe37f0(v3);
    v6 = v5->f0x30_32;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v8 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
        v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
        v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
        v11 = (v10 >> 16) ^ v10;
        v12 = (void *)v5->f0x38_64;
        v13 = (uint8_t)v11 & 0x7f;
        v14 = v11 >> 7;
        for (;;) {
            v15 = v14 & (v6 - 1);
            v16 = ((char *)(v12)) + (uint64_t)v15 * 144;
            v17 = *(uint128_t *)v16;
            v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v18 != 0) {
                v19 = (uint16_t)v18;
                do {
                    v20 = ctz32(v19);
                    if (*(uint32_u *)(((char *)(v16)) + ((uint64_t)v20 << 3) + 16) != v8) goto continue_143d1f694;
                    v21 = (v15 << 4) | v20;
                    if (v21 == -1) {
                        v7 = 0;
                        goto L_b12;
                    }
                    v22 = ((struct s_14187fd60_33 *)(*(ptr_u *)(v5->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v12)) + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 20) << 3))));
                    if (v22 == NULL) {
                        v7 = 0;
                        goto L_b12;
                    }
                    v7 = (v22->f0x20a_8 & 8) >> 3;
                    goto L_b12;
                continue_143d1f694:
                    v23 = (v19 - 1) & v19;
                    v19 = v23;
                } while (v19 != 0);
            }
            if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
            v14 = v15 + 1;
        }
        v7 = 0;
    }
L_b12:
    if (a4 < 1) {
        a1->f0xfc_8 = a1->f0xfc_8 & 0xfb;
    } else if (!(as_f32((uint32_t)sub_144ec2d60(a1)) > 0.9f)) {
        a1->f0xfc_8 = a1->f0xfc_8 & 0xfb;
    } else if (as_f32((uint32_t)sub_144ec2f00(a1)) > 0.9f || (a1->f0xfc_8 & 0x20) != 0) {
        if ((uint8_t)sub_144fcf9d0(a1) != 0) {
            a1->f0xfc_8 = a1->f0xfc_8 & 0xfb;
        } else if (!(*(float_u *)(v1 + 104) > 0.0f)) {
            a1->f0xfc_8 = a1->f0xfc_8 & 0xfb;
        } else if ((*(uint8_t *)(((char *)(sub_1450572a0(*(uint32_u *)v2))) + 16) & 4) == 0) {
            a1->f0xfc_8 = a1->f0xfc_8 & 0xfb;
        } else {
            v24 = a1->f0xfc_32;
            if ((v7 | (uint8_t)((v24 & 2) >> 1)) != 0) {
                a1->f0xfc_8 = a1->f0xfc_8 & 0xfb;
            } else {
                v25 = v5->f0x30_32;
                if (v25 != 0) {
                    v26 = *(uint32_u *)(*(uint64_u *)&g_146c40d28 + 104);
                    v27 = ((v26 >> 16) ^ v26) * 0x85ebca6b;
                    v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35;
                    v29 = (v28 >> 16) ^ v28;
                    v30 = (void *)v5->f0x38_64;
                    v31 = (uint8_t)v29 & 0x7f;
                    v32 = v29 >> 7;
                    for (;;) {
                        v33 = v32 & (v25 - 1);
                        v34 = ((char *)(v30)) + (uint64_t)v33 * 144;
                        v35 = *(uint128_t *)v34;
                        v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v36 != 0) {
                            v37 = (uint16_t)v36;
                            do {
                                v38 = ctz32(v37);
                                if (*(uint32_u *)(((char *)(v34)) + ((uint64_t)v38 << 3) + 16) != v26) goto continue_143d1f80a;
                                if ((v38 | (v33 << 4)) == -1) goto break_b36;
                                a1->f0xfc_8 = a1->f0xfc_8 & 0xfb;
                                goto L_b30;
                            continue_143d1f80a:
                                v39 = (v37 - 1) & v37;
                                v37 = v39;
                            } while (v37 != 0);
                        }
                        if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) break;
                        v32 = v33 + 1;
                    }
                }
            break_b36:
                a1->f0xfc_32 = v24 | 4;
                v40 = (struct s_143d1f570_39 *)sub_14515d910(*(uint32_u *)v2);
                if (v40 == NULL) {
                    v41 = 0x3f800000;
                    v42 = 0;
                    v43 = 1.0f;
                } else {
                    v44 = v40->f0x94_32;
                    if (v44 < 1) {
                        v41 = 0x3f800000;
                        v42 = 0;
                        v43 = 1.0f;
                    } else {
                        local_14c = 0;
                        local_144 = 0;
                        local_148 = 0;
                        local_140 = v44;
                        v45 = 0;
                        v46 = 0;
                        v47 = v44;
                        do {
                            v48 = ((struct s_143d1f570_40 *)(*(ptr_u *)(v40->f0x98_64 + (v45 << 3))));
                            v49 = v48->f0x1198_64;
                            if ((v49 & 0x10) == 0) goto continue_b58;
                            if ((v49 & 4) == 0) {
                                v50 = v5->f0x30_32;
                                v51 = (void *)v5->f0x38_64;
                                if (v50 == 0) {
                                    v52 = 0xffffffff;
                                } else {
                                    v53 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
                                    v54 = ((v53 >> 16) ^ v53) * 0x85ebca6b;
                                    v55 = ((v54 >> 13) ^ v54) * 0xc2b2ae35;
                                    v56 = (v55 >> 16) ^ v55;
                                    v57 = (uint8_t)v56 & 0x7f;
                                    v58 = v56 >> 7;
                                    for (;;) {
                                        v59 = v58 & (v50 - 1);
                                        v60 = ((char *)(v51)) + (uint64_t)v59 * 144;
                                        v61 = *(uint128_t *)v60;
                                        v62 = movemask8x16(v_eq8x16(v61, v_shuffle8x16(v57, v57, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v62 != 0) {
                                            v63 = (uint16_t)v62;
                                            do {
                                                v64 = ctz32(v63);
                                                if (*(uint32_u *)(((char *)(v60)) + ((uint64_t)v64 << 3) + 16) == v53) {
                                                    v52 = v64 | (v59 << 4);
                                                    goto break_b50;
                                                }
                                                v65 = (v63 - 1) & v63;
                                                v63 = v65;
                                            } while (v63 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0)) != 0) {
                                            v52 = 0xffffffff;
                                            break;
                                        }
                                        v58 = v59 + 1;
                                    }
                                }
                            break_b50:
                                v47 = local_140;
                                v66 = *(float_u *)(*(uint64_u *)(v5->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v51)) + (uint64_t)(v52 >> 4) * 144 + ((uint64_t)(v52 & 0xf) << 3) + 20) << 3)) + 104);
                                if (!(0.1f > v66)) goto continue_b58;
                            }
                            v67 = insert128(v46, as_u32(as_f32((uint32_t)v46) + v48->f0x12d0_f32), 0, 32);
                            if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                                sub_1455db8cc(&g_14a01fe48);
                                if (*(uint32_u *)&g_14a01fe48 == -1) {
                                    sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                                    sub_1455db934(&g_14a01fe48);
                                }
                            }
                            v68 = (struct s_143d1f570_44 *)v48->f0x1188_64;
                            if (v68 == NULL) {
                                v68 = ((struct s_140049ac0_43 *)(*(ptr_u *)&g_14a01fe40));
                            }
                            v69 = v_shuffle32x4(v46, v46, 1, 1, 3, 3);
                            v70 = insert128(v69, as_u32(as_f32((uint32_t)v69) + v68->f0x14_f32), 0, 32);
                            local_144 = local_144 + 1;
                            if ((uint8_t)sub_144fbcfc0(v48->f0xa0_32, ((struct s_1400016d0_33 *)(v48->f0x110_64)), 0) == 0) {
                                local_148 = local_148 + 1;
                                v46 = v_shuffle32x4(v67, v70, 0, 4, 2, 3);
                            } else {
                                v71 = (struct s_143d1f570_45 *)v48->f0xae0_64;
                                v46 = v_shuffle32x4(v67, v70, 0, 4, 2, 3);
                                if (v48->f0xbd4_f32 > v71->f0x74_f32 + v71->f0x70_f32) {
                                    local_14c = ((uint64_t)v71 & 0xffffffffffffff00) | 1;
                                }
                            }
                        continue_b58:
                            v45 = v45 + 1;
                        } while (v45 != v47);
                        v72 = local_144;
                        if (v72 < 1) {
                            v41 = v_shuffle32x4(v46, 0x3f800000, 4, 1, 6, 7);
                            v43 = 1.0f;
                        } else {
                            v73 = (uint128_t)as_u32(1.0f / (float)v72);
                            v43 = 2.5f - (float)((int32_t)local_148 / v72);
                            v41 = v_fmul32x4(v46, v_shuffle32x4(v73, v73, 0, 0, 0, 0));
                        }
                        v42 = local_14c;
                    }
                }
                v74 = *(uint128_t *)(v1 + 96);
                sub_144fe4920(v4, &local_f8);
                v75 = v_fmul32x4(v74, local_f8);
                v76 = v_shuffle32x4(v41, v41, 1, 1, 3, 3);
                if (*(uint8_t *)(v1 + 250) != 2) {
                    v77 = v5->f0x30_32;
                    v78 = f32_max_x86(3.8f, as_f32((uint32_t)v76) * 0.04f);
                    if (v77 == 0) {
                        v79 = 1.4f;
                    } else {
                        v80 = v77 - 1;
                        v81 = *(uint32_u *)(*(uint64_u *)&g_146c3c930 + 104);
                        v82 = ((v81 >> 16) ^ v81) * 0x85ebca6b;
                        v83 = ((v82 >> 13) ^ v82) * 0xc2b2ae35;
                        v84 = (v83 >> 16) ^ v83;
                        v85 = (void *)v5->f0x38_64;
                        v86 = v84 >> 7;
                        v87 = (uint8_t)v84 & 0x7f;
                        v88 = v_shuffle8x16(v87, v87, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                        v89 = v86;
                        for (;;) {
                            v90 = v89 & v80;
                            v91 = ((char *)(v85)) + (uint64_t)v90 * 144;
                            v92 = *(uint128_t *)v91;
                            v93 = movemask8x16(v_eq8x16(v92, v88));
                            if (v93 != 0) {
                                v94 = (uint16_t)v93;
                                do {
                                    v95 = ctz32(v94);
                                    if (*(uint32_u *)(((char *)(v91)) + ((uint64_t)v95 << 3) + 16) != v81) goto continue_143d1fc8b;
                                    v96 = (v90 << 4) | v95;
                                    if (v96 == -1) {
                                        v42 = v42;
                                        v79 = 1.4f;
                                        goto L_b88;
                                    }
                                    v42 = v42;
                                    v97 = (void *)v5->f0x28_64;
                                    if (*(uint64_u *)(((char *)(v97)) + ((uint64_t)*(uint32_u *)(((char *)(v85)) + (uint64_t)(v96 >> 4) * 144 + ((uint64_t)(v95 & 0xf) << 3) + 20) << 3)) == 0) {
                                        v79 = 1.4f;
                                        goto L_b88;
                                    }
                                    for (;;) {
                                        v98 = v86 & v80;
                                        v99 = ((char *)(v85)) + (uint64_t)v98 * 144;
                                        v100 = *(uint128_t *)v99;
                                        v101 = movemask8x16(v_eq8x16(v100, v88));
                                        if (v101 != 0) {
                                            v102 = (uint16_t)v101;
                                            do {
                                                v103 = ctz32(v102);
                                                if (*(uint32_u *)(((char *)(v99)) + ((uint64_t)v103 << 3) + 16) == v81) {
                                                    v104 = v103 | (v98 << 4);
                                                    goto break_b87;
                                                }
                                                v105 = (v102 - 1) & v102;
                                                v102 = v105;
                                            } while (v102 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v100, v_neg8x16(v100), v100) & v_ne8x16(v100, 0)) != 0) {
                                            v104 = 0xffffffff;
                                            break;
                                        }
                                        v86 = v98 + 1;
                                    }
                                break_b87:
                                    v106 = *(uint8_t *)(*(uint64_u *)(((char *)(v97)) + ((uint64_t)*(uint32_u *)(((char *)(v85)) + (uint64_t)(v104 >> 4) * 144 + ((uint64_t)(v104 & 0xf) << 3) + 20) << 3)) + 64);
                                    if ((v106 & 2) == 0) {
                                        v79 = 1.4f;
                                        goto L_b88;
                                    }
                                    v107 = 4.0f;
                                    v108 = as_f32((uint32_t)v76) * 0.1f;
                                    v79 = 1.0f;
                                    v78 = f32_max_x86(v107, v108);
                                    goto L_b88;
                                continue_143d1fc8b:
                                    v109 = (v94 - 1) & v94;
                                    v94 = v109;
                                } while (v94 != 0);
                            }
                            if (movemask8x16(v_select8x16(v92, v_neg8x16(v92), v92) & v_ne8x16(v92, 0)) != 0) break;
                            v89 = v90 + 1;
                        }
                        v42 = v42;
                        v79 = 1.4f;
                    }
                } else {
                    v110 = 4.5f;
                    v111 = as_f32((uint32_t)v76) * 0.1f;
                    v79 = 2.0f;
                    v78 = f32_max_x86(v110, v111);
                }
            L_b88:
                v112 = (uint8_t)sub_1451bb750(*(uint32_u *)v2) == 0;
                if (!v112) {
                    v78 = f32_max_x86(1.0f, as_f32((uint32_t)v76) * 0.015f);
                }
                if (!v112) {
                    v79 = 0.35f;
                }
                v113 = (uint8_t)v42 & 1;
                if (v113 != 0) {
                    v114 = 0x41000000;
                } else {
                    v114 = v41;
                }
                sub_144e40a00(v4, &local_108);
                v115 = local_108;
                v116 = v_shuffle32x4(v_fmul32x4(v115, v115), 0, 0, 1, 2, 7);
                v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                v118 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7)));
                if (225.0f > v118) {
                    v119 = v_shuffle32x4(v75, 0, 0, 1, 2, 7);
                    v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                    v121 = as_f32((uint32_t)a3 & 0x7fffffff);
                    if (100.0f > v118) {
                        v122 = 1.0f;
                    } else {
                        v123 = as_f32(rsqrtss(as_u32(v118)));
                        v124 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v118), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v123 * v123 * v118, -0.5f, 0.5f), v123, v123) * v118), 0, 32))) * 0.2f;
                        if (!(v124 + -2.0f > 0.0f)) {
                            v122 = 1.0f;
                        } else {
                            v125 = 3.0f - v124;
                            v122 = as_f32((uint32_t)~(int32_t)-(int32_t)(v125 < 0.0f) & as_u32(f32_min_x86(1.0f, v125)));
                        }
                    }
                    sub_140577660(v4->f0x8_64, ((uint64_t)(local_138)));
                    v126 = (v79 - as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) * *(float_u *)&local_138[8] / a2;
                    v127 = v78 * v122 * (as_f32((uint32_t)v_select32x4(insert128(0x3a83126f, (uint32_t)-(int32_t)(0.001f < v121), 0, 32), v41, v114)) * v43) * a1->f0x144_f32;
                    sub_140577660(v4->f0x8_64, ((uint64_t)(local_138)));
                    v128 = v127 * *(float_u *)&local_138[8];
                    if (as_f32(as_u32(v128) & 0x7fffffff) > as_f32(~(int32_t)-(int32_t)(v126 < 0.0f) & (as_u32(v126) & 0x7fffffff))) {
                        v129 = a1->f0x144_f32;
                        v128 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v129 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v129 == 0.0f) & 0x3f800000)) * f32_max_x86(0.0f, v126);
                    }
                    if (v121 > 0.001f) {
                        v130 = a1->f0x144_f32;
                        if (v130 != 0.0f) {
                            v131 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(a3, (uint128_t)as_u32(v130), 0, 4, 2, 3), 0), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v132 = as_f32((uint32_t)v_select32x4(insert128(v131, (uint32_t)-(int32_t)(as_f32((uint32_t)v131) == as_f32((uint32_t)v_shuffle32x4(v131, v131, 1, 1, 3, 3))), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x4120000041200000, 0x4120000041200000)));
                        } else {
                            v132 = 0.5f;
                        }
                        v133 = f32_fma(v132, as_f32((uint32_t)a3) * a2, v130);
                        a1->f0x144_32 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v133 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v133)), 0, 32));
                        local_128 = v_fmul32x4(v74, v_shuffle32x4((uint128_t)as_u32(v128), (uint128_t)as_u32(v128), 0, 0, 0, 0));
                        v134 = sub_1402c95e0(v4, &local_128);
                        return v134;
                    }
                    if (v113 != 0) {
                        v135 = a1->f0x144_f32;
                        if (v135 == 0.0f) {
                            v136 = *(uint64_u *)&g_146df5b88;
                            v137 = (uint64_t)(uint32_t)v136 * 0x5cdcfaa7 + (v136 >> 32);
                            *(uint64_u *)&g_146df5b88 = v137;
                            a1->f0x144_f32 = f32_fma((float)(int32_t)((uint32_t)v137 & 0x7fff), 1.5259255e-5f, -0.25f);
                        }
                        local_118 = v_fmul32x4(v74, v_shuffle32x4((uint128_t)as_u32(v128), (uint128_t)as_u32(v128), 0, 0, 0, 0));
                        sub_1402c95e0(v4, &local_118);
                    }
                }
            }
        }
    } else {
        a1->f0xfc_8 = a1->f0xfc_8 & 0xfb;
    }
L_b30:
    v138 = a1->f0x144_f32;
    if (!(v138 > 0.0f)) {
        if (!(0.0f > v138)) {
            return (uint128_t)as_u32(v138);
        }
        v134 = (uint128_t)as_u32(f32_min_x86(0.0f, v138 + a2));
    } else {
        v134 = (uint128_t)as_u32(f32_max_x86(0.0f, v138 - a2));
    }
    a1->f0x144_32 = v134;
    return v134;
}

float sub_143d200b0(struct s_143d200b0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v5;
    uint128_t v3, v6;
    float v4;
    uint32_t local_40;

    if ((a1->f0xfc_8 & 0x40) != 0) {
        v1 = a1->f0x114_32;
    } else {
        v2 = a1->f0x8_64 & 0xfffffffffffffff0;
        ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(*(uint32_u *)(v2 + 156), *(uint8_t *)(v2 + 250),   &v3);
        if (0.0f >= as_f32((uint32_t)v3)) {
            v1 = 0;
        } else {
            sub_144fcf970(a1, ((struct s_142357a50_3 *)(&local_40)));
            v4 = as_f32(local_40);
            v5 = a1->f0x8_64 & 0xfffffffffffffff0;
            ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(*(uint32_u *)(v5 + 156), *(uint8_t *)(v5 + 250),   &v6);
            v1 = as_u32(v4 / as_f32((uint32_t)v6));
        }
    }
    return as_f32(v1);
}

void sub_143d20140(struct s_143d20140_0 *a1, uint64_t a2, struct s_143d20140_2 *a3, struct s_143d20140_3 *a4)
{
    uint64_t v1, v7, v9;
    uint32_t v2, v5;
    struct s_143d20140_32 *v3;
    void *v4;
    bool v6;
    struct s_143d20140_33 *v8;

    v1 = ((uint64_t)(sub_144ec2f60(a1, a2)));
    if (v1 == 0) {
        return;
    }
    v2 = a3->f0x4_32;
    if (v2 != *(uint32_u *)v1 || a4->f0x4_32 != v2) {
        return;
    }
    v3 = (struct s_143d20140_32 *)a1->f0x10_64;
    v4 = (void *)v3->f0x8_64;
    v5 = (uint32_t)sub_14574a640(v3->f0x0_32, v4, a2 >> 32);
    v6 = v5 == -1;
    v7 = v6 ? 0 : (v6 ? 0 : (uint64_t)(v5 >> 4) * 1168 + (uint64_t)v4 + (uint64_t)(v5 & 0xf) * 72 + 16) + 8;
    if ((uint32_t)sub_14574a6f0(a1->f0x28_32, ((void *)(a1->f0x30_64)), a2) == -1 && a3->f0x0_32 == *(uint32_u *)(v7 + 8)) {
        if (a4->f0x0_32 == *(uint32_u *)(v7 + 12)) {
            return;
        }
    }
    v8 = (struct s_143d20140_33 *)sub_141285030(a1, a2);
    v8->f0x8_32 = a3->f0x0_32;
    v8->f0xc_32 = a4->f0x0_32;
    if (eq1_256(or256(xor256(*(v256_u *)v8, *(v256_u *)v7), xor256(*(v256_u *)(((char *)((void *)v8)) + 32), *(v256_u *)(v7 + 32))), v256(0, 0, 0, 0))) {
        v9 = sub_14574a6f0(a1->f0x28_32, ((void *)(a1->f0x30_64)), a2);
        if ((uint32_t)v9 != -1) {
            sub_143d20260(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 40)), (uint32_t)v9); return;
        }
    }
    return;
}

void sub_143d20260(struct s_143d20260_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v14, v21, v22;
    uint64_t v4, v6, v13, v15, v16, v23;
    void *v5, *v7, *v12, *v17, *v18, *v24, *v25;
    uint128_t v8, v20;
    v256_t v19, v26;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 1168;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = ((char *)(v7)) + 16;
            v13 = 0;
            while ((v14 = (uint32_t)(*(uint64_u *)v12 >> 39) & (v11 + 0x1ffffff), v2 - v14 + (v2 < v14 ? v11 : 0) > v1 - v14 + (v1 < v14 ? v11 : 0))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v15 = v10;
                    goto L_b12;
                }
                v12 = ((char *)(v12)) + 72;
            }
            v16 = v3;
            v17 = ((char *)(v5)) + (uint64_t)v2 * 1168;
            *(uint8_t *)(((char *)(v17)) + v16) = *(uint8_t *)(((char *)(v7)) + v13);
            v18 = ((char *)(v17)) + v16 * 72;
            *(uint64_u *)(((char *)(v18)) + 16) = *(uint64_u *)v12;
            *(uint64_u *)(((char *)(v18)) + 24) = *(uint64_u *)(((char *)(v12)) + 8);
            *(uint64_u *)(((char *)(v18)) + 32) = *(uint64_u *)(((char *)(v12)) + 16);
            v19 = *(v256_u *)(((char *)(v12)) + 24);
            *(v256_u *)(((char *)(v18)) + 49) = *(v256_u *)(((char *)(v12)) + 33);
            *(v256_u *)(((char *)(v18)) + 40) = v19;
            v7 = (void *)(a1->f0x8_64 + v6);
            v20 = *(uint128_t *)v7;
            v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
            v15 = v21 == 0 ? 16 : ctz32(v21);
        } else {
            v15 = v10;
            v13 = v3;
        }
        v22 = v15 - 1;
        if (v22 != (uint32_t)v13) {
            v23 = (uint32_t)v13;
            *(uint8_t *)(((char *)(v7)) + v23) = *(uint8_t *)(((char *)(v7)) + v22);
            v24 = ((char *)(v7)) + (uint64_t)v22 * 72;
            v25 = ((char *)(v7)) + v23 * 72;
            *(uint64_u *)(((char *)(v25)) + 16) = *(uint64_u *)(((char *)(v24)) + 16);
            *(uint128_u *)(((char *)(v25)) + 24) = *(uint128_u *)(((char *)(v24)) + 24);
            v26 = *(v256_u *)(((char *)(v24)) + 49);
            *(v256_u *)(((char *)(v25)) + 40) = *(v256_u *)(((char *)(v24)) + 40);
            *(v256_u *)(((char *)(v25)) + 49) = v26;
            v2 = v4;
            v3 = v22;
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b12:
        if ((uint32_t)v15 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(((char *)(v5)) + (uint64_t)v2 * 1168 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void sub_143d20450(struct s_143d20450_0 *a1)
{
    uint32_t v1, v6;
    void *v2, *v3, *v4;
    uint64_t v5;

    v1 = a1->f0x5c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x60_64;
    v3 = ((char *)(v2)) + (uint64_t)v1 * 24;
    v4 = ((char *)(v2)) + 24;
    v5 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    for (;;) {
        if ((((uint64_t)*(uint32_u *)(((char *)(v4)) - 24) << 32) | *(uint32_u *)(((char *)(v4)) - 20)) == 0x74d5e091) break;
        if (v5 == 24) {
            return;
        }
        v4 = ((char *)(v4)) + 24;
        v5 = v5 - 24;
    }
    if (v4 == v3) {
        v6 = v1;
    } else {
        do {
            *(uint64_u *)(((char *)(v4)) - 24) = *(uint64_u *)v4;
            *(uint128_u *)(((char *)(v4)) - 16) = *(uint128_u *)(((char *)(v4)) + 8);
            v4 = ((char *)(v4)) + 24;
        } while (v4 != v3);
        v6 = a1->f0x5c_32;
    }
    a1->f0x5c_32 = v6 - 1;
    return;
}

void sub_143d204c0(struct s_143d204c0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = 0;
        do {
            sub_143d1dde0(a1, *(uint64_u *)(((char *)(v2)) + v3));
            v3 = v3 + 16;
        } while ((uint64_t)v1 << 4 != v3);
    }
    return;
}
