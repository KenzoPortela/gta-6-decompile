#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a5b3d0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403930b0.h"
#include "unsorted/1404ad670.h"
#include "unsorted/1405eac10.h"
#include "unsorted/1405eb070.h"
#include "unsorted/1405eb640.h"
#include "unsorted/1407951a0.h"
#include "unsorted/1407959b0.h"
#include "unsorted/1407d8c10.h"
#include "unsorted/1407dddc0.h"
#include "unsorted/1409de670.h"
#include "unsorted/140a92870.h"
#include "unsorted/140a92d20.h"
#include "unsorted/140ace2c0.h"
#include "unsorted/140d292c0.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/1412db420.h"
#include "unsorted/141440760.h"
#include "unsorted/141b23c30.h"
#include "unsorted/141d10f50.h"
#include "unsorted/142139fe0.h"
#include "unsorted/14213aca0.h"
#include "unsorted/142e1fe00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14584ae90.h"

void sub_144a5b3d0(void)
{
    sub_144a5bff0(); return;
}

void sub_144a5b3e0(void)
{
    sub_144a5bdc0(); return;
}

void sub_144a5b3f0(void)
{
    uint32_t v1;
    struct s_144a5bb80_0 *v2;
    uint64_t v3;

    *(uint32_u *)&g_14a17ea24 = 0;
    *(uint32_u *)&g_14a17ea20 = 500;
    *(uint64_u *)&g_14a17e418 = 48;
    *(uint64_u *)&g_14a17e2d0 = 40;
    v1 = *(uint32_u *)&g_14a172c44;
    if (v1 != 0) {
        v2 = (struct s_144a5bb80_0 *)&g_14a172c50;
        v3 = (uint64_t)v1 * 1168;
        do {
            sub_144a5bb80(v2);
            v2 = ((struct s_1407d8c10_0 *)(((char *)((void *)v2)) + 1168));
            v3 = v3 - 1168;
        } while (v3 != 0);
    }
    *(uint64_u *)&g_14a172c40 = 40;
    return;
}

void sub_144a5b470(void)
{
    uint16_t v1, v4, v9, v14, v19, v24;
    struct s_144a5b470_32 *v2, *v3;
    void *v5, *v7, *v10, *v12, *v15, *v17, *v20, *v22, *v25, *v27;
    uint64_t v6, v8, v11, v13, v16, v18, v21, v23, v26, v28;

    *(ptr_u *)&g_14a17fa48 = (void *)&g_1466cdaa0;
    v1 = *(uint16_u *)&g_14a17fac2;
    if (v1 != 0) {
        v2 = ((struct s_1412db420_34 *)(*(ptr_u *)&g_14a17fab8));
        v3 = v2;
        do {
            v4 = v3->f0x12_16;
            if (v4 == 0) goto continue_b10;
            v5 = (void *)v3->f0x8_64;
            v6 = 0;
            do {
                v7 = ((char *)(v5)) + v6;
                if (*(uint16_u *)(((char *)(v7)) + 10) == 0) goto continue_b7;
                v8 = *(uint64_u *)v7;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
            continue_b7:
                v6 = v6 + 16;
            } while ((uint32_t)v4 << 4 != v6);
            if (v5 != NULL) {
                sub_144d9c130(((uint64_t)(v5)));
            }
        continue_b10:
            v3 = ((struct s_1412db420_34 *)(((char *)((void *)v3)) + 24));
        } while ((uint64_t)v3 != (uint64_t)v2 + (uint64_t)v1 * 24);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v9 = *(uint16_u *)&g_14a17fab2;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_14a17faa8;
        v11 = 0;
        do {
            v12 = ((char *)(v10)) + v11;
            if (*(uint16_u *)(((char *)(v12)) + 10) == 0) goto continue_b18;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
        continue_b18:
            v11 = v11 + 16;
        } while ((uint32_t)v9 << 4 != v11);
        if (v10 != NULL) {
            sub_144d9c130(((uint64_t)(v10)));
        }
    }
    v14 = *(uint16_u *)&g_14a17fa9a;
    if (v14 != 0) {
        v15 = *(ptr_u *)&g_14a17fa90;
        v16 = 0;
        do {
            v17 = ((char *)(v15)) + v16;
            if (*(uint16_u *)(((char *)(v17)) + 10) == 0) goto continue_b26;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
        continue_b26:
            v16 = v16 + 16;
        } while ((uint32_t)v14 << 4 != v16);
        if (v15 != NULL) {
            sub_144d9c130(((uint64_t)(v15)));
        }
    }
    v19 = *(uint16_u *)&g_14a17fa82;
    if (v19 != 0) {
        v20 = *(ptr_u *)&g_14a17fa78;
        v21 = 0;
        do {
            v22 = ((char *)(v20)) + v21;
            if (*(uint16_u *)(((char *)(v22)) + 10) == 0) goto continue_b34;
            v23 = *(uint64_u *)v22;
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
        continue_b34:
            v21 = v21 + 16;
        } while ((uint32_t)v19 << 4 != v21);
        if (v20 != NULL) {
            sub_144d9c130(((uint64_t)(v20)));
        }
    }
    v24 = *(uint16_u *)&g_14a17fa6a;
    if (v24 == 0) {
        ((struct class_146727710 *)((struct class_146727710 *)&g_14a17fa48))->dtor(); return;
    }
    v25 = *(ptr_u *)&g_14a17fa60;
    v26 = 0;
    do {
        v27 = ((char *)(v25)) + v26;
        if (*(uint16_u *)(((char *)(v27)) + 10) == 0) goto continue_b42;
        v28 = *(uint64_u *)v27;
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
    continue_b42:
        v26 = v26 + 16;
    } while ((uint32_t)v24 << 4 != v26);
    if (v25 != NULL) {
        sub_144d9c130(((uint64_t)(v25)));
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_14a17fa48))->dtor(); return;
}

