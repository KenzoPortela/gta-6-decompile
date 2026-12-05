#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143aa1870.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140031d50.h"
#include "unsorted/14003b530.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140040120.h"
#include "unsorted/1400601e0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140084d70.h"
#include "unsorted/140088080.h"
#include "unsorted/1400c3d00.h"
#include "unsorted/1400ea7f0.h"
#include "unsorted/1400f2190.h"
#include "unsorted/1400f9e50.h"
#include "unsorted/1401526c0.h"
#include "unsorted/1401f5c60.h"
#include "unsorted/14020a340.h"
#include "unsorted/14020ab20.h"
#include "unsorted/140302130.h"
#include "unsorted/140302300.h"
#include "unsorted/14044a6a0.h"
#include "unsorted/14045ca60.h"
#include "unsorted/1405780c0.h"
#include "unsorted/14087d730.h"
#include "unsorted/140989c90.h"
#include "unsorted/1409fc8b0.h"
#include "unsorted/140a90fa0.h"
#include "unsorted/140bec8d0.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/140fbb4e0.h"
#include "unsorted/140fd4950.h"
#include "unsorted/1410660a0.h"
#include "unsorted/141150440.h"
#include "unsorted/1412d8ae0.h"
#include "unsorted/1413a1940.h"
#include "unsorted/1413e64b0.h"
#include "unsorted/141795170.h"
#include "unsorted/141cf29c0.h"
#include "unsorted/141df12e0.h"
#include "unsorted/141df13e0.h"
#include "unsorted/141df1520.h"
#include "unsorted/142073fd0.h"
#include "unsorted/142571200.h"
#include "unsorted/143a92d20.h"
#include "unsorted/143a93740.h"
#include "unsorted/143a937c0.h"
#include "unsorted/143a94310.h"
#include "unsorted/143a944a0.h"
#include "unsorted/143bb90c0.h"
#include "unsorted/143bd9d80.h"
#include "unsorted/144079490.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144daa200.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e77710.h"
#include "unsorted/144eae470.h"
#include "unsorted/144f16940.h"
#include "unsorted/144f665e0.h"
#include "unsorted/144f66640.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fefc30.h"
#include "unsorted/144fefc40.h"
#include "unsorted/1451040e0.h"
#include "unsorted/1451c63c0.h"
#include "unsorted/1451d0920.h"
#include "unsorted/14523d920.h"
#include "unsorted/1453c6320.h"
#include "unsorted/1454d3420.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145bf62f0.h"
#include "unsorted/145bf6640.h"
#include "unsorted/145ef7920.h"

uint64_t sub_143aa1870(uint128_t a1, uint128_t a2)
{
    return f32_to_i32_trunc(as_f32((uint32_t)as_u128(atan2f(a1 ^ u128(0x8000000080000000, 0x8000000080000000), a2))) * 40.58451f);
}

int32_t sub_143aa18a0(uint16_t a1, uint16_t a2, void *a3)
{
    uint64_t rbx;
    uint8_t v1;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (a2 != 0xffff) & (a1 != 0xffff);
    if (v1 == 1) {
        sub_140a91f80(&local_38, a1);
        *(uint128_t *)a3 = local_38;
        sub_140a91fa0(&local_48, a2);
        *(uint128_t *)a3 = v_fadd32x4(local_48, *(uint128_u *)a3);
    }
    return (rbx & 0xffffffffffffff00) | v1;
}

int32_t sub_143aa1910(struct s_143aa1910_0 *a1, uint32_t a2, void *a3)
{
    uint16_t v1;
    struct s_143aa1910_32 *v2;
    uint32_t v3;
    uint64_t v4, v7, v8, v10, v12, v14, v15;
    struct s_143bb90c0_0 *v5;
    uint128_t v6, v9, v11, v13;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = a1->f0x130_16;
    v2 = (struct s_143aa1910_32 *)sub_14523d920(v1);
    if (((v1 == 0xffff) | (v2 == NULL)) != 0) {
        return 0;
    }
    if (sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)a1)) + 32))) == 0 || a1->f0x130_16 == 0xffff) {
        return 0;
    }
    v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if (v2->f0x1fc_8 == 1) {
        return v3;
    }
    if ((uint8_t)sub_1405788f0(v2, 10) != 0) {
        if ((uint8_t)sub_143bd9d80(v2) == 0) {
            v4 = ((uint64_t)(sub_14523d920(a1->f0x130_16)));
            if (v4 == 0) {
                return v3;
            }
            v5 = (struct s_143bb90c0_0 *)sub_144eae720(((struct s_1400854e0_0 *)(v4 + 336)));
            if (v5 == NULL) {
                return v3;
            }
            if ((uint8_t)sub_143bb90c0(v5, &local_e8) == 0) {
                return v3;
            }
            if ((uint8_t)sub_143aa18a0(a1->f0x9a_16, a1->f0x9c_16, &local_d8) == 0) {
                v6 = *(uint128_t *)a3;
                v7 = (uint64_t)local_38;
                v8 = (uint64_t)local_48;
                goto L_b12;
            }
            v9 = local_d8;
            v10 = (uint64_t)local_88;
            v11 = local_e8;
            v12 = (uint64_t)local_78;
            v13 = *(uint128_t *)a3;
            v14 = (uint64_t)local_98;
            goto L_b8;
        }
    }
    sub_140302130(a1, &local_e8);
    if ((uint8_t)sub_143aa18a0(a1->f0x9a_16, a1->f0x9c_16, &local_d8) == 0) {
        v6 = *(uint128_t *)a3;
        v7 = (uint64_t)local_58;
        v8 = (uint64_t)local_68;
        goto L_b12;
    }
    v9 = local_d8;
    v10 = (uint64_t)local_b8;
    v11 = local_e8;
    v12 = (uint64_t)local_a8;
    v13 = *(uint128_t *)a3;
    v14 = (uint64_t)local_c8;
L_b8:
    *(uint128_t *)v10 = v9;
    *(uint128_t *)v12 = v11;
    *(uint128_t *)v14 = v13;
    v15 = sub_140a91e80(((void *)(v12)), ((struct s_14007c4d0_32 *)(v10)), ((void *)(v14)));
    return v15;
L_b12:
    *(uint128_t *)v7 = v6;
    *(uint128_t *)v8 = local_e8;
    v15 = sub_142571200(((void *)(v8)), a2, ((void *)(v7)));
    return v15;
}

int8_t class_146526e00__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x87f50b35) | (a2 == 0x5c79cb42);
}

void *class_146526e00__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x5c79cb42;
    return a2;
}

void sub_143aa1b10(struct s_1401f5e20_0 *a1)
{
    sub_1401f5e20(a1, 1); return;
}

float sub_143aa1b20(struct s_140302130_0 *a1)
{
    uint8_t local_18[16];

    sub_140302130(a1, local_18);
    return atan2f(*(uint128_u *)local_18 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_18[4]);
}

uint128_t sub_143aa1b50(struct s_143aa1b50_0 *a1, uint8_t a2)
{
    uint128_t xmm0;
    struct s_143aa1b50_32 *v1;
    float v2, v3;
    uint32_t v4;

    v1 = (struct s_143aa1b50_32 *)sub_14523d920(a1->f0x130_16);
    if (v1 != NULL && v1->f0x1fc_32 - 5 > 1) {
        v2 = (float)(int32_t)(uint32_t)a1->f0x9a_16 * 0.04363323f;
        v3 = f32_fma((float)(int32_t)(uint32_t)a1->f0x9c_16, 0.08726646f, -1.5707964f);
        if (a2 != 0) {
            return insert128(xmm0, as_u32(v2 - v3), 0, 32);
        }
        return insert128(0x3db2b8c2, as_u32(v3 + v2), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v4 = a1->f0x12c_32 & 0xf;
    if (v4 > 11) {
        return 0;
    }
    switch ((uint64_t)v4) {
    case 0:
        if (a2 != 0) {
            return 0x3fc90fdb;
        }
        return 0xbfc90fdb;
    case 4:
        if (a2 == 0) {
            return 0;
        }
    case 1:
        return 0x3f860a92;
    case 2:
        if (a2 == 0) {
            return 0xbf490fdb;
        }
        return 0x3f490fdb;
    case 3:
        if (a2 == 0) {
            return 0xbec90fdb;
        }
        return 0x3ec90fdb;
    case 5:
        if (a2 != 0) {
            return 0;
        }
        return 0xbf860a92;
    case 6:
        if (a2 == 0) {
            return 0;
        }
        return 0x3ec90fdb;
    case 7:
        if (a2 != 0) {
            return 0;
        }
        return 0xbec90fdb;
    case 8:
        if (a2 != 0) {
            return 0x3ec49809;
        }
        return 0;
    case 9:
        if (a2 != 0) {
            return 0;
        }
        return 0xbec49809;
    case 10:
        if (a2 != 0) {
            return 0x3f1c61aa;
        }
        return 0xbf490fdb;
    case 11:
        if (a2 != 0) {
            return 0x3f490fdb;
        }
        return 0xbf1c61aa;
    default:
        __unreachable();
    }
}

int32_t sub_143aa1cc0(uint8_t a1)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a1 - 1;
    if (v1 > 2) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_146528548 + ((uint64_t)v1 << 2));
    }
    return v2;
}

void sub_143aa1ce0(struct s_143aa1ce0_0 *a1)
{
    void *v1, *v3, *v5;
    uint32_t v2, v4, v6;

    sub_144fefc30(((char *)((void *)a1)) + 20);
    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((char *)(v1)) + 12;
        v4 = v2;
        do {
            v5 = ((char *)(v3)) - 12;
            if (*(uint64_u *)v5 != 0) {
                *(uint64_u *)v5 = 0;
                sub_144fefc30(v3);
                v6 = a1->f0x4_32 - 1;
                a1->f0x4_32 = v6;
                v4 = v6;
            }
            v3 = ((char *)(v3)) + 32;
        } while (v4 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_143aa1d50(struct s_143aa1d50_0 *a1)
{
    uint32_t v1, v7, v8, v10, v11, v12, v14, v16, v18;
    void *v2, *v4, *v15, *v17;
    uint64_t v3, v6, v19;
    struct s_143aa1d50_32 *v5;
    bool v9, v13;
    uint32_t local_2c;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint64_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) goto L_b18;
            v4 = ((char *)(v4)) + 32;
        }
    }
    if ((uint32_t)v3 != v1) {
        v5 = ((struct s_140becc00_33 *)(((char *)(v2)) + ((uint64_t)(uint32_t)v3 << 5)));
        for (;;) {
            if (v5->f0x10_32 == 0) {
                if ((uint32_t)v3 == v1) {
                    v6 = v1;
                    v7 = v1;
                } else {
                    v7 = (uint32_t)v3 + 1;
                    for (;;) {
                        if (v7 >= v1) {
                            if (v7 == v1) break;
                        } else {
                            v6 = v7;
                            if (*(uint64_u *)(((char *)(v2)) + (v6 << 5)) != 0) goto L_b17;
                        }
                        v7 = v7 + 1;
                    }
                    v6 = v1;
                    v7 = v1;
                }
            L_b17:
                v5 = ((struct s_140becc00_33 *)(((char *)(v2)) + (v6 << 5)));
                if ((uint64_t)v5 == ((uint64_t)a1->f0x0_32 << 5) + a1->f0x8_64) break;
                v3 = v7;
            } else {
                sub_14098c0e0(a1, v5->f0x0_64);
            }
        }
    }
L_b18:
    v8 = a1->f0x10_32;
    v9 = v8 == 0;
    a1->f0x10_32 = v9 ? 1 : v8;
    if ((uint32_t)(v9 ? 0 : (uint64_t)v8) == 1) {
        v10 = 8;
        do {
            local_2c = 0;
            v11 = 0;
            for (;;) {
                if (v11 >= v10) break;
                v11 = v11 + 1;
                local_2c = v11;
            }
            v12 = a1->f0x10_32;
            v13 = v12 == 0;
            a1->f0x10_32 = v13 ? 1 : v12;
            v10 = shl32(v10, (uint8_t)(v10 < 1024));
        } while ((uint32_t)(v13 ? 0 : (uint64_t)v12) == 1);
    }
    v14 = a1->f0x4_32;
    v15 = (void *)(a1->f0x8_64 + 12);
    v16 = v14;
    while (v16 != 0) {
        v17 = ((char *)(v15)) - 12;
        if (*(uint64_u *)v17 != 0) {
            *(uint64_u *)v17 = 0;
            sub_144fefc30(v15);
            v18 = a1->f0x4_32 - 1;
            a1->f0x4_32 = v18;
            v16 = v18;
        }
        v15 = ((char *)(v15)) + 32;
    }
    if (a1->f0x0_32 != 0) {
        v19 = a1->f0x8_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
    }
    sub_144fefc30(((char *)((void *)a1)) + 20);
    a1->f0x10_32 = 0;
    return;
}

