#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ab0c80.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/140006180.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140013a90.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140052c00.h"
#include "unsorted/140057970.h"
#include "unsorted/140084350.h"
#include "unsorted/1400bcb20.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1401338a0.h"
#include "unsorted/1401da390.h"
#include "unsorted/1401da3f0.h"
#include "unsorted/1401da430.h"
#include "unsorted/140307190.h"
#include "unsorted/140323580.h"
#include "unsorted/140388080.h"
#include "unsorted/140465670.h"
#include "unsorted/14062b510.h"
#include "unsorted/140770b10.h"
#include "unsorted/140832d70.h"
#include "unsorted/140863ea0.h"
#include "unsorted/140e1ff90.h"
#include "unsorted/14123d570.h"
#include "unsorted/141564be0.h"
#include "unsorted/141ab1c10.h"
#include "unsorted/1421f8400.h"
#include "unsorted/142968fb0.h"
#include "unsorted/142969150.h"
#include "unsorted/143d457e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144e66d30.h"
#include "unsorted/144e681d0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144e9e0a0.h"
#include "unsorted/144ed25d0.h"
#include "unsorted/144f60ae0.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/144fab310.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/145128fa0.h"
#include "unsorted/1451d17a0.h"
#include "unsorted/145384f70.h"
#include "unsorted/14555a220.h"
#include "unsorted/1455a9ef0.h"
#include "unsorted/145647140.h"

void sub_141ab0c80(struct s_141ab0c80_0 *a1)
{
    uint8_t v1, v5, v11, v18, v19, v20, v21, v22, v23, v24;
    struct s_141ab0c80_32 *v2;
    uint64_t v3, v6, v7, v8, v9, v10, v14, v16;
    uint32_t v4, v13, v15;
    struct s_143d457e0_0 *v12;
    void *v17, *v27;
    struct s_141ab0c80_33 *v25;
    struct s_141ab0c80_34 *v26;

    a1->f0x88_16 = 0xffff;
    sub_140832d70(a1);
    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = ((uint32_t)v1 << 4) + (uint64_t)g_14ab75fb0;
    v4 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) << 2;
    v5 = (uint8_t)v4 & 0x1f;
    v6 = v4 >> 5 << 2;
    v7 = *(uint64_u *)v3 + v6;
    *(uint32_u *)v7 = *(uint32_u *)v7 | shl32(1, v5);
    v8 = *(uint64_u *)v3 + v6;
    *(uint32_u *)v8 = *(uint32_u *)v8;
    v9 = *(uint64_u *)v3 + v6;
    *(uint32_u *)v9 = *(uint32_u *)v9;
    v10 = *(uint64_u *)v3 + v6;
    *(uint32_u *)v10 = *(uint32_u *)v10 | shl32(8, v5);
    v11 = a1->f0x30_8;
    if (v11 != 3) {
        if (v11 == 2) {
            v12 = (struct s_143d457e0_0 *)sub_144e681d0(a1->f0x9c_32);
            if (v12 != NULL) {
                sub_143d457e0(v12, 0, 0);
            }
        }
    } else {
        v13 = a1->f0x9c_32;
        v14 = sub_144d9fa40(v13);
        if (v14 == 0) {
            v15 = v13;
        } else {
            v16 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
            v17 = (void *)(v14 + v16);
            v18 = *(uint8_t *)(v17 + 24);
            if (v18 == 30) {
                v19 = *(uint8_t *)(v17 + 25);
                if (v19 != 30) {
                    v20 = v19;
                } else {
                    v21 = *(uint8_t *)(v17 + 26);
                    if (v21 != 30) {
                        v20 = v21;
                    } else {
                        v22 = *(uint8_t *)(v17 + 27);
                        if (v22 != 30) {
                            v20 = v22;
                        } else {
                            v23 = *(uint8_t *)(v17 + 28);
                            if (v23 != 30) {
                                v20 = v23;
                            } else {
                                v24 = *(uint8_t *)(v17 + 29);
                                if (v24 == 30) {
                                    v15 = v13;
                                    goto L_b5;
                                }
                                v20 = v24;
                            }
                        }
                    }
                }
            } else {
                v20 = v18;
            }
            v25 = *(ptr_u *)(v14 + ((uint64_t)v20 << 3) + 160);
            if (v25 == NULL) {
                v15 = v13;
            } else {
                v25->f0x9a_8 = 0;
                v25->f0xa0_32 = 0;
                v25->f0xa6_8 = 0;
                v25->f0xe2_8 = v25->f0xe2_8 | 0xb;
                v15 = a1->f0x9c_32;
            }
        }
    L_b5:
        v26 = (struct s_141ab0c80_34 *)sub_144e726b0(v15);
        if (v26 != NULL) {
            v26->f0x3ba_8 = 1;
            sub_14123d570(v26);
            sub_141ab0f90(v26);
        }
    }
    v27 = (void *)a1->f0x28_64;
    if (v27 != NULL) {
        sub_144e66e10(v27 + 24, a1);
    }
    sub_141ab0e30(a1); return;
}