void sub_144a5b630(void)
{
    uint32_t v1, v4, v23;
    uint64_t v2, v5, v24;
    void *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v22, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40;

    v1 = *(uint32_u *)&g_14a183354;
    if (v1 != 0) {
        v2 = 0;
        do {
            *(uint64_u *)(g_14a183358 + v2) = 10;
            v2 = v2 + 64;
        } while ((uint64_t)v1 << 6 != v2);
    }
    *(uint64_u *)&g_14a183350 = 50;
    *(uint64_u *)&g_14a17fb00 = 300;
    v3 = *(ptr_u *)&g_14a17faf8;
    v4 = *(uint32_u *)&g_14a17faf0;
    if (v4 != 0) {
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v6)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v6)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v6)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v6)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v6)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v6)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v6)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v6)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v6)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v6)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v6)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v6)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v6)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v6)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v6)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 272;
        } while ((uint64_t)v4 * 272 != v5);
        v3 = *(ptr_u *)&g_14a17faf8;
    }
    *(uint32_u *)&g_14a17faf4 = 0;
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    *(uint32_u *)&g_14a17faf0 = 0;
    *(uint64_u *)&g_14a17faf8 = 0;
    v22 = *(ptr_u *)&g_14a17fae8;
    v23 = *(uint32_u *)&g_14a17fae0;
    if (v23 != 0) {
        v24 = 0;
        do {
            v25 = ((char *)(v22)) + v24;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v25)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v25)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v25)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v25)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v25)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v25)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v25)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v25)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v25)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v25)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v25)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v25)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v25)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v25)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v25)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v24 = v24 + 272;
        } while ((uint64_t)v23 * 272 != v24);
        v22 = *(ptr_u *)&g_14a17fae8;
    }
    *(uint32_u *)&g_14a17fae4 = 0;
    if (v22 != NULL) {
        sub_144d9c130(((uint64_t)(v22)));
    }
    *(uint32_u *)&g_14a17fae0 = 0;
    *(uint64_u *)&g_14a17fae8 = 0;
    return;
}

struct class_1466cdaa0 *class_1466cdaa0::deleting_dtor(uint32_t a2)
{
    uint16_t v1, v4, v9, v14, v19, v24;
    struct s_144a5b8e0_32 *v2, *v3;
    void *v5, *v7, *v10, *v12, *v15, *v17, *v20, *v22, *v25, *v27;
    uint64_t v6, v8, v11, v13, v16, v18, v21, v23, v26, v28;

