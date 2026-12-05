#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a0b200.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400056a0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014c60.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140040120.h"
#include "unsorted/140058f30.h"
#include "unsorted/140066af0.h"
#include "unsorted/14011f640.h"
#include "unsorted/1402150f0.h"
#include "unsorted/14037f420.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140643e70.h"
#include "unsorted/1409934b0.h"
#include "unsorted/1409cd730.h"
#include "unsorted/140e28840.h"
#include "unsorted/14139b230.h"
#include "unsorted/14139b390.h"
#include "unsorted/14139b570.h"
#include "unsorted/14139b640.h"
#include "unsorted/1416f5ee0.h"
#include "unsorted/1418d8b20.h"
#include "unsorted/142866830.h"
#include "unsorted/142995040.h"
#include "unsorted/142a17ed0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f61f30.h"
#include "unsorted/145503b80.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145805fd0.h"
#include "unsorted/145806050.h"
#include "unsorted/1458060b0.h"
#include "unsorted/145892090.h"
#include "unsorted/145ebff90.h"

uint64_t sub_141a0b200(struct s_141a0b200_0 *a1, int32_t a2)
{
    uint16_t v1, v13, v16, v17, v45;
    struct s_141a0b200_32 *v2, *v4, *v9, *v18, *v19, *v22;
    uint64_t v3, v7, v8, v20, v21, v27, v44;
    int64_t v5, v23;
    void *v6, *v10, *v11, *v12, *v14, *v24, *v25, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36,
        *v37, *v38, *v39, *v40, *v41, *v42, *v43;
    uint32_t v15, v26;
    uint8_t local_c8[9];
    uint8_t local_b8[12];
    uint8_t local_a8[12];
    uint8_t local_9c[28];
    uint8_t local_80[16];
    uint8_t local_70[24];

    sub_140004b40(&g_149df78b0);
    v1 = a1->f0x13110_16;
    if (v1 != 0) {
        v2 = (struct s_141a0b200_32 *)a1->f0x13108_64;
        v3 = v1;
        v4 = v2;
        v5 = v1;
        do {
            v3 = v3 >> 1;
            v6 = (void *)v4 + v3 * 112;
            if (*(int32_u *)v6 < a2) {
                v3 = ~v3 + v5;
                v4 = v6 + 112;
            }
            v5 = v3;
        } while (v5 > 0);
        if ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 112 && v4->f0x0_32 == (uint32_t)a2) {
            v7 = (uint64_t)v4 + 8;
            sub_144d9dab0(&g_149df78b0);
            return v7;
        }
    }
    *(uint32_u *)local_c8 = 0;
    *(uint64_u *)local_b8 = 0;
    *(uint32_u *)&local_b8[8] = 0;
    *(uint8_t *)&local_c8[8] = 1;
    sub_1416f5ee0(local_a8);
    sub_1416f5ee0(local_9c);
    *(uint128_u *)&local_9c[12] = 0;
    sub_1416f5ee0(local_80);
    *(uint128_u *)local_70 = 0;
    *(uint32_u *)&local_c8[4] = a2;
    a1->f0x13100_8 = 0;
    if (v1 == a1->f0x13112_16) {
        sub_141a0cd10((void *)a1 + 0x13108, (uint64_t)v1 + 16, v1);
        v8 = a1->f0x13110_16;
    } else {
        v8 = v1;
    }
    v9 = (struct s_141a0b200_32 *)a1->f0x13108_64;
    a1->f0x13110_16 = v8 + 1;
    v10 = (void *)v9 + (uint64_t)(uint16_t)v8 * 112;
    v11 = v10 + 8;
    v12 = v10 + 24;
    *(uint32_u *)v10 = a2;
    *(uint64_u *)v11 = *(uint64_u *)local_c8;
    *(uint8_t *)(v10 + 16) = *(uint8_t *)&local_c8[8];
    if ((void *)v12 != local_b8) {
        if (*(uint16_u *)(v10 + 32) != *(uint16_u *)&local_b8[8]) {
            v13 = *(uint16_u *)(v10 + 34);
            if (v13 != 0) {
                sub_141a0b990(*(uint64_u *)v12, v13);
            }
        }
        sub_141a0b800(v12, local_b8);
    }
    sub_141a0b680(v10 + 40, local_a8);
    sub_141a0b680(v10 + 52, local_9c);
    if ((void *)v11 != local_c8) {
        v14 = v10 + 68;
        *(uint32_u *)v14 = 0;
        v15 = *(uint32_u *)&local_9c[16];
        if (v15 != 0) {
            *(uint64_u *)&local_70[16] = *(uint64_u *)&local_9c[20];
            sub_145892090(v10 + 64, v15);
            memcpy(*(uint64_u *)(v10 + 72), *(uint64_u *)&local_70[16], (uint64_t)v15 << 3);
            *(uint32_u *)v14 = v15;
        }
    }
    sub_141a0b680(v10 + 80, local_80);
    sub_141a0bba0(v10 + 96, local_70);
    v16 = a1->f0x13110_16;
    if (a1->f0x13100_8 != 0) {
        v17 = v16;
    } else {
        if (v16 == 0) {
            v17 = 0;
        } else {
            v18 = (struct s_141a0b200_32 *)a1->f0x13108_64;
            sub_141a0c140(v18, (void *)v18 + (uint64_t)v16 * 112, v16);
            v17 = a1->f0x13110_16;
        }
        a1->f0x13100_8 = 1;
    }
    if (v17 == 0) {
        v7 = 0;
    } else {
        v19 = (struct s_141a0b200_32 *)a1->f0x13108_64;
        v20 = v17;
        v21 = v20;
        v22 = v19;
        v23 = v20;
        do {
            v21 = v21 >> 1;
            v24 = (void *)v22 + v21 * 112;
            if (*(int32_u *)v24 < a2) {
                v21 = ~v21 + v23;
                v22 = v24 + 112;
            }
            v23 = v21;
        } while (v23 > 0);
        if ((uint64_t)v22 == (uint64_t)v19 + v20 * 112) {
            v7 = 0;
        } else if (v22->f0x0_32 != (uint32_t)a2) {
            v7 = 0;
        } else {
            v7 = (uint64_t)v22 + 8;
        }
    }
    v25 = *(ptr_u *)&local_70[8];
    v26 = *(uint32_u *)local_70;
    if (v26 != 0) {
        v27 = 0;
        do {
            v28 = v25 + v27;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v28 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v28 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v28 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v28 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v28 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v28 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v28 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v28 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v28 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v28 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v28 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v28 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v28 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v28 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v28 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v27 = v27 + 784;
        } while ((uint64_t)v26 * 784 != v27);
        v25 = *(ptr_u *)&local_70[8];
    }
    *(uint32_u *)&local_70[4] = 0;
    if (v25 != NULL) {
        sub_144d9c130(v25);
    }
    *(uint32_u *)local_70 = 0;
    *(uint64_u *)&local_70[8] = 0;
    sub_14139b230(local_80);
    *(uint32_u *)&local_9c[16] = 0;
    v44 = *(uint64_u *)&local_9c[20];
    if (v44 != 0) {
        sub_144d9c130(v44);
    }
    *(uint32_u *)&local_9c[12] = 0;
    *(uint64_u *)&local_9c[20] = 0;
    sub_14139b230(local_9c);
    sub_14139b230(local_a8);
    v45 = *(uint16_u *)&local_b8[10];
    if (v45 == 0) {
        sub_144d9dab0(&g_149df78b0);
        return v7;
    }
    sub_141a0b990(*(uint64_u *)local_b8, v45);
    sub_144d9dab0(&g_149df78b0);
    return v7;
}