void sub_141ab0e30(void *a1)
{
    void *v1;
    uint128_t v2;
    uint64_t v3, v5;
    v256_t v4;
    uint8_t local_7d8[26];
    uint8_t local_7b8[78];
    uint8_t local_768[32];
    uint8_t local_748[1848];

    *(uint64_u *)&local_7d8[16] = 0;
    *(uint16_u *)&local_7d8[24] = 500;
    v1 = (void *)sub_144d9c140(8, 8);
    *(ptr_u *)&local_7d8[8] = v1;
    *(uint64_u *)local_7d8 = 0x100000001;
    *(ptr_u *)v1 = a1;
    sub_1451d17a0(local_748);
    v2 = *(uint128_t *)&g_147666b20;
    *(uint128_t *)local_768 = *(uint128_t *)&g_147666b40;
    *(uint128_t *)&local_768[16] = v2;
    memcpy(local_748, &g_147666a50, 1840);
    v3 = *(uint64_u *)&g_147669020;
    if (v3 == 0) {
        v4 = *(v256_t *)&g_146159ba0;
        *(uint64_u *)local_7b8 = 0xffffffffffffffff;
        *(uint64_u *)&local_7b8[8] = 0x7fff0000007f;
        *(uint32_u *)&local_7b8[16] = 0;
        *(v256_u *)&local_7b8[20] = v4;
        *(uint32_u *)&local_7b8[52] = 0x3f800000;
        *(uint16_u *)&local_7b8[56] = 500;
        *(uint32_u *)&local_7b8[58] = 0x1000101;
        *(uint16_u *)&local_7b8[62] = 257;
        *(uint64_u *)&local_7b8[64] = 0x1000000000000;
        *(uint32_u *)&local_7b8[72] = 0;
        *(uint16_u *)&local_7b8[76] = 515;
        v5 = sub_141ab1c10(local_768, local_7b8);
        *(uint64_u *)&g_147669020 = v5;
    } else {
        sub_141ab0f70(v3, local_768);
        v5 = *(uint64_u *)&g_147669020;
    }
    *(uint64_u *)&local_7d8[16] = v5;
    sub_141ab11a0(local_7d8);
    sub_144d9c130(v1);
    return;
}

void sub_141ab0f70(uint64_t a1, void *a2)
{
    sub_140770b10(sub_141ab1580(a1), a2); return;
}