    this->vt = ((struct class_1466cdaa0_vtbl *)((void *)&g_1466cdaa0));
    v1 = this->f0x7a_16;
    if (v1 != 0) {
        v2 = (struct s_144a5b8e0_32 *)this->f0x70_64;
        v3 = v2;
        do {
            v4 = v3->f0x12_16;
            if (v4 == 0) goto continue_b10;
            v5 = (void *)v3->f0x8_64;
            v6 = 0;
            do {
                v7 = ((char *)(v5)) + v6;
                if (*(uint16_u *)(((char *)(v7)) + 10) == 0) goto continue_b7;
                v8 = *(uint64_u *)v7;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
            continue_b7:
                v6 = v6 + 16;
            } while ((uint32_t)v4 << 4 != v6);
            if (v5 != NULL) {
                sub_144d9c130(((uint64_t)(v5)));
            }
        continue_b10:
            v3 = ((struct s_1412db420_34 *)(((char *)((void *)v3)) + 24));
        } while ((uint64_t)v3 != (uint64_t)v2 + (uint64_t)v1 * 24);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v9 = this->f0x6a_16;
    if (v9 != 0) {
        v10 = (void *)this->f0x60_64;
        v11 = 0;
        do {
            v12 = ((char *)(v10)) + v11;
            if (*(uint16_u *)(((char *)(v12)) + 10) == 0) goto continue_b18;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
        continue_b18:
            v11 = v11 + 16;
        } while ((uint32_t)v9 << 4 != v11);
        if (v10 != NULL) {
            sub_144d9c130(((uint64_t)(v10)));
        }
    }
    v14 = this->f0x52_16;
    if (v14 != 0) {
        v15 = (void *)this->f0x48_64;
        v16 = 0;
        do {
            v17 = ((char *)(v15)) + v16;
            if (*(uint16_u *)(((char *)(v17)) + 10) == 0) goto continue_b26;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
        continue_b26:
            v16 = v16 + 16;
        } while ((uint32_t)v14 << 4 != v16);
        if (v15 != NULL) {
            sub_144d9c130(((uint64_t)(v15)));
        }
    }
    v19 = this->f0x3a_16;
    if (v19 != 0) {
        v20 = (void *)this->f0x30_64;
        v21 = 0;
        do {
            v22 = ((char *)(v20)) + v21;
            if (*(uint16_u *)(((char *)(v22)) + 10) == 0) goto continue_b34;
            v23 = *(uint64_u *)v22;
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
        continue_b34:
            v21 = v21 + 16;
        } while ((uint32_t)v19 << 4 != v21);
        if (v20 != NULL) {
            sub_144d9c130(((uint64_t)(v20)));
        }
    }
    v24 = this->f0x22_16;
    if (v24 != 0) {
        v25 = (void *)this->f0x18_64;
        v26 = 0;
        do {
            v27 = ((char *)(v25)) + v26;
            if (*(uint16_u *)(((char *)(v27)) + 10) == 0) goto continue_b42;
            v28 = *(uint64_u *)v27;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
        continue_b42:
            v26 = v26 + 16;
        } while ((uint32_t)v24 << 4 != v26);
        if (v25 != NULL) {
            sub_144d9c130(((uint64_t)(v25)));
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_144a5bab0(void)
{
    struct class_1466cdaa0 *v1;

    v1 = (struct class_1466cdaa0 *)sub_144d9c160(144);
    if (v1 != NULL) {
        ((struct class_1466cdaa0 *)(v1))->ctor();
    }
    return;
}

void sub_144a5bae0(uint64_t a1, struct class_1466cdaa0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466cdaa0 *)(a2))->ctor(); return;
}

struct class_14659e650 *sub_144a5baf0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dc96b0));
}

