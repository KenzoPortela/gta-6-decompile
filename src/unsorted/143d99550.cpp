#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d99550.h"
#include "unsorted/140003c80.h"
#include "unsorted/140005970.h"
#include "unsorted/14003b530.h"
#include "unsorted/14003ba20.h"
#include "unsorted/14003bf10.h"
#include "unsorted/1400554e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006be10.h"
#include "unsorted/1400aea90.h"
#include "unsorted/1400f2190.h"
#include "unsorted/1401154a0.h"
#include "unsorted/140117f00.h"
#include "unsorted/1402669c0.h"
#include "unsorted/140392b00.h"
#include "unsorted/14044fe00.h"
#include "unsorted/14079e350.h"
#include "unsorted/14089ffb0.h"
#include "unsorted/140d00a90.h"
#include "unsorted/1412d8ae0.h"
#include "unsorted/14180fee0.h"
#include "unsorted/141810000.h"
#include "unsorted/141d6edc0.h"
#include "unsorted/14221f000.h"
#include "unsorted/1441f2a70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144db6ef0.h"
#include "unsorted/144e77710.h"
#include "unsorted/144f136c0.h"
#include "unsorted/144f16940.h"
#include "unsorted/144f8dc00.h"
#include "unsorted/144f8dc40.h"
#include "unsorted/144fc2180.h"
#include "unsorted/144fefc30.h"
#include "unsorted/144fefc40.h"
#include "unsorted/1451c4230.h"
#include "unsorted/1453c6320.h"
#include "unsorted/1455caa00.h"
#include "unsorted/1457d1ec0.h"
#include "unsorted/145c45fc0.h"

void sub_143d99550(struct s_143d99550_0 *a1)
{
    uint64_t v1;

    a1->f0xc80_32 = 0;
    v1 = 0;
    do {
        sub_1451c4230(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + v1)));
        v1 = v1 + 40;
    } while (v1 != 3200);
    return;
}

void sub_143d99590(struct s_143d99590_0 *a1, void *a2, uint32_t a3)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v22;
    int32_t v5, v6, v24, v25;
    uint32_t v7, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v23, v26, v27, v28;
    bool v8, v21;
    void *v13, *v20;
    uint32_t local_5c;
    uint8_t local_58[8];
    uint8_t local_50[16];

    sub_143d99550(a1);
    if (a1->f0xc84_32 == 0) {
        sub_144f8dc40(a1, a2, a3); return;
    }
    if (a2 == NULL) {
        v1 = (struct s_1457d1ec0_0 *)&g_146c31940;
        v2 = 1;
        v3 = 91;
        v4 = 0x32aef50a;
    } else {
        if (a3 != 0) {
            *(uint32_u *)&local_58[4] = a3;
            a1->f0xc80_32 = 0;
            *(ptr_u *)&local_50[8] = a2;
            v5 = a3;
            v6 = 0;
            v7 = 0;
            do {
                v8 = v5 <= v6;
                if (v8) break;
                v9 = a1->f0xc84_32;
                v10 = v5 - v6 + 4;
                v11 = v10 >= v9 ? v9 : v10;
                sub_14221f000(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + (uint64_t)v7 * 40)), v11);
                if (!v8) {
                    for (;;) {
                        v12 = (uint32_t)sub_144db6ef0(*(uint32_u *)(((char *)((void *)a1)) + (uint64_t)a1->f0xc80_32 * 40 + 28));
                        if (v11 <= v12) break;
                        local_5c = 0xffffffff;
                        *(uint32_u *)local_58 = 0;
                        *(uint64_u *)local_50 = 0;
                        v13 = ((char *)(a2)) + v6;
                        sub_143d997e0(v13, &local_5c, local_58, local_50);
                        v14 = local_5c;
                        v15 = v5 - v6;
                        v16 = v14 == -1 ? v15 : v14;
                        if (v16 < a1->f0xc84_32) {
                            v17 = v16;
                            v18 = v14;
                        } else {
                            local_5c = 0xffffffff;
                            *(uint32_u *)local_58 = 0;
                            *(uint64_u *)local_50 = 0;
                            sub_143d99990(v13, &local_5c, local_58, local_50);
                            v19 = local_5c;
                            v17 = v19 != -1 ? v19 : v15;
                            v18 = v19;
                        }
                        v20 = *(ptr_u *)local_50;
                        v21 = v20 == NULL;
                        if (v21) {
                            v22 = 0;
                        } else {
                            v22 = strlen(v20);
                        }
                        if ((int32_t)((uint32_t)v22 + v17) > (int32_t)(v11 - v12)) {
                            v5 = *(uint32_u *)&local_58[4];
                            a2 = *(ptr_u *)&local_50[8];
                            break;
                        }
                        sub_144f8dc40(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0xc80_32 * 40)), v13, v17);
                        if (v18 == -1) {
                            v23 = 0;
                        } else {
                            v23 = *(uint32_u *)local_58;
                        }
                        a2 = *(ptr_u *)&local_50[8];
                        if (!v21) {
                            sub_144f8dc00(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0xc80_32 * 40)), v20);
                        }
                        v24 = *(uint32_u *)&local_58[4];
                        v25 = v17 + v6 + v23;
                        if (v25 >= v24) {
                            v26 = v25;
                            v5 = v24;
                            goto continue_b21;
                        }
                        v6 = v25;
                        v5 = v24;
                    }
                }
                v26 = v6;
            continue_b21:
                v27 = a1->f0xc80_32;
                v28 = v27 + 1;
                a1->f0xc80_32 = v28;
                v6 = v26;
                v7 = v28;
            } while (v27 != 79);
            return;
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146c31940;
        v2 = 1;
        v3 = 91;
        v4 = 0x43d04932;
    }
    sub_1457d1ec0(v1, v2, v3, v4); return;
}