void sub_141ab0f90(struct s_141ab0f90_0 *a1)
{
    void *v1, *v3, *v6;
    struct s_145128fa0_0 *v2;
    uint32_t v4, v7, v11;
    uint64_t v5, v10, v13, v14;
    uint8_t v8;
    struct s_141ab0f90_32 *v9;
    struct s_141ab0f90_33 *v12;
    struct s_141ab0f90_34 *v15;
    uint128_t v16;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[24];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 != NULL) {
        v2 = (struct s_145128fa0_0 *)a1->f0x68_64;
        if (v2 != NULL) {
            sub_145128fa0(v2, v1);
        }
    }
    v3 = v1 + 156;
    a1->f0x70_8 = (uint8_t)sub_144ed25d0(*(uint32_u *)v3);
    a1->f0x121_8 = (uint8_t)sub_1450db1b0(*(uint32_u *)v3);
    if (a1->f0x124_8 == 1) {
        local_58 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_58, local_38);
        sub_142968fb0(a1, local_38);
    }
    sub_144f60ae0(a1);
    v4 = *(uint32_u *)v3;
    v5 = sub_144fab4d0(v4);
    v6 = v1 + 176;
    v7 = (*(uint32_u *)v6 & 0xfbffffff) | ((uint32_t)(uint8_t)v5 << 26);
    *(uint32_u *)v6 = v7;
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return;
    }
    v8 = *(uint8_t *)(v1 + 48);
    v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
    v10 = v9->f0x8_32;
    v11 = (uint32_t)(((uint64_t)v1 - v9->f0x0_64) / v10) << 2;
    if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v8 << 4)) + ((uint64_t)(v11 >> 5) << 2)) >> (v11 & 0x1f)) & 1)) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v4) == 0) {
        *(uint32_u *)v6 = v7 & 0xffffbfff;
        v12 = (struct s_141ab0f90_33 *)sub_144dd7540(v4);
        if (v12 != NULL && (v12->f0x10_8 & 0x20) != 0) {
            v13 = v12->f0x898_64;
            if (v13 != 0 && *(uint64_u *)&g_14ab760c8 == v13) {
                *(uint32_u *)v6 = v7 | 0x4000;
            }
        }
    }
    local_68 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_68, local_48);
    sub_142969150(a1, local_48, v10, __noarg);
    if (a1->f0x368_8 != 0 || a1->f0x369_8 != 0 || a1->f0x3c6_8 != 0) {
        return;
    }
    v14 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v14 == 0) {
        return;
    }
    v15 = (struct s_141ab0f90_34 *)sub_145384f70(*(uint64_u *)(v14 + 32), *(uint32_u *)(v14 + 156));
    if (*(uint32_u *)&g_14a94378c - a1->f0x37c_32 > v15->f0x28_32) {
        if (a1->f0x374_f32 > v15->f0x20_f32) {
            if (*(uint32_u *)&g_14a943788 - a1->f0x380_32 > v15->f0x24_32) {
                sub_141564be0(v1);
                v16 = *(uint64_u *)&g_14a943788;
                a1->f0x37c_64 = v_shuffle32x4(v16, v16, 1, 0, 6, 7);
            }
        }
    }
    return;
}