struct s_141a0b680_0 *sub_141a0b680(struct s_141a0b680_0 *a1, struct s_141a0b680_1 *a2)
{
    uint64_t v1, v4, v8;
    uint32_t v2;
    void *v3, *v5, *v6, *v7;
    uint32_t local_3c;
    uint8_t local_38[8];

    sub_14139b230(a1);
    v1 = a2->f0x4_64;
    a1->f0x4_64 = v1;
    if (a2->f0x0_32 != 0) {
        sub_140644b10(local_38, (uint32_t)v1);
        v2 = a2->f0x0_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = *(uint64_u *)v3 + 5208;
        v5 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v4 << 3)) + 136);
        sub_140004b40(v5);
        if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = (void *)*(uint64_t __seg_gs *)0x58;
            v7 = *(ptr_u *)(*(uint64_u *)v6 + 5232);
            if (*(uint8_t *)(*(uint64_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v7 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
        }
        v8 = sub_14139b640(v7 + 5512, v2, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v4 << 3)) + 129) & 1, 0);
        sub_144d9dab0(v5);
        a1->f0x0_32 = v8;
        sub_140019da0(a1->f0x8_32, &local_3c);
        sub_14139b570(sub_144f61f30(local_3c), a1);
        sub_140644920(local_38);
    } else {
        a1->f0x0_32 = 0;
    }
    return a1;
}