void sub_143aa1eb0(struct s_143aa1eb0_0 *a1)
{
    void *v1, *v3, *v5;
    uint32_t v2, v4, v6;

    sub_144fefc30(((char *)((void *)a1)) + 20);
    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((char *)(v1)) + 12;
        v4 = v2;
        do {
            v5 = ((char *)(v3)) - 12;
            if (*(uint32_u *)v5 != 0) {
                *(uint32_u *)v5 = 0;
                sub_144fefc30(v3);
                v6 = a1->f0x4_32 - 1;
                a1->f0x4_32 = v6;
                v4 = v6;
            }
            v3 = ((char *)(v3)) + 32;
        } while (v4 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

int32_t sub_143aa1f20(struct s_143aa1f20_0 *a1)
{
    uint32_t v1, v3, v4, v5, v7, v9, v11;
    bool v2, v6;
    void *v8, *v10;
    uint64_t v12, v13;
    uint32_t local_14;

    v1 = a1->f0x10_32;
    v2 = v1 == 0;
    a1->f0x10_32 = v2 ? 1 : v1;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1) {
        v3 = 8;
        do {
            local_14 = 0;
            v4 = 0;
            for (;;) {
                if (v4 >= v3) break;
                v4 = v4 + 1;
                local_14 = v4;
            }
            v5 = a1->f0x10_32;
            v6 = v5 == 0;
            a1->f0x10_32 = v6 ? 1 : v5;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
        } while ((uint32_t)(v6 ? 0 : (uint64_t)v5) == 1);
    }
    v7 = a1->f0x4_32;
    v8 = (void *)(a1->f0x8_64 + 12);
    v9 = v7;
    while (v9 != 0) {
        v10 = ((char *)(v8)) - 12;
        if (*(uint32_u *)v10 != 0) {
            *(uint32_u *)v10 = 0;
            sub_144fefc30(v8);
            v11 = a1->f0x4_32 - 1;
            a1->f0x4_32 = v11;
            v9 = v11;
        }
        v8 = ((char *)(v8)) + 32;
    }
    if (a1->f0x0_32 != 0) {
        v12 = a1->f0x8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
    }
    v13 = sub_144fefc30(((char *)((void *)a1)) + 20);
    a1->f0x10_32 = 0;
    return v13;
}

uint64_t sub_143aa1fe0(struct s_143aa1fe0_0 *a1, uint32_t a2)
{
    uint64_t rax;
    uint32_t v1, v3, v7, v11, v12, v14, v15, v17, v18, v19, v20, v23, v25, v26, v27;
    uint8_t v2, v8, v9;
    uint64_t v4, v5, v10, v21;
    struct s_143aa1fe0_32 *v6;
    bool v13, v16;
    void *v22, *v24;
    uint32_t local_28;
    uint32_t local_24;

    v1 = a1->f0x0_32;
    v2 = v1 == 0;
    if (((a2 == 0) | v2) != 0) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    v3 = v1 - 1;
    v4 = a1->f0x8_64;
    v5 = v3 & a2;
    v6 = (struct s_143aa1fe0_32 *)(v4 + (v5 << 5));
    v7 = *(uint32_u *)v6;
    v8 = v7 != 0;
    if (((v7 != a2) & v8) != 1) {
        v9 = v8;
        v4 = (uint64_t)v6;
    } else {
        for (;;) {
            v5 = (uint32_t)(((v5 << 5) + (v4 + 32) - v4) >> 5) & v3;
            v10 = v5 << 5;
            v6 = (struct s_143aa1fe0_32 *)(v4 + v10);
            v11 = *(uint32_u *)v6;
            v9 = v11 != 0;
            if (v11 == 0) break;
            if (v11 == a2) break;
        }
    }
    if (v9 == 0) {
        return v4;
    }
    v12 = a1->f0x10_32;
    v13 = v12 == 0;
    a1->f0x10_32 = v13 ? 1 : v12;
    if ((uint32_t)(v13 ? 0 : (uint64_t)v12) == 1) {
        v14 = 8;
        do {
            local_28 = 0;
            for (;;) {
                if (local_28 >= v14) break;
                local_28 = local_28 + 1;
            }
            v15 = a1->f0x10_32;
            v16 = v15 == 0;
            a1->f0x10_32 = v16 ? 1 : v15;
            v14 = shl32(v14, (uint8_t)(v14 < 1024));
        } while ((uint32_t)(v16 ? 0 : (uint64_t)v15) == 1);
    }
    v17 = v6->f0x10_32;
    if (v17 != 0) {
        v18 = v17;
    } else {
        v19 = v6->f0x8_32;
        v20 = *(uint32_u *)(*(uint64_u *)&g_14924f8e0 + ((uint64_t)(v19 % *(uint32_u *)&g_14924f8e8) << 2));
        if (v20 == -1) {
            v21 = 0x3fffff;
        } else {
            v22 = *(ptr_u *)&g_14924f8d0;
            v23 = v20;
            for (;;) {
                v24 = ((char *)(v22)) + (uint64_t)v23 * 12;
                if (*(uint32_u *)v24 == v19) break;
                v25 = *(uint32_u *)(((char *)(v24)) + 8);
                if (v25 == -1) {
                    v21 = 0x3fffff;
                    goto L_b22;
                }
                v23 = v25;
            }
            v26 = *(uint32_u *)(((char *)(v24)) + 4);
            if (v26 == -1) {
                v21 = 0x3fffff;
            } else {
                v21 = ((*(uint32_u *)&g_14924f85c & 0x3f) << 22) | (v26 & 0x3fffff);
            }
        }
    L_b22:
        sub_1451d0a60(&local_24, v21, *(uint32_u *)&g_14924f85c);
        sub_144fefc40(((char *)((void *)v6)) + 12, local_24, (__clobbered_r8 & 0xffffffffffff0000) | 21);
        v18 = v6->f0x10_32;
    }
    v27 = v18 + 1;
    v6->f0x10_32 = v27;
    a1->f0x10_32 = 0;
    return v27;
}

uint64_t sub_143aa2180(struct s_143aa2180_0 *a1, uint32_t a2)
{
    uint64_t rax;
    uint32_t v1, v3, v7, v11, v12, v14, v15, v16, v18;
    uint8_t v2, v8, v9;
    uint64_t v4, v5, v10;
    struct s_143aa2180_32 *v6;
    bool v13, v17;
    void *v19;
    uint32_t local_1c;

    v1 = a1->f0x0_32;
    v2 = v1 == 0;
    if (((a2 == 0) | v2) != 0) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    v3 = v1 - 1;
    v4 = a1->f0x8_64;
    v5 = v3 & a2;
    v6 = (struct s_143aa2180_32 *)(v4 + (v5 << 5));
    v7 = *(uint32_u *)v6;
    v8 = v7 != 0;
    if (((v7 != a2) & v8) != 1) {
        v9 = v8;
        v4 = (uint64_t)v6;
    } else {
        for (;;) {
            v5 = (uint32_t)(((v5 << 5) + (v4 + 32) - v4) >> 5) & v3;
            v10 = v5 << 5;
            v6 = (struct s_143aa2180_32 *)(v4 + v10);
            v11 = *(uint32_u *)v6;
            v9 = v11 != 0;
            if (v11 == 0) break;
            if (v11 == a2) break;
        }
    }
    if (v9 == 0) {
        return v4;
    }
    v12 = a1->f0x10_32;
    v13 = v12 == 0;
    a1->f0x10_32 = v13 ? 1 : v12;
    v4 = v13 ? 0 : (uint64_t)v12;
    v14 = 8;
    while ((uint32_t)v4 == 1) {
        local_1c = 0;
        v15 = 0;
        for (;;) {
            if (v15 >= v14) break;
            v15 = v15 + 1;
            local_1c = v15;
        }
        v16 = a1->f0x10_32;
        v17 = v16 == 0;
        a1->f0x10_32 = v17 ? 1 : v16;
        v4 = v17 ? 0 : (uint64_t)v16;
        v14 = shl32(v14, (uint8_t)(v14 < 1024));
    }
    v18 = v6->f0x10_32;
    v6->f0x10_32 = v18 - 1;
    if (v18 == 1) {
        v19 = ((char *)((void *)v6)) + 12;
        v4 = sub_144fefc30(v19);
        v6->f0x18_64 = 0;
    }
    a1->f0x10_32 = 0;
    return v4;
}

uint64_t sub_143aa2290(struct s_143aa2290_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v6, v10, v11, v13, v14, v18;
    uint64_t v3, v4, v9, v16, v19;
    struct s_143aa2290_32 *v5;
    uint8_t v7, v8;
    bool v12, v15;
    void *v17;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    v1 = a1->f0x0_32;
    if (((a2 == 0) | (v1 == 0)) != 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = a1->f0x8_64;
    v4 = v2 & a2;
    v5 = (struct s_143aa2290_32 *)(v3 + (v4 << 5));
    v6 = *(uint32_u *)v5;
    v7 = v6 != 0;
    if (((v6 != a2) & v7) != 1) {
        v8 = v7;
    } else {
        for (;;) {
            v4 = (uint32_t)(((v4 << 5) + (v3 + 32) - v3) >> 5) & v2;
            v9 = v4 << 5;
            v5 = (struct s_143aa2290_32 *)(v3 + v9);
            v10 = *(uint32_u *)v5;
            v8 = v10 != 0;
            if (v10 == 0) break;
            if (v10 == a2) break;
        }
    }
    if (v8 == 0) {
        return 0;
    }
    v11 = a1->f0x10_32;
    v12 = v11 == 0;
    a1->f0x10_32 = v12 ? 1 : v11;
    if ((uint32_t)(v12 ? 0 : (uint64_t)v11) == 1) {
        v13 = 8;
        do {
            local_2c = 0;
            for (;;) {
                if (local_2c >= v13) break;
                local_2c = local_2c + 1;
            }
            v14 = a1->f0x10_32;
            v15 = v14 == 0;
            a1->f0x10_32 = v15 ? 1 : v14;
            v13 = shl32(v13, (uint8_t)(v13 < 1024));
        } while ((uint32_t)(v15 ? 0 : (uint64_t)v14) == 1);
    }
    v16 = v5->f0x18_64;
    if (v16 != 0) {
        a1->f0x10_32 = 0;
        return v16;
    }
    v17 = ((char *)((void *)v5)) + 12;
    if ((uint8_t)sub_144e7ac10(v17) == 0) {
        v16 = v5->f0x18_64;
    } else {
        sub_144f16940(v17, &local_24);
        v18 = local_24;
        if ((~v18 & 0xfffffff) == 0) {
            v19 = 0x3fffff;
        } else {
            sub_1453c6320(&local_28, v18);
            v19 = local_28;
        }
        v16 = *(uint64_u *)*(uint64_u *)sub_14003b530(((struct class_146306520 *)(&g_14924f850)), v19);
        v5->f0x18_64 = v16;
    }
    a1->f0x10_32 = 0;
    return v16;
}

struct class_146527878 *class_146527878::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146527878::dtor()
{
    struct class_146527878 *self = this;
    struct s_143aa2420_32 *v1;
    uint64_t v2, v3, v4, v7, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v31, v32, v33, v34, v35, v36, v37, v38;
    uint32_t v5, v9, v10, v11;
    void *v6, *v8;
    uint16_t v13, v30;
    uint8_t local_2c[9];

    self->vt = ((struct class_146527878_vtbl *)((void *)&g_146527878));
    *(uint64_u *)local_2c = 0x3fffff00000000;
    *(uint8_t *)&local_2c[8] = 0;
    sub_145bf63e0(local_2c);
    sub_143aa2960(((struct s_1400601e0_33 *)(local_2c)));
    v1 = (struct s_143aa2420_32 *)self->f0x20_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        if (v1->f0x2a_16 != 0) {
            v3 = v1->f0x20_64;
            if (v3 != 0) {
                sub_144d9c130(v3);
                if (v1->f0x12_16 != 0) {
                    v4 = v1->f0x8_64;
                    if (v4 != 0) {
                        sub_144d9c130(v4);
                    }
                }
            }
        }
        sub_144d9c130(((uint64_t)(v1)));
        self->f0x20_64 = 0;
    }
    self->f0x8_64 = 0;
    sub_145bf6640(((struct s_1405a6a00_1 *)(((char *)((void *)self)) + 0x1caa4)));
    v5 = self->f0x1caa8_32;
    if (v5 != 0) {
        v6 = ((char *)((void *)self)) + 0x1caac;
        v7 = (uint64_t)v5 << 2;
        do {
            sub_144fefc30(v6);
            v6 = ((char *)(v6)) + 4;
            v7 = v7 - 4;
        } while (v7 != 0);
    }
    self->f0x1caa4_64 = 1;
    sub_143aa1eb0(((struct s_141066200_0 *)(((char *)((void *)self)) + 0x1ca80)));
    sub_143aa1ce0(((struct s_141066200_0 *)(((char *)((void *)self)) + 0x1ca68)));
    sub_143aa2a30(((struct s_141cf29c0_0 *)(((char *)((void *)self)) + 0x1b380)));
    sub_143aa2a30(((struct s_141cf29c0_0 *)(((char *)((void *)self)) + 0x19cf0)));
    sub_143aa2a30(((struct s_141cf29c0_0 *)(((char *)((void *)self)) + 0x18660)));
    sub_143aa2a30(((struct s_141cf29c0_0 *)(((char *)((void *)self)) + 0x16fd0)));
    sub_143aa2a30(((struct s_141cf29c0_0 *)(((char *)((void *)self)) + 0x15940)));
    sub_143aa2a30(((struct s_141cf29c0_0 *)(((char *)((void *)self)) + 0x142b0)));
    sub_143aa2a30(((struct s_141cf29c0_0 *)(((char *)((void *)self)) + 0x12c20)));
    sub_143aa2a30(((struct s_141cf29c0_0 *)(((char *)((void *)self)) + 0x11590)));
    sub_143aa2a30(((struct s_141cf29c0_0 *)(((char *)((void *)self)) + 0xff00)));
    sub_143aa2a30(((struct s_141cf29c0_0 *)(((char *)((void *)self)) + 0xe870)));
    sub_143aa2a30(((struct s_141cf29c0_0 *)(((char *)((void *)self)) + 0xd1e0)));
    sub_143aa2a30(((struct s_141cf29c0_0 *)(((char *)((void *)self)) + 0xbb50)));
    sub_143aa2a30(((struct s_141cf29c0_0 *)(((char *)((void *)self)) + 0xa4c0)));
    sub_143aa2a30(((struct s_141cf29c0_0 *)(((char *)((void *)self)) + 0x8e30)));
    sub_143aa2a30(((struct s_141cf29c0_0 *)(((char *)((void *)self)) + 0x77a0)));
    sub_143aa2a30(((struct s_141cf29c0_0 *)(((char *)((void *)self)) + 0x6110)));
    sub_143aa2a30(((struct s_141cf29c0_0 *)(((char *)((void *)self)) + 0x4a80)));
    sub_143aa2a30(((struct s_141cf29c0_0 *)(((char *)((void *)self)) + 0x33f0)));
    sub_143aa2a30(((struct s_141cf29c0_0 *)(((char *)((void *)self)) + 7520)));
    sub_143aa2a30(((struct s_141cf29c0_0 *)(((char *)((void *)self)) + 1744)));
    v8 = (void *)self->f0x6c8_64;
    v9 = self->f0x6c4_32;
    if (v9 != 0) {
        v10 = v9;
        do {
            if (*(uint32_u *)v8 != 0x1ffff) {
                *(uint32_u *)v8 = 0x1ffff;
                v11 = self->f0x6c4_32 - 1;
                self->f0x6c4_32 = v11;
                v10 = v11;
            }
            v8 = ((char *)(v8)) + 8;
        } while (v10 != 0);
        v8 = (void *)self->f0x6c8_64;
    }
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    self->f0x6c0_32 = 0;
    self->f0x6c8_64 = 0;
    if (self->f0x69a_16 != 0) {
        v12 = self->f0x690_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    v13 = self->f0x68a_16;
    if (v13 != 0) {
        v14 = self->f0x680_64;
        v15 = 0;
        do {
            sub_143aa2a40(((struct s_142073fd0_32 *)(v14 + v15)));
            v15 = v15 + 0x2818;
        } while ((uint64_t)v13 * 0x2818 != v15);
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    if (self->f0x64a_16 != 0) {
        v16 = self->f0x640_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    if (self->f0x63a_16 != 0) {
        v17 = self->f0x630_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    if (self->f0x62a_16 != 0) {
        v18 = self->f0x620_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    if (self->f0x612_16 != 0) {
        v19 = self->f0x608_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    if (self->f0x602_16 != 0) {
        v20 = self->f0x5f8_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
    }
    if (self->f0x5f2_16 != 0) {
        v21 = self->f0x5e8_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
    }
    if (self->f0x5da_16 != 0) {
        v22 = self->f0x5d0_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
    }
    if (self->f0x5ca_16 != 0) {
        v23 = self->f0x5c0_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
    }
    if (self->f0x5ba_16 != 0) {
        v24 = self->f0x5b0_64;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
    }
    if (self->f0x53a_16 != 0) {
        v25 = self->f0x530_64;
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
    }
    if (self->f0x122_16 != 0) {
        v26 = self->f0x118_64;
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
    }
    if (self->f0x112_16 != 0) {
        v27 = self->f0x108_64;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
    }
    if (self->f0x102_16 != 0) {
        v28 = self->f0xf8_64;
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
    }
    *(uint64_u *)(((char *)((void *)self)) + 212) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)self)) + 220) = 0;
    *(v256_u *)(((char *)((void *)self)) + 180) = v256(0x0, 0xffffffff, 0x0, 0xffffffff);
    if (self->f0xaa_16 != 0) {
        v29 = self->f0xa0_64;
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
    }
    v30 = self->f0x9a_16;
    if (v30 != 0) {
        v31 = self->f0x90_64;
        v32 = 8;
        for (;;) {
            sub_143a937c0(((struct s_143a937c0_0 *)(v31 + v32)));
            if ((uint64_t)v30 * 0xffffffffffffffc8 + v32 != -48) {
                v32 = v32 + 56;
            } else {
                break;
            }
        }
        if (v31 != 0) {
            sub_144d9c130(v31);
        }
    }
    v33 = self->f0x58_64;
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    self->f0x58_64 = 0;
    self->f0x60_32 = 0;
    if (self->f0x7a_16 != 0) {
        v34 = self->f0x70_64;
        if (v34 != 0) {
            sub_144d9c130(v34);
            if (self->f0x62_16 != 0) {
                v35 = self->f0x58_64;
                if (v35 != 0) {
                    sub_144d9c130(v35);
                }
            }
        }
    }
    v36 = self->f0x38_64;
    if (v36 != 0) {
        sub_144d9c130(v36);
    }
    self->f0x2c_32 = 0;
    *(uint128_u *)&self->f0x38_64 = 0;
    v37 = self->f0x30_64;
    if (v37 != 0) {
        sub_144d9c130(v37);
    }
    self->f0x28_32 = 0;
    self->f0x30_64 = 0;
    sub_14087d730(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 16)));
    v38 = self->f0x18_64;
    if (v38 != 0) {
        sub_144d9c130(v38);
    }
    self->f0x18_64 = 0;
    return;
}

void sub_143aa2960(struct s_143aa2960_0 *a1)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9;
    void *v3, *v5;
    uint32_t local_18;
    uint32_t local_14;

    v1 = a1->f0x0_32;
    v2 = *(uint32_u *)(*(uint64_u *)&g_14924f8e0 + ((uint64_t)(v1 % *(uint32_u *)&g_14924f8e8) << 2));
    if (v2 == -1) {
        a1->f0x4_32 = 0x3fffff;
        return;
    }
    v3 = *(ptr_u *)&g_14924f8d0;
    v4 = v2;
    for (;;) {
        v5 = ((char *)(v3)) + (uint64_t)v4 * 12;
        if (*(uint32_u *)v5 == v1) break;
        v6 = *(uint32_u *)(((char *)(v5)) + 8);
        if (v6 == -1) {
            a1->f0x4_32 = 0x3fffff;
            return;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(((char *)(v5)) + 4);
    if (v7 != -1) {
        v8 = v7 & 0x3fffff;
        v9 = ((*(uint32_u *)&g_14924f85c & 0x3f) << 22) | v8;
        a1->f0x4_32 = v9;
        if (v8 == 0x3fffff) {
            return;
        }
        a1->f0x8_8 = 1;
        sub_144d9edb0(*(uint32_u *)&g_14924f858, &local_18, v9);
        sub_144f66640(local_18, 3);
        if (a1->f0x0_32 == 0xa8eb66a8) {
            return;
        }
        sub_144d9edb0(*(uint32_u *)&g_14924f858, &local_14, a1->f0x4_32);
        sub_144f665e0(local_14);
        return;
    }
    a1->f0x4_32 = 0x3fffff;
    return;
}

int32_t sub_143aa2a30(struct s_143aa2a30_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x1040_32 = 0;
    return 0;
}

void sub_143aa2a40(struct s_143aa2a40_0 *a1)
{
    int32_t v1;
    struct s_143aa2a40_32 *v2;
    uint64_t v3, v4, v5, v7, v10, v11;
    void *v6, *v8, *v9, *v12;

    a1->f0x8_32 = 0xffffffff;
    a1->f0x4_8 = a1->f0x4_8 & 0xfe;
    v1 = a1->f0x2810_32;
    if (v1 != 0) {
        v2 = ((struct s_1412da9b0_32 *)(((char *)((void *)a1)) + 16));
        do {
            v3 = v2->f0x0_64;
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
            v2->f0x0_64 = 0;
            v2->f0x8_32 = 0;
            v4 = v2->f0x10_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            v2->f0x10_64 = 0;
            v2->f0x18_32 = 0;
            v2->f0x20_8 = v2->f0x20_8 & 0xfe;
            v2 = ((struct s_1412da9b0_32 *)(((char *)((void *)v2)) + 40));
        } while ((uint64_t)v2 != (uint64_t)a1 + (int64_t)v1 * 40 + 16);
    }
    a1->f0x0_32 = a1->f0x0_32 | 0x1ffff;
    v5 = 0x27e8;
    do {
        v6 = ((char *)((void *)a1)) + v5;
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        *(uint64_u *)v6 = 0;
        v8 = ((char *)(v6)) + 8;
        *(uint32_u *)v8 = 0;
        v9 = ((char *)(v6)) + 16;
        v10 = *(uint64_u *)v9;
        if (v10 != 0) {
            sub_144d9c130(v10);
            v11 = *(uint64_u *)v6;
        } else {
            v11 = 0;
        }
        v12 = ((char *)(v6)) + 32;
        *(uint8_t *)v12 = *(uint8_t *)v12 & 0xfe;
        *(uint64_u *)v9 = 0;
        *(uint32_u *)(((char *)(v6)) + 24) = 0;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        *(uint64_u *)v6 = 0;
        *(uint32_u *)v8 = 0;
        v5 = v5 - 40;
    } while (v5 != -24);
    return;
}

void sub_143aa2b40(uint32_t a1)
{
    struct class_146527878 *v1;

    if (a1 == 1) {
        v1 = ((struct class_146527878 *)(*(ptr_u *)&g_1492e3560));
        if (v1 != NULL) {
            v1->vt->vf0_deleting_dtor(v1, 1);
        }
        *(uint64_u *)&g_1492e3560 = 0;
    }
    return;
}

void sub_143aa2b70(struct s_144079490_0 *a1, void *a2, void *a3)
{
    sub_141795170(a1, a2, ((void *)(&g_14678d1bb)), sub_143a93740(), ((uint64_t)(a3)));
    return;
}

struct s_143aa2bb0_0 *sub_143aa2bb0(struct s_143aa2bb0_0 *a1, struct s_143aa2bb0_1 *a2)
{
    uint64_t v1, v5, v6, v8, v10, v12;
    void *v2, *v9, *v13;
    int32_t v3;
    struct s_143aa2bb0_0 *v4;
    uint32_t v7, v11;

    v1 = 32;
    do {
        v2 = ((char *)((void *)a1)) + v1;
        *(uint32_u *)(((char *)(v2)) - 24) = 0;
        *(uint64_u *)(((char *)(v2)) - 32) = 0;
        *(uint64_u *)(((char *)(v2)) - 16) = 0;
        *(uint32_u *)(((char *)(v2)) - 8) = 0;
        *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfe;
        v1 = v1 + 40;
    } while (v1 != 0x2820);
    v3 = a2->f0x2800_32;
    a1->f0x2800_32 = v3;
    if (v3 == 0) {
        return a1;
    }
    v4 = a1;
    v5 = ((int64_t)v3 << 3) + ((int64_t)v3 << 5);
    do {
        if ((void *)a2 == v4) goto continue_b13;
        v6 = v4->f0x0_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        v4->f0x8_32 = 0;
        v7 = a2->f0x8_64;
        v4->f0x8_32 = v7;
        if ((uint16_t)v7 != 0) {
            v8 = (uint32_t)(uint16_t)v7 << 2;
            v9 = (void *)sub_144f97130(v8);
            v4->f0x0_64 = (uint64_t)v9;
            memcpy(v9, ((void *)(a2->f0x0_64)), v8);
        } else {
            v4->f0x0_64 = 0;
        }
        v10 = v4->f0x10_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        v4->f0x18_32 = 0;
        v11 = a2->f0x18_64;
        v4->f0x18_32 = v11;
        if ((uint16_t)v11 != 0) {
            v12 = (uint32_t)(uint16_t)v11 << 2;
            v13 = (void *)sub_144f97130(v12);
            v4->f0x10_64 = (uint64_t)v13;
            memcpy(v13, ((void *)(a2->f0x10_64)), v12);
        } else {
            v4->f0x10_64 = 0;
        }
    continue_b13:
        v4->f0x20_8 = (v4->f0x20_8 & 0xfe) | (a2->f0x20_8 & 1);
        a2 = ((struct s_143aa2bb0_1 *)(((char *)((void *)a2)) + 40));
        v4 = ((struct s_143aa2bb0_0 *)(((char *)((void *)v4)) + 40));
        v5 = v5 - 40;
    } while (v5 != 0);
    return a1;
}

void class_146527878::sub_143aa2cf0(uint32_t a2)
{
    uint64_t v1, v2;
    uint128_t local_18;

    v1 = this->f0x38_64 + ((uint64_t)(a2 >> 5) << 2);
    *(uint32_u *)v1 = *(uint32_u *)v1 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    v2 = this->f0x58_64 + ((uint64_t)a2 << 6);
    if ((*(uint8_t *)(v2 + 56) & 4) != 0) {
        local_18 = v_fmul32x4(v_fadd32x4(*(uint128_t *)(v2 + 16), *(uint128_u *)v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
        sub_143aa2d50(&local_18);
    }
    return;
}

void sub_143aa2d50(void *a1)
{
    uint128_t v1, v15, v16;
    uint16_t v2;
    void *v3, *v5, *v9, *v11, *v18;
    uint64_t v4, v6, v7, v8, v10, v12, v13, v14;
    v256_t v17;
    uint128_t local_68;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14924f928)));
    v1 = *(uint64_u *)a1;
    v2 = *(uint16_u *)&g_14924f950;
    v3 = *(ptr_u *)&g_14924f948;
    if (v2 != *(uint16_u *)&g_14924f958) {
        v4 = v2;
        v5 = v3;
    } else {
        v6 = (uint64_t)v2 << 2;
        v5 = (void *)sub_144d9c140(4, (v6 + 64) * 9);
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        if (v2 != 0) {
            v8 = 0;
            do {
                v9 = ((char *)(v5)) + v8;
                if (v9 == NULL) goto continue_b9;
                v10 = (uint64_t)v3 + 4 + v8;
                *(uint32_u *)v9 = *(uint32_u *)(v10 - 4);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v11 = ((char *)(v9)) + 4;
                if (*(uint64_u *)v7 == 0) {
                    *(v256_u *)v11 = v256(0, 0, 0, 0);
                }
                *(v256_u *)v11 = *(v256_u *)v10;
            continue_b9:
                v8 = v8 + 36;
            } while (v6 + ((uint64_t)v2 << 5) != v8);
        }
        v12 = 0;
        do {
            v13 = (uint64_t)v5 + (uint64_t)v2 * 36 + v12;
            if (v13 == 0) goto continue_b16;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v7 == 0) {
                *(v256_u *)(v13 + 4) = v256(0, 0, 0, 0);
            }
        continue_b16:
            v12 = v12 + 36;
        } while (v12 != 576);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        v4 = *(uint16_u *)&g_14924f950;
        *(uint16_u *)&g_14924f958 = v2 + 16;
        *(ptr_u *)&g_14924f948 = v5;
    }
    local_68 = v1;
    v14 = ((int32_t (*)(FD_ANYARGS))sub_145104670)(&local_68,   &v15,   &v16);
    v17 = concat256_128(v15, v16);
    *(uint16_u *)&g_14924f950 = v4 + 1;
    v18 = ((char *)(v5)) + (uint64_t)(uint16_t)v4 * 36;
    *(uint32_u *)v18 = v14;
    *(v256_u *)(((char *)(v18)) + 4) = v_eq32x8(v17, v17);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14924f928))); return;
}

