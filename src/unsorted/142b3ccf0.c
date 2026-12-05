#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b3ccf0.h"
#include "unsorted/140014c20.h"
#include "unsorted/140787e30.h"
#include "unsorted/1409df920.h"
#include "unsorted/141c18b90.h"
#include "unsorted/142ac3a40.h"
#include "unsorted/142f04300.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1454d8800.h"
#include "unsorted/14556c030.h"
#include "unsorted/145ced970.h"

void sub_142b3ccf0(void *a1, void *a2, struct s_142b3ccf0_2 *a3)
{
    struct s_142b3ccf0_32 *v1;
    uint64_t v2;
    int32_t v3;
    struct s_1409df920_2 *v4;
    uint8_t local_158[8];
    uint8_t local_150[9];
    uint8_t local_138[256];

    v1 = *(ptr_u *)a1;
    if (v1->f0x89_8 != 0) {
        return;
    }
    *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    v2 = VCALL(a2, 100)(a2, a3->f0x8_32, a3);
    v3 = (uint32_t)VCALL(a2, 93)(a2, a3->f0x8_32);
    v4 = (struct s_1409df920_2 *)sub_144f97130((int64_t)v3);
    VCALL(a2, 10)(a2, v2, v4, (uint32_t)v3);
    sub_145ced970(local_150);
    *(uint8_t *)&local_150[8] = *(uint8_t *)&local_150[8] | 1;
    v1->f0x8_64 = v1->f0x0_64 + 144;
    v1->f0x10_64 = 0;
    v1->f0x80_32 = 0;
    v1->f0x83_32 = 0;
    sub_1409df920(local_150, local_158, v4, (uint32_t)v3, local_138, (void *)v1 + 8);
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    VCALL(a2, 17)(a2, v2);
    v1->f0x88_8 = 1;
    sub_142b3d370(v1->f0x0_64); return;
}

void sub_142b3ce60(void *a1)
{
    struct s_142b3ce60_32 *v1;

    v1 = *(ptr_u *)a1;
    sub_142b3ce90(v1->f0x0_64);
    if (v1->f0x88_8 == 1) {
        v1->f0x88_8 = 0;
    }
    return;
}

void sub_142b3ce90(struct s_142b3ceb0_0 *a1)
{
    sub_142b3ceb0(a1);
    sub_142b3d160(a1); return;
}

void sub_142b3ceb0(struct s_142b3ceb0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9, v10, v11, v13, v14, v15, v19, v20, v21, v23, v24, v25, v29, v30;
    void *v2, *v12, *v22;
    uint64_t v6, v7, v8, v16, v17, v18, v26, v27, v28;

    v1 = a1->f0x90_32;
    v2 = (void *)a1->f0x98_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1168 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 1168;
    v7 = (uint64_t)(v4 >> 4) * 1168 + (v4 & 0xf) * 72;
    if (v7 != v6) {
        v8 = v7 + 16;
        do {
            v9 = *(uint32_u *)(v2 + v8 + 60);
            if (v9 != 0) {
                sub_142f054c0(v9);
            }
            if (v4 == v3) {
                v10 = v3;
                goto continue_b18;
            }
            v10 = v4 + 1;
            for (;;) {
                if (v10 >= v3) {
                    if (v10 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v10 >> 4) * 1168 + (v10 & 0xf)))) goto continue_b18;
                v10 = v10 + 1;
            }
            v10 = v3;
        continue_b18:
            v8 = (uint64_t)(v10 >> 4) * 1168 + (v10 & 0xf) * 72 + 16;
            v4 = v10;
        } while (v8 != v6 + 16);
    }
    v11 = a1->f0xa0_32;
    v12 = (void *)a1->f0xa8_64;
    v13 = v11 << 4;
    if (v13 == 0) {
        v14 = 0;
    } else {
        v14 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v14 >> 4) * 1296 + (v14 & 0xf)))) break;
            v15 = v14 + 1;
            if (v13 == v15) {
                v14 = v13;
                break;
            }
            v14 = v15;
        }
    }
    v16 = (uint64_t)(v11 & 0xfffffff) * 1296;
    v17 = (uint64_t)(v14 >> 4) * 1296 + (v14 & 0xf) * 80;
    if (v17 != v16) {
        v18 = v17 + 16;
        do {
            v19 = *(uint32_u *)(v12 + v18 + 76);
            if (v19 != 0) {
                sub_142f054c0(v19);
            }
            if (v14 == v13) {
                v20 = v13;
                goto continue_b37;
            }
            v20 = v14 + 1;
            for (;;) {
                if (v20 >= v13) {
                    if (v20 == v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v20 >> 4) * 1296 + (v20 & 0xf)))) goto continue_b37;
                v20 = v20 + 1;
            }
            v20 = v13;
        continue_b37:
            v18 = (uint64_t)(v20 >> 4) * 1296 + (v20 & 0xf) * 80 + 16;
            v14 = v20;
        } while (v18 != v16 + 16);
    }
    v21 = a1->f0xb0_32;
    v22 = (void *)a1->f0xb8_64;
    v23 = v21 << 4;
    if (v23 == 0) {
        v24 = 0;
    } else {
        v24 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v24 >> 4) * 784 + (v24 & 0xf)))) break;
            v25 = v24 + 1;
            if (v23 == v25) {
                v24 = v23;
                break;
            }
            v24 = v25;
        }
    }
    v26 = (uint64_t)(v21 & 0xfffffff) * 784;
    v27 = (uint64_t)(v24 >> 4) * 784 + (v24 & 0xf) * 48;
    if (v27 == v26) {
        return;
    }
    v28 = v27 + 16;
    do {
        v29 = *(uint32_u *)(v22 + v28 + 40);
        if (v29 != 0) {
            sub_142f054c0(v29);
        }
        if (v24 == v23) {
            v30 = v23;
            goto continue_b56;
        }
        v30 = v24 + 1;
        for (;;) {
            if (v30 >= v23) {
                if (v30 == v23) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v30 >> 4) * 784 + (v30 & 0xf)))) goto continue_b56;
            v30 = v30 + 1;
        }
        v30 = v23;
    continue_b56:
        v28 = (uint64_t)(v30 >> 4) * 784 + (v30 & 0xf) * 48 + 16;
        v24 = v30;
    } while (v28 != v26 + 16);
    return;
}