void sub_141a0b800(struct s_141a0b800_0 *a1, struct s_141a0b800_1 *a2)
{
    uint16_t v1, v2, v4;
    uint64_t v3, v13, v16, v17;
    void *v5, *v8, *v9, *v10, *v12, *v14, *v15, *v19;
    struct s_141a0be30_1 *v6;
    struct s_141a0b800_32 *v7;
    uint32_t v11, v18;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 != v2) {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v3 = sub_145805fd0(v2);
        a1->f0x0_64 = v3;
        v4 = a1->f0x8_16;
    } else {
        v4 = v1;
        v3 = a1->f0x0_64;
    }
    if (v4 == 0) {
        return;
    }
    v5 = (void *)a2->f0x0_64;
    v6 = v5 + 64;
    v7 = (struct s_141a0b800_32 *)(v3 + 40);
    for (;;) {
        v8 = (void *)v6 - 64;
        v9 = (void *)v7 - 40;
        *(uint32_u *)v9 = *(uint32_u *)v8;
        *(uint32_u *)((void *)v7 - 24) = *(uint32_u *)((void *)v6 - 48);
        if (v8 != v9) {
            v10 = (void *)v7 - 12;
            *(uint32_u *)v10 = 0;
            v11 = *(uint32_u *)((void *)v6 - 36);
            if (v11 != 0) {
                v12 = *(ptr_u *)((void *)v6 - 32);
                v13 = (uint64_t)v11 << 3;
                v14 = (void *)v7 - 16;
                if (*(uint32_u *)v14 < v11) {
                    v15 = (void *)v7 - 8;
                    v16 = *(uint64_u *)v15;
                    if (v16 != 0) {
                        sub_144d9c130(v16);
                    }
                    *(uint64_u *)v15 = 0;
                    *(uint32_u *)v14 = 0;
                    v17 = sub_144d9c140(4, v13);
                    *(uint64_u *)v15 = v17;
                    if (v17 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v14 = v11;
                }
                memcpy(*(uint64_u *)((void *)v7 - 8), v12, v13);
                *(uint32_u *)v10 = v11;
            }
            v7->f0x4_32 = 0;
            v18 = *(uint32_u *)((void *)v6 - 20);
            if (v18 != 0) {
                v19 = *(ptr_u *)((void *)v6 - 16);
                sub_1418d8b20(v7, v18);
                memcpy(v7->f0x8_64, v19, (uint64_t)v18 << 2);
                v7->f0x4_32 = v18;
            }
        }
        sub_141a0be30((void *)v7 + 24, v6);
        if ((uint64_t)v6 + 240 == (uint64_t)v4 * 304 + (uint64_t)v5) {
            return;
        }
        v6 = (void *)v6 + 304;
        v7 = (void *)v7 + 304;
    }
}

void sub_141a0b990(void *a1, uint32_t a2)
{
    struct s_141a0b990_32 *v1;
    uint64_t v2, v5, v7;
    void *v3, *v4, *v6;

    if (a2 == 0) {
        if (a1 == NULL) {
            return;
        }
        sub_144d9c130(a1); return;
    }
    v1 = a1 + 64;
    v2 = (uint64_t)a2 * 304;
    do {
        sub_141a0ba60(v1);
        v3 = (void *)v1->f0x10_64;
        if (((v3 == NULL) | ((uint64_t)v1 + 32 == (uint64_t)v3)) == 0) {
            sub_144d9c130(v3);
        }
        v1->f0x10_64 = 0;
        *(uint32_u *)((void *)v1 - 20) = 0;
        v4 = (void *)v1 - 16;
        v5 = *(uint64_u *)v4;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)((void *)v1 - 24) = 0;
        *(uint64_u *)v4 = 0;
        *(uint32_u *)((void *)v1 - 36) = 0;
        v6 = (void *)v1 - 32;
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        *(uint32_u *)((void *)v1 - 40) = 0;
        *(uint64_u *)v6 = 0;
        v1 = (void *)v1 + 304;
        v2 = v2 - 304;
    } while (v2 != 0);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}

void sub_141a0ba60(struct s_141a0ba60_0 *a1)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v20;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 208;
        } while ((uint64_t)v2 * 208 != v3);
        v1 = (void *)a1->f0x10_64;
    }
    v20 = (void *)a1 + 32;
    a1->f0x4_32 = 0;
    if (((v1 == NULL) | (v20 == v1)) == 0) {
        sub_144d9c130(v1);
    }
    a1->f0x10_64 = (uint64_t)v20;
    a1->f0x0_32 = 1;
    return;
}