void sub_143aa2f20(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_1492e3560;
    if (v1 == NULL) {
        return;
    }
    sub_143aa1f20(((struct s_1400f9e50_32 *)(((char *)(v1)) + 0x1ca80)));
    sub_143aa1d50(((struct s_1400f9e50_32 *)(*(uint64_u *)&g_1492e3560 + 0x1ca68)));
    ((struct class_146527878 *)(*(uint64_u *)&g_1492e3560))->sub_143aa2f70(); return;
}

void class_146527878::sub_143aa2f70()
{
    struct s_143aa2f70_32 *v1;
    uint64_t v2, v3, v4, v8, v9, v10, v11, v14;
    uint16_t v5;
    void *v6, *v13, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28,
        *v29, *v30;
    struct s_143a937c0_0 *v7;
    uint32_t v12;
    uint8_t local_2c[9];

    this->sub_143aa31f0();
    this->f0x8_64 = 0;
    this->f0x80_64 = 0;
    v1 = (struct s_143aa2f70_32 *)this->f0x20_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        if (v1->f0x2a_16 != 0) {
            v3 = v1->f0x20_64;
            if (v3 != 0) {
                sub_144d9c130(v3);
                if (v1->f0x12_16 != 0) {
                    v4 = v1->f0x8_64;
                    if (v4 != 0) {
                        sub_144d9c130(v4);
                    }
                }
            }
        }
        sub_144d9c130(((uint64_t)(v1)));
        this->f0x20_64 = 0;
    }
    v5 = this->f0x9a_16;
    v6 = (void *)this->f0x90_64;
    if (v5 != 0) {
        v7 = ((struct s_143a937c0_0 *)(((char *)(v6)) + 8));
        v8 = (uint64_t)v5 * 56;
        do {
            sub_143a937c0(v7);
            v7 = ((struct s_143a937c0_0 *)(((char *)((void *)v7)) + 56));
            v8 = v8 - 56;
        } while (v8 != 0);
    }
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    this->f0x90_64 = 0;
    this->f0x98_32 = 0;
    this->f0x88_8 = 1;
    v9 = this->f0xa0_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0xa0_64 = 0;
    this->f0xa8_32 = 0;
    v10 = this->f0x70_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    this->f0x68_8 = 1;
    v11 = this->f0x58_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x58_64 = 0;
    this->f0x60_32 = 0;
    v12 = this->f0x10_32;
    if (v12 != 0) {
        v13 = (void *)this->f0x18_64;
        v14 = 0;
        do {
            v15 = ((char *)(v13)) + v14;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v15)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v15)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v15)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v15)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v15)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v15)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v15)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v15)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v15)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v15)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v15)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v15)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v15)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v15)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v15)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v14 = v14 + 144;
        } while (((uint64_t)v12 << 4) + ((uint64_t)v12 << 7) != v14);
    }
    this->f0x14_32 = 0;
    *(uint64_u *)local_2c = 0x3fffff00000000;
    *(uint8_t *)&local_2c[8] = 0;
    sub_145bf63e0(local_2c);
    sub_143aa2960(((struct s_1400601e0_33 *)(local_2c)));
    this->f0x589_16 = 0;
    return;
}