void sub_144a5bb00(uint64_t a1, struct s_144a5bb00_1 *a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5;

    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = 0;
    do {
        v4 = ((char *)(v2)) + v3;
        if (*(uint16_u *)(((char *)(v4)) + 10) == 0) goto continue_b5;
        v5 = *(uint64_u *)v4;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    continue_b5:
        v3 = v3 + 16;
    } while ((uint32_t)v1 << 4 != v3);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

struct class_14659e650 *sub_144a5bb60(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dc95c0));
}

struct class_14659e650 *sub_144a5bb70(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dc94f8));
}

void sub_144a5bb80(struct s_144a5bb80_0 *a1)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;

    sub_141d10f50(a1, 1);
    a1->f0xc0_64 = 48;
    v1 = (void *)a1->f0xb8_64;
    v2 = a1->f0xb0_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
                sub_140a93560(((struct s_1407312a0_0 *)(((char *)(v4)) + 24)));
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_140a93560(((struct s_1407312a0_0 *)(((char *)(v4)) + 72)));
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_140a93560(((struct s_1407312a0_0 *)(((char *)(v4)) + 120)));
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_140a93560(((struct s_1407312a0_0 *)(((char *)(v4)) + 168)));
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_140a93560(((struct s_1407312a0_0 *)(((char *)(v4)) + 216)));
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_140a93560(((struct s_1407312a0_0 *)(((char *)(v4)) + 264)));
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_140a93560(((struct s_1407312a0_0 *)(((char *)(v4)) + 312)));
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_140a93560(((struct s_1407312a0_0 *)(((char *)(v4)) + 360)));
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_140a93560(((struct s_1407312a0_0 *)(((char *)(v4)) + 408)));
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_140a93560(((struct s_1407312a0_0 *)(((char *)(v4)) + 456)));
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_140a93560(((struct s_1407312a0_0 *)(((char *)(v4)) + 504)));
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_140a93560(((struct s_1407312a0_0 *)(((char *)(v4)) + 552)));
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_140a93560(((struct s_1407312a0_0 *)(((char *)(v4)) + 600)));
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_140a93560(((struct s_1407312a0_0 *)(((char *)(v4)) + 648)));
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_140a93560(((struct s_1407312a0_0 *)(((char *)(v4)) + 696)));
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_140a93560(((struct s_1407312a0_0 *)(((char *)(v4)) + 744)));
            }
            v3 = v3 + 784;
        } while ((uint64_t)v2 * 784 != v3);
        v1 = (void *)a1->f0xb8_64;
    }
    a1->f0xb4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xb0_32 = 0;
    a1->f0xb8_64 = 0;
    a1->f0x20_64 = 16;
    return;
}