void sub_143d997e0(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v4, *v7, *v10, *v13, *v16, *v19;
    int32_t v2, v3, v5, v6, v8, v9, v11, v12, v14, v15, v17, v18, v20, v21;

    *(uint32_u *)a2 = 0xffffffff;
    *(uint32_u *)a3 = 0;
    *(uint64_u *)a4 = 0;
    v1 = (void *)strstr(a1, ((void *)("[PAGE]")));
    if (v1 != NULL) {
        v2 = *(uint32_u *)a2;
        v3 = (uint32_t)(uint64_t)v1 - (uint32_t)(uint64_t)a1;
        if (((v2 != -1) & (v2 <= v3)) == 0) {
            *(uint32_u *)a2 = v3;
            *(uint32_u *)a3 = 6;
            *(ptr_u *)a4 = ((ptr_u)("~n~"));
        }
    }
    v4 = (void *)strchr(a1, 10);
    if (v4 != NULL) {
        v5 = *(uint32_u *)a2;
        v6 = (uint32_t)(uint64_t)v4 - (uint32_t)(uint64_t)a1;
        if (((v5 != -1) & (v5 <= v6)) == 0) {
            *(uint32_u *)a2 = v6;
            *(uint32_u *)a3 = 1;
            *(ptr_u *)a4 = ((ptr_u)("~n~"));
        }
    }
    v7 = (void *)strchr(a1, 13);
    if (v7 != NULL) {
        v8 = *(uint32_u *)a2;
        v9 = (uint32_t)(uint64_t)v7 - (uint32_t)(uint64_t)a1;
        if (((v8 != -1) & (v8 <= v9)) == 0) {
            *(uint32_u *)a2 = v9;
            *(uint32_u *)a3 = 1;
            *(uint64_u *)a4 = 0;
        }
    }
    v10 = (void *)strchr(a1, 8);
    if (v10 != NULL) {
        v11 = *(uint32_u *)a2;
        v12 = (uint32_t)(uint64_t)v10 - (uint32_t)(uint64_t)a1;
        if (((v11 != -1) & (v11 <= v12)) == 0) {
            *(uint32_u *)a2 = v12;
            *(uint32_u *)a3 = 1;
            *(uint64_u *)a4 = 0;
        }
    }
    v13 = (void *)strchr(a1, 11);
    if (v13 != NULL) {
        v14 = *(uint32_u *)a2;
        v15 = (uint32_t)(uint64_t)v13 - (uint32_t)(uint64_t)a1;
        if (((v14 != -1) & (v14 <= v15)) == 0) {
            *(uint32_u *)a2 = v15;
            *(uint32_u *)a3 = 1;
            *(uint64_u *)a4 = 0;
        }
    }
    v16 = (void *)strchr(a1, 12);
    if (v16 != NULL) {
        v17 = *(uint32_u *)a2;
        v18 = (uint32_t)(uint64_t)v16 - (uint32_t)(uint64_t)a1;
        if (((v17 != -1) & (v17 <= v18)) == 0) {
            *(uint32_u *)a2 = v18;
            *(uint32_u *)a3 = 1;
            *(uint64_u *)a4 = 0;
        }
    }
    v19 = (void *)strchr(a1, 7);
    if (v19 != NULL) {
        v20 = *(uint32_u *)a2;
        v21 = (uint32_t)(uint64_t)v19 - (uint32_t)(uint64_t)a1;
        if (((v20 != -1) & (v20 <= v21)) == 0) {
            *(uint32_u *)a2 = v21;
            *(uint32_u *)a3 = 1;
            *(uint64_u *)a4 = 0;
        }
    }
    return;
}

