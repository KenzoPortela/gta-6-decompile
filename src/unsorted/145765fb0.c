#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145765fb0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140008e10.h"
#include "unsorted/140014c50.h"
#include "unsorted/1401d63c0.h"
#include "unsorted/14087d240.h"
#include "unsorted/141509990.h"
#include "unsorted/1415099e0.h"
#include "unsorted/141509b80.h"
#include "unsorted/14222dd10.h"
#include "unsorted/1441c5e80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144db8710.h"
#include "unsorted/144dd57c0.h"
#include "unsorted/144fefc30.h"
#include "unsorted/145227760.h"
#include "unsorted/145896050.h"
#include "unsorted/145896100.h"
#include "unsorted/145f04a50.h"
#include "unsorted/145f04cd0.h"

void sub_145765fb0(struct s_145765fb0_0 *a1)
{
    void *v1, *v3, *v5, *v6, *v10, *v13, *v16, *v19, *v20, *v22, *v23, *v24, *v25, *v26, *v27;
    uint32_t v2, v8, v11, v17;
    uint64_t v4, v9, v12, v14, v15, v18, v21, v29;
    struct s_142230f10_0 *v7;
    uint128_t v28;
    uint64_t local_80;
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = (void *)a1 + 8;
    sub_140004b40(v1);
    sub_145766400(a1);
    sub_145766600(a1);
    v2 = a1->f0xc84_32;
    if (v2 != 0) {
        v3 = (void *)a1 + 3256;
        v4 = ((uint64_t)v2 << 5) + ((uint64_t)v2 << 6);
        do {
            *(uint32_u *)(v3 - 12) = 0;
            v5 = v3 - 8;
            v6 = *(ptr_u *)v5;
            if (v3 != v6 && v6 != NULL) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v3 - 16) = 1;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 96;
            v4 = v4 - 96;
        } while (v4 != 0);
    }
    a1->f0xc80_64 = 64;
    a1->f0x2488_64 = 64;
    v7 = (struct s_142230f10_0 *)a1->f0x2518_64;
    v8 = a1->f0x2514_32;
    if (v8 != 0) {
        v9 = (uint64_t)v8 * 152;
        do {
            sub_142230f10(v7);
            v7 = (void *)v7 + 152;
            v9 = v9 - 152;
        } while (v9 != 0);
        v7 = (struct s_142230f10_0 *)a1->f0x2518_64;
    }
    a1->f0x2514_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(v7);
    }
    a1->f0x2518_64 = 0;
    a1->f0x2510_32 = 0;
    sub_14087d240((void *)a1 + 9504);
    sub_14087d240((void *)a1 + 48);
    sub_14087d240((void *)a1 + 184);
    v10 = (void *)a1->f0xd0_64;
    v11 = a1->f0xcc_32;
    if (v11 != 0) {
        v12 = 0;
        do {
            v13 = *(ptr_u *)(v10 + v12 + 40);
            if (v13 != NULL) {
                VCALL(v13, 3)(v13, 1);
            }
            v12 = v12 + 48;
        } while (((uint64_t)v11 << 4) + ((uint64_t)v11 << 5) != v12);
        v10 = (void *)a1->f0xd0_64;
    }
    a1->f0xcc_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(v10);
    }
    a1->f0xd0_64 = 0;
    a1->f0xc8_32 = 0;
    a1->f0xc64_32 = 0;
    v14 = a1->f0xc68_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0xc68_64 = 0;
    a1->f0xc60_32 = 0;
    a1->f0xc74_32 = 0;
    v15 = a1->f0xc78_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0xc78_64 = 0;
    a1->f0xc70_32 = 0;
    v16 = (void *)a1->f0x48_64;
    v17 = a1->f0x44_32;
    if (v17 != 0) {
        v18 = 0;
        do {
            v19 = v16 + v18;
            *(uint32_u *)(v19 + 332) = 0;
            v20 = v19 + 336;
            v21 = *(uint64_u *)v20;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            *(uint32_u *)(v19 + 328) = 0;
            *(uint64_u *)v20 = 0;
            sub_145f04a50(v19 + 208);
            *(uint32_u *)(v19 + 132) = 0;
            v22 = v19 + 136;
            v23 = *(ptr_u *)v22;
            if ((uint64_t)v19 + 144 != (uint64_t)v23 && v23 != NULL) {
                sub_144d9c130(v23);
            }
            *(uint32_u *)(v19 + 128) = 2;
            *(uint64_u *)v22 = 0;
            *(uint32_u *)(v19 + 52) = 0;
            v24 = v19 + 56;
            v25 = *(ptr_u *)v24;
            if ((uint64_t)v19 + 64 != (uint64_t)v25 && v25 != NULL) {
                sub_144d9c130(v25);
            }
            *(uint32_u *)(v19 + 48) = 2;
            *(uint64_u *)v24 = 0;
            *(uint32_u *)(v19 + 28) = 0;
            v26 = v19 + 32;
            v27 = *(ptr_u *)v26;
            if ((uint64_t)v19 + 40 != (uint64_t)v27 && v27 != NULL) {
                sub_144d9c130(v27);
            }
            *(uint32_u *)(v19 + 24) = 1;
            *(uint64_u *)v26 = 0;
            sub_145f04cd0(v19);
            v18 = v18 + 352;
        } while ((uint64_t)v17 * 352 != v18);
        v16 = (void *)a1->f0x48_64;
    }
    a1->f0x44_32 = 0;
    if (v16 != NULL) {
        sub_144d9c130(v16);
    }
    a1->f0x48_64 = 0;
    a1->f0x40_32 = 0;
    local_80 = (uint64_t)sub_1458961e0;
    sub_144dd57c0(local_58, a1, 0, &local_80, 8);
    *(ptr_u *)&local_58[24] = (void *)sub_145896050;
    v28 = *(uint128_u *)local_58;
    v29 = *(uint64_u *)&local_58[16];
    *(uint64_u *)&local_78[24] = *(uint64_u *)&local_58[24];
    *(uint64_u *)&local_78[16] = v29;
    *(uint128_u *)local_78 = v28;
    sub_1457664b0((void *)a1 + 320, local_78);
    sub_141509990((void *)a1 + 9520);
    sub_141509990((void *)a1 + 9568);
    sub_141509990((void *)a1 + 9616);
    sub_141509990((void *)a1 + 9664);
    sub_141509990((void *)a1 + 9712);
    sub_141509990((void *)a1 + 9760);
    sub_141509990((void *)a1 + 9808);
    sub_141509990((void *)a1 + 9856);
    sub_144d9dab0(v1);
    return;
}