void sub_141ab11a0(struct s_141ab11a0_0 *a1)
{
    uint64_t v1, v6, v7, v8, v12, v17, v18, v19, v20, v21, v22, v25, v28, v30, v32;
    uint32_t v2, v5, v10, v16, v23, v31;
    void *v3, *v4, *v9, *v11, *v13, *v14, *v15, *v24, *v26, *v27, *v29;
    uint8_t local_40d8[16384];
    uint8_t local_d8[8];
    uint8_t local_d0[16];
    uint8_t local_c0[24];
    uint8_t local_a8[104];

    v1 = sub_141ab1580(a1->f0x10_64);
    if (v1 == 0 || *(uint8_t *)&g_1471287f1 != 1) {
        return;
    }
    __chkstk();
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = (void *)(v1 + 624);
    *(uint64_u *)&local_a8[96] = v1 + 608;
    *(ptr_u *)&local_a8[88] = v3 + ((uint64_t)v2 << 3);
    v5 = 0;
    do {
        sub_14062b510(local_d0, *(uint64_u *)v3, a1->f0x18_16, 0x7789cbae6b3bc376);
        v6 = (uint64_t)local_40d8 + ((uint64_t)v5 << 7);
        *(uint64_u *)(v6 + 8) = v6 + 16;
        *(uint64_u *)v6 = 2;
        *(uint64_u *)(v6 + 32) = v6 + 40;
        *(uint64_u *)(v6 + 24) = 1;
        *(uint64_u *)(v6 + 104) = 0;
        *(uint32_u *)(v6 + 112) = 0x1ffff;
        *(uint32_u *)(v6 + 118) = 0x9000000;
        sub_141ab15f0(v6, local_d0);
        if (v5 == 127) {
            sub_141ab18a0(*(uint64_u *)&local_a8[96], local_40d8, local_d8, v4);
            v7 = (uint64_t)local_40d8;
            v8 = 0x4000;
            do {
                sub_142201df0(v7 + 24);
                sub_1455a9ef0(v7);
                v7 = v7 + 128;
                v8 = v8 - 128;
            } while (v8 != 0);
            v5 = 0;
        } else {
            v5 = v5 + 1;
        }
        v9 = *(ptr_u *)&local_c0[16];
        v10 = *(uint32_u *)&local_c0[12];
        if (v10 != 0) {
            v11 = v9 + 16;
            v12 = (uint64_t)v10 << 6;
            do {
                *(uint32_u *)(v11 - 12) = 0;
                v13 = v11 - 8;
                v14 = *(ptr_u *)v13;
                if (((v14 == NULL) | (v11 == v14)) == 0) {
                    sub_144d9c130(v14);
                }
                *(uint32_u *)(v11 - 16) = 4;
                *(uint64_u *)v13 = 0;
                v11 = v11 + 64;
                v12 = v12 - 64;
            } while (v12 != 0);
            v9 = *(ptr_u *)&local_c0[16];
        }
        *(uint32_u *)&local_c0[12] = 0;
        if ((void *)local_a8 != v9) {
            sub_1401da390(v9);
        }
        *(uint32_u *)&local_c0[8] = 1;
        *(uint64_u *)&local_c0[16] = 0;
        sub_1401da390(0);
        *(uint64_u *)&local_c0[16] = 0;
        v15 = *(ptr_u *)&local_d0[8];
        v16 = *(uint32_u *)&local_d0[4];
        if (v16 != 0) {
            v17 = (uint64_t)v16 << 2;
            do {
                sub_144e3af50(v15);
                v15 = v15 + 4;
                v17 = v17 - 4;
            } while (v17 != 0);
            v15 = *(ptr_u *)&local_d0[8];
        }
        *(uint32_u *)&local_d0[4] = 0;
        if ((void *)local_c0 != v15 && v15 != NULL) {
            sub_144d9c130(v15);
        }
        v3 = v3 + 8;
    } while ((uint64_t)v3 != *(uint64_u *)&local_a8[88]);
    if (v5 == 0) {
        return;
    }
    v18 = (uint64_t)local_40d8 + ((uint64_t)v5 << 7);
    sub_141ab18a0(*(uint64_u *)&local_a8[96], local_40d8, v18, v4);
    v19 = (uint64_t)local_40d8;
    do {
        v20 = v19 + 32;
        v21 = *(uint64_u *)v20;
        v22 = v19 + 28;
        v23 = *(uint32_u *)v22;
        if (v23 != 0) {
            v24 = (void *)(v21 + 16);
            v25 = (uint64_t)v23 << 6;
            do {
                *(uint32_u *)(v24 - 12) = 0;
                v26 = v24 - 8;
                v27 = *(ptr_u *)v26;
                if (((v27 == NULL) | (v24 == v27)) == 0) {
                    sub_144d9c130(v27);
                }
                *(uint32_u *)(v24 - 16) = 4;
                *(uint64_u *)v26 = 0;
                v24 = v24 + 64;
                v25 = v25 - 64;
            } while (v25 != 0);
            v21 = *(uint64_u *)v20;
        }
        *(uint32_u *)v22 = 0;
        if (v19 + 40 != v21) {
            sub_1401da390(v21);
        }
        *(uint32_u *)(v19 + 24) = 1;
        *(uint64_u *)v20 = 0;
        sub_1401da390(0);
        *(uint64_u *)v20 = 0;
        v28 = v19 + 8;
        v29 = *(ptr_u *)v28;
        v30 = v19 + 4;
        v31 = *(uint32_u *)v30;
        if (v31 != 0) {
            v32 = (uint64_t)v31 << 2;
            do {
                sub_144e3af50(v29);
                v29 = v29 + 4;
                v32 = v32 - 4;
            } while (v32 != 0);
            v29 = *(ptr_u *)v28;
        }
        *(uint32_u *)v30 = 0;
        if (v19 + 16 != (uint64_t)v29 && v29 != NULL) {
            sub_144d9c130(v29);
        }
        *(uint32_u *)v19 = 2;
        *(uint64_u *)v28 = 0;
        v19 = v19 + 128;
    } while (v19 != v18);
    return;
}