void sub_143d99990(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v4, *v7, *v10;
    int32_t v2, v3, v5, v6, v8, v9, v11, v12;

    *(uint32_u *)a2 = 0xffffffff;
    *(uint32_u *)a3 = 0;
    *(uint64_u *)a4 = 0;
    v1 = (void *)strstr(a1, ((void *)(". ")));
    if (v1 != NULL) {
        v2 = *(uint32_u *)a2;
        v3 = (uint32_t)(uint64_t)v1 - (uint32_t)(uint64_t)a1;
        if (((v2 != -1) & (v2 <= v3)) == 0) {
            *(uint32_u *)a2 = v3;
            *(uint32_u *)a3 = 2;
            *(ptr_u *)a4 = ((ptr_u)(". "));
        }
    }
    v4 = (void *)strstr(a1, ((void *)(", ")));
    if (v4 != NULL) {
        v5 = *(uint32_u *)a2;
        v6 = (uint32_t)(uint64_t)v4 - (uint32_t)(uint64_t)a1;
        if (((v5 != -1) & (v5 <= v6)) == 0) {
            *(uint32_u *)a2 = v6;
            *(uint32_u *)a3 = 2;
            *(ptr_u *)a4 = ((ptr_u)(", "));
        }
    }
    v7 = (void *)strstr(a1, ((void *)("; ")));
    if (v7 != NULL) {
        v8 = *(uint32_u *)a2;
        v9 = (uint32_t)(uint64_t)v7 - (uint32_t)(uint64_t)a1;
        if (((v8 != -1) & (v8 <= v9)) == 0) {
            *(uint32_u *)a2 = v9;
            *(uint32_u *)a3 = 2;
            *(ptr_u *)a4 = ((ptr_u)("; "));
        }
    }
    v10 = (void *)strstr(a1, ((void *)(&g_1467781d7)));
    if (v10 != NULL) {
        v11 = *(uint32_u *)a2;
        v12 = (uint32_t)(uint64_t)v10 - (uint32_t)(uint64_t)a1;
        if (((v11 != -1) & (v11 <= v12)) == 0) {
            *(uint32_u *)a2 = v12;
            *(uint32_u *)a3 = 3;
            *(ptr_u *)a4 = (void *)&g_1467781d7;
        }
    }
    return;
}