void class_146527878::sub_143aa31f0()
{
    void *v1, *v18, *v36, *v49, *v51, *v55;
    struct s_143aa31f0_33 *v2;
    int32_t v3, v22, v24;
    struct s_1409fccc0_0 *v4;
    uint64_t v5, v6, v9, v12, v14, v15, v17, v19, v21, v23, v26, v29, v30, v35, v39, v40, v42, v44, v45,
        v52, v53;
    uint32_t v7, v11, v20, v50, v54, v56, v57;
    uint16_t v8, v10, v13, v16, v27;
    struct s_143aa31f0_34 *v25;
    uint128_t v28, v33;
    v256_t v31, v32, v34, v37, v38, v41, v43, v46, v47;
    struct s_144d9dab0_0 *v48;
    uint8_t local_a4[12];

    v1 = ((char *)((void *)this)) + 1384;
    *(ptr_u *)&local_a4[4] = v1;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_143aa31f0_33 *)this->f0x8_64;
    v3 = this->f0x328_32;
    v4 = ((struct s_1409fccc0_0 *)(*(ptr_u *)(*(uint64_u *)&g_149975a58 + 8)));
    if (v3 != 0) {
        v5 = 0;
        do {
            v6 = *(uint32_u *)(((char *)((void *)this)) + v5 + 296);
            *(uint8_t *)(this->f0x118_64 + v6) = 0;
            v7 = *(uint32_u *)(this->f0x30_64 + (v6 << 2));
            if ((~v7 & 0x3fffff) != 0) {
                sub_1413e64b0(v7, *(uint32_u *)(v2->f0x8_64 + (v6 << 6) + 48), v4);
                sub_144d9edb0(*(uint32_u *)&g_14924f858, local_a4, v7);
                sub_144f665e0(*(uint32_u *)local_a4);
            }
            v5 = v5 + 4;
        } while ((uint64_t)((int64_t)v3 << 2) != v5);
    }
    v8 = v2->f0x10_16;
    if (v8 != 0) {
        v9 = 0;
        v10 = v8;
        do {
            *(uint8_t *)(this->f0x118_64 + v9) = 0;
            v11 = *(uint32_u *)(this->f0x30_64 + (v9 << 2));
            if ((~v11 & 0x3fffff) == 0) goto continue_b11;
            v12 = sub_14003b530(((struct class_146306520 *)(&g_14924f850)), v11);
            if (v12 != 0 && *(uint64_u *)v12 != 0) {
                sub_144d9edb0(*(uint32_u *)&g_14924f858, local_a4, v11);
                sub_144f66640(*(uint32_u *)local_a4, 1);
                sub_144d9edb0(*(uint32_u *)&g_14924f858, local_a4, v11);
                sub_144f665e0(*(uint32_u *)local_a4);
                v10 = v2->f0x10_16;
            }
        continue_b11:
            v9 = v9 + 1;
        } while (v9 < v10);
    }
    v13 = this->f0x60_16;
    if (v13 != 0) {
        v14 = 0;
        v15 = 12;
        v16 = v13;
        do {
            v17 = this->f0x530_64 + v14;
            if (*(uint8_t *)v17 != 1) goto continue_b17;
            v18 = (void *)this->f0x58_64;
            *(uint8_t *)v17 = 0;
            v19 = v14 << 2;
            v20 = *(uint32_u *)(this->f0x30_64 + v19);
            if ((~v20 & 0x3fffff) != 0) {
                sub_1413e64b0(v20, *(uint32_u *)(((char *)(v18)) + (v15 << 2)), v4);
                sub_144d9edb0(*(uint32_u *)&g_14924f858, local_a4, *(uint32_u *)(this->f0x30_64 + v19));
                sub_144f665e0(*(uint32_u *)local_a4);
                v16 = this->f0x60_16;
            }
        continue_b17:
            v14 = v14 + 1;
            v15 = v15 + 16;
        } while (v14 < v16);
    }
    this->sub_141df13e0();
    this->sub_145ef7920();
    if ((int32_t)this->f0x328_32 > 0 || this->f0x698_16 != 0) {
        v21 = this->f0x690_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        this->f0x690_64 = 0;
        this->f0x698_32 = 0;
        this->f0x1ca60_8 = this->f0x1ca60_8 | 8;
        v22 = this->f0xe4_32;
        if (v22 != 0) {
            v23 = 0;
            do {
                *(uint64_u *)(((char *)((void *)this)) + v23 + 180) = 0xffffffff;
                *(uint64_u *)(((char *)((void *)this)) + v23 + 188) = 0;
                v23 = v23 + 16;
            } while ((uint64_t)((int64_t)v22 << 4) != v23);
        }
        v24 = this->f0x650_32;
        if (v24 != 0) {
            v25 = ((struct s_14001b020_1 *)(((char *)((void *)this)) + 1568));
            do {
                v26 = v25->f0x0_64;
                if (v26 != 0) {
                    sub_144d9c130(v26);
                }
                v25->f0x0_64 = 0;
                v25->f0x8_32 = 0;
                v25 = ((struct s_14001b020_1 *)(((char *)((void *)v25)) + 16));
            } while ((uint64_t)v25 != (uint64_t)this + ((int64_t)v24 << 4) + 1568);
        }
        v27 = this->f0x688_16;
        if (v27 != 0) {
            v28 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
            v29 = (uint64_t)v27 * 0x2818 - 0x2818;
            v30 = (v29 / 0x2818 + 8) & 0xfffffffffffffff8;
            v31 = zext256_64(mulhi_u64(v29, 0x66291a89ad64c38b));
            v32 = v_lshr64x4(v_shuffle64x4(v31, v31, 0, 0, 0, 0), 12);
            v33 = trunc128_256(v32) | u128(0x8000000000000000, 0x8000000000000000);
            v34 = or256(v32, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v35 = 0;
            v36 = (void *)(this->f0x680_64 + 0x118b0);
            do {
                v37 = v_shuffle64x4(zext256_64(v35), zext256_64(v35), 0, 0, 0, 0);
                v38 = or256(v37, v256(0x3, 0x2, 0x1, 0x0));
                v39 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v38) ^ u128(0x8000000000000000, 0x8000000000000000), v33));
                v40 = v_truncsats32to16x4((((uint128_t)v39 << 64) | v39) ^ v28);
                if (((uint8_t)v40 & 1) != 0) {
                    *(uint32_u *)((uint64_t)v36 + 0xfffffffffffee758) = 0xffffffff;
                }
                if (((uint8_t)(v40 >> 16) & 1) != 0) {
                    *(uint32_u *)(((char *)(v36)) - 0xf090) = 0xffffffff;
                }
                v41 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v38, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v34)));
                v42 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v28);
                if (((uint8_t)v42 & 1) != 0) {
                    *(uint32_u *)(((char *)(v36)) - 0xc878) = 0xffffffff;
                }
                if (((uint8_t)(v42 >> 16) & 1) != 0) {
                    *(uint32_u *)(((char *)(v36)) - 0xa060) = 0xffffffff;
                }
                v43 = or256(v37, v256(0x7, 0x6, 0x5, 0x4));
                v44 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v43) ^ u128(0x8000000000000000, 0x8000000000000000), v33));
                v45 = v_truncsats32to16x4((((uint128_t)v44 << 64) | v44) ^ v28);
                if (((uint8_t)(v45 >> 32) & 1) != 0) {
                    *(uint32_u *)(((char *)(v36)) - 0x7848) = 0xffffffff;
                }
                if (((uint8_t)(v45 >> 48) & 1) != 0) {
                    *(uint32_u *)(((char *)(v36)) - 0x5030) = 0xffffffff;
                }
                v46 = v_sgt64x4(xor256(v43, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v34);
                v47 = concat256_128(v_truncsats32to16x8(v46), u128(0x700000006, 0x500000004));
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v47, v47, 0, 2, 1, 3), 128) ^ v28) >> 32) & 1) != 0) {
                    *(uint32_u *)(((char *)(v36)) - 0x2818) = 0xffffffff;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v46, v46, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v28) >> 48) & 1) != 0) {
                    *(uint32_u *)v36 = 0xffffffff;
                }
                v35 = v35 + 8;
                v36 = ((char *)(v36)) + 0x140c0;
            } while (v30 != v35);
        }
    }
    v48 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_a4[4]));
    this->f0x328_32 = 0;
    this->f0x52c_32 = 0;
    sub_144d9dab0(v48);
    if (this->f0x618_32 != 0) {
        v49 = ((char *)((void *)this)) + 1424;
        sub_140004b40(((struct s_140004b40_0 *)(v49)));
        this->f0x618_32 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(v49)));
    }
    v50 = this->f0x6c0_32;
    v51 = (void *)this->f0x6c8_64;
    if (v50 == 0) {
        v52 = 0;
    } else {
        v52 = 0;
        while (*(uint32_u *)(((char *)(v51)) + (v52 << 3)) == 0x1ffff) {
            v52 = v52 + 1;
            if (v50 == v52) goto L_b67;
        }
    }
    if ((uint32_t)v52 != v50) {
        v53 = (uint32_t)v52;
        do {
            sub_143aa2180(((struct s_141066200_0 *)(((char *)((void *)this)) + 0x1ca80)), *(uint32_u *)(((char *)(v51)) + (v53 << 3) + 4));
            if ((uint32_t)v52 == v50) {
                v53 = v50;
                v54 = v50;
                goto continue_b66;
            }
            v54 = (uint32_t)v52 + 1;
            for (;;) {
                if (v54 >= v50) {
                    if (v54 == v50) break;
                } else {
                    v53 = v54;
                    if (*(uint32_u *)(((char *)(v51)) + (v53 << 3)) != 0x1ffff) goto continue_b66;
                }
                v54 = v54 + 1;
            }
            v53 = v50;
            v54 = v50;
        continue_b66:
            v55 = (void *)this->f0x6c8_64;
            v52 = v54;
        } while ((uint64_t)v51 + (v53 << 3) != (uint64_t)v55 + ((uint64_t)this->f0x6c0_32 << 3));
        v51 = v55;
    }