void sub_144a5bdc0(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    void *v10;
    uint32_t v11, v12, v13, v14;

    sub_144a5bfe0();
    *(uint32_u *)&g_14a172bec = 0;
    v1 = *(uint64_u *)&g_14a172bf0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14a172be8 = 0;
    *(uint64_u *)&g_14a172bf0 = 0;
    *(uint32_u *)&g_14a172bdc = 0;
    v2 = *(uint64_u *)&g_14a172be0;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_14a172bd8 = 0;
    *(uint64_u *)&g_14a172be0 = 0;
    *(uint32_u *)&g_14a172bcc = 0;
    v3 = *(uint64_u *)&g_14a172bd0;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_14a172bc8 = 0;
    *(uint64_u *)&g_14a172bd0 = 0;
    *(uint32_u *)&g_14a172bbc = 0;
    v4 = *(uint64_u *)&g_14a172bc0;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_14a172bb8 = 0;
    *(uint64_u *)&g_14a172bc0 = 0;
    *(uint32_u *)&g_14a172bac = 0;
    v5 = *(uint64_u *)&g_14a172bb0;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&g_14a172ba8 = 0;
    *(uint64_u *)&g_14a172bb0 = 0;
    *(uint32_u *)&g_14a172b9c = 0;
    v6 = *(uint64_u *)&g_14a172ba0;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&g_14a172b98 = 0;
    *(uint64_u *)&g_14a172ba0 = 0;
    *(uint32_u *)&g_14a172b8c = 0;
    v7 = *(uint64_u *)&g_14a172b90;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)&g_14a172b88 = 0;
    *(uint64_u *)&g_14a172b90 = 0;
    *(uint32_u *)&g_14a172b7c = 0;
    v8 = *(uint64_u *)&g_14a172b80;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&g_14a172b78 = 0;
    *(uint64_u *)&g_14a172b80 = 0;
    *(uint32_u *)&g_14a172b6c = 0;
    v9 = *(uint64_u *)&g_14a172b70;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint32_u *)&g_14a172b68 = 0;
    *(uint64_u *)&g_14a172b70 = 0;
    v10 = *(ptr_u *)&g_14a172b60;
    v11 = *(uint32_u *)&g_14a172b5c;
    if (v11 != 0) {
        v12 = v11;
        do {
            v13 = *(uint32_u *)v10;
            if ((~v13 & 0x1ffff) != 0) {
                *(uint32_u *)v10 = v13 | 0x1ffff;
                v14 = *(uint32_u *)&g_14a172b5c - 1;
                *(uint32_u *)&g_14a172b5c = v14;
                v12 = v14;
            }
            v10 = ((char *)(v10)) + 16;
        } while (v12 != 0);
        v10 = *(ptr_u *)&g_14a172b60;
    }
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    *(uint32_u *)&g_14a172b58 = 0;
    *(uint64_u *)&g_14a172b60 = 0;
    *(uint64_u *)&g_14a171570 = 700;
    *(uint64_u *)&g_14a16ff88 = 700;
    *(uint64_u *)&g_14a16e9a0 = 700;
    *(uint64_u *)&g_14a16d3b8 = 700;
    *(uint64_u *)&g_14a16bdd0 = 700;
    *(uint64_u *)&g_14a15e300 = 700;
    return;
}

void sub_144a5bfe0(void)
{
    *(uint16_u *)&g_14a172bfc = 0;
    return;
}