struct s_141a0bba0_0 *sub_141a0bba0(struct s_141a0bba0_0 *a1, struct s_141a0bba0_1 *a2)
{
    uint32_t v1, v20, v21, v23, v26, v27, v31, v32, v33, v34, v35, v40, v41;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v24, *v28, *v36, *v38, *v43;
    uint64_t v3, v22, v25, v29, v30, v37;
    uint128_t v39;
    v256_t v42;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 784;
        } while ((uint64_t)v1 * 784 != v3);
        v20 = a1->f0x0_32 * 1392 / 100;
    } else {
        v20 = 0;
    }
    a1->f0x4_32 = 0;
    v21 = a2->f0x4_32;
    if (v21 > v20) {
        v22 = sub_145503b80(v21, 87);
        sub_142997910(a1, (uint32_t)v22);
        v23 = a1->f0x0_32;
        if (v23 != 0) {
            v24 = (void *)a1->f0x8_64;
            v25 = 0;
            do {
                *(uint64_u *)(v24 + v25) = 0x8080808080808080;
                *(uint64_u *)(v24 + v25 + 8) = 0x8080808080808080;
                v25 = v25 + 784;
            } while ((uint64_t)v23 * 784 != v25);
        }
        v26 = a2->f0x4_32;
    } else {
        v26 = v21;
    }
    if (v26 == 0) {
        v27 = 0;
        a1->f0x4_32 = v27;
        return a1;
    }
    v28 = (void *)a2->f0x8_64;
    do {
        v29 = 0;
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v28 + v29))) goto continue_b52;
            v30 = (uint64_t)v28 + 16 + v29 * 48;
            v31 = *(uint32_u *)v30;
            v32 = a1->f0x0_32 - 1;
            v33 = ((v31 >> 16) ^ v31) * 0x85ebca6b;
            v34 = ((v33 >> 13) ^ v33) * 0xc2b2ae35;
            v35 = (v34 >> 16) ^ v34;
            v36 = (void *)a1->f0x8_64;
            v37 = (v35 >> 7) & v32;
            for (;;) {
                v38 = v36 + v37 * 784;
                v39 = *(uint128_t *)v38;
                v40 = movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0));
                if (v40 != 0) break;
                v37 = ((uint32_t)v37 + 1) & v32;
            }
            v41 = ctz32(v40);
            *(uint8_t *)(v38 + v41) = (uint8_t)v35 & 0x7f;
            v42 = *(v256_u *)v30;
            v43 = v38 + v41 * 48;
            *(v256_u *)(v43 + 32) = *(v256_u *)(v30 + 16);
            *(v256_u *)(v43 + 16) = v42;
            v26 = v26 - 1;
        continue_b52:
            v29 = v29 + 1;
        } while (v29 != 16);
        v28 = v28 + 784;
    } while (v26 != 0);
    v27 = a2->f0x4_32;
    a1->f0x4_32 = v27;
    return a1;
}

struct s_141a0be30_0 *sub_141a0be30(struct s_141a0be30_0 *a1, struct s_141a0be30_1 *a2)
{
    uint32_t v1, v2, v21, v22, v23, v34, v39, v40, v44;
    void *v3, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v30, *v31, *v32, *v35, *v37, *v42, *v46;
    uint64_t v4, v24, v25, v26, v27, v28, v29, v33, v36, v38, v41, v45;
    uint128_t v43;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x0_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x10_64;
        v4 = 0;
        do {
            v5 = v3 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 208;
        } while ((uint64_t)v1 * 208 != v4);
        v2 = a1->f0x0_32;
    }
    a1->f0x4_32 = 0;
    v21 = a2->f0x4_32;
    if (v21 <= v2 * 1392 / 100) {
        v22 = v21;
    } else {
        if (v21 < 14) {
            v23 = 1;
        } else {
            v24 = mulhi_u64((uint64_t)v21 * 100 + 86, 0x2f149902f149903) - 1;
            v25 = (v24 >> 1) | v24;
            v26 = (v25 >> 2) | v25;
            v27 = (v26 >> 4) | v26;
            v28 = (v27 >> 8) | v27;
            v29 = (v28 >> 16) | v28;
            v23 = (((v29 >> 32) | v29) + 1) >> 4;
        }
        if (v2 >= v23) {
            v23 = v2;
            v30 = (void *)a1->f0x10_64;
        } else {
            v31 = (void *)a1->f0x10_64;
            v32 = (void *)a1 + 32;
            if (((v31 == NULL) | (v32 == v31)) == 0) {
                sub_144d9c130(v31);
            }
            a1->f0x10_64 = (uint64_t)v32;
            a1->f0x0_32 = 1;
            if (v23 < 2) {
                v30 = v32;
            } else {
                v30 = (void *)sub_144d9c140(16, (uint64_t)v23 * 208);
                a1->f0x10_64 = (uint64_t)v30;
                if (v30 == NULL) {
                    a1->f0x10_64 = (uint64_t)v32;
                    v30 = v32;
                }
            }
            a1->f0x0_32 = v23;
        }
        v33 = 0;
        do {
            *(uint64_u *)(v30 + v33) = 0x8080808080808080;
            *(uint64_u *)(v30 + v33 + 8) = 0x8080808080808080;
            v33 = v33 + 208;
        } while ((uint64_t)v23 * 208 != v33);
        v22 = a2->f0x4_32;
    }
    if (v22 == 0) {
        v34 = 0;
    } else {
        v35 = (void *)a2->f0x10_64;
        do {
            v36 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v35 + v36))) goto continue_b60;
                v37 = (void *)a1->f0x10_64;
                v38 = (uint64_t)v35 + 16 + v36 * 12;
                v39 = *(uint32_u *)v38;
                v40 = a1->f0x0_32 - 1;
                v41 = (v39 >> 7) & v40;
                for (;;) {
                    v42 = v37 + v41 * 208;
                    v43 = *(uint128_t *)v42;
                    v44 = movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0));
                    if (v44 != 0) break;
                    v41 = ((uint32_t)v41 + 1) & v40;
                }
                v45 = ctz32(v44);
                *(uint8_t *)(v42 + v45) = (uint8_t)v39 & 0x7f;
                v46 = v42 + v45 * 12;
                *(uint32_u *)(v46 + 24) = *(uint32_u *)(v38 + 8);
                *(uint64_u *)(v46 + 16) = *(uint64_u *)v38;
                v22 = v22 - 1;
            continue_b60:
                v36 = v36 + 1;
            } while (v36 != 16);
            v35 = v35 + 208;
        } while (v22 != 0);
        v34 = a2->f0x4_32;
    }
    a1->f0x4_32 = v34;
    return a1;
}