void sub_142b3d160(struct s_142b3d160_0 *a1)
{
    void *v1, *v3, *v4, *v6, *v7;
    uint32_t v2;
    uint64_t v5, v8, v9, v10, v11, v12, v13, v14;
    uint8_t local_98[76];

    *(v256_u *)&local_98[44] = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    v1 = (void *)a1->f0x98_64;
    v2 = a1->f0x90_32;
    if (v2 != 0) {
        v3 = v1 + 66;
        v4 = v1;
        do {
            v5 = 0;
            v6 = v3;
            do {
                v7 = v4 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b13;
                *(uint8_t *)v7 = 128;
                if (*(uint16_u *)v6 != 0) {
                    v8 = *(uint64_u *)(v6 - 10);
                    if (v8 != 0) {
                        sub_144d9c130(v8);
                    }
                }
                if (*(uint16_u *)(v6 - 16) != 0) {
                    v9 = *(uint64_u *)(v6 - 26);
                    if (v9 != 0) {
                        sub_144d9c130(v9);
                    }
                }
                if (*(uint16_u *)(v6 - 32) == 0) goto continue_b13;
                v10 = *(uint64_u *)(v6 - 42);
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            continue_b13:
                v5 = v5 + 1;
                v6 = v6 + 72;
            } while (v5 != 16);
            v4 = v4 + 1168;
            v3 = v3 + 1168;
        } while ((uint64_t)v4 != (uint64_t)v2 * 1168 + (uint64_t)v1);
        v1 = (void *)a1->f0x98_64;
    }
    a1->f0x94_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x90_64 = 0;
    *(uint32_u *)&local_98[4] = 0;
    a1->f0x98_64 = 0;
    *(uint64_u *)&local_98[8] = 0;
    *(uint32_u *)local_98 = 0;
    sub_142ac3ec0((void *)a1 + 160);
    v11 = a1->f0xa8_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0xa0_64 = 0;
    *(uint32_u *)&local_98[20] = 0;
    a1->f0xa8_64 = 0;
    *(uint64_u *)&local_98[24] = 0;
    *(uint32_u *)&local_98[16] = 0;
    sub_142ac3db0((void *)a1 + 176);
    v12 = a1->f0xb8_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0xb0_64 = 0;
    *(uint32_u *)&local_98[36] = 0;
    a1->f0xb8_64 = 0;
    *(uint64_u *)&local_98[40] = 0;
    *(uint32_u *)&local_98[32] = 0;
    sub_142ac3ba0((void *)a1 + 192);
    a1->f0xc0_64 = 0;
    *(uint32_u *)&local_98[52] = 0;
    v13 = a1->f0xc8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0xc8_64 = 0;
    *(uint64_u *)&local_98[56] = 0;
    *(uint32_u *)&local_98[48] = 0;
    if (a1->f0xda_16 != 0) {
        v14 = a1->f0xd0_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    a1->f0xd0_64 = 0;
    a1->f0xd8_32 = 0;
    *(uint64_u *)&local_98[64] = 0;
    *(uint32_u *)&local_98[72] = 0;
    sub_142ac3a40(local_98);
    return;
}

void sub_142b3d370(struct s_141c18b90_0 *a1)
{
    sub_14556c030(a1, 1);
    sub_1454d8800(a1);
    sub_141c18b90(a1); return;
}