void sub_143d99aa0(struct s_143d99aa0_0 *a1, void *a2, struct s_143d99aa0_2 *a3, uint8_t a4)
{
    uint64_t v1, v2;

    sub_14079e350(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 88)), a2);
    if ((uint64_t)a1 + 3312 == (uint64_t)a3) {
        a1->f0xda2_8 = a4;
        return;
    }
    v1 = a1->f0xd50_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)a1 + 3327) & 0xfffffffffffffff0);
    }
    v2 = a3->f0x58_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)a1 + 3327) & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    a1->f0xd40_64 = a3->f0x50_64;
    a1->f0xd48_64 = v2;
    a1->f0xd50_64 = a3->f0x60_64;
    a1->f0xda2_8 = a4;
    return;
}

void sub_143d99b30(struct s_143d99b30_0 *a1)
{
    bool v1;
    void *v2;

    v1 = (int8_t)a1->f0x67_8 < 0;
    if (!v1 && a1->f0x62_16 == 0) {
        a1->f0xda2_8 = 0;
        sub_143d99b70(((struct s_143d99b70_0 *)(a1))); return;
    }
    if (v1) {
        a1->f0x67_8 = 128;
        v2 = ((char *)((void *)a1)) + 88;
    } else {
        a1->f0x60_16 = 0;
        v2 = (void *)a1->f0x58_64;
        if (v2 == NULL) {
            a1->f0xda2_8 = 0;
            sub_143d99b70(((struct s_143d99b70_0 *)(a1))); return;
        }
    }
    *(uint8_t *)v2 = 0;
    a1->f0xda2_8 = 0;
    sub_143d99b70(((struct s_143d99b70_0 *)(a1))); return;
}

void sub_143d99b70(struct s_143d99b70_0 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 3444;
    a1->f0xda0_16 = 0xffff;
    a1->f0xda4_32 = 0;
    a1->f0x50_32 = 0xffffffff;
    a1->f0xda8_8 = 0;
    a1->f0xd60_64 = 0;
    a1->f0xd6c_32 = 0;
    sub_14180fee0(((struct s_14003ac60_0 *)(v1)));
    ((struct class_1463a01e0 *)((struct class_1463a01e0 *)v1))->vf30();
    sub_143d99550(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 104)));
    sub_144fefc30(((char *)((void *)a1)) + 84); return;
}

int32_t sub_143d99be0(struct s_143d99be0_0 *a1)
{
    uint32_t v1, v2, v5, v7;
    uint64_t v3, v6, v8, v12;
    void *v4, *v9, *v11;
    struct s_143d99be0_32 *v10;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    if ((uint8_t)sub_140392b00(a1) == 0) {
        v1 = a1->f0xd60_32;
        if (v1 != 0) {
            v2 = a1->f0xd64_32;
            if (v2 > 1) {
                v3 = 0;
            } else {
                v3 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v2 << 2) + 3416);
            }
            if ((uint8_t)sub_1441f52b0(v1, v3) != 0 && a1->f0xda2_8 == 0) {
                sub_143d99d40(a1);
            }
        }
    }
    v4 = ((char *)((void *)a1)) + 84;
    sub_144f16940(v4, &local_28);
    v5 = ~local_28;
    if ((v5 & 0xfffffff) == 0) {
        return (uint64_t)v5;
    }
    v6 = sub_144e7ac10(v4);
    if ((uint8_t)v6 == 0) {
        return v6;
    }
    sub_144f16940(v4, &local_24);
    v7 = local_24;
    if ((~v7 & 0xfffffff) == 0) {
        v8 = 0x3fffff;
    } else {
        sub_1453c6320(&local_2c, v7);
        v8 = local_2c;
    }
    v9 = *(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), v8);
    if (v9 != NULL) {
        v10 = ((struct s_14020ed90_0 *)(*(ptr_u *)v9));
        if (v10 != NULL) {
            if (v10->f0x4_32 == 0) {
                v11 = (void *)&g_14678d1bb;
            } else {
                v11 = (void *)v10->f0x8_64;
            }
            v12 = strlen(v11);
            sub_143d99ec0(a1, v11, (uint32_t)v12, ((void *)(v10->f0x10_64)));
            goto L_b17;
        }
    }
    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31940)), 4, 388, 0xf7a3d534);
    a1->f0xda8_8 = 0;