L_b67:
    v56 = this->f0x6c4_32;
    for (; v56 != 0; v51 = ((void *)((uint64_t)v51 + 8))) {
        if (*(uint32_u *)v51 != 0x1ffff) {
            *(uint32_u *)v51 = 0x1ffff;
            v57 = this->f0x6c4_32 - 1;
            this->f0x6c4_32 = v57;
            v56 = v57;
        }
    }
    return;
}

void class_146527878::sub_143aa3800()
{
    this->sub_143aa31f0();
    this->sub_143aa2f70(); return;
}

void class_146527878::sub_143aa3820()
{
    uint16_t v1;
    uint64_t v2, v3;

    v1 = this->f0x100_16;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = sub_143aa3870(*(uint16_u *)(this->f0x8_64 + 16), ((void *)(this->f0x30_64)), (uint32_t)v2);
            *(uint64_u *)(this->f0xf8_64 + (v2 << 3)) = v3;
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    this->f0x540_8 = 1;
    return;
}

uint64_t sub_143aa3870(uint16_t a1, void *a2, int32_t a3)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;

    if (a1 <= a3) {
        return 0;
    }
    v1 = *(uint32_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)a3 << 2));
    if ((~v1 & 0x3fffff) != 0) {
        v2 = sub_14003b530(((struct class_146306520 *)(&g_14924f850)), v1);
        if (v2 != 0) {
            v3 = *(ptr_u *)v2;
            if (v3 != NULL) {
                v4 = *(uint64_u *)v3;
                if (v4 != 0) {
                    return v4;
                }
            }
        }
    }
    return 0;
}

uint64_t class_146527878::sub_143aa38c0(uint32_t a2)
{
    uint64_t v1, v2, v3, v4;

    if (this->f0x540_8 == 0) {
        this->sub_143aa3820();
    }
    v1 = (uint64_t)a2 << 3;
    v2 = this->f0xf8_64 + v1;
    v3 = *(uint64_u *)v2;
    if (v3 == 1) {
        v4 = sub_143aa3870(*(uint16_u *)(this->f0x8_64 + 16), ((void *)(this->f0x30_64)), a2);
        if (v4 == 0) {
            v3 = 0;
        } else {
            *(uint64_u *)v2 = v4;
            v3 = *(uint64_u *)(this->f0xf8_64 + v1);
        }
    }
    return v3;
}

uint64_t sub_143aa3930(void *a1, uint16_t a2, int32_t a3)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;

    if (a2 <= a3) {
        return 0;
    }
    v1 = *(uint32_u *)(((char *)(a1)) + ((uint64_t)(uint32_t)a3 << 2));
    if ((~v1 & 0x3fffff) != 0) {
        v2 = sub_14003b530(((struct class_146306520 *)(&g_14924f850)), v1);
        if (v2 != 0) {
            v3 = *(ptr_u *)v2;
            if (v3 != NULL) {
                v4 = *(uint64_u *)v3;
                if (v4 != 0) {
                    return v4;
                }
            }
        }
    }
    return 0;
}

void class_146527878::sub_143aa3980(void *a2, uint128_t a3)
{
    struct s_143aa3980_32 *v1;
    uint16_t v2, v7, v16;
    uint128_t v3, v4, v9, v10, v11, v12, v13;
    uint64_t v5, v6, v8, v14, v18;
    int32_t v15;
    void *v17, *v19;

    v1 = (struct s_143aa3980_32 *)this->f0x8_64;
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        return;
    }
    v3 = v_shuffle32x4(*(uint128_t *)a2, a3, 0, 1, 2, 4);
    v4 = v_fmul32x4(v3, v3);
    v5 = 0;
    v6 = 0;
    v7 = v2;
    do {
        if (!((*(uint32_u *)(this->f0x38_64 + (v5 >> 5 << 2)) >> ((uint32_t)v5 & 0x1f)) & 1)) goto continue_b14;
        v8 = v1->f0x8_64 + v6;
        if ((*(uint8_t *)(v8 + 56) & 1) != 0) goto continue_b14;
        v9 = *(uint128_t *)v8;
        v10 = *(uint128_t *)(v8 + 16);
        v11 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v9, v10), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v10, v9), v3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v_shuffle32x4(v4, v4, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b14;
        v14 = this->f0x118_64 + v5;
        if (*(uint8_t *)v14 != 0) goto continue_b14;
        *(uint8_t *)v14 = 1;
        v15 = this->f0x328_32;
        if (v15 != 128) {
            this->f0x328_32 = v15 + 1;
            *(uint32_u *)(((char *)((void *)this)) + ((int64_t)v15 << 2) + 296) = v5;
        }
        v16 = this->f0x698_16;
        v17 = (void *)this->f0x690_64;
        if (v16 != this->f0x69a_16) {
            v18 = v16;
            v19 = v17;
        } else {
            v19 = (void *)sub_144d9c140(4, ((uint64_t)v16 << 2) + 64);
            if (v16 != 0) {
                memcpy(v19, v17, (uint32_t)v16 << 2);
            }
            if (v17 != NULL) {
                sub_144d9c130(((uint64_t)(v17)));
            }
            this->f0x69a_16 = v16 + 16;
            this->f0x690_64 = (uint64_t)v19;
            v18 = this->f0x698_16;
            v7 = v1->f0x10_16;
        }
        this->f0x698_16 = v18 + 1;
        *(uint32_u *)(((char *)(v19)) + ((uint64_t)(uint16_t)v18 << 2)) = v5;
    continue_b14:
        v5 = v5 + 1;
        v6 = v6 + 64;
    } while (v5 < v7);
    return;
}

void class_146527878::sub_143aa3b80()
{
    struct s_143aa3b80_32 *v1;
    uint32_t v2;
    void *v3, *v4;
    uint64_t v5, v6;
    int32_t v7;

    v1 = (struct s_143aa3b80_32 *)this->f0x8_64;
    if ((int32_t)v1->f0x0_32 < 1) {
        v2 = v1->f0x10_16;
    } else {
        v2 = this->f0xb0_32;
    }
    if ((int32_t)v2 <= 0) {
        return;
    }
    v3 = (void *)this->f0x38_64;
    v4 = (void *)this->f0x118_64;
    v5 = 0;
    v6 = 56;
    for (;;) {
        if ((*(uint32_u *)(((char *)(v3)) + ((uint64_t)((uint32_t)v5 >> 5) << 2)) >> ((uint32_t)v5 & 0x1f)) & 1) {
            if ((*(uint8_t *)(v1->f0x8_64 + v6) & 1) != 0) {
                *(uint8_t *)(((char *)(v4)) + v5) = 1;
                v7 = this->f0x328_32;
                if (v7 != 128) {
                    this->f0x328_32 = v7 + 1;
                    *(uint32_u *)(((char *)((void *)this)) + ((int64_t)v7 << 2) + 296) = v5;
                }
            }
        }
        v5 = v5 + 1;
        if (v2 == v5) break;
        v6 = v6 + 64;
    }
    return;
}