void *sub_141ab1580(uint64_t a1)
{
    struct s_141ab1580_32 *v1;
    uint32_t v2, v5, v6, v8, v10;
    void *v3, *v4, *v9;
    uint64_t v7;

    v1 = *(ptr_u *)&g_14712b5f0;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x0_64;
    if (v3 == NULL) {
        return NULL;
    }
    v4 = (void *)v1->f0x28_64;
    v5 = v1->f0x30_32;
    v6 = 0;
    v7 = 0;
    do {
        v8 = v6 & 0xffffff;
        if ((~*(uint32_u *)(v4 + ((uint64_t)v8 << 2)) & v5) == 0) {
            v9 = v3 + v8 * v1->f0x8_32;
            v7 = *(uint64_u *)(v9 + 3096) == a1 ? (uint64_t)v9 : v7;
        }
        v10 = v6 + 1;
        v6 = v10;
    } while (v2 != v6);
    return (void *)v7;
}

int8_t sub_141ab15f0(struct s_141ab15f0_0 *a1, struct s_141ab15f0_1 *a2)
{
    bool v1;
    uint32_t v2, v7, v20, v25, v28;
    void *v3, *v5, *v6, *v8, *v9, *v10, *v11, *v13, *v15, *v17, *v18, *v21, *v23, *v26, *v29, *v30;
    uint64_t v4, v12, v14, v16, v19, v22, v24, v27, v31;
    uint8_t v32;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    a1->f0x70_32 = a2->f0x70_32;
    a1->f0x7a_8 = a2->f0x7a_8;
    a1->f0x74_16 = a2->f0x74_16;
    a1->f0x7b_8 = a2->f0x7b_8;
    a1->f0x7c_8 = a2->f0x7c_8;
    a1->f0x7d_8 = a2->f0x7d_8;
    a1->f0x68_64 = a2->f0x68_64;
    v1 = (void *)a2 == a1;
    if (!v1) {
        v2 = a1->f0x1c_32;
        if (v2 != 0) {
            v3 = (void *)(a1->f0x20_64 + 16);
            v4 = (uint64_t)v2 << 6;
            do {
                *(uint32_u *)(v3 - 12) = 0;
                v5 = v3 - 8;
                v6 = *(ptr_u *)v5;
                if (((v6 == NULL) | (v3 == v6)) == 0) {
                    sub_144d9c130(v6);
                }
                *(uint32_u *)(v3 - 16) = 4;
                *(uint64_u *)v5 = 0;
                v3 = v3 + 64;
                v4 = v4 - 64;
            } while (v4 != 0);
        }
        a1->f0x1c_32 = 0;
        v7 = a2->f0x1c_32;
        if (v7 != 0) {
            v8 = (void *)a2->f0x20_64;
            v9 = (void *)a1->f0x20_64;
            local_58 = (uint64_t)a1;
            local_60 = (uint64_t)a2;
            if (a1->f0x18_32 < v7) {
                v10 = (void *)a1 + 40;
                if (v10 != v9) {
                    sub_1401da390(v9);
                }
                a1->f0x20_64 = (uint64_t)v10;
                a1->f0x18_32 = 1;
                if (v7 != 1) {
                    v11 = (void *)sub_1401da3f0((uint64_t)v7 << 6);
                    a1->f0x20_64 = (uint64_t)v11;
                    if (v11 != NULL) {
                        v10 = v11;
                        goto L_b13;
                    }
                    a1->f0x20_64 = (uint64_t)v10;
                }
            L_b13:
                a1->f0x18_32 = v7;
                v9 = v10;
            }
            local_68 = v7;
            v12 = (uint64_t)v7 << 6;
            v13 = v9 + 16;
            local_48 = (uint64_t)v13;
            local_50 = v12;
            v14 = 0;
            do {
                if ((uint64_t)v9 + v14 == 0) goto continue_b22;
                v15 = v13 + v14;
                v16 = (uint64_t)v9 + 48 + v14;
                v17 = (void *)(v16 - 40);
                *(ptr_u *)v17 = v15;
                v18 = (void *)(v16 - 48);
                *(uint64_u *)v18 = 4;
                v19 = (uint64_t)v8 + 4 + v14;
                v20 = *(uint32_u *)v19;
                if (v20 != 0) {
                    v21 = *(ptr_u *)(v19 + 4);
                    v22 = (uint64_t)v20 << 3;
                    if (v20 >= 5) {
                        v23 = (void *)sub_144d9c140(8, v22);
                        if (v23 == NULL) {
                            v23 = v15;
                        }
                        *(ptr_u *)v17 = v23;
                        *(uint32_u *)v18 = v20;
                        v15 = v23;
                    }
                    memcpy(v15, v21, v22);
                    *(uint32_u *)(v16 - 44) = v20;
                }
                v24 = *(uint64_u *)(v19 + 44);
                *(uint64_u *)(v16 + 6) = *(uint64_u *)(v19 + 50);
                *(uint64_u *)v16 = v24;
            continue_b22:
                v14 = v14 + 64;
            } while (v12 != v14);
            a1->f0x1c_32 = v7;
        }
        if (!v1) {
            v25 = a1->f0x4_32;
            if (v25 != 0) {
                v26 = (void *)a1->f0x8_64;
                v27 = (uint64_t)v25 << 2;
                for (;;) {
                    sub_144e3af50(v26);
                    if (v27 == 4) break;
                    v26 = v26 + 4;
                    v27 = v27 - 4;
                }
            }
            a1->f0x4_32 = 0;
            v28 = a2->f0x4_32;
            if (v28 != 0) {
                v29 = (void *)a2->f0x8_64;
                sub_142200930(a1, v28);
                v30 = (void *)a1->f0x8_64;
                v31 = (uint64_t)v28 << 2;
                do {
                    if (v30 != NULL) {
                        *(uint32_u *)v30 = 0x80000000;
                        sub_144e9e0a0(v30, v29);
                    }
                    v30 = v30 + 4;
                    v29 = v29 + 4;
                    v31 = v31 - 4;
                } while (v31 != 0);
                a1->f0x4_32 = v28;
            }
        }
    }
    a1->f0x76_8 = a2->f0x76_8;
    a1->f0x77_8 = a2->f0x77_8;
    a1->f0x78_8 = a2->f0x78_8;
    v32 = a2->f0x7e_8;
    a1->f0x7e_8 = v32;
    return v32;
}