L_b17:
    v6 = sub_144fefc30(v4);
    a1->f0xd60_64 = 0;
    a1->f0xd6c_32 = 0;
    return v6;
}

void sub_143d99d40(struct s_143d99d40_0 *a1)
{
    uint64_t v1, v5, v6, v7, v12, v13;
    uint32_t v2, v8, v9, v15, v17, v18, v19, v20;
    struct s_1457d1ec0_0 *v3, *v10;
    int64_t v4, v11;
    void *v14, *v16;
    uint32_t local_14;

    if (a1->f0xda2_8 != 1) {
        v1 = a1->f0x58_64;
        v2 = (uint32_t)sub_145c45fc0(0x6010005, ((void *)((int8_t)a1->f0x67_8 < 0 ? (uint64_t)&a1->f0x58_64 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb))), 0x15400, a1->f0xd9c_32);
        a1->f0x50_32 = v2;
        if (v2 == -1) {
            v3 = (struct s_1457d1ec0_0 *)&g_146c31940;
            v4 = 4;
            v5 = 455;
            v6 = 0x51c05fd6;
            sub_1457d1ec0(v3, v4, v5, v6);
        }
    } else {
        v7 = a1->f0x58_64;
        v8 = (uint32_t)sub_144fc21d0(((void *)((int8_t)a1->f0x67_8 < 0 ? (uint64_t)&a1->f0x58_64 : (v7 != 0 ? v7 : (uint64_t)&g_14678d1bb))), 0);
        v9 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v8 % *(uint32_u *)&g_14abcc550) << 2));
        if (v9 == -1) {
            a1->f0xda4_32 = 404;
            v10 = (struct s_1457d1ec0_0 *)&g_146c31940;
            v11 = 4;
            v12 = 445;
            v13 = 0xe29b1460;
        } else {
            v14 = *(ptr_u *)&g_14abcc538;
            v15 = v9;
            for (;;) {
                v16 = ((char *)(v14)) + (uint64_t)v15 * 12;
                if (*(uint32_u *)v16 != v8) goto continue_143d99daa;
                v17 = *(uint32_u *)(((char *)(v16)) + 4);
                if (v17 == -1) {
                    a1->f0xda4_32 = 404;
                    break;
                }
                v18 = *(uint32_u *)&g_14abcc4c4;
                v19 = v17 & 0x3fffff;
                a1->f0xda4_32 = v19 != 0x3fffff ? (uint32_t)0 : 404;
                if (v19 == 0x3fffff) break;
                sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_14, ((v18 & 0x3f) << 22) | v19);
                sub_144fefc40(((char *)((void *)a1)) + 84, local_14, (__clobbered_r8 & 0xffffffffffff0000) | 9);
                goto L_b12;
            continue_143d99daa:
                v20 = *(uint32_u *)(((char *)(v16)) + 8);
                if (v20 == -1) {
                    a1->f0xda4_32 = 404;
                    break;
                }
                v15 = v20;
            }
            v10 = (struct s_1457d1ec0_0 *)&g_146c31940;
            v11 = 4;
            v12 = 445;
            v13 = 0xe29b1460;
        }
        sub_1457d1ec0(v10, v11, v12, v13);
    }
L_b12:
    if ((uint8_t)sub_140392b00(a1) == 0) {
        a1->f0xd60_64 = 0;
        a1->f0xd6c_32 = 0;
    }
    return;
}