uint64_t sub_143aa3c10(struct s_143aa3c10_0 *a1, struct s_143aa3c10_1 *a2, void *a3)
{
    uint128_t xmm7;
    uint128_t v1, v24, v31;
    uint32_t v2, v4, v5, v6, v7, v10, v11, v12, v13, v15, v17, v18, v19, v20, v40, v42, v43, v44;
    void *v3, *v9, *v39, *v46;
    uint64_t v8, v16, v21, v26, v29, v30, v33, v35, v36, v41, v45;
    uint8_t v14;
    v256_t v22, v23, v25, v27, v28, v32, v34, v37, v38;

    v1 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (void *)a1->f0x8_64;
        if (v2 != 0) {
            v4 = *(uint32_u *)a3;
            v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = v2 - 1;
            v8 = ((v6 >> 16) ^ v6) & v7;
            v9 = ((char *)(v3)) + (v8 << 3);
            v10 = *(uint32_u *)v9;
            if (v10 != v4) {
                v11 = v10;
                for (;;) {
                    if (v11 == 0x1ffff) break;
                    v8 = (uint32_t)(((uint64_t)v9 - (uint64_t)v3 + 8) >> 3) & v7;
                    v9 = ((char *)(v3)) + (v8 << 3);
                    v12 = *(uint32_u *)v9;
                    if (v12 == v4) goto L_b36;
                    v11 = v12;
                }
                if (a1->f0x4_32 == v2 * 75 / 100) {
                    v13 = v2;
                    goto L_b8;
                }
                *(uint32_u *)v9 = v4;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v14 = 1;
                v3 = (void *)a1->f0x8_64;
                v15 = a1->f0x0_32;
                v16 = (uint64_t)v9 - (uint64_t)v3;
                v8 = v16 >> 3;
                if (v15 == (uint32_t)(v16 >> 3)) {
                    v17 = (uint32_t)(v16 >> 3);
                    break;
                }
                for (;;) {
                    if (*(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v8 << 3)) != 0x1ffff) {
                        v17 = v15;
                        goto break_b42;
                    }
                    v18 = (uint32_t)v8 + 1;
                    if (v15 == v18) {
                        v17 = v15;
                        v8 = v17;
                        goto break_b42;
                    }
                    v8 = v18;
                }
            }
            for (;;) {
            L_b36:
                if (v2 == (uint32_t)v8) break;
                if (*(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v8 << 3)) != 0x1ffff) {
                    v17 = v2;
                    v14 = 0;
                    goto break_b42;
                }
                v8 = (uint32_t)v8 + 1;
            }
            v17 = v2;
            v14 = 0;
            v8 = v17;
            break;
        }
        v13 = 0;
    L_b8:
        v19 = v2 << 1;
        v20 = v19 < 33 ? 32 : v19;
        v21 = sub_144d9c140(4, (uint64_t)v20 << 3);
        a1->f0x8_64 = v21;
        a1->f0x0_32 = v20;
        v22 = zext256_64((uint64_t)v20 - 1);
        v23 = v_shuffle64x4(v22, v22, 0, 0, 0, 0);
        v24 = trunc128_256(v23) ^ u128(0x8000000000000000, 0x8000000000000000);
        v25 = xor256(v23, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v26 = 0;
        do {
            v27 = v_shuffle64x4(zext256_64(v26), zext256_64(v26), 0, 0, 0, 0);
            v28 = or256(v27, v256(0x3, 0x2, 0x1, 0x0));
            v29 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v28) ^ u128(0x8000000000000000, 0x8000000000000000), v24));
            v30 = v_truncsats32to16x4((((uint128_t)v29 << 64) | v29) ^ v1);
            if (((uint8_t)v30 & 1) != 0) {
                *(uint32_u *)(v21 + (v26 << 3)) = 0x1ffff;
            }
            if (((uint8_t)(v30 >> 16) & 1) != 0) {
                *(uint32_u *)(v21 + (v26 << 3) + 8) = 0x1ffff;
            }
            v31 = v_truncsats32to16x8(zext256_128(v24));
            v32 = concat256_128(v31, v_truncsats32to16x8(v_sgt64x4(xor256(v28, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25)));
            v33 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v33 & 1) != 0) {
                *(uint32_u *)(v21 + (v26 << 3) + 16) = 0x1ffff;
            }
            if (((uint8_t)(v33 >> 16) & 1) != 0) {
                *(uint32_u *)(v21 + (v26 << 3) + 24) = 0x1ffff;
            }
            v34 = or256(v27, v256(0x7, 0x6, 0x5, 0x4));
            v35 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v34) ^ u128(0x8000000000000000, 0x8000000000000000), v24));
            v36 = v_truncsats32to16x4((((uint128_t)v35 << 64) | v35) ^ v1);
            if (((uint8_t)(v36 >> 32) & 1) != 0) {
                *(uint32_u *)(v21 + (v26 << 3) + 32) = 0x1ffff;
            }
            if (((uint8_t)(v36 >> 48) & 1) != 0) {
                *(uint32_u *)(v21 + (v26 << 3) + 40) = 0x1ffff;
            }
            v37 = v_sgt64x4(xor256(v34, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25);
            v38 = concat256_128(v_truncsats32to16x8(v37), v31);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                *(uint32_u *)(v21 + (v26 << 3) + 48) = 0x1ffff;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v37, v37, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                *(uint32_u *)(v21 + (v26 << 3) + 56) = 0x1ffff;
            }
            v26 = v26 + 8;
        } while ((((uint64_t)v20 + 7) & 0xfffffffffffffff8) != v26);
        if (v13 != 0) {
            v39 = v3;
            do {
                v40 = *(uint32_u *)v39;
                if (v40 == 0x1ffff) goto continue_b33;
                v41 = a1->f0x8_64;
                v42 = ((v40 >> 16) ^ v40) * 0x85ebca6b;
                v43 = ((v42 >> 13) ^ v42) * 0xc2b2ae35;
                v44 = a1->f0x0_32 - 1;
                v45 = ((v43 >> 16) ^ v43) & v44;
                while (*(uint32_u *)(v41 + (v45 << 3)) != 0x1ffff) {
                    v45 = (uint32_t)((v41 + 8 + (v45 << 3) - v41) >> 3) & v44;
                }
                v46 = (void *)(v41 + (v45 << 3));
                *(uint32_u *)v46 = v40;
                *(uint32_u *)(((char *)(v46)) + 4) = *(uint32_u *)(((char *)(v39)) + 4);
                *(uint32_u *)v39 = 0x1ffff;
            continue_b33:
                v39 = ((char *)(v39)) + 8;
            } while ((uint64_t)v39 != (uint64_t)v3 + ((uint64_t)v13 << 3));
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
break_b42:
    a2->f0x0_64 = (uint64_t)v3;
    a2->f0x8_32 = v17;
    a2->f0xc_32 = v8;
    a2->f0x10_8 = v14;
    return v8;
}

int32_t sub_143aa4030(struct s_143aa4030_0 *a1, struct s_143aa4140_2 *a2, struct s_143aa4030_2 *a3, void *a4)
{
    uint64_t v1, v3, v7, v8;
    int32_t v2;
    void *v4, *v6;
    uint32_t v5, v10;
    uint8_t v9;
    uint8_t local_48[8];
    uint8_t local_38[16];

    if (a2 == NULL) {
        return 0;
    }
    *(uint8_t *)a4 = 0;
    v1 = ((uint64_t)(sub_143aa4140(((struct s_1413a1940_33 *)(a1->f0x20_64)), a1->f0x28_16, a2)));
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)(v1 + 56);
    if (v2 < 1) {
        return 0;
    }
    v3 = (int64_t)v2 << 2;
    v4 = (void *)(v1 + 16);
    v5 = (a3->f0x8_32 << 16) | a3->f0xc_32;
    v6 = v4;
    v7 = v3;
    while (*(uint32_u *)v6 != v5) {
        if (v7 == 4) {
            v6 = (void *)(v1 + v3 + 16);
            break;
        }
        v6 = ((char *)(v6)) + 4;
        v7 = v7 - 4;
    }
    if ((uint64_t)v6 == (uint64_t)v4 + v3) {
        return 0;
    }
    v8 = (uint64_t)v6 - (uint64_t)v4;
    if ((uint32_t)(~v8 >> 2) == 0) {
        return 0;
    }
    v9 = *(uint32_u *)(v1 + ((v8 & 0x3fffffffc) << 2) + 60);
    if ((v9 & 1) != 0) {
        *(uint8_t *)a4 = 1;
        return ((uint64_t)a4 & 0xffffffffffffff00) | 1;
    }
    v10 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
    if ((v9 & 0x10) == 0) {
        return v10;
    }
    a3->f0x83_8 = a3->f0x83_8 | 2;
    sub_1451c7640(local_38, f32_to_i64_trunc(a3->f0x44_f32));
    sub_140302300(local_48, local_38, a2);
    a3->f0x44_f32 = (float)(int32_t)(uint32_t)(uint8_t)sub_143aa1870(*(uint32_u *)local_48, *(uint32_u *)&local_48[4]);
    return v10;
}

void *sub_143aa4140(struct s_143aa4140_0 *a1, uint16_t a2, struct s_143aa4140_2 *a3)
{
    struct s_143aa4140_32 *v1;
    uint64_t v2, v3, v4, v6, v8, v10, v12, v14, v15;
    struct s_143aa4140_0 *v5;
    void *v7, *v9, *v11, *v17;
    uint128_t v13, v16, v18;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_143aa4140_32 *)a3->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x60_64;
    }
    if (a2 == 0) {
        return NULL;
    }
    v3 = a2;
    v4 = v3;
    v5 = a1;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + ((v6 + (v4 & 0xfffffffffffffffe)) << 3);
        v8 = *(uint64_u *)v7;
        v4 = v8 >= v2 ? v6 : ~v6 + v4;
        v5 = (struct s_143aa4140_0 *)(v8 < v2 ? (uint64_t)v7 + 24 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    v9 = ((char *)((void *)a1)) + v3 * 24;
    if (v5 == v9 || v5->f0x0_64 != v2) {
        return NULL;
    }
    do {
        v10 = v3 >> 1;
        v11 = ((char *)((void *)a1)) + ((v10 + (v3 & 0xfffffffffffffffe)) << 3);
        v12 = *(uint64_u *)v11;
        v3 = v12 >= v2 ? v10 : ~v10 + v3;
        a1 = (struct s_143aa4140_0 *)(v12 < v2 ? (uint64_t)v11 + 24 : (uint64_t)a1);
    } while ((int64_t)v3 > 0);
    if (a1 == v9 || a1->f0x0_64 != v2) {
        return NULL;
    }
    if (a1->f0x10_16 == 0) {
        return NULL;
    }
    v13 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    v14 = 0;
    v15 = 0;
    for (;;) {
        local_88 = v13;
        sub_144dc3790(&local_88, &local_78);
        v16 = local_78;
        v17 = (void *)(a1->f0x8_64 + v14);
        v18 = *(uint128_t *)v17;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v18, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v16) & v_fcmp_ole32x4(v16, v_fadd32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v18))) & 7) == 0) break;
        v15 = v15 + 1;
        if (v15 >= a1->f0x10_16) {
            return NULL;
        }
        v14 = v14 + 224;
    }
    return v17;
}

void class_146527878::sub_143aa42d0(uint64_t a2, uint32_t a3)
{
    struct s_140004b40_0 *v1;
    struct s_140004b40_0 *v2;
    struct s_143aa42d0_32 *v3;
    uint16_t v4, v7, v11;
    uint64_t v5, v6, v12, v13, v15, v35, v37, v39, v40;
    uint32_t v8, v10, v17, v18, v19, v20, v23, v24, v26, v27, v30, v31, v32, v33, v34, v36, v38;
    void *v9, *v14, *v16, *v22, *v25, *v28;
    uint128_t v21, v29;
    uint8_t local_94[36];
    uint8_t local_70[17];

    v1 = ((struct s_140004b40_0 *)(((char *)((void *)this)) + 1384));
    *(uint32_u *)local_94 = a3;
    sub_140004b40(v1);
    v2 = ((struct s_140004b40_0 *)(((char *)((void *)this)) + 1424));
    sub_140004b40(v2);
    v3 = (struct s_143aa42d0_32 *)this->f0x8_64;
    if (v3 == NULL) {
        sub_144d9dab0(v2);
        sub_144d9dab0(v1); return;
    }
    v4 = v3->f0x10_16;
    if (v4 == 0) {
        this->f0x1ca60_8 = this->f0x1ca60_8 | 8;
    } else {
        *(ptr_u *)&local_94[20] = v2;
        *(ptr_u *)&local_94[28] = v1;
        *(uint64_u *)&local_94[4] = a2;
        v5 = 56;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = NULL;
        v10 = 0xffffffff;
        v11 = v4;
        do {
            v12 = v3->f0x8_64 + v5;
            if ((*(uint8_t *)v12 & 1) != 0) goto continue_b16;
            if (*(uint32_u *)(v12 - 8) != *(uint32_u *)local_94) goto continue_b16;
            if (*(uint64_u *)(v12 - 16) != a2) {
                if (!((*(uint32_u *)(this->f0x38_64 + (v6 >> 5 << 2)) >> ((uint32_t)v6 & 0x1f)) & 1)) goto continue_b16;
                v13 = v7;
                if (v7 != (uint16_t)v8) {
                    v14 = v9;
                } else {
                    v15 = v13 << 2;
                    v14 = (void *)sub_144d9c140(4, v15 + 64);
                    if (v7 != 0) {
                        memcpy(v14, v9, v15);
                    }
                    if (v9 != NULL) {
                        sub_144d9c130(((uint64_t)(v9)));
                    }
                    v11 = v3->f0x10_16;
                    a2 = *(uint64_u *)&local_94[4];
                    v8 = v13 + 16;
                    v9 = v14;
                    v10 = v10;
                }
                *(uint32_u *)(((char *)(v14)) + (v13 << 2)) = v6;
                v7 = v13 + 1;
            } else {
                v10 = v6;
            }
        continue_b16:
            v6 = v6 + 1;
            v5 = v5 + 64;
        } while (v6 < v11);
        *(uint32_u *)&local_94[12] = v8;
        *(ptr_u *)&local_94[4] = v9;
        *(uint32_u *)&local_94[16] = v10;
        if (v7 != 0) {
            v16 = *(ptr_u *)&local_94[4];
            v17 = *(uint32_u *)local_94;
            v18 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
            v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
            v20 = (v19 >> 16) ^ v19;
            v21 = (uint8_t)v20 & 0x7f;
            v22 = v16;
            do {
                v23 = *(uint32_u *)v22;
                this->sub_143aa45d0(v23);
                v24 = this->f0x10_32;
                if (v24 == 0) goto L_b29;
                v25 = (void *)this->f0x18_64;
                v26 = v20 >> 7;
                for (;;) {
                    v27 = v26 & (v24 - 1);
                    v28 = ((char *)(v25)) + (uint64_t)v27 * 144;
                    v29 = *(uint128_t *)v28;
                    v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v30 != 0) {
                        v31 = (uint16_t)v30;
                        do {
                            v32 = ctz32(v31);
                            if (*(uint32_u *)(((char *)(v28)) + ((uint64_t)v32 << 3) + 16) != v17) goto continue_143aa44c0;
                            v33 = v32 | (v27 << 4);
                            if (v33 == -1) goto L_b29;
                            sub_140fbb4e0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 16)), v33);
                            goto L_b29;
                        continue_143aa44c0:
                            v34 = (v31 - 1) & v31;
                            v31 = v34;
                        } while (v31 != 0);
                    }
                    if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) break;
                    v26 = v27 + 1;
                }
            L_b29:
                v22 = ((char *)(v22)) + 4;
                v35 = this->f0x38_64 + ((uint64_t)(v23 >> 5) << 2);
                *(uint32_u *)v35 = *(uint32_u *)v35 & rol32(0xfffffffe, (uint8_t)v23 & 0x1f);
            } while ((uint64_t)v22 != (uint64_t)v16 + ((uint64_t)v7 << 2));
        }
        v36 = *(uint32_u *)&local_94[16];
        v1 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_94[28]));
        v2 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_94[20]));
        if (v36 != -1) {
            v37 = this->f0x38_64 + ((uint64_t)(v36 >> 5) << 2);
            *(uint32_u *)v37 = *(uint32_u *)v37 | ((uint32_t)1 << ((uint8_t)v36 & 0x1f));
            sub_1454d3420(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 16)), ((struct s_1400155c0_1 *)(local_70)), local_94);
            if (*(uint8_t *)&local_70[16] == 1) {
                v38 = *(uint32_u *)&local_70[12];
                v39 = (uint64_t)(v38 >> 4) * 144 + *(uint64_u *)local_70 + ((uint64_t)(v38 & 0xf) << 3);
                *(uint32_u *)(v39 + 16) = *(uint32_u *)local_94;
                *(uint32_u *)(v39 + 20) = v36;
            }
        }
        this->f0x1ca60_8 = this->f0x1ca60_8 | 8;
        v40 = *(uint64_u *)&local_94[4];
        if (*(uint16_u *)&local_94[12] != 0 && v40 != 0) {
            sub_144d9c130(v40);
        }
    }
    sub_144d9dab0(v2);
    sub_144d9dab0(v1); return;
}