void sub_141ab18a0(void *a1, uint64_t a2, void *a3, struct s_141ab18a0_3 *a4)
{
    uint32_t v1, v2, v9, v13, v15, v19, v22, v23, v26, v27, v28, v31, v32, v37, v39, v41, v49, v51, v53;
    bool v3, v10, v20, v24, v33, v38, v43, v47, v50, v55, v59;
    struct s_141ab15f0_1 *v4;
    uint64_t v5, v7, v8, v12, v16, v17, v18, v30, v34, v36, v48;
    struct s_141ab18a0_32 *v6;
    struct s_141ab18a0_36 *v11;
    struct s_141ab18a0_33 *v14;
    struct s_141ab18a0_35 *v21;
    struct s_141ab18a0_37 *v25;
    struct s_141ab15f0_1 *v29;
    struct s_141ab18a0_38 *v35;
    int64_t v40, v42, v44, v45, v46, v52, v54, v56, v57, v58;
    uint8_t local_58[24];

    *(uint64_u *)&local_58[16] = a2;
    *(ptr_u *)&local_58[8] = a1;
    v1 = a4->f0x0_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = a4->f0x0_32;
            v3 = v1 == v2;
            a4->f0x0_32 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(ptr_u *)&local_58[16];
            v5 = (uint64_t)a3 - (uint64_t)v4;
            if (a3 == v4) {
                sub_140323580(a4); return;
            }
            v6 = *(ptr_u *)&local_58[8];
            v7 = v5 >> 7;
            v8 = v6->f0x4_32;
            v9 = v6->f0x0_32;
            v10 = (uint32_t)(v5 >> 7) == 0;
            if (v10) {
                v11 = *(ptr_u *)&local_58[8];
                v12 = v8;
                v13 = v9;
            } else {
                v14 = *(ptr_u *)&local_58[8];
                for (;;) {
                    v15 = v8 + v7;
                    if (v15 > v9) {
                        v16 = (uint64_t)v9 << 7;
                        v17 = *(uint64_u *)(*(uint64_u *)&local_58[8] + 8);
                        v18 = v9;
                        goto L_b28;
                    }
                    v19 = v14->f0x4_32;
                    v20 = (uint32_t)v8 == v19;
                    v14->f0x4_32 = v20 ? v15 : v19;
                    v12 = v20 ? (uint64_t)(uint32_t)v8 : (uint64_t)v19;
                    if ((uint32_t)v8 != v19) {
                        v8 = v12;
                    } else {
                        break;
                    }
                }
                v21 = (struct s_141ab18a0_35 *)((v12 << 7) + *(uint64_u *)(*(uint64_u *)&local_58[8] + 8));
                do {
                    if (v21 != NULL) {
                        v21->f0x8_64 = (uint64_t)v21 + 16;
                        v21->f0x0_64 = 2;
                        v21->f0x20_64 = (uint64_t)v21 + 40;
                        v21->f0x18_64 = 1;
                        v21->f0x68_64 = 0;
                        v21->f0x70_32 = 0x1ffff;
                        v21->f0x76_32 = 0x9000000;
                        sub_141ab15f0(v21, v4);
                    }
                    v4 = (void *)v4 + 128;
                    v21 = (void *)v21 + 128;
                } while (v4 != a3);
                v11 = *(ptr_u *)&local_58[8];
                v13 = v11->f0x0_32;
            }
            v16 = v12 << 7;
            v17 = v11->f0x8_64;
            v18 = v13;
        L_b28:
            sub_140323580(a4);
            if (v16 + v17 != (v18 << 7) + v17) {
                return;
            }
            v22 = a4->f0x0_32;
            for (;;) {
                if ((v22 & 0x10000ff) == 0) {
                    v23 = a4->f0x0_32;
                    v24 = v22 == v23;
                    a4->f0x0_32 = v24 ? v22 | 0x1000000 : v23;
                    if (v22 != v23) {
                        v22 = v24 ? (uint64_t)v22 : (uint64_t)v23;
                        continue;
                    }
                    v25 = *(ptr_u *)&local_58[8];
                    v26 = v25->f0x0_32;
                    v27 = v25->f0x4_32 + (uint32_t)(v5 >> 7);
                    if (v26 >= v27) {
                        v28 = v26;
                    } else {
                        sub_14555a220(v25, v27);
                        v28 = v25->f0x0_32;
                    }
                    v29 = *(ptr_u *)&local_58[16];
                    if (v10) {
                        sub_140465670(a4); return;
                    }
                    v30 = v25->f0x4_32;
                    for (;;) {
                        v31 = v30 + v7;
                        if (v31 > v28) {
                            sub_140465670(a4); return;
                        }
                        v32 = v25->f0x4_32;
                        v33 = (uint32_t)v30 == v32;
                        v25->f0x4_32 = v33 ? v31 : v32;
                        v34 = v33 ? v30 : (uint64_t)v32;
                        if ((uint32_t)v30 != v32) {
                            v30 = v34;
                        } else {
                            break;
                        }
                    }
                    v35 = (struct s_141ab18a0_38 *)(((uint64_t)(uint32_t)v34 << 7) + v25->f0x8_64);
                    do {
                        if (v35 != NULL) {
                            v35->f0x8_64 = (uint64_t)v35 + 16;
                            v35->f0x0_64 = 2;
                            v35->f0x20_64 = (uint64_t)v35 + 40;
                            v35->f0x18_64 = 1;
                            v35->f0x68_64 = 0;
                            v35->f0x70_32 = 0x1ffff;
                            v35->f0x76_32 = 0x9000000;
                            sub_141ab15f0(v35, v29);
                        }
                        v29 = (void *)v29 + 128;
                        v35 = (void *)v35 + 128;
                    } while (v29 != a3);
                    sub_140465670(a4); return;
                }
                v36 = v22;
                v37 = a4->f0x0_32;
                v38 = v22 == v37;
                a4->f0x0_32 = v38 ? v22 + 0x10000 : v37;
                if (v22 != v37) {
                    v22 = v38 ? v36 : (uint64_t)v37;
                    continue;
                }
                v39 = ((uint32_t)a4->f0x10_64 >> 7) & 0xffffff;
                if (v39 != 0) {
                    v40 = a4->f0x10_64;
                    v41 = v39;
                    for (;;) {
                        if (v40 < 4294967296) {
                            pause();
                            v40 = a4->f0x10_64;
                        } else {
                            v42 = a4->f0x10_64;
                            v43 = v40 == v42;
                            a4->f0x10_64 = v43 ? v40 + -4294967296 : v42;
                            v44 = v43 ? v40 : v42;
                            if (v40 == v44) goto L_b48;
                            v40 = v44;
                        }
                        if (v41 == 1) break;
                        v41 = v41 - 1;
                    }
                }
                v45 = a4->f0x10_64;
                do {
                    *(uint64_u *)local_58 = v45;
                    for (; v45 <= 4294967295; v45 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180((void *)a4 + 16, 1, local_58) != 0) goto L_b48;
                    }
                    v46 = a4->f0x10_64;
                    v47 = v45 == v46;
                    a4->f0x10_64 = v47 ? v45 + -4294967296 : v46;
                    v45 = v47 ? v45 : v46;
                } while (*(uint64_u *)local_58 != (uint64_t)v45);
            L_b48:
                v22 = v36;
            }
        } else {
            v48 = v1;
            v49 = a4->f0x0_32;
            v50 = v1 == v49;
            a4->f0x0_32 = v50 ? v1 + 256 : v49;
            if (v1 != v49) {
                v1 = v50 ? v48 : (uint64_t)v49;
                continue;
            }
            v51 = ((uint32_t)a4->f0x8_64 >> 7) & 0xffffff;
            if (v51 != 0) {
                v52 = a4->f0x8_64;
                v53 = v51;
                for (;;) {
                    if (v52 < 4294967296) {
                        pause();
                        v52 = a4->f0x8_64;
                    } else {
                        v54 = a4->f0x8_64;
                        v55 = v52 == v54;
                        a4->f0x8_64 = v55 ? v52 + -4294967296 : v54;
                        v56 = v55 ? v52 : v54;
                        if (v52 == v56) goto L_b17;
                        v52 = v56;
                    }
                    if (v53 == 1) break;
                    v53 = v53 - 1;
                }
            }
            v57 = a4->f0x8_64;
            do {
                *(uint64_u *)local_58 = v57;
                for (; v57 <= 4294967295; v57 = *(uint64_u *)local_58) {
                    if ((uint8_t)sub_140006180((void *)a4 + 8, 1, local_58) != 0) goto L_b17;
                }
                v58 = a4->f0x8_64;
                v59 = v57 == v58;
                a4->f0x8_64 = v59 ? v57 + -4294967296 : v58;
                v57 = v59 ? v57 : v58;
            } while (*(uint64_u *)local_58 != (uint64_t)v57);
        L_b17:
            v1 = v48;
        }
    }
}