void sub_141a0c140(struct s_141a0c140_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v3, *v17, *v21, *v28, *v30, *v36, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47,
        *v48, *v49, *v50, *v51, *v52, *v53, *v54;
    int64_t v2;
    struct s_141a0c140_0 *v4, *v5, *v6, *v24;
    struct s_141a0cb10_0 *v7, *v27, *v31;
    uint64_t v8, v11, v12, v15, v18, v20, v29, v38, v55;
    uint32_t v9, v10, v13, v14, v16, v26, v34, v37;
    int32_t v19, v25, v32, v33;
    uint16_t v22, v35, v56;
    struct s_141a0c9a0_0 *v23;
    uint8_t local_e0[36];
    uint8_t local_b8[12];
    uint8_t local_ac[12];
    uint8_t local_a0[16];
    uint8_t local_90[16];
    uint8_t local_80[40];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) > 3695) {
        v1 = a2;
        for (;;) {
            if ((int64_t)a3 < 1) {
                sub_142a17ed0(a1, a2);
                v2 = (uint64_t)a2 - (uint64_t)a1;
                if (v2 < 113) {
                    return;
                }
                do {
                    sub_142a18200(a1, a2);
                    v2 = v2 - 112;
                    a2 = a2 - 112;
                } while (v2 > 112);
                return;
            }
            sub_142a18580(local_e0, a1, a2);
            v3 = *(ptr_u *)local_e0;
            v4 = *(ptr_u *)&local_e0[8];
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v1 - (uint64_t)v4)) {
                sub_141a0c140(v4, a2, a3);
                v1 = v3;
                a2 = v3;
                v4 = a1;
            } else {
                sub_141a0c140(a1, v3, a3);
                v1 = a2;
                a1 = v4;
            }
            if ((int64_t)((uint64_t)v1 - (uint64_t)a1) < 3696) {
                a1 = v4;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x70_32 == a2) {
        return;
    }
    *(ptr_u *)&local_80[16] = a2;
    *(ptr_u *)&local_80[32] = (void *)a1 + 40;
    *(ptr_u *)&local_80[24] = (void *)a1 + 52;
    v5 = a1;
    v6 = (void *)a1 + 112;
    v7 = (void *)a1 + 208;
    v8 = 0;
    for (;;) {
        *(uint32_u *)local_e0 = v5->f0x70_32;
        *(uint64_u *)&local_e0[8] = v5->f0x78_64;
        *(uint8_t *)&local_e0[16] = v5->f0x80_8;
        *(uint64_u *)&local_e0[24] = v5->f0x88_64;
        *(uint32_u *)&local_e0[32] = v5->f0x90_32;
        v5->f0x88_64 = 0;
        v5->f0x90_32 = 0;
        v5->f0x80_8 = 1;
        sub_141a0c910(local_b8, (void *)v5 + 152);
        sub_141a0c910(local_ac, (void *)v5 + 164);
        *(uint128_u *)local_a0 = 0;
        v9 = v5->f0xb4_32;
        v10 = v5->f0xb0_32;
        if (((v10 != 0) | (v9 == 0)) != 1) {
            sub_145892090(local_a0, v9);
            memcpy(*(uint64_u *)&local_a0[8], v5->f0xb8_64, (uint64_t)v5->f0xb4_32 << 3);
            v11 = *(uint64_u *)&local_a0[8];
            v12 = v5->f0xb0_64;
            v5->f0xb0_32 = 0;
            *(uint64_u *)local_a0 = v12;
            v5->f0xb4_32 = 0;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
        } else {
            *(uint32_u *)local_a0 = v10;
            *(uint32_u *)&local_a0[4] = v9;
            v5->f0xb4_32 = 0;
        }
        *(uint64_u *)&local_a0[8] = v5->f0xb8_64;
        v5->f0xb8_64 = 0;
        v5->f0xb0_32 = 0;
        sub_141a0c910(local_90, (void *)v5 + 192);
        *(uint128_u *)local_80 = 0;
        v13 = v5->f0xd0_32;
        v14 = v5->f0xd4_32;
        if (v14 != 0 && (v13 & 0xfffffff) == 0) {
            v15 = sub_145503b80(v14, 87);
            sub_142997910(local_80, (uint32_t)v15);
            v16 = *(uint32_u *)local_80;
            if (v16 != 0) {
                v17 = *(ptr_u *)&local_80[8];
                v18 = 0;
                do {
                    *(uint64_u *)(v17 + v18) = 0x8080808080808080;
                    *(uint64_u *)(v17 + v18 + 8) = 0x8080808080808080;
                    v18 = v18 + 784;
                } while ((uint64_t)v16 * 784 != v18);
            }
            sub_142a18cc0(local_80, (void *)v5 + 208);
            a2 = *(ptr_u *)&local_80[16];
        } else {
            *(uint32_u *)local_80 = v13;
            *(uint32_u *)&local_80[4] = v14;
            v5->f0xd4_32 = 0;
            *(uint64_u *)&local_80[8] = v5->f0xd8_64;
            v5->f0xd8_64 = 0;
            v5->f0xd0_32 = 0;
        }
        v19 = *(uint32_u *)local_e0;
        if (v19 < (int32_t)a1->f0x0_32) {
            v20 = v8;
            do {
                v21 = (void *)a1 + v20;
                *(uint32_u *)(v21 + 112) = *(uint32_u *)v21;
                *(uint64_u *)(v21 + 120) = *(uint64_u *)(v21 + 8);
                sub_145806050(v21 + 128, v21 + 16);
                sub_141a0c9a0(v21 + 152, v21 + 40);
                sub_141a0c9a0(v21 + 164, v21 + 52);
                sub_141a0ca30(v21 + 176, v21 + 64);
                sub_141a0c9a0(v21 + 192, v21 + 80);
                sub_141a0cb10(v21 + 208, v21 + 96);
                v20 = v20 - 112;
            } while (v20 != -112);
            a1->f0x0_32 = *(uint32_u *)local_e0;
            a1->f0x8_64 = *(uint64_u *)&local_e0[8];
            a1->f0x10_8 = *(uint8_t *)&local_e0[16];
            v22 = a1->f0x22_16;
            if (v22 != 0) {
                sub_141a0b990(a1->f0x18_64, v22);
            }
            v23 = *(ptr_u *)&local_80[32];
            a1->f0x18_64 = *(uint64_u *)&local_e0[24];
            a1->f0x20_32 = *(uint32_u *)&local_e0[32];
            *(uint64_u *)&local_e0[24] = 0;
            *(uint32_u *)&local_e0[32] = 0;
            *(uint8_t *)&local_e0[16] = 1;
            sub_141a0c9a0(v23, local_b8);
            sub_141a0c9a0(*(uint64_u *)&local_80[24], local_ac);
            v24 = a1;
        } else {
            v25 = *(uint32_u *)((void *)v6 - 112);
            if (v19 < v25) {
                v26 = v25;
                v27 = v7;
                for (;;) {
                    *(uint32_u *)((void *)v27 - 96) = v26;
                    *(uint64_u *)((void *)v27 - 88) = *(uint64_u *)((void *)v27 - 200);
                    sub_145806050((void *)v27 - 80, (void *)v27 - 192);
                    sub_141a0c9a0((void *)v27 - 56, (void *)v27 - 168);
                    sub_141a0c9a0((void *)v27 - 44, (void *)v27 - 156);
                    *(uint32_u *)((void *)v27 - 28) = 0;
                    v28 = (void *)v27 - 24;
                    v29 = *(uint64_u *)v28;
                    if (v29 != 0) {
                        sub_144d9c130(v29);
                    }
                    v30 = (void *)v27 - 32;
                    *(uint64_u *)v28 = 0;
                    *(uint32_u *)v30 = 0;
                    sub_142866830(v30, (void *)v27 - 144);
                    sub_141a0c9a0((void *)v27 - 16, (void *)v27 - 128);
                    v31 = (void *)v27 - 112;
                    sub_141a0cb10(v27, v31);
                    v32 = *(uint32_u *)((void *)v27 - 320);
                    v33 = *(uint32_u *)local_e0;
                    if (v33 < v32) {
                        v26 = v32;
                        v27 = v31;
                    } else {
                        break;
                    }
                }
                v34 = v33;
                v24 = (void *)v27 - 208;
            } else {
                v34 = v19;
                v24 = v6;
            }
            v24->f0x0_32 = v34;
            v24->f0x8_64 = *(uint64_u *)&local_e0[8];
            v24->f0x10_8 = *(uint8_t *)&local_e0[16];
            v35 = v24->f0x22_16;
            if (v35 != 0) {
                sub_141a0b990(v24->f0x18_64, v35);
            }
            v24->f0x18_64 = *(uint64_u *)&local_e0[24];
            v24->f0x20_32 = *(uint32_u *)&local_e0[32];
            *(uint64_u *)&local_e0[24] = 0;
            *(uint32_u *)&local_e0[32] = 0;
            *(uint8_t *)&local_e0[16] = 1;
            sub_141a0c9a0((void *)v24 + 40, local_b8);
            sub_141a0c9a0((void *)v24 + 52, local_ac);
            a2 = *(ptr_u *)&local_80[16];
        }
        sub_141a0ca30((void *)v24 + 64, local_a0);
        sub_141a0c9a0((void *)v24 + 80, local_90);
        sub_141a0cb10((void *)v24 + 96, local_80);
        v36 = *(ptr_u *)&local_80[8];
        v37 = *(uint32_u *)local_80;
        if (v37 != 0) {
            v38 = 0;
            do {
                v39 = v36 + v38;
                if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                    *(uint8_t *)v39 = 128;
                }
                v40 = v39 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                    *(uint8_t *)v40 = 128;
                }
                v41 = v39 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                    *(uint8_t *)v41 = 128;
                }
                v42 = v39 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                    *(uint8_t *)v42 = 128;
                }
                v43 = v39 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                    *(uint8_t *)v43 = 128;
                }
                v44 = v39 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                    *(uint8_t *)v44 = 128;
                }
                v45 = v39 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                    *(uint8_t *)v45 = 128;
                }
                v46 = v39 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                    *(uint8_t *)v46 = 128;
                }
                v47 = v39 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                    *(uint8_t *)v47 = 128;
                }
                v48 = v39 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                    *(uint8_t *)v48 = 128;
                }
                v49 = v39 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                    *(uint8_t *)v49 = 128;
                }
                v50 = v39 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                    *(uint8_t *)v50 = 128;
                }
                v51 = v39 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                    *(uint8_t *)v51 = 128;
                }
                v52 = v39 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                    *(uint8_t *)v52 = 128;
                }
                v53 = v39 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                    *(uint8_t *)v53 = 128;
                }
                v54 = v39 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                    *(uint8_t *)v54 = 128;
                }
                v38 = v38 + 784;
            } while ((uint64_t)v37 * 784 != v38);
            v36 = *(ptr_u *)&local_80[8];
            a2 = *(ptr_u *)&local_80[16];
        }
        *(uint32_u *)&local_80[4] = 0;
        if (v36 != NULL) {
            sub_144d9c130(v36);
        }
        *(uint32_u *)local_80 = 0;
        *(uint64_u *)&local_80[8] = 0;
        sub_14139b230(local_90);
        *(uint32_u *)&local_a0[4] = 0;
        v55 = *(uint64_u *)&local_a0[8];
        if (v55 != 0) {
            sub_144d9c130(v55);
        }
        *(uint32_u *)local_a0 = 0;
        *(uint64_u *)&local_a0[8] = 0;
        sub_14139b230(local_ac);
        sub_14139b230(local_b8);
        v56 = *(uint16_u *)&local_e0[34];
        if (v56 != 0) {
            sub_141a0b990(*(uint64_u *)&local_e0[24], v56);
        }
        if ((void *)&v6->f0x70_32 == a2) {
            return;
        }
        v5 = v6;
        v6 = (void *)v6 + 112;
        v7 = (void *)v7 + 112;
        v8 = v8 + 112;
    }
}