void sub_145766400(struct s_145766400_0 *a1)
{
    void *v1;

    v1 = (void *)a1 + 8;
    sub_140004b40(v1);
    sub_141509c10(a1->f0x44_32, a1->f0x48_64);
    sub_144db8710(a1);
    sub_145766450((void *)a1 + 320);
    sub_144d9dab0(v1); return;
}

void sub_145766450(struct s_145766480_0 *a1)
{
    sub_145766480(a1);
    sub_145766480((void *)a1 + 208); return;
}

int32_t sub_145766480(struct s_145766480_0 *a1)
{
    sub_1415099e0(a1);
    a1->f0x0_64 = 0;
    return sub_144fefc30((void *)a1 + 192);
}

uint64_t sub_1457664b0(struct s_145766500_0 *a1, void *a2)
{
    uint8_t local_38[32];

    *(v256_u *)local_38 = *(v256_u *)a2;
    sub_145766500(a1, local_38);
    *(v256_u *)local_38 = *(v256_u *)a2;
    return sub_145766500((void *)a1 + 208, local_38);
}

uint64_t sub_145766500(struct s_145766500_0 *a1, struct s_145766500_1 *a2)
{
    uint32_t v1;
    void *v2, *v6, *v9, *v10;
    uint64_t v3, v4, v5, v7, v8;

    v1 = a1->f0x3c_32;
    v2 = (void *)a1->f0x40_64;
    v3 = (uint64_t)v1 << 5;
    if (v1 != 0) {
        v4 = a2->f0x0_64;
        v5 = 0;
        for (;;) {
            v6 = v2 + v5;
            v7 = sub_145227dc0(*(uint64_u *)v6, *(uint64_u *)(v6 + 16), v4, a2->f0x10_64);
            if ((uint8_t)v7 != 0) break;
            v5 = v5 + 32;
            if (v3 == v5) {
                a2 = (struct s_145766500_1 *)v7;
                return (uint64_t)a2;
            }
        }
        if (v3 - 32 == v5) {
            a2 = (struct s_145766500_1 *)v7;
        } else {
            v8 = v5 + 32;
            do {
                v9 = v2 + v8;
                if ((uint8_t)sub_145227dc0(*(uint64_u *)v9, *(uint64_u *)(v9 + 16), v4, a2->f0x10_64) == 0) {
                    *(v256_u *)v6 = *(v256_u *)v9;
                    v4 = a2->f0x0_64;
                    v6 = v6 + 32;
                }
                v8 = v8 + 32;
            } while (v3 != v8);
        }
    } else {
        v6 = v2;
        a2 = (struct s_145766500_1 *)(uint64_t)v1;
    }
    v10 = v2 + v3;
    if (v6 != v10) {
        a2 = (struct s_145766500_1 *)memmove(v6, v10, ((uint64_t)a1->f0x3c_32 << 5) + a1->f0x40_64 - (uint64_t)v10);
        a1->f0x3c_32 = a1->f0x3c_32 - (uint32_t)(((uint64_t)v10 - (uint64_t)v6) >> 5);
    }
    return (uint64_t)a2;
}