void class_146527878::sub_143aa45d0(uint32_t a2)
{
    uint16_t v1, v6, v9, v14, v17, v22;
    void *v2, *v3, *v10, *v11, *v18, *v19;
    uint64_t v4, v5, v12, v13, v20, v21;
    int32_t v7, v15;
    struct s_143aa45d0_32 *v8;
    struct s_143aa45d0_33 *v16;

    v1 = this->f0x698_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x690_64;
        v3 = v2;
        v4 = (uint64_t)v1 << 2;
        do {
            if (*(uint32_u *)v3 != a2) goto continue_143aa45f5;
            v5 = (uint64_t)v3 - (uint64_t)v2;
            if ((uint32_t)(~v5 >> 2) == 0) break;
            v6 = v1 - 1;
            this->f0x698_16 = v6;
            *(uint32_u *)(((char *)(v2)) + ((uint32_t)v5 & 0x3fffc)) = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v6 << 2));
            break;
        continue_143aa45f5:
            v3 = ((char *)(v3)) + 4;
            v4 = v4 - 4;
        } while (v4 != 0);
    }
    v7 = this->f0x5e0_32;
    if (v7 != 0) {
        v8 = ((struct s_140040120_33 *)(((char *)((void *)this)) + 1456));
        do {
            v9 = v8->f0x8_16;
            if (v9 == 0) goto continue_143aa4628;
            v10 = (void *)v8->f0x0_64;
            v11 = v10;
            v12 = (uint64_t)v9 << 2;
            do {
                if (*(uint32_u *)v11 != a2) goto continue_143aa4688;
                v13 = (uint64_t)v11 - (uint64_t)v10;
                if ((uint32_t)(~v13 >> 2) == 0) break;
                v14 = v9 - 1;
                v8->f0x8_16 = v14;
                *(uint32_u *)(((char *)(v10)) + ((uint32_t)v13 & 0x3fffc)) = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
                break;
            continue_143aa4688:
                v11 = ((char *)(v11)) + 4;
                v12 = v12 - 4;
            } while (v12 != 0);
        continue_143aa4628:
            v8 = ((struct s_140040120_33 *)(((char *)((void *)v8)) + 16));
        } while ((uint64_t)v8 != (uint64_t)this + ((int64_t)v7 << 4) + 1456);
    }
    v15 = this->f0x618_32;
    if (v15 == 0) {
        return;
    }
    v16 = ((struct s_140040120_33 *)(((char *)((void *)this)) + 1512));
    for (;;) {
        v17 = v16->f0x8_16;
        if (v17 != 0) {
            v18 = (void *)v16->f0x0_64;
            v19 = v18;
            v20 = (uint64_t)v17 << 2;
            do {
                if (*(uint32_u *)v19 != a2) goto continue_143aa46f5;
                v21 = (uint64_t)v19 - (uint64_t)v18;
                if ((uint32_t)(~v21 >> 2) == 0) break;
                v22 = v17 - 1;
                v16->f0x8_16 = v22;
                *(uint32_u *)(((char *)(v18)) + ((uint32_t)v21 & 0x3fffc)) = *(uint32_u *)(((char *)(v18)) + ((uint64_t)v22 << 2));
                break;
            continue_143aa46f5:
                v19 = ((char *)(v19)) + 4;
                v20 = v20 - 4;
            } while (v20 != 0);
        }
        v16 = ((struct s_140040120_33 *)(((char *)((void *)v16)) + 16));
        if ((uint64_t)v16 == (uint64_t)this + ((int64_t)v15 << 4) + 1512) break;
    }
    return;
}

void class_146527878::sub_143aa4740()
{
    uint128_t xmm6;
    void *v1, *v4, *v10, *v29, *v33, *v46, *v49, *v50, *v51, *v55, *v60, *v66, *v74, *v76, *v91, *v94,
        *v95, *v121, *v127;
    uint16_t v2, v18, v42, v59;
    bool v3, v123, v126;
    uint64_t v5, v6, v7, v8, v12, v13, v14, v23, v37, v39, v40, v43, v44, v45, v53, v56, v62, v67, v72,
        v75, v79, v90, v92, v93, v98, v110, v113, v119, v120, v130, v131, v135;
    int32_t v9, v22, v27, v35;
    v256_t v11, v15, v77, v78, v80, v81, v83, v84, v85, v86, v88, v96, v97, v99, v100, v102, v103, v104,
        v105, v107;
    uint128_t v16, v17, v21, v24, v25, v26, v82, v87, v101, v106;
    struct s_143aa4740_32 *v19, *v20;
    int64_t v28, v30, v31, v32;
    struct s_143aa4740_34 *v34;
    struct s_1409fccc0_0 *v36;
    uint32_t v38, v41, v47, v48, v52, v54, v58, v61, v64, v65, v71, v73, v89, v108, v109, v111, v112,
        v114, v115, v116, v117, v118, v122, v124, v125, v128, v129, v132, v133, v134, v136, v137, v138;
    struct s_143aa4740_35 *v57;
    struct s_143aa4740_36 *v63;
    struct s_140088080_0 *v68;
    struct class_146636ac0 *v69;
    struct s_140088080_1 *v70;
    uint32_t local_c4;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;
    uint8_t local_88[48];

    if (*(uint8_t *)(*(uint64_u *)&g_1492e3560 + 1416) != 1) {
        return;
    }
    v1 = ((char *)((void *)this)) + 1384;
    local_a0 = (uint64_t)v1;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = this->f0x698_16;
    v3 = v2 == 0;
    if (v3) {
        v4 = (void *)this->f0x690_64;
        v5 = 0;
        v6 = 0;
    } else {
        v7 = (uint64_t)v2 << 2;
        v5 = sub_144d9c140(4, v7);
        v4 = (void *)this->f0x690_64;
        v8 = 0;
        do {
            *(uint32_u *)(v5 + v8) = *(uint32_u *)(((char *)(v4)) + v8);
            v8 = v8 + 4;
        } while (v7 != v8);
        v6 = v2;
    }
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x690_64 = 0;
    this->f0x698_32 = 0;
    local_b8 = v5;
    memset(((void *)(this->f0x118_64)), 0, this->f0x120_16);
    v9 = this->f0x328_32;
    v10 = ((char *)((void *)this)) + 812;
    this->f0x52c_32 = v9;
    if (v9 != 0) {
        v11 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
        v12 = (int64_t)v9 + 4611686018427387903;
        v13 = v12 & 0x3fffffffffffffff;
        v14 = 0;
        do {
            v15 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), or256(v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq32x8(v11, v11));
            v16 = ((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15));
            __unknown("unlifted vpmaskmovd mem=read",   v14,   v10,   v16,   &v17);
            __unknown("unlifted vpmaskmovd mem=rw",   v14,   v10,   v16,   v17);
            v14 = v14 + 4;
        } while (v13 - ((uint32_t)v12 & 3) + 4 != v14);
    }
    this->f0x328_32 = 0;
    v18 = *(uint16_u *)&g_1491f9180;
    if (v18 != 0) {
        v19 = ((struct s_143aa4740_32 *)(*(ptr_u *)&g_1491f9178));
        v20 = v19;
        do {
            v21 = v20->f0x8_32;
            *(uint128_t *)local_88 = v_shuffle32x4((uint128_t)v20->f0x0_64, (uint128_t)v20->f0x0_32, 0, 1, 5, 4);
            this->sub_140fd4950(local_88, v21);
            v20 = ((struct s_143aa4740_32 *)(((char *)((void *)v20)) + 12));
        } while ((uint64_t)v20 != (uint64_t)v19 + (uint64_t)v18 * 12);
    }
    this->sub_143aa3b80();
    v22 = *(uint32_u *)&g_14924f450;
    if (v22 != 0) {
        v23 = 0;
        do {
            if ((*(uint8_t *)(g_14924d710 + v23) & 2) != 0) {
                v24 = *(uint128_t *)(g_14924d5c0 + v23);
                v25 = *(uint128_t *)(g_14924d5d0 + v23);
                v26 = v_fmul32x4(v_fsub32x4(v25, v24), u128(0x3f0000003f000000, 0x3f0000003f000000));
                local_98 = v_fmul32x4(v_fadd32x4(v25, v24), u128(0x3f0000003f000000, 0x3f0000003f000000));
                this->sub_140fd4950(&local_98, insert128(v26, as_u32(f32_max_x86(as_f32((uint32_t)v26), as_f32((uint32_t)v_shuffle32x4(v26, v26, 1, 1, 3, 3)))), 0, 32));
            }
            v23 = v23 + 496;
        } while ((uint64_t)((int64_t)v22 * 496) != v23);
        xmm6 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    }
    v27 = this->f0x52c_32;
    if (v27 < 1) {
        v28 = v27;
    } else {
        v29 = (void *)this->f0x118_64;
        v30 = v27;
        v28 = v27;
        for (;;) {
            v31 = v30 - 1;
            if (*(uint8_t *)(((char *)(v29)) + *(uint32_u *)(((char *)(v10)) + (v30 << 2) - 4)) != 1) goto continue_b29;
            if (v30 >= (int32_t)v28) {
                v28 = (uint32_t)v28 - 1;
            } else {
                v32 = v31;
                do {
                    v33 = ((char *)((void *)this)) + (v32 << 2);
                    v32 = v32 + 1;
                    *(uint32_u *)(((char *)(v33)) + 812) = *(uint32_u *)(((char *)(v33)) + 816);
                    v28 = (int64_t)(int32_t)this->f0x52c_32 - 1;
                } while (v32 < v28);
            }
            this->f0x52c_32 = v28;
        continue_b29:
            if (v30 > 1) {
                v30 = v31;
            } else {
                break;
            }
        }
    }
    v34 = (struct s_143aa4740_34 *)this->f0x8_64;
    v35 = this->f0x328_32;
    v36 = ((struct s_1409fccc0_0 *)(*(ptr_u *)(*(uint64_u *)&g_149975a58 + 8)));
    if (v35 != 0) {
        v37 = 0;
        do {
            v38 = *(uint32_u *)(this->f0x30_64 + ((uint64_t)*(uint32_u *)(((char *)((void *)this)) + v37 + 296) << 2));
            if ((~v38 & 0x3fffff) != 0) {
                sub_14044a6a0(v38);
            }
            v37 = v37 + 4;
        } while ((uint64_t)((int64_t)v35 << 2) != v37);
        v28 = this->f0x52c_32;
    }
    if ((uint32_t)v28 != 0) {
        v39 = 0;
        do {
            v40 = *(uint32_u *)(((char *)((void *)this)) + v39 + 812);
            v41 = *(uint32_u *)(this->f0x30_64 + (v40 << 2));
            if ((~v41 & 0x3fffff) != 0) {
                sub_1413e64b0(v41, *(uint32_u *)(v34->f0x8_64 + (v40 << 6) + 48), v36);
            }
            v39 = v39 + 4;
        } while ((uint64_t)((int64_t)(int32_t)v28 << 2) != v39);
    }
    v42 = this->f0x60_16;
    if (v42 != 0) {
        v43 = 0;
        v44 = v42;
        v45 = 12;
        do {
            if (*(uint8_t *)(this->f0x530_64 + v43) != 1) {
                v46 = (void *)this->f0x30_64;
                if (sub_143aa3930(v46, v44, (uint32_t)v43) == 0) goto continue_b49;
                v47 = *(uint32_u *)(((char *)(v46)) + (v43 << 2));
                if ((~v47 & 0x3fffff) != 0) {
                    sub_1413e64b0(v47, *(uint32_u *)(this->f0x58_64 + (v45 << 2)), v36);
                }
            } else {
                v48 = *(uint32_u *)(this->f0x30_64 + (v43 << 2));
                if ((~v48 & 0x3fffff) != 0) {
                    sub_14044a6a0(v48);
                }
            }
        continue_b49:
            v44 = this->f0x60_16;
            v43 = v43 + 1;
            v45 = v45 + 16;
        } while (v43 < v44);
    }
    v49 = (void *)local_b8;
    if (this->f0x698_16 != v2) {
        this->f0x1ca60_8 = this->f0x1ca60_8 | 8;
    } else if (!v3) {
        v50 = (void *)this->f0x690_64;
        v51 = v50;
        do {
            v52 = *(uint32_u *)v51;
            v53 = 0;
            while (*(uint32_u *)(((char *)(v49)) + v53) != v52) {
                v53 = v53 + 4;
                if ((uint32_t)v6 << 2 == v53) {
                    this->f0x1ca60_8 = this->f0x1ca60_8 | 8;
                    goto L_b60;
                }
            }
            v51 = ((char *)(v51)) + 4;
        } while ((uint64_t)v51 != (uint64_t)v50 + (v6 << 2));
    }