struct s_141a0c910_0 *sub_141a0c910(struct s_141a0c910_0 *a1, struct s_141a0c910_1 *a2)
{
    uint32_t local_20;
    uint32_t local_1c;

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_32 = a2->f0x8_32;
    a2->f0x0_64 = 0x400000000;
    a2->f0x8_32 = 0;
    if (a1->f0x0_32 != 0) {
        sub_140019da0(a1->f0x8_32, &local_1c);
        sub_14139b390(sub_144f61f30(local_1c), a2);
        sub_140019da0(a1->f0x8_32, &local_20);
        sub_14139b570(sub_144f61f30(local_20), a1);
    }
    return a1;
}

struct s_141a0c9a0_0 *sub_141a0c9a0(struct s_141a0c9a0_0 *a1, struct s_141a0c9a0_1 *a2)
{
    uint32_t local_20;
    uint32_t local_1c;

    sub_14139b230(a1);
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0x400000000;
    a1->f0x8_32 = a2->f0x8_32;
    a2->f0x8_32 = 0;
    if (a1->f0x0_32 != 0) {
        sub_140019da0(a1->f0x8_32, &local_1c);
        sub_14139b390(sub_144f61f30(local_1c), a2);
        sub_140019da0(a1->f0x8_32, &local_20);
        sub_14139b570(sub_144f61f30(local_20), a1);
    }
    return a1;
}