void sub_144a5bff0(void)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v39, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56,
        *v57;
    uint32_t v2, v20, v40, v77;
    uint64_t v3, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v41, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94,
        v95, v96, v97;

    *(uint64_u *)&g_14a15df58 = 14;
    *(uint64_u *)&g_14a15df18 = 14;
    v1 = *(ptr_u *)&g_14a15dec8;
    v2 = *(uint32_u *)&g_14a15dec0;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
                *(uint64_u *)(((char *)(v4)) + 20) = 6;
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                *(uint64_u *)(((char *)(v4)) + 56) = 6;
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                *(uint64_u *)(((char *)(v4)) + 92) = 6;
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                *(uint64_u *)(((char *)(v4)) + 128) = 6;
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                *(uint64_u *)(((char *)(v4)) + 164) = 6;
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                *(uint64_u *)(((char *)(v4)) + 200) = 6;
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                *(uint64_u *)(((char *)(v4)) + 236) = 6;
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                *(uint64_u *)(((char *)(v4)) + 272) = 6;
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                *(uint64_u *)(((char *)(v4)) + 308) = 6;
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                *(uint64_u *)(((char *)(v4)) + 344) = 6;
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                *(uint64_u *)(((char *)(v4)) + 380) = 6;
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                *(uint64_u *)(((char *)(v4)) + 416) = 6;
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                *(uint64_u *)(((char *)(v4)) + 452) = 6;
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                *(uint64_u *)(((char *)(v4)) + 488) = 6;
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                *(uint64_u *)(((char *)(v4)) + 524) = 6;
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                *(uint64_u *)(((char *)(v4)) + 560) = 6;
            }
            v3 = v3 + 592;
        } while ((uint64_t)v2 * 592 != v3);
        v1 = *(ptr_u *)&g_14a15dec8;
    }
    *(uint32_u *)&g_14a15dec4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14a15dec0 = 0;
    *(uint64_u *)&g_14a15dec8 = 0;
    v20 = *(uint32_u *)&g_14a15ccb0;
    if (v20 != 0) {
        v21 = 0;
        do {
            v22 = v21 + (uint64_t)g_14a15ccc0;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v21 + (uint64_t)g_14a15ccc1;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v21 + (uint64_t)g_14a15ccc2;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v21 + (uint64_t)g_14a15ccc3;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v21 + (uint64_t)g_14a15ccc4;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v21 + (uint64_t)g_14a15ccc5;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v21 + (uint64_t)g_14a15ccc6;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v21 + (uint64_t)g_14a15ccc7;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v21 + (uint64_t)g_14a15ccc8;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v21 + (uint64_t)g_14a15ccc9;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v21 + (uint64_t)g_14a15ccca;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v21 + (uint64_t)g_14a15cccb;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v21 + (uint64_t)g_14a15cccc;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v21 + (uint64_t)g_14a15cccd;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v21 + (uint64_t)g_14a15ccce;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v21 + (uint64_t)g_14a15cccf;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v21 = v21 + 144;
        } while (((uint64_t)v20 << 4) + ((uint64_t)v20 << 7) != v21);
    }
    *(uint64_u *)&g_14a15ccb0 = 32;
    v38 = *(uint64_u *)&g_14a15b960;
    *(uint32_u *)&g_14a15b95c = 0;
    if (((v38 == 0) | (v38 == (uint64_t)&g_14a15b968)) == 0) {
        sub_144d9c130(v38);
    }
    *(uint32_u *)&g_14a15b958 = 16;
    *(uint64_u *)&g_14a15b960 = 0;
    *(uint32_u *)&g_14a15b56c = 0;
    *(uint32_u *)&g_14a15b568 = 250;
    *(uint64_u *)&g_14a15ad60 = 256;
    *(uint64_u *)&g_14a15abf0 = 180;
    v39 = *(ptr_u *)&g_14a15abe8;
    v40 = *(uint32_u *)&g_14a15abe0;
    if (v40 != 0) {
        v41 = 0;
        do {
            v42 = ((char *)(v39)) + v41;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v42)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v42)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v42)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v42)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v42)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v42)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v42)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v42)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v42)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v42)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v42)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = ((char *)(v42)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = ((char *)(v42)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = ((char *)(v42)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = ((char *)(v42)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v41 = v41 + 80;
        } while (((uint64_t)v40 << 4) + ((uint64_t)v40 << 6) != v41);
        v39 = *(ptr_u *)&g_14a15abe8;
    }
    *(uint32_u *)&g_14a15abe4 = 0;
    if (v39 != NULL) {
        sub_144d9c130(((uint64_t)(v39)));
    }
    *(uint32_u *)&g_14a15abe0 = 0;
    *(uint64_u *)&g_14a15abe8 = 0;
    *(uint32_u *)&g_14a15abb4 = 0;
    v58 = *(uint64_u *)&g_14a15abb8;
    if (v58 != 0) {
        sub_144d9c130(v58);
    }
    *(uint32_u *)&g_14a15abb0 = 0;
    *(uint64_u *)&g_14a15abb8 = 0;
    *(uint32_u *)&g_14a15aba4 = 0;
    v59 = *(uint64_u *)&g_14a15aba8;
    if (v59 != 0) {
        sub_144d9c130(v59);
    }
    *(uint32_u *)&g_14a15aba0 = 0;
    *(uint64_u *)&g_14a15aba8 = 0;
    *(uint32_u *)&g_14a15ab94 = 0;
    v60 = *(uint64_u *)&g_14a15ab98;
    if (v60 != 0) {
        sub_144d9c130(v60);
    }
    *(uint32_u *)&g_14a15ab90 = 0;
    *(uint64_u *)&g_14a15ab98 = 0;
    *(uint32_u *)&g_14a15ab84 = 0;
    v61 = *(uint64_u *)&g_14a15ab88;
    if (v61 != 0) {
        sub_144d9c130(v61);
    }
    *(uint32_u *)&g_14a15ab80 = 0;
    *(uint64_u *)&g_14a15ab88 = 0;
    *(uint32_u *)&g_14a15ab74 = 0;
    v62 = *(uint64_u *)&g_14a15ab78;
    if (v62 != 0) {
        sub_144d9c130(v62);
    }
    *(uint32_u *)&g_14a15ab70 = 0;
    *(uint64_u *)&g_14a15ab78 = 0;
    *(uint32_u *)&g_14a15ab64 = 0;
    v63 = *(uint64_u *)&g_14a15ab68;
    if (v63 != 0) {
        sub_144d9c130(v63);
    }
    *(uint32_u *)&g_14a15ab60 = 0;
    *(uint64_u *)&g_14a15ab68 = 0;
    *(uint32_u *)&g_14a15ab54 = 0;
    v64 = *(uint64_u *)&g_14a15ab58;
    if (v64 != 0) {
        sub_144d9c130(v64);
    }
    *(uint32_u *)&g_14a15ab50 = 0;
    *(uint64_u *)&g_14a15ab58 = 0;
    *(uint32_u *)&g_14a15ab44 = 0;
    v65 = *(uint64_u *)&g_14a15ab48;
    if (v65 != 0) {
        sub_144d9c130(v65);
    }
    *(uint32_u *)&g_14a15ab40 = 0;
    *(uint64_u *)&g_14a15ab48 = 0;
    *(uint32_u *)&g_14a15ab34 = 0;
    v66 = *(uint64_u *)&g_14a15ab38;
    if (v66 != 0) {
        sub_144d9c130(v66);
    }
    *(uint32_u *)&g_14a15ab30 = 0;
    *(uint64_u *)&g_14a15ab38 = 0;
    *(uint32_u *)&g_14a15ab24 = 0;
    v67 = *(uint64_u *)&g_14a15ab28;
    if (v67 != 0) {
        sub_144d9c130(v67);
    }
    *(uint32_u *)&g_14a15ab20 = 0;
    *(uint64_u *)&g_14a15ab28 = 0;
    *(uint32_u *)&g_14a15ab14 = 0;
    v68 = *(uint64_u *)&g_14a15ab18;
    if (v68 != 0) {
        sub_144d9c130(v68);
    }
    *(uint32_u *)&g_14a15ab10 = 0;
    *(uint64_u *)&g_14a15ab18 = 0;
    *(uint32_u *)&g_14a15ab04 = 0;
    v69 = *(uint64_u *)&g_14a15ab08;
    if (v69 != 0) {
        sub_144d9c130(v69);
    }
    *(uint32_u *)&g_14a15ab00 = 0;
    *(uint64_u *)&g_14a15ab08 = 0;
    *(uint32_u *)&g_14a15aaf4 = 0;
    v70 = *(uint64_u *)&g_14a15aaf8;
    if (v70 != 0) {
        sub_144d9c130(v70);
    }
    *(uint32_u *)&g_14a15aaf0 = 0;
    *(uint64_u *)&g_14a15aaf8 = 0;
    *(uint32_u *)&g_14a15aae4 = 0;
    v71 = *(uint64_u *)&g_14a15aae8;
    if (v71 != 0) {
        sub_144d9c130(v71);
    }
    *(uint32_u *)&g_14a15aae0 = 0;
    *(uint64_u *)&g_14a15aae8 = 0;
    *(uint32_u *)&g_14a15aad4 = 0;
    v72 = *(uint64_u *)&g_14a15aad8;
    if (v72 != 0) {
        sub_144d9c130(v72);
    }
    *(uint32_u *)&g_14a15aad0 = 0;
    *(uint64_u *)&g_14a15aad8 = 0;
    *(uint32_u *)&g_14a15aac4 = 0;
    v73 = *(uint64_u *)&g_14a15aac8;
    if (v73 != 0) {
        sub_144d9c130(v73);
    }
    *(uint32_u *)&g_14a15aac0 = 0;
    *(uint64_u *)&g_14a15aac8 = 0;
    *(uint32_u *)&g_14a15aab4 = 0;
    v74 = *(uint64_u *)&g_14a15aab8;
    if (v74 != 0) {
        sub_144d9c130(v74);
    }
    *(uint32_u *)&g_14a15aab0 = 0;
    *(uint64_u *)&g_14a15aab8 = 0;
    *(uint64_u *)&g_14a15a9bc = 56;
    *(uint64_u *)&g_14a15a8c4 = 56;
    *(uint64_u *)&g_14a15a7cc = 56;
    *(uint64_u *)&g_14a15a6d4 = 56;
    *(uint64_u *)&g_14a15a5dc = 56;
    *(uint64_u *)&g_14a15a4e4 = 56;
    *(uint64_u *)&g_14a15a3ec = 56;
    *(uint64_u *)&g_14a15a2f4 = 56;
    *(uint32_u *)&g_14a15a2e4 = 0;
    v75 = *(uint64_u *)&g_14a15a2e8;
    if (v75 != 0) {
        sub_144d9c130(v75);
    }
    *(uint32_u *)&g_14a15a2e0 = 0;
    *(uint64_u *)&g_14a15a2e8 = 0;
    *(uint32_u *)&g_14a15a2d4 = 0;
    v76 = *(uint64_u *)&g_14a15a2d8;
    if (v76 != 0) {
        sub_144d9c130(v76);
    }
    *(uint32_u *)&g_14a15a2d0 = 0;
    *(uint64_u *)&g_14a15a2d8 = 0;
    *(uint64_u *)&g_14a151a04 = 8;
    v77 = *(uint32_u *)&g_14a150580;
    if (v77 != 0) {
        v78 = 0;
        do {
            v79 = v78 + (uint64_t)g_14a150590;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = v78 + (uint64_t)g_14a150591;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v81 = v78 + (uint64_t)g_14a150592;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v82 = v78 + (uint64_t)g_14a150593;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
            }
            v83 = v78 + (uint64_t)g_14a150594;
            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                *(uint8_t *)v83 = 128;
            }
            v84 = v78 + (uint64_t)g_14a150595;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
            }
            v85 = v78 + (uint64_t)g_14a150596;
            if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                *(uint8_t *)v85 = 128;
            }
            v86 = v78 + (uint64_t)g_14a150597;
            if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                *(uint8_t *)v86 = 128;
            }
            v87 = v78 + (uint64_t)g_14a150598;
            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                *(uint8_t *)v87 = 128;
            }
            v88 = v78 + (uint64_t)g_14a150599;
            if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                *(uint8_t *)v88 = 128;
            }
            v89 = v78 + (uint64_t)g_14a15059a;
            if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                *(uint8_t *)v89 = 128;
            }
            v90 = v78 + (uint64_t)g_14a15059b;
            if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                *(uint8_t *)v90 = 128;
            }
            v91 = v78 + (uint64_t)g_14a15059c;
            if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                *(uint8_t *)v91 = 128;
            }
            v92 = v78 + (uint64_t)g_14a15059d;
            if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                *(uint8_t *)v92 = 128;
            }
            v93 = v78 + (uint64_t)g_14a15059e;
            if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                *(uint8_t *)v93 = 128;
            }
            v94 = v78 + (uint64_t)g_14a15059f;
            if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                *(uint8_t *)v94 = 128;
            }
            v78 = v78 + 80;
        } while (((uint64_t)v77 << 4) + ((uint64_t)v77 << 6) != v78);
    }
    *(uint64_u *)&g_14a150580 = 64;
    *(uint64_u *)&g_14a14d570 = 768;
    *(uint64_u *)&g_14a14c968 = 768;
    *(uint64_u *)&g_14a14c6d0 = 24;
    *(uint64_u *)&g_14a14bfe4 = 441;
    v95 = 0xfd304;
    do {
        *(uint64_u *)(g_14a04ec2c + v95) = 32;
        *(uint32_u *)(g_14a04ebf0 + v95) = 0;
        v96 = v95 + (uint64_t)g_14a04ebf4;
        v97 = *(uint64_u *)v96;
        if (v97 != 0) {
            sub_144d9c130(v97);
        }
        *(uint32_u *)(g_14a04ebec + v95) = 0;
        *(uint64_u *)v96 = 0;
        *(uint64_u *)(g_14a04e7dc + v95) = 128;
        *(uint64_u *)(g_14a04e5d4 + v95) = 128;
        *(uint64_u *)(g_14a04e3cc + v95) = 128;
        v95 = v95 - 2320;
    } while (v95 != 0x3674);
    return;
}