void sub_145766600(struct s_145766600_0 *a1)
{
    void *v1, *v3, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v20, *v22, *v24, *v25, *v33;
    uint32_t v2, v21, v27, v29, v32, v34, v35, v36, v40;
    uint64_t v4, v23, v28, v31, v37, v38, v39;
    struct s_142230f10_0 *v26;
    struct s_1441c6730_0 *v30;

    v1 = (void *)a1 + 8;
    sub_140004b40(v1);
    v2 = a1->f0x2e0_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x2e8_64;
        v4 = 0;
        for (;;) {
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
            v4 = v4 + 592;
            if ((uint64_t)v2 * 592 == v4) break;
        }
    }
    a1->f0x2e4_32 = 0;
    sub_141509b80(a1);
    v21 = a1->f0xc84_32;
    if (v21 != 0) {
        v22 = (void *)a1 + 3256;
        v23 = ((uint64_t)v21 << 5) + ((uint64_t)v21 << 6);
        for (;;) {
            *(uint32_u *)(v22 - 12) = 0;
            v24 = v22 - 8;
            v25 = *(ptr_u *)v24;
            if (v22 != v25 && v25 != NULL) {
                sub_144d9c130(v25);
            }
            *(uint32_u *)(v22 - 16) = 1;
            *(uint64_u *)v24 = 0;
            if (v23 == 96) break;
            v22 = v22 + 96;
            v23 = v23 - 96;
        }
    }
    a1->f0xc84_32 = 0;
    a1->f0x248c_32 = 0;
    v26 = (struct s_142230f10_0 *)a1->f0x2518_64;
    v27 = a1->f0x2514_32;
    if (v27 != 0) {
        v28 = (uint64_t)v27 * 152;
        do {
            sub_142230f10(v26);
            v26 = (void *)v26 + 152;
            v28 = v28 - 152;
        } while (v28 != 0);
        v26 = (struct s_142230f10_0 *)a1->f0x2518_64;
    }
    a1->f0x2514_32 = 0;
    if (v26 != NULL) {
        sub_144d9c130(v26);
    }
    a1->f0x2518_64 = 0;
    a1->f0x2510_32 = 0;
    sub_14087d240((void *)a1 + 9504);
    v29 = a1->f0x44_32;
    if (v29 != 0) {
        v30 = (struct s_1441c6730_0 *)a1->f0x48_64;
        v31 = (uint64_t)v29 * 352;
        for (;;) {
            sub_1441c6730(v30);
            if (v31 == 352) break;
            v30 = (void *)v30 + 352;
            v31 = v31 - 352;
        }
    }
    v32 = a1->f0x2f0_32;
    v33 = (void *)a1->f0x2f8_64;
    v34 = v32 << 4;
    if (v34 != 0) {
        v35 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v33 + (uint64_t)(v35 >> 4) * 1936 + (v35 & 0xf)))) break;
            v36 = v35 + 1;
            if (v34 == v36) {
                v35 = v34;
                break;
            }
            v35 = v36;
        }
    } else {
        v35 = 0;
    }
    v37 = (uint64_t)(v32 & 0xfffffff) * 1936;
    v38 = (uint64_t)(v35 >> 4) * 1936 + (v35 & 0xf) * 120;
    if (v38 == v37) {
        sub_144d9dab0(v1); return;
    }
    v39 = v38 + 16;
    for (;;) {
        sub_141509d90(v33 + 8 + v39);
        if (v35 != v34) {
            v40 = v35 + 1;
            for (;;) {
                if (v40 >= v34) {
                    if (v40 == v34) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v33 + (uint64_t)(v40 >> 4) * 1936 + (v40 & 0xf)))) goto L_b60;
                v40 = v40 + 1;
            }
            v40 = v34;
        } else {
            v40 = v34;
        }
    L_b60:
        v39 = (uint64_t)(v40 >> 4) * 1936 + (v40 & 0xf) * 120 + 16;
        if (v39 == v37 + 16) break;
        v35 = v40;
    }
    sub_144d9dab0(v1); return;
}