struct s_141a0ca30_0 *sub_141a0ca30(struct s_141a0ca30_0 *a1, struct s_141a0ca30_1 *a2)
{
    uint64_t v1, v4;
    uint32_t v2, v3;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = a2->f0x4_32;
    v3 = a2->f0x0_32;
    if (((v3 != 0) | (v2 == 0)) != 1) {
        sub_145892090(a1, v2);
        memcpy(a1->f0x8_64, a2->f0x8_64, (uint64_t)a2->f0x4_32 << 3);
        v4 = a1->f0x8_64;
        a1->f0x0_64 = a2->f0x0_64;
        a2->f0x0_64 = 0;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    } else {
        a1->f0x0_32 = v3;
        a1->f0x4_32 = v2;
        a2->f0x4_32 = 0;
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return a1;
}

struct s_141a0cb10_0 *sub_141a0cb10(struct s_141a0cb10_0 *a1, struct s_141a0cb10_1 *a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6, v7;
    void *v5;

    if ((void *)a2 == a1) {
        return a1;
    }
    sub_141a0cbd0(a1);
    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 != 0 && (v1 & 0xfffffff) == 0) {
        v3 = sub_145503b80(v2, 87);
        sub_142997910(a1, (uint32_t)v3);
        v4 = a1->f0x0_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x8_64;
            v6 = 0;
            do {
                *(uint64_u *)(v5 + v6) = 0x8080808080808080;
                *(uint64_u *)(v5 + v6 + 8) = 0x8080808080808080;
                v6 = v6 + 784;
            } while ((uint64_t)v4 * 784 != v6);
        }
        sub_142a18cc0(a1, a2);
    } else {
        a1->f0x0_32 = v1;
        a2->f0x0_32 = 0;
        a1->f0x4_32 = v2;
        a2->f0x4_32 = 0;
        v7 = a1->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
        a2->f0x0_32 = 0;
    }
    return a1;
}