L_b60:
    local_a8 = v2;
    v54 = this->f0x6c0_32;
    v55 = (void *)this->f0x6c8_64;
    if (v54 == 0) {
        v56 = 0;
    } else {
        v56 = 0;
        while (*(uint32_u *)(((char *)(v55)) + (v56 << 3)) == 0x1ffff) {
            v56 = v56 + 1;
            if (v54 == v56) goto L_b123;
        }
    }
    if ((uint32_t)v56 != v54) {
        local_b0 = (uint64_t)this + 0x1ca80;
        *(v256_u *)&local_88[16] = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
        v57 = ((struct s_14045dcd0_32 *)(((char *)(v55)) + ((uint64_t)(uint32_t)v56 << 3)));
        v58 = 0;
        v59 = 0;
        v60 = NULL;
        do {
            v61 = v57->f0x0_32;
            v62 = (uint64_t)v61 & 0x1ffff;
            if (v62 != 0x1ffff) {
                v63 = ((struct s_141150770_45 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v61 >> 17) & 0x1f) << 3))));
                if (v63 != NULL) {
                    v64 = *(uint32_u *)(v63->f0x28_64 + (v62 << 2));
                    if (((v64 >> 17) & 0x3ff) == v61 >> 22) {
                        v65 = v63->f0x30_32;
                        if ((v64 & v65) == v65) {
                            v66 = (void *)v63->f0x0_64;
                            if (v66 != NULL) {
                                v67 = (uint32_t)v62 * v63->f0x8_32;
                                local_c4 = v58;
                                v68 = (struct s_140088080_0 *)sub_144eae8c0(*(uint32_u *)(((char *)(v66)) + v67 + 156));
                                if (v68 != NULL) {
                                    v69 = (struct class_146636ac0 *)sub_143aa2290(((struct s_1400ea7f0_43 *)(local_b0)), v57->f0x4_32);
                                    if (v69 != NULL) {
                                        v70 = (struct s_140088080_1 *)((struct class_146636ac0 *)(v69))->vf24();
                                        sub_140088080(v68, v70);
                                        v71 = local_c4;
                                        v72 = (uint16_t)v71;
                                        if ((uint16_t)v71 != v59) {
                                            v73 = v71;
                                            v74 = v60;
                                        } else {
                                            v75 = v72 << 2;
                                            local_c0 = (uint64_t)v60;
                                            v60 = (void *)sub_144d9c140(4, v75 + 64);
                                            if ((uint16_t)v71 != 0) {
                                                memcpy(v60, ((void *)(local_c0)), v75);
                                            }
                                            v76 = ((char *)(v60)) + v75;
                                            v77 = concat256_128(__clobbered_ymm6h, xmm6);
                                            v78 = v_eq32x8(v77, v77);
                                            v79 = local_c0;
                                            v80 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v76 + 24), (uint128_t)((uint64_t)v76 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v76 + 16), (uint128_t)((uint64_t)v76 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v76 + 8), (uint128_t)((uint64_t)v76 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v76, (uint128_t)((uint64_t)v76 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                            v81 = xor256(v_shuffle64x4(v80, v80, 0, 2, 1, 3), v78);
                                            v82 = ((uint128_t)v_truncsats32to16x4(extract128_256(v81, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v81));
                                            v83 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v82, v82, 0, 2, 1, 3)), 31);
                                            v84 = *(v256_u *)&local_88[16];
                                            v85 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v76 + 56), (uint128_t)((uint64_t)v76 + 60), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v76 + 48), (uint128_t)((uint64_t)v76 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v76 + 40), (uint128_t)((uint64_t)v76 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v76 + 32), (uint128_t)((uint64_t)v76 + 36), 0, 2)), v256(0, 0, 0, 0))));
                                            v86 = xor256(v_shuffle64x4(v85, v85, 0, 2, 1, 3), v78);
                                            v87 = ((uint128_t)v_truncsats32to16x4(extract128_256(v86, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v86));
                                            __unknown("unlifted vpmaskmovd mem=rw",   v60,   v72,   trunc128_256(v83),   trunc128_256(v84),   extract128_256(v83, 128),   extract128_256(v84, 128));
                                            v88 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v87, v87, 0, 2, 1, 3)), 31);
                                            __unknown("unlifted vpmaskmovd mem=rw",   v60,   v72,   trunc128_256(v88),   trunc128_256(v84),   extract128_256(v88, 128),   extract128_256(v84, 128));
                                            if (v79 != 0) {
                                                sub_144d9c130(v79);
                                            }
                                            v73 = local_c4;
                                            v59 = (uint32_t)(uint16_t)v71 + 16;
                                            v74 = v60;
                                            xmm6 = trunc128_256(v78);
                                        }
                                        *(uint32_u *)(((char *)(v60)) + (v72 << 2)) = v57->f0x0_32;
                                        v58 = v73 + 1;
                                        v60 = v74;
                                        goto L_b83;
                                    }
                                }
                                v58 = local_c4;
                                goto L_b83;
                            }
                        }
                    }
                }
            }
            if ((uint16_t)v58 != v59) {
                v89 = v61;
                v90 = (uint16_t)v58;
                v91 = v60;
                *(uint32_u *)(((char *)(v60)) + (v90 << 2)) = v89;
                v58 = v58 + 1;
                v60 = v91;
            } else {
                v92 = (uint16_t)v58;
                local_c0 = (uint64_t)v60;
                v93 = v92 << 2;
                v94 = (void *)sub_144d9c140(4, v93 + 64);
                local_c4 = v58;
                if ((uint16_t)v58 != 0) {
                    memcpy(v94, ((void *)(local_c0)), v93);
                }
                v95 = ((char *)(v94)) + v93;
                v96 = concat256_128(__clobbered_ymm6h, xmm6);
                v97 = v_eq32x8(v96, v96);
                v98 = local_c0;
                v99 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v95 + 24), (uint128_t)((uint64_t)v95 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v95 + 16), (uint128_t)((uint64_t)v95 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v95 + 8), (uint128_t)((uint64_t)v95 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v95, (uint128_t)((uint64_t)v95 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v100 = xor256(v_shuffle64x4(v99, v99, 0, 2, 1, 3), v97);
                v101 = ((uint128_t)v_truncsats32to16x4(extract128_256(v100, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v100));
                v102 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v101, v101, 0, 2, 1, 3)), 31);
                v103 = *(v256_u *)&local_88[16];
                v104 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v95 + 56), (uint128_t)((uint64_t)v95 + 60), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v95 + 48), (uint128_t)((uint64_t)v95 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v95 + 40), (uint128_t)((uint64_t)v95 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v95 + 32), (uint128_t)((uint64_t)v95 + 36), 0, 2)), v256(0, 0, 0, 0))));
                v105 = xor256(v_shuffle64x4(v104, v104, 0, 2, 1, 3), v97);
                v106 = ((uint128_t)v_truncsats32to16x4(extract128_256(v105, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v105));
                __unknown("unlifted vpmaskmovd mem=rw",   v94,   v92,   trunc128_256(v102),   trunc128_256(v103),   extract128_256(v102, 128),   extract128_256(v103, 128));
                v107 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v106, v106, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v94,   v92,   trunc128_256(v107),   trunc128_256(v103),   extract128_256(v107, 128),   extract128_256(v103, 128));
                if (v98 != 0) {
                    sub_144d9c130(v98);
                }
                v108 = local_c4;
                v109 = v57->f0x0_32;
                v59 = (uint32_t)(uint16_t)v58 + 16;
                v60 = v94;
                xmm6 = trunc128_256(v97);
                *(uint32_u *)(((char *)(v94)) + (v92 << 2)) = v109;
                v58 = v108 + 1;
            }
        L_b83:
            if ((uint32_t)v56 == v54) {
                v110 = v54;
                v111 = v54;
                goto continue_b91;
            }
            v111 = (uint32_t)v56 + 1;
            for (;;) {
                if (v111 >= v54) {
                    if (v111 == v54) break;
                } else {
                    v110 = v111;
                    if (*(uint32_u *)(((char *)(v55)) + (v110 << 3)) != 0x1ffff) goto continue_b91;
                }
                v111 = v111 + 1;
            }
            v110 = v54;
            v111 = v54;
        continue_b91:
            v112 = this->f0x6c0_32;
            v57 = ((struct s_14045dcd0_32 *)(((char *)(v55)) + (v110 << 3)));
            v56 = v111;
        } while ((uint64_t)v57 != ((uint64_t)v112 << 3) + this->f0x6c8_64);
        if ((uint16_t)v58 != 0 && v112 != 0) {
            v113 = 0;
            do {
                v114 = this->f0x6c0_32;
                if (v114 == 0) goto continue_b119;
                v115 = *(uint32_u *)(((char *)(v60)) + (v113 << 2));
                if (v115 == 0x1ffff) goto continue_b119;
                v116 = ((v115 >> 16) ^ v115) * 0x85ebca6b;
                v117 = ((v116 >> 13) ^ v116) * 0xc2b2ae35;
                v118 = v114 - 1;
                v119 = this->f0x6c8_64;
                v120 = ((v117 >> 16) ^ v117) & v118;
                v121 = (void *)(v119 + (v120 << 3));
                v122 = *(uint32_u *)v121;
                v123 = v122 == 0x1ffff;
                if (v123 || v122 == v115) {
                    if (v123) goto continue_b119;
                    v124 = v118;
                } else {
                    do {
                        v120 = (uint32_t)((v119 + 8 + (v120 << 3) - v119) >> 3) & v118;
                        v121 = (void *)(v119 + (v120 << 3));
                        v125 = *(uint32_u *)v121;
                        v126 = v125 == 0x1ffff;
                    } while (!v126 && v125 != v115);
                    if (v126) goto continue_b119;
                    v124 = v118;
                }
                v127 = (void *)(v119 + ((uint64_t)(v124 & (uint32_t)(((uint64_t)v121 - v119 + 8) >> 3)) << 3));
                v128 = *(uint32_u *)v127;
                v129 = v128;
                v130 = v114;
                while (v129 != 0x1ffff) {
                    v131 = (uint32_t)v130;
                    v132 = ((v129 >> 16) ^ v129) * 0x85ebca6b;
                    v133 = ((v132 >> 13) ^ v132) * 0xc2b2ae35;
                    v134 = v130 - 1;
                    v135 = v119 + ((uint64_t)(((v133 >> 16) ^ v133) & v134) << 3);
                    if ((uint32_t)(((uint64_t)v121 + (((uint64_t)v121 < v135 ? v131 : 0) << 3) - v135) >> 3) >= (uint32_t)(((uint64_t)v127 + (((uint64_t)v127 >= v135 ? 0 : v131) << 3) - v135) >> 3)) {
                        v136 = v134;
                    } else {
                        *(uint64_u *)v121 = *(uint64_u *)v127;
                        v137 = this->f0x6c0_32;
                        v119 = this->f0x6c8_64;
                        v136 = v137 - 1;
                        v130 = v137;
                        v121 = v127;
                    }
                    v127 = (void *)(v119 + ((uint64_t)((uint32_t)(((uint64_t)v127 - v119 + 8) >> 3) & v136) << 3));
                    v138 = *(uint32_u *)v127;
                    v129 = v138;
                }
                *(uint32_u *)v121 = 0x1ffff;
                this->f0x6c4_32 = this->f0x6c4_32 - 1;
            continue_b119:
                v113 = v113 + 1;
            } while (v113 != (uint16_t)v58);
        }
        v49 = (void *)local_b8;
        if (v59 != 0 && v60 != NULL) {
            sub_144d9c130(((uint64_t)(v60)));
        }
    }
L_b123:
    if (((v49 == NULL) | (local_a8 == 0)) == 0) {
        sub_144d9c130(((uint64_t)(v49)));
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(local_a0))); return;
}