int32_t sub_143d99ec0(struct s_143d99ec0_0 *a1, void *a2, uint32_t a3, void *a4)
{
    void *v1;
    uint64_t v2, v3;
    uint16_t v4;
    uint8_t local_1c[4];

    v1 = ((char *)((void *)a1)) + 104;
    sub_143d99590(((struct s_1408a0000_0 *)(v1)), a2, a3);
    v2 = a1->f0xd40_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)a1 + 3327) & 0xfffffffffffffff0, v1);
    }
    *(uint32_u *)local_1c = 0xffffffff;
    v3 = sub_144f136c0(a4);
    if ((uint8_t)v3 != 0) {
        v4 = 0xffff;
    } else {
        v3 = sub_1412da520(a4, ((void *)("%d")), local_1c);
        v4 = *(uint16_u *)local_1c;
    }
    a1->f0xda0_16 = v4;
    a1->f0xda8_8 = 1;
    return v3;
}

void sub_143d99f40(struct s_143d99f40_0 *a1, uint8_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0x50_32;
    v2 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0xd98_8);
    if ((uint8_t)v2 != 0) {
        v3 = (v2 & 0xffffffffffffff00) | 1;
    } else {
        v3 = sub_1455caa00(a1->f0xd90_32);
    }
    if (a2 != 0 || ((v1 == -1) & (uint8_t)v3) != 0) {
        v4 = ((char *)((void *)a1)) + 3444;
        a1->f0xd9c_32 = a3;
        a1->f0xda4_32 = 0;
        a1->f0x50_32 = 0xffffffff;
        a1->f0xda8_8 = 0;
        a1->f0xd60_64 = 0;
        a1->f0xd6c_32 = 0;
        sub_14180fee0(((struct s_14003ac60_0 *)(v4)));
        ((struct class_1463a01e0 *)((struct class_1463a01e0 *)v4))->vf30();
        sub_144fefc30(((char *)((void *)a1)) + 84);
        sub_143d99d40(a1); return;
    }
    return;
}

void sub_143d99ff0(struct class_146546e30 *a1, void *a2)
{
    struct s_143d99ff0_32 *v1;
    void *v2, *v9, *v11;
    struct s_1457d1ec0_0 *v3;
    int64_t v4;
    uint64_t v5, v6, v10;
    struct s_143d99ff0_33 *v7;
    struct s_143d99ff0_34 *v8;

    a1->f0xda8_8 = 0;
    v1 = (struct s_143d99ff0_32 *)sub_141d700f0(((void *)(*(uint64_u *)&g_14abcd240)), a2, ((void *)(&g_14678d1bb)), 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        v3 = (struct s_1457d1ec0_0 *)&g_146c31940;
        v4 = 1;
        v5 = 542;
        v6 = 0xd1aa6ca6;
    } else {
        v7 = (struct s_143d99ff0_33 *)sub_14044fe00(v2, ((void *)("Text")), 0);
        v8 = (struct s_143d99ff0_34 *)sub_14044fe00(v2, ((void *)("Version")), 0);
        if (v7 != NULL) {
            if (v7->f0x58_32 == 0) {
                v9 = NULL;
            } else {
                v9 = (void *)v7->f0x50_64;
            }
            if (v9 == NULL) {
                v10 = 0;
            } else {
                v10 = strlen(v9);
            }
            if (v8 == NULL) {
                v11 = (void *)&g_14678d1bb;
            } else if (v8->f0x58_32 == 0) {
                v11 = NULL;
            } else {
                v11 = (void *)v8->f0x50_64;
            }
            sub_143d99ec0(a1, v9, (uint32_t)v10, v11);
            a1->f0xda8_8 = 1;
            sub_140115780(v1);
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        v3 = (struct s_1457d1ec0_0 *)&g_146c31940;
        v4 = 1;
        v5 = 547;
        v6 = 0x40f4b4e3;
    }
    sub_1457d1ec0(v3, v4, v5, v6);
    sub_140115780(v1);
    sub_144d9c130(((uint64_t)(v1))); return;
}