struct s_141a0cbd0_0 *sub_141a0cbd0(struct s_141a0cbd0_0 *a1)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 784;
        } while ((uint64_t)v2 * 784 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return a1;
}

void sub_141a0cd10(struct s_141a0cd10_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3, *v7, *v8, *v9, *v10, *v11, *v12, *v14, *v15;
    uint64_t v2, v4, v5, v6, v13;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (void *)a1->f0x0_64;
    local_68 = (uint64_t)v1;
    v2 = (uint64_t)a2 * 112;
    v3 = (void *)sub_144d9c140(8, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = v4 * 112;
        local_60 = v5;
        v6 = 0;
        for (;;) {
            v7 = v3 + v6;
            if (v7 != NULL) {
                v8 = v1 + v6;
                *(uint32_u *)v7 = *(uint32_u *)v8;
                *(uint64_u *)(v7 + 8) = *(uint64_u *)(v8 + 8);
                v9 = v8 + 16;
                *(uint8_t *)(v7 + 16) = *(uint8_t *)v9;
                v10 = v8 + 24;
                *(uint64_u *)(v7 + 24) = *(uint64_u *)v10;
                v11 = v8 + 32;
                *(uint32_u *)(v7 + 32) = *(uint32_u *)v11;
                *(uint64_u *)v10 = 0;
                *(uint32_u *)v11 = 0;
                *(uint8_t *)v9 = 1;
                sub_141a0c910(v7 + 40, v8 + 40);
                sub_141a0c910(v7 + 52, v8 + 52);
                v12 = v7 + 64;
                *(uint128_u *)v12 = 0;
                sub_142866830(v12, v8 + 64);
                sub_141a0c910(v7 + 80, v8 + 80);
                sub_145ebff90(v7 + 96, v8 + 96);
            }
            v6 = v6 + 112;
            if (v5 == v6) break;
        }
    }
    if (a3 != a2) {
        v13 = v4 * 112;
        v14 = v3;
        do {
            v15 = v14 + v13;
            if (v15 != NULL) {
                *(uint64_u *)(v15 + 8) = 0;
                *(uint64_u *)(v15 + 24) = 0;
                *(uint32_u *)(v15 + 32) = 0;
                *(uint8_t *)(v15 + 16) = 1;
                sub_1416f5ee0(v15 + 40);
                sub_1416f5ee0(v15 + 52);
                *(uint128_u *)(v15 + 64) = 0;
                sub_1416f5ee0(v15 + 80);
                *(uint128_u *)(v15 + 96) = 0;
            }
            v2 = v2 - 112;
            v14 = v14 + 112;
        } while (v13 != v2);
    }
    sub_1458060b0(v1, a1->f0xa_16);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
